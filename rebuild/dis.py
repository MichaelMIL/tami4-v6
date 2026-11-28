#!/usr/bin/env python3
"""Map-driven PIC18 disassembler: Intel HEX -> reassemblable source.

    python3 dis.py IMAGE.hex -o out.asm [-m maps/v3.47.map] [-n names.tsv]

The output re-assembles with asm.py to the exact same bytes:
  * code regions (from the map) are decoded linearly; any word that is not a
    canonical instruction is emitted as a raw `dw`, so nothing is lost;
  * everything else is emitted as `db` lines (long 0xFF runs as `fill`);
  * every branch / call / goto target and every named address gets a label.
    A target that falls inside an instruction, or a name on an unlabelled
    address, becomes an `equ` so the symbol still resolves.
  * the ID (0x200000), config (0x300000) and EEPROM (0xF00000) segments are
    emitted as data after the program memory.

Names file (TSV, same format as PIC18F8621_ghidra/names.tsv):
    kind<TAB>0xaddr<TAB>name<TAB>comment      kind = func | rom | var
`func`/`rom` become labels, `var` become `equ` symbols used for RAM comments.
"""
import argparse
import re
import sys

from hexfile import read_hex
from pic18 import decode, BYTE_D, BYTE_ND, BIT
from sfr18f8621 import SFR

PROG_END = 0x10000


# ---------------------------------------------------------------- inputs
def read_map(fn):
    """Return a list of (start, end_inclusive, kind, description)."""
    regions = []
    if not fn:
        return regions
    with open(fn) as f:
        for line in f:
            line = line.rstrip('\n')
            if not line.strip() or line.lstrip().startswith('#'):
                continue
            parts = line.split('\t')
            if len(parts) < 3:
                parts = re.split(r'\s+', line.strip(), maxsplit=3)
            start, end, kind = int(parts[0], 16), int(parts[1], 16), parts[2].strip()
            desc = parts[3].strip() if len(parts) > 3 else ''
            regions.append((start, end, kind, desc))
    regions.sort()
    return regions


def read_tables(fn):
    """[(start, count, fmt, name, comment)] from tables.py output."""
    out = []
    if not fn:
        return out
    for line in open(fn):
        if not line.strip() or line.startswith('#'):
            continue
        p = line.rstrip('\n').split('\t')
        out.append((int(p[0], 16), int(p[1]), p[2], p[3], p[4] if len(p) > 4 else ''))
    return out


FMT_SIZE = {'p': 2, 'w': 2, 'b': 1, 'd': 4}


def read_names(fn):
    """Return ({addr: (name, comment)} for func/rom, {addr: (name, comment)} for var)."""
    code, ram = {}, {}
    if not fn:
        return code, ram
    with open(fn) as f:
        for line in f:
            if not line.strip() or line.startswith('#'):
                continue
            parts = line.rstrip('\n').split('\t')
            if len(parts) < 3:
                continue
            kind, addr, name = parts[0].strip(), int(parts[1], 16), parts[2].strip()
            comment = parts[3].strip() if len(parts) > 3 else ''
            if kind in ('func', 'rom'):
                code[addr] = (name, comment)
            elif kind == 'var':
                ram[addr] = (name, comment)
    return code, ram


# ---------------------------------------------------------------- helpers
def region_kinds(regions):
    """Byte-indexed kind array for program memory ('code' / 'data')."""
    kinds = ['data'] * PROG_END
    for s, e, k, _ in regions:
        for a in range(s, min(e, PROG_END - 1) + 1):
            kinds[a] = 'code' if k == 'code' else 'data'
    return kinds


def decode_region(mem, lo, hi):
    """Linear decode of [lo, hi]; returns list of (addr, Insn-or-None, size)."""
    out = []
    a = lo
    while a <= hi:
        w = mem[a] | (mem[a + 1] << 8) if a + 1 <= hi else None
        if w is None:
            out.append((a, None, 1))           # odd trailing byte
            break
        w2 = (mem[a + 2] | (mem[a + 3] << 8)) if a + 3 <= hi else None
        ins = decode(w, w2, a)
        if ins is None:
            out.append((a, None, 2))
        else:
            out.append((a, ins, ins.size))
        a += (ins.size if ins else 2)
    return out


class Disassembler:
    def __init__(self, mem, regions, code_names, ram_names, raw_ram=False, tables=()):
        self.mem = mem
        self.tables = {t[0]: t for t in tables}
        self.regions = self.split_regions(regions, tables)
        self.kinds = region_kinds(regions)
        self.code_names = code_names
        self.ram_names = ram_names
        self.raw_ram = raw_ram
        self.labels = {}         # addr -> label name (program memory)
        self.extra_labels = {}   # addr -> set of additional label names (aliases)
        self.bank = None         # BSR value tracked while emitting code
        self.insn_starts = set()
        self.decoded = {}        # region start -> decoded list
        self.targets = set()

    @staticmethod
    def split_regions(regions, tables):
        """Carve each table out of the data regions it overlaps so it is emitted as one unit."""
        out = []
        tabs = sorted((s, s + c * sum(FMT_SIZE[ch] for ch in f) - 1, n, cmt) for s, c, f, n, cmt in tables)
        for s, e, k, desc in regions:
            if k == 'code':
                out.append((s, e, k, desc))
                continue
            a = s
            for ts, te, n, cmt in tabs:
                if te < a or ts > e:
                    continue
                if ts > a:
                    out.append((a, ts - 1, k, desc))
                a = min(te, e) + 1
            if a <= e:
                out.append((a, e, k, desc))
        for ts, te, n, cmt in tabs:
            out.append((ts, te, 'table', f'{n}: {cmt}'))
        out.sort()
        return out

    # ---- pass 1: decode code regions, collect targets ----------------
    def analyse(self):
        a = 0
        while a < PROG_END:
            if self.kinds[a] == 'code':
                b = a
                while b + 1 < PROG_END and self.kinds[b + 1] == 'code':
                    b += 1
                items = decode_region(self.mem, a, b)
                self.decoded[a] = items
                for addr, ins, size in items:
                    self.insn_starts.add(addr)
                    if ins is not None and ins.target is not None:
                        self.targets.add(ins.target)
                a = b + 1
            else:
                a += 1
        for t in self.targets:
            if t < PROG_END:
                self.labels[t] = f'L_{t:04X}'
        for addr, (name, _) in self.code_names.items():
            if addr < PROG_END:
                self.labels[addr] = name
        for s, c, f, n, cmt in self.tables.values():
            for addr, (nm, _) in list(self.code_names.items()):
                if nm == n and addr != s:
                    del self.code_names[addr]
                    self.labels.pop(addr, None)
            self.extra_labels.setdefault(s, set()).add(n)
            if s in self.labels and self.labels[s] != n:
                self.extra_labels[s].add(self.labels[s])
            self.labels[s] = n
            if not self.code_names.get(s):
                self.code_names[s] = (n, cmt)
            if f == 'b' * len(f) and len(f) > 8:          # records of raw bytes (menu records): label each
                for i in range(1, c):
                    self.labels.setdefault(s + i * len(f), f'{n}_{i}')
        self.find_pointers()

    SYMBOLIC_DATA = ('pointer table', 'menu definition records', 'parameter table', 'command table')

    def is_symbolic_region(self, a):
        desc = self.describe(a).lower()
        return any(k in desc for k in self.SYMBOLIC_DATA)

    def string_at(self, a, limit=40):
        out = ''
        while a < PROG_END and self.mem[a] != 0 and len(out) < limit:
            c = self.mem[a]
            if c == 0x01 and a + 1 < PROG_END:
                out += '{%d}' % self.mem[a + 1]
                a += 2
                continue
            out += chr(c) if 32 <= c < 127 else '\\x%02X' % c
            a += 1
        return out

    def find_pointers(self):
        """Pointer literals in code (`movlw lo ; movwf X ; movlw hi ; movwf|call|goto ...`) and
        words in pointer-table regions. Targets that are labels become symbolic; targets inside
        text regions get a string label `s_XXXX`."""
        self.pair_sites = {}      # addr of first movlw -> (addr of second movlw, target)
        self.pair_second = {}     # addr of second movlw -> target
        for start, items in self.decoded.items():
            for k in range(len(items) - 3):
                (a0, i0, _), (a1, i1, _), (a2, i2, _), (a3, i3, _) = items[k:k + 4]
                if not (i0 and i1 and i2 and i3 and i0.mn == 'movlw' and i1.mn == 'movwf' and i2.mn == 'movlw'
                        and i3.mn in ('movwf', 'call', 'goto', 'rcall', 'bra')):
                    continue
                t = (i2.ops[0] << 8) | i0.ops[0]
                if t < PROG_END and (t in self.labels or self.in_text(t)):
                    self.pair_sites[a0] = (a2, t)
                    self.pair_second[a2] = t
        self.table_words = {}     # byte address of a word in a symbolic data region -> target
        for s, c, f, n, cmt in self.tables.values():
            rec = sum(FMT_SIZE[ch] for ch in f)
            for i in range(c):
                a = s + i * rec
                off = 0
                for ch in f:
                    if ch == 'p':
                        t = self.mem[a + off] | (self.mem[a + off + 1] << 8)
                        if t and t < PROG_END and (t in self.labels or self.in_text(t)):
                            self.table_words[a + off] = t
                    off += FMT_SIZE[ch]
                if f == 'b' * len(f) and len(f) > 8:
                    o = 0
                    while o + 1 < rec:
                        t = self.mem[a + o] | (self.mem[a + o + 1] << 8)
                        if t and t < PROG_END and t in self.labels and (self.kinds[t] == 'code' or t in self.tables or t in self.labels and self.labels[t].startswith(n)):
                            self.table_words[a + o] = t
                            o += 2
                        else:
                            o += 1
        for s, e, k, desc in self.regions:
            if k == 'code' or not any(x in desc.lower() for x in self.SYMBOLIC_DATA):
                continue
            a = s
            while a + 1 <= e:
                if self.table_at(a) is not None or self.table_at(a + 1) is not None:
                    a += 1
                    continue
                t = self.mem[a] | (self.mem[a + 1] << 8)
                if t and t < PROG_END and (t in self.labels or self.in_text(t)):
                    self.table_words[a] = t
                    a += 2
                    continue
                a += 1
        for t in list(self.pair_sites.values()) + list(self.table_words.items()):
            t = t[1]
            if t not in self.labels and self.in_text(t):
                self.labels[t] = f's_{t:04X}'

    def in_text(self, a):
        """Is `a` the start of a string: in a text region, or a short printable 0-terminated run
        that starts after a terminator (short strings are classified as plain data by datamap)."""
        if not (0 < a < PROG_END) or self.kinds[a] == 'code':
            return False
        if 'text' in self.describe(a).lower():
            return True
        if self.mem[a - 1] != 0 and self.kinds[a - 1] != 'code':
            return False
        if self.table_at(a) is not None:
            return False
        n, b, printable = 0, a, 0
        while b < PROG_END and self.mem[b] != 0 and n < 40:
            c = self.mem[b]
            if c == 0x01:
                b += 2; n += 2; continue
            if not 32 <= c < 127:
                return False
            b += 1; n += 1; printable += 1
        return printable >= 2 and n < 40 and b < PROG_END and self.mem[b] == 0

    def table_at(self, a):
        for s, c, f, n, cmt in self.tables.values():
            if s <= a < s + c * sum(FMT_SIZE[ch] for ch in f):
                return s
        return None

    # ---- operand rendering --------------------------------------------
    def label(self, addr):
        return self.labels.get(addr, f'0x{addr:04X}')

    def ram_comment(self, f, a):
        """Comment text for a RAM operand (f, a=access/banked). Banked operands resolve
        through the last movlb seen in the current function (self.bank)."""
        if self.raw_ram:
            return ''
        if a == 0:
            if f >= 0x60:
                return ''
            addr = f
        elif self.bank is not None:
            addr = (self.bank << 8) | f
            if addr in self.ram_names:
                return self.ram_names[addr][0]
            return ''
        else:
            addr = None  # bank unknown; try bank 0..15 only if unique name
        if addr is not None and addr in self.ram_names:
            return self.ram_names[addr][0]
        if addr is None:
            cands = [(k, v[0]) for k, v in self.ram_names.items() if (k & 0xFF) == f]
            if len(cands) == 1:
                return f'{cands[0][1]} (bank {cands[0][0] >> 8})'
            if cands:
                return ' | '.join(f'{n}@{k:#x}' for k, n in cands)
        return ''

    def freg(self, f, a):
        if a == 0 and f >= 0x60:
            full = 0xF00 | f
            return SFR.get(full, f'0x{full:03X}')
        return f'0x{f:02X}'

    def render(self, ins, pc):
        mn, ops = ins.mn, ins.ops
        cmt = ''
        if mn == 'movlw' and (pc in self.pair_sites or pc in self.pair_second):
            if pc in self.pair_sites:
                t = self.pair_sites[pc][1]
                txt = f'{mn:<8}low({self.labels[t]})'
            else:
                t = self.pair_second[pc]
                txt = f'{mn:<8}high({self.labels[t]})'
                if self.in_text(t):
                    cmt = '"' + self.string_at(t) + '"'
            return txt, cmt
        if mn in BYTE_D:
            f, d, a = ops
            txt = f'{mn:<8}{self.freg(f, a)}, {"F" if d else "W"}, {"BANKED" if a else "ACCESS"}'
            cmt = self.ram_comment(f, a)
        elif mn in BYTE_ND:
            f, a = ops
            txt = f'{mn:<8}{self.freg(f, a)}, {"BANKED" if a else "ACCESS"}'
            cmt = self.ram_comment(f, a)
        elif mn in BIT:
            f, b, a = ops
            txt = f'{mn:<8}{self.freg(f, a)}, {b}, {"BANKED" if a else "ACCESS"}'
            cmt = self.ram_comment(f, a)
        elif mn == 'movff':
            s, d = ops
            txt = f'{mn:<8}{self.full(s)}, {self.full(d)}'
            cs, cd = self.ram_names.get(s, ('',))[0], self.ram_names.get(d, ('',))[0]
            if cs or cd:
                cmt = f'{cs or "?"} -> {cd or "?"}'
        elif mn == 'lfsr':
            n, k = ops
            txt = f'{mn:<8}{n}, 0x{k:03X}'
            if k in self.ram_names:
                cmt = self.ram_names[k][0]
        elif mn in ('goto', 'bra', 'rcall') or mn in ('bz', 'bnz', 'bc', 'bnc', 'bov', 'bnov', 'bn', 'bnn'):
            txt = f'{mn:<8}{self.label(ops[0])}'
        elif mn == 'call':
            txt = f'{mn:<8}{self.label(ops[0])}' + (', FAST' if ops[1] else '')
        elif mn in ('return', 'retfie'):
            txt = mn + (' FAST' if ops and ops[0] else '')
        elif mn == 'movlb':
            txt = f'{mn:<8}{ops[0]}'
        elif len(ops) == 1:
            txt = f'{mn:<8}0x{ops[0]:02X}'
        else:
            txt = mn
        return txt, cmt

    def full(self, addr):
        if addr >= 0xF00:
            return SFR.get(addr, f'0x{addr:03X}')
        return f'0x{addr:03X}'

    # ---- output -------------------------------------------------------
    def emit(self, out):
        w = out.write
        w('; Generated by rebuild/dis.py. Re-assemble with: python3 asm.py this.asm -o out.hex\n')
        w('; Syntax: see asm.py. Addresses are byte addresses.\n\n')
        w('        processor 18f8621\n')
        w('        radix dec\n\n')
        # equ symbols: names for addresses that will not get a label
        equs = []
        for t in sorted(self.targets):
            if t < PROG_END and self.kinds[t] == 'code' and t not in self.insn_starts:
                equs.append((self.labels[t], t, 'branch target inside an instruction'))
        for addr, (name, cmt) in sorted(self.ram_names.items()):
            if not self.raw_ram:
                equs.append((name, addr, cmt))
        if equs:
            w('; ---- symbols without a label ----\n')
            for name, addr, cmt in equs:
                w(f'{name:<40} equ 0x{addr:03X}' + (f'    ; {cmt}' if cmt else '') + '\n')
            w('\n')
        self.equ_names = {t for t in self.targets if t < PROG_END and self.kinds[t] == 'code' and t not in self.insn_starts}

        boundaries = set()
        for s, c, f, n, cmt in self.tables.values():
            boundaries.add(s)
            boundaries.add(s + c * sum(FMT_SIZE[ch] for ch in f))
        for s, e, k, desc in self.regions:
            boundaries.add(s)
            boundaries.add(e + 1)
        a = 0
        while a < PROG_END:
            kind = self.kinds[a]
            b = a
            while b + 1 < PROG_END and self.kinds[b + 1] == kind and (b + 1) not in boundaries:
                b += 1
            desc = self.describe(a)
            w(f'\n; {"=" * 76}\n; {a:04X}-{b:04X}  {kind}  {desc}\n; {"=" * 76}\n')
            w(f'        org 0x{a:04X}\n')
            if kind == 'code':
                self.emit_code(w, self.decoded[a])
            elif a in self.tables:
                self.emit_table(w, *self.tables[a])
            else:
                self.emit_data(w, a, b)
            a = b + 1

        # other segments
        for seg, name in ((0x200000, 'ID locations'), (0x300000, 'Configuration words'), (0xF00000, 'EEPROM')):
            addrs = sorted(x for x in self.mem if x >> 16 == seg >> 16)
            if not addrs:
                continue
            w(f'\n; {"=" * 76}\n; {name}\n; {"=" * 76}\n')
            w(f'        org 0x{seg:06X}\n')
            self.emit_data(w, addrs[0], addrs[-1], allow_gaps=True)
        w('\n        end\n')

    def emit_table(self, w, start, count, fmt, name, cmt):
        rec = sum(FMT_SIZE[ch] for ch in fmt)
        w(f'\n; ---- {name} @ {start:04X}: {cmt} ----\n')
        for alias in sorted(self.extra_labels.get(start, {name})):
            w(f'{alias}:\n')
        for i in range(count):
            a = start + i * rec
            if a in self.labels and a != start:
                w(f'{self.labels[a]}:\n')
            if fmt == 'b' * len(fmt) and len(fmt) > 8:
                w(f'        ; [{i}]\n')
                self.emit_bytes_symbolic(w, a, a + rec - 1)
                continue
            off = 0
            line_cmt = f'; [{i}]'
            groups = []
            for ch in fmt:
                v_addr = a + off
                if ch == 'p':
                    t = self.mem[v_addr] | (self.mem[v_addr + 1] << 8)
                    if v_addr in self.table_words:
                        txt = self.labels[t]
                        if self.in_text(t):
                            line_cmt += f'  "{self.string_at(t)}"'
                    else:
                        txt = f'0x{t:04X}'
                    groups.append(('dw', txt))
                elif ch == 'w':
                    groups.append(('dw', f'0x{self.mem[v_addr] | (self.mem[v_addr + 1] << 8):04X}'))
                elif ch == 'd':
                    v = int.from_bytes(bytes(self.mem[v_addr + k] for k in range(4)), 'little')
                    groups.append(('dd', f'0x{v:08X}'))
                else:
                    groups.append(('db', f'0x{self.mem[v_addr]:02X}'))
                off += FMT_SIZE[ch]
            # merge consecutive same-directive fields into one line each
            merged = []
            for dct, txt in groups:
                if merged and merged[-1][0] == dct:
                    merged[-1][1].append(txt)
                else:
                    merged.append([dct, [txt]])
            for k, (dct, txts) in enumerate(merged):
                w(f'        {dct:<8}{", ".join(txts):<32}{line_cmt if k == 0 else ""}\n')

    def emit_bytes_symbolic(self, w, lo, hi):
        a = lo
        while a <= hi:
            if a in self.table_words:
                t = self.table_words[a]
                w(f'        dw      {self.labels[t]:<32}; {a:04X}\n')
                a += 2
                continue
            n = a
            while n <= hi and n - a < 16 and n not in self.table_words:
                n += 1
            chunk = [self.mem[x] for x in range(a, n)]
            w(f'        db      {", ".join(f"0x{c:02X}" for c in chunk):<80}; {a:04X}\n')
            a = n

    def describe(self, a):
        for s, e, k, d in self.regions:
            if s <= a <= e:
                return d
        return ''

    def emit_code(self, w, items):
        self.bank = None
        for addr, ins, size in items:
            if addr in self.code_names and addr in self.labels:
                self.bank = None          # a new function: the bank inherited from the caller is unknown
            if ins is not None and ins.mn == 'movlb':
                self.bank = ins.ops[0]
            if addr in self.labels and addr not in self.equ_names:
                name = self.labels[addr]
                if addr in self.code_names:
                    cmt = self.code_names[addr][1]
                    w(f'\n; ---- {name} @ {addr:04X}' + (f': {cmt}' if cmt else '') + ' ----\n')
                w(f'{name}:\n')
            raw = ' '.join(f'{self.mem[addr + i]:02X}' for i in range(size))
            if ins is None:
                words = []
                for i in range(0, size, 2):
                    words.append(f'0x{self.mem[addr + i] | (self.mem[addr + i + 1] << 8):04X}')
                if size == 1:
                    w(f'        db      0x{self.mem[addr]:02X}' + f'{"":<10}; {addr:04X}  {raw}  (odd byte)\n')
                else:
                    w(f'        dw      {", ".join(words)}' + f'{"":<10}; {addr:04X}  {raw}  (not an instruction)\n')
                continue
            txt, cmt = self.render(ins, addr)
            line = f'        {txt:<40}; {addr:04X}  {raw:<11}'
            if cmt:
                line += f'  {cmt}'
            w(line.rstrip() + '\n')

    def emit_data(self, w, lo, hi, allow_gaps=False):
        a = lo
        while a <= hi:
            if a not in self.mem:
                # gap: find next present byte
                n = a
                while n <= hi and n not in self.mem:
                    n += 1
                w(f'        org 0x{n:06X}\n')
                a = n
                continue
            if a in self.labels and a < PROG_END:
                name = self.labels[a]
                if a in self.code_names:
                    cmt = self.code_names[a][1]
                    w(f'\n; ---- {name} @ {a:04X}' + (f': {cmt}' if cmt else '') + ' ----\n')
                w(f'{name}:\n')
            if a in self.table_words:
                t = self.table_words[a]
                cmt = f'  "{self.string_at(t)}"' if self.in_text(t) else ''
                w(f'        dw      {self.labels[t]:<32}; {a:04X}  {self.mem[a]:02X} {self.mem[a + 1]:02X}{cmt}\n')
                a += 2
                continue
            # run of 0xFF?
            n = a
            while n <= hi and n in self.mem and self.mem[n] == 0xFF and n not in self.labels:
                n += 1
            if n - a >= 32:
                w(f'        fill    0xFF, {n - a}' + f'{"":<10}; {a:04X}-{n - 1:04X}  erased\n')
                a = n
                continue
            if self.in_text(a) and 32 <= self.mem[a] < 127:
                # printable run as a quoted string (plus its 0x00 terminator), broken at labels
                n = a
                while n <= hi and n in self.mem and 32 <= self.mem[n] < 127 and self.mem[n] not in (0x22, 0x5C) \
                        and (n == a or n not in self.labels) and n - a < 60:
                    n += 1
                if n - a >= 2:
                    s = ''.join(chr(self.mem[x]) for x in range(a, n))
                    term = ''
                    if n <= hi and n in self.mem and self.mem[n] == 0 and n not in self.labels:
                        term = ', 0x00'
                        n += 1
                    w(f'        db      {"\"" + s + "\"" + term:<80}; {a:04X}\n')
                    a = n
                    continue
            # up to 16 bytes, stop at a label, a table word or a missing byte
            n = a
            while n <= hi and n - a < 16 and n in self.mem and (n == a or n not in self.labels) and n not in self.table_words \
                    and (n == a or not (self.in_text(n) and 32 <= self.mem[n] < 127 and n + 1 <= hi
                                        and 32 <= self.mem.get(n + 1, 0) < 127)):
                n += 1
            chunk = [self.mem[x] for x in range(a, n)]
            asc = ''.join(chr(c) if 32 <= c < 127 else '.' for c in chunk)
            w(f'        db      {", ".join(f"0x{c:02X}" for c in chunk):<80}; {a:04X}  {asc}\n')
            a = n


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('image')
    ap.add_argument('-o', '--output', required=True)
    ap.add_argument('-m', '--map', help='region map (code/data); default: everything is code')
    ap.add_argument('-n', '--names', help='names.tsv (func/rom labels, var symbols)')
    ap.add_argument('--raw-ram', action='store_true', help='no RAM symbol equs / comments')
    ap.add_argument('-t', '--tables', help='structured table spec (tables.py)')
    args = ap.parse_args()

    mem = read_hex(args.image)
    for a in range(PROG_END):
        mem.setdefault(a, 0xFF)
    regions = read_map(args.map) if args.map else [(0, PROG_END - 1, 'code', 'code (no map)')]
    code_names, ram_names = read_names(args.names)
    d = Disassembler(mem, regions, code_names, ram_names, raw_ram=args.raw_ram, tables=read_tables(args.tables))
    d.analyse()
    with open(args.output, 'w') as f:
        d.emit(f)
    n_code = sum(1 for k in d.kinds if k == 'code')
    print(f'{args.output}: {n_code} code bytes, {PROG_END - n_code} data bytes, '
          f'{len(d.labels)} labels, {len(d.code_names)} named')


if __name__ == '__main__':
    main()
