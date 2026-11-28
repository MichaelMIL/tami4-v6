"""PIC18 assembler for the listings produced by dis.py (and hand patches).

Syntax (case-insensitive mnemonics / directives):
    label:                      ; label at the current address
    name    equ  expr           ; symbol
            org  expr           ; set byte address
            db   e1, e2, ...    ; bytes            (de is an alias, for EEPROM)
            dw   e1, e2, ...    ; 16-bit little-endian words
            dd   e1, e2, ...    ; 32-bit little-endian words
            dbs  "text"         ; string bytes (no terminator)
            fill value, count   ; repeated byte
            list / #include / end / processor   ; ignored (gpasm compatibility)
    mnemonic operands           ; see pic18.py for the operand forms

Operands: byte ops   f[, W|F][, ACCESS|BANKED]   (defaults: F, ACCESS)
          bit ops    f, bit[, ACCESS|BANKED]
          movff      src, dst       lfsr n, k       call tgt[, FAST]
          return/retfie [FAST]      branches tgt    literal ops k
An access-bank operand may be a full SFR address (0xF60..0xFFF); its low byte
is used. Expressions: numbers (0x.., decimal, H'..'), symbols, `$`, + - of those, and
low(expr) / high(expr) / upper(expr) for address bytes.
"""
import re
import sys

from pic18 import BYTE_D, BYTE_ND, BIT, COND, LIT, IMPL, encode, words_to_bytes
from sfr18f8621 import SFR

_NUM = re.compile(r"^(0x[0-9a-f]+|h'[0-9a-f]+'|\d+)$", re.I)


class AsmError(Exception):
    pass


class Assembler:
    def __init__(self):
        self.symbols = {'ACCESS': 0, 'BANKED': 1, 'W': 0, 'F': 1, 'FAST': 1}
        self.symbols.update({name: addr for addr, name in SFR.items()})
        self.mem = {}
        self.pc = 0
        self.final = False

    # ---- expressions -------------------------------------------------
    def number(self, tok):
        tok = tok.strip()
        if tok == '$':
            return self.pc
        if _NUM.match(tok):
            if tok.lower().startswith('0x'):
                return int(tok, 16)
            if tok.lower().startswith("h'"):
                return int(tok[2:-1], 16)
            return int(tok, 10)
        if tok in self.symbols:
            return self.symbols[tok]
        raise AsmError(f'undefined symbol {tok!r}')

    _FUNC = re.compile(r'^(low|high|upper)\s*\((.*)\)$', re.I)

    def expr(self, text):
        text = text.strip()
        m = self._FUNC.match(text)
        if m:
            v = self.expr(m.group(2))
            return {'low': v & 0xFF, 'high': (v >> 8) & 0xFF, 'upper': (v >> 16) & 0xFF}[m.group(1).lower()]
        # split on + / - that are not leading
        parts = re.split(r'(?<=[^\s+\-])\s*([+\-])\s*', text)
        val = self.number(parts[0]) if parts[0] not in ('-', '') else 0
        if parts[0] == '-':
            val = 0
            parts = ['0'] + ['-'] + parts[1:]
        i = 1
        while i < len(parts):
            op, rhs = parts[i], parts[i + 1]
            v = self.number(rhs)
            val = val + v if op == '+' else val - v
            i += 2
        return val

    # ---- lines -------------------------------------------------------
    def split_ops(self, text):
        ops, cur, q = [], '', None
        for ch in text:
            if q:
                cur += ch
                if ch == q:
                    q = None
            elif ch in '"\'':
                q = ch
                cur += ch
            elif ch == ',':
                ops.append(cur.strip())
                cur = ''
            else:
                cur += ch
        if cur.strip():
            ops.append(cur.strip())
        return ops

    def emit_bytes(self, bs):
        for b in bs:
            if self.final and self.pc in self.mem:
                raise AsmError(f'overlap: address 0x{self.pc:06X} already written (code grew into the next org region?)')
            self.mem[self.pc] = b & 0xFF
            self.pc += 1

    def assemble_line(self, line, final):
        # strip comments (not inside quotes)
        out, q = '', None
        for ch in line:
            if q:
                out += ch
                if ch == q:
                    q = None
            elif ch in '"\'':
                q = ch
                out += ch
            elif ch == ';':
                break
            else:
                out += ch
        line = out.rstrip()
        if not line.strip():
            return
        if line.lstrip().startswith('#'):
            return
        # label?
        m = re.match(r'^(\w+):\s*(.*)$', line)
        if m:
            name, rest = m.group(1), m.group(2)
            if final and name in self.symbols and self.symbols[name] != self.pc:
                raise AsmError(f'label {name} moved between passes ({self.symbols[name]:#x} -> {self.pc:#x})')
            self.symbols[name] = self.pc
            if not rest.strip():
                return
            line = rest
        # `name equ expr` (label without colon)
        m = re.match(r'^(\w+)\s+equ\s+(.+)$', line.strip(), re.I)
        if m:
            self.symbols[m.group(1)] = self.expr(m.group(2))
            return
        parts = line.strip().split(None, 1)
        mn = parts[0].lower()
        opstr = parts[1] if len(parts) > 1 else ''
        if mn in ('list', 'end', 'processor', 'radix', 'title', 'nolist', 'errorlevel'):
            return
        if mn == 'org':
            self.pc = self.expr(opstr)
            return
        ops = self.split_ops(opstr)
        def value(o):
            # pass 1 only needs sizes: forward references are allowed in data directives
            try:
                return self.expr(o)
            except AsmError:
                if final:
                    raise
                return 0
        if mn in ('db', 'de'):
            bs = []
            for o in ops:
                if o[:1] in '"\'':
                    bs += list(o[1:-1].encode('latin-1'))
                else:
                    bs.append(value(o))
            self.emit_bytes(bs)
            return
        if mn == 'dbs':
            self.emit_bytes(list(ops[0][1:-1].encode('latin-1')))
            return
        if mn == 'fill':
            value, count = self.expr(ops[0]), self.expr(ops[1])
            self.emit_bytes([value] * count)
            return
        if mn == 'dw':
            for o in ops:
                v = value(o)
                self.emit_bytes([v & 0xFF, (v >> 8) & 0xFF])
            return
        if mn == 'dd':
            for o in ops:
                v = value(o)
                self.emit_bytes([(v >> (8 * k)) & 0xFF for k in range(4)])
            return
        # instructions
        if not final:
            # pass 1: only sizes matter
            size = 4 if mn in ('movff', 'goto', 'call', 'lfsr') else 2
            if mn not in BYTE_D and mn not in BYTE_ND and mn not in BIT and mn not in COND \
                    and mn not in LIT and mn not in IMPL and mn not in ('movff', 'goto', 'call', 'lfsr', 'bra', 'rcall', 'movlb'):
                raise AsmError(f'unknown mnemonic {mn!r}')
            self.pc += size
            return
        words = encode(mn, self.operands(mn, ops), self.pc)
        self.emit_bytes(words_to_bytes(words))

    def operands(self, mn, ops):
        e = self.expr
        if mn in BYTE_D:
            f = e(ops[0])
            d = e(ops[1]) if len(ops) > 1 else 1
            a = e(ops[2]) if len(ops) > 2 else 0
            return (f & 0xFF, d, a)
        if mn in BYTE_ND:
            f = e(ops[0])
            a = e(ops[1]) if len(ops) > 1 else 0
            return (f & 0xFF, a)
        if mn in BIT:
            f = e(ops[0])
            b = e(ops[1])
            a = e(ops[2]) if len(ops) > 2 else 0
            return (f & 0xFF, b, a)
        if mn == 'movff':
            return (e(ops[0]) & 0xFFF, e(ops[1]) & 0xFFF)
        if mn == 'lfsr':
            return (e(ops[0]), e(ops[1]) & 0xFFF)
        if mn == 'goto':
            return (e(ops[0]),)
        if mn == 'call':
            return (e(ops[0]), e(ops[1]) if len(ops) > 1 else 0)
        if mn in ('bra', 'rcall') or mn in COND:
            return (e(ops[0]),)
        if mn in LIT or mn == 'movlb':
            return (e(ops[0]),)
        if mn in ('return', 'retfie'):
            return (e(ops[0]) if ops else 0,)
        if mn in IMPL:
            return ()
        raise AsmError(f'unknown mnemonic {mn!r}')

    def assemble(self, lines, filename='<input>'):
        for final in (False, True):
            self.final = final
            self.pc = 0
            self.mem = {}
            for no, line in enumerate(lines, 1):
                try:
                    self.assemble_line(line, final)
                except AsmError as ex:
                    raise AsmError(f'{filename}:{no}: {ex}') from None
                except Exception as ex:
                    raise AsmError(f'{filename}:{no}: {ex}: {line.strip()!r}') from None
        return self.mem


def assemble_files(paths):
    a = Assembler()
    lines = []
    for p in paths:
        with open(p) as f:
            lines += f.read().splitlines()
    return a.assemble(lines, ' + '.join(paths))


if __name__ == '__main__':
    import argparse
    from hexfile import write_hex
    ap = argparse.ArgumentParser(description='Assemble PIC18 source to Intel HEX')
    ap.add_argument('sources', nargs='+')
    ap.add_argument('-o', '--output', required=True)
    args = ap.parse_args()
    mem = assemble_files(args.sources)
    write_hex(args.output, mem, seg_order=[0x00, 0x30, 0x20, 0xF0])
    print(f'{args.output}: {len(mem)} bytes')
