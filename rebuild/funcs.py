#!/usr/bin/env python3
"""Code discovery for a PIC18 image: which bytes are code, and where functions start.

    python3 funcs.py IMAGE.hex -o out.map [--starts starts.txt] [--seed 0xADDR ...]

Method
  * recursive descent from the reset / interrupt vectors;
  * extra entry points from `movlw lo ... movlw hi` pairs in decoded code that form
    an even address into the image (task entry points, menu callbacks, computed
    jumps), and from 16-bit little-endian pointers in non-code areas that decode
    into plausible code (callback / handler tables);
  * iterate until nothing new is found.
A function start is any call/rcall target, vector target, or seed. Targets of
goto/bra from other functions are reported separately (tail calls or labels).
"""
import argparse
import sys

from hexfile import read_hex
from pic18 import decode

PROG_END = 0x10000
VECTORS = (0x0000, 0x0008, 0x0018)
BRANCHES = ('bz', 'bnz', 'bc', 'bnc', 'bov', 'bnov', 'bn', 'bnn')
STOPS = ('return', 'retfie', 'retlw', 'reset', 'goto', 'bra')
SKIPS = ('btfss', 'btfsc', 'cpfseq', 'cpfsgt', 'cpfslt', 'tstfsz', 'decfsz', 'incfsz', 'dcfsnz', 'infsnz')
JUNK = ('btg', 'tblwt*', 'tblwt*+', 'tblwt*-', 'tblwt+*', 'daw', 'sleep', 'push', 'pop', 'reset')


def load(fn):
    mem = read_hex(fn)
    for a in range(PROG_END):
        mem.setdefault(a, 0xFF)
    return mem


class Discovery:
    def __init__(self, mem):
        self.mem = mem
        self.insn = {}            # addr -> Insn for every decoded instruction start
        self.code = bytearray(PROG_END)   # 1 = code byte
        self.func_starts = set()
        self.jump_targets = set()
        self.seeds = {}           # addr -> reason
        self.flowed_into = set()  # addresses some instruction falls/skips into
        self.branched_into = set() # targets of conditional branches (never a function entry)

    def word(self, a):
        return self.mem[a] | (self.mem[a + 1] << 8)

    def decode_at(self, a):
        if a + 1 >= PROG_END:
            return None
        w = self.word(a)
        w2 = self.word(a + 2) if a + 3 < PROG_END else None
        return decode(w, w2, a)

    def plausible(self, a, max_insns=64, allow_fall_in=False, min_insns=1):
        """Does `a` start a self-consistent run of valid instructions ending in a flow stop?
        Every conditional / relative branch inside the run must land on an instruction
        start of the run (or on existing code), which text and tables rarely satisfy."""
        if a & 1 or a >= PROG_END:
            return False
        start_addr = a
        starts, branch_targets = set(), []
        n = 0
        end = None
        while n < max_insns:
            ins = self.decode_at(a)
            if ins is None or ins.mn in JUNK:
                return False
            if a in self.insn:            # ran into already-known code
                if not allow_fall_in:
                    return False
                end = a
                break
            starts.add(a)
            if ins.mn in BRANCHES or ins.mn == 'bra':
                branch_targets.append(ins.target)
            if ins.mn in ('call', 'goto', 'rcall'):
                t = ins.target
                if t >= PROG_END or t & 1 or self.word(t) == 0xFFFF:
                    return False
            if ins.mn in STOPS or (ins.mn == 'movwf' and ins.ops == (0xF9, 0)):
                end = a + ins.size
                break
            a += ins.size
            n += 1
        if end is None or len(starts) < min_insns:
            return False
        for t in branch_targets:
            if t in starts or (t < PROG_END and self.code[t] and t in self.insn):
                continue
            if t < PROG_END and self.decode_at(t) is not None and (t >= end or t < a - 0x400 or t < start_addr):
                continue      # branch outside the run (to a later block, or back into the function): allowed
            return False
        return True

    def descend(self, start):
        work = [start]
        while work:
            a = work.pop()
            while True:
                if a >= PROG_END or a in self.insn:
                    break
                ins = self.decode_at(a)
                if ins is None:
                    break
                # erased flash decodes as nop (0xFFFF is not an instruction, but 0xFF 0xFF -> word 0xFFFF -> None); ok
                self.insn[a] = ins
                for i in range(ins.size):
                    self.code[a + i] = 1
                if ins.mn in SKIPS:
                    nxt = self.decode_at(a + ins.size)
                    skip_to = a + ins.size + (nxt.size if nxt else 2)
                    self.flowed_into.add(skip_to)
                    work.append(skip_to)
                if ins.mn in ('call', 'rcall'):
                    self.func_starts.add(ins.target)
                    work.append(ins.target)
                elif ins.mn in ('goto', 'bra'):
                    self.jump_targets.add(ins.target)
                    work.append(ins.target)
                    break
                elif ins.mn in BRANCHES:
                    self.jump_targets.add(ins.target)
                    self.branched_into.add(ins.target)
                    work.append(ins.target)
                elif ins.mn in ('return', 'retfie', 'retlw', 'reset'):
                    break
                elif ins.mn == 'movwf' and ins.ops == (0xF9, 0):   # computed jump via PCL
                    break
                a += ins.size
                self.flowed_into.add(a)

    def movlw_pairs(self):
        """Seeds from the C18 pointer idiom:
             movlw lo ; movwf D1 ; movlw hi ; movwf D2
        with D1 == D2 a stack register (POSTINC1 / POSTDEC1 / PREINC1 / INDF1) or
        D2 == D1 + 1 (a 16-bit pointer variable). TBLPTR stores are ROM data, not code."""
        found = {}
        stack_regs = {0xE6, 0xE5, 0xE4, 0xE7, 0xEE, 0xED, 0xEC, 0xEF, 0xDE, 0xDD, 0xDC, 0xDF}
        addrs = sorted(self.insn)
        for i in range(len(addrs) - 3):
            a, b, c, d = addrs[i:i + 4]
            i0, i1, i2, i3 = self.insn[a], self.insn[b], self.insn[c], self.insn[d]
            if not (i0.mn == 'movlw' and i1.mn == 'movwf' and i2.mn == 'movlw'):
                continue
            if b != a + 2 or c != b + 2 or d != c + 2:
                continue
            if i3.mn in ('call', 'rcall', 'goto', 'bra'):
                # chained form: the high byte is stored by the first instruction of the callee
                i3 = self.decode_at(i3.target) if i3.target < PROG_END else None
                if i3 is None or i3.mn != 'movwf':
                    continue
            elif i3.mn != 'movwf':
                continue
            d1, d2 = i1.ops, i3.ops
            if d1 == d2 and d1[1] == 0 and d1[0] in stack_regs:
                pass
            elif d2[1] == d1[1] and d2[0] == d1[0] + 1 and not (d1[1] == 0 and (d1[0] >= 0x60 or d1[0] < 0x24)):
                pass          # consecutive variable bytes: a pointer variable. Not SFRs (TBLPTR = ROM data)
                              # and not access-bank scratch 0x00-0x23 (computed-jump targets inside a function)
            else:
                continue
            t = (i2.ops[0] << 8) | i0.ops[0]
            if t and not (t & 1) and t < PROG_END and self.code[t] == 0 and self.plausible(t, 600, allow_fall_in=True):
                found[t] = f'movlw pair at {a:04X}'
        return found

    def data_pointers(self):
        """Seeds from LE words in non-code areas pointing to plausible code."""
        found = {}
        a = 0
        while a + 1 < PROG_END:
            if self.code[a] or self.code[a + 1]:
                a += 1
                continue
            t = self.word(a)
            if t and not (t & 1) and t < PROG_END and self.code[t] == 0 and t != 0xFFFF and self.plausible(t, 64, min_insns=3):
                # need corroboration: the same table should hold another pointer nearby
                found.setdefault(t, []).append(a)
            a += 1
        # keep pointers that appear in a table-like context: another pointer within 0x30 bytes
        sites = sorted(x for v in found.values() for x in v)
        good = {}
        for t, locs in found.items():
            for s in locs:
                near = [x for x in sites if x != s and abs(x - s) <= 0x30]
                if len(near) >= 2:
                    good[t] = f'data pointer at {s:04X}'
                    break
        return good

    def run(self, extra_seeds=()):
        for v in VECTORS:
            self.func_starts.add(v)
            self.descend(v)
            ins = self.decode_at(v)
            if ins is not None and ins.mn == 'goto':
                self.func_starts.add(ins.target)
        for a in range(0, 0x2A):
            self.code[a] = 1
        for s in extra_seeds:
            self.seeds[s] = 'manual'
            self.func_starts.add(s)
            self.descend(s)
        rounds = 0
        while True:
            rounds += 1
            new = {t: why for t, why in self.movlw_pairs().items() if t not in self.seeds}
            if not new:
                new = {t: why for t, why in self.data_pointers().items() if t not in self.seeds}
            if not new:
                break
            for t, why in new.items():
                self.seeds[t] = why
                self.func_starts.add(t)
                self.descend(t)
        return rounds

    def prune_islands(self, max_size=24):
        """Demote tiny code islands that are reachable only through pointer-table seeds
        (or through calls from other such islands): text and tables that happened to decode."""
        removed = 0
        while True:
            regs = [(s, e) for s, e, k in self.regions() if k == 'code' and e - s + 1 <= max_size]
            if not regs:
                break
            # who references each island from outside it?
            ref_from = {r: set() for r in regs}
            owner = {}
            for s, e in regs:
                for a in range(s, e + 1):
                    owner[a] = (s, e)
            for a, ins in self.insn.items():
                if ins.target is None:
                    continue
                t = ins.target
                if t in owner and owner[t] != owner.get(a):
                    ref_from[owner[t]].add(owner.get(a, 'main'))
            doomed = [r for r in regs if all(x != 'main' for x in ref_from[r])
                      and all(self.seeds.get(x, '').startswith('data pointer') for x in self.func_starts if r[0] <= x <= r[1])]
            # an island referenced only by other doomed islands is doomed too
            changed = True
            while changed:
                changed = False
                for r in regs:
                    if r not in doomed and ref_from[r] and all(x in doomed for x in ref_from[r]) \
                            and all(self.seeds.get(x, '').startswith('data pointer') or x not in self.seeds
                                    for x in self.func_starts if r[0] <= x <= r[1]):
                        doomed.append(r)
                        changed = True
            if not doomed:
                break
            for s, e in doomed:
                for a in range(s, e + 1):
                    self.code[a] = 0
                    self.insn.pop(a, None)
                for x in [x for x in self.func_starts if s <= x <= e]:
                    self.func_starts.discard(x)
                    self.seeds.pop(x, None)
                removed += 1
        return removed

    def function_starts(self):
        def ok(a):
            if a not in self.insn:
                return False
            if a not in self.seeds and a in self.func_starts:
                return True
            if a in self.jump_targets and a not in self.seeds:
                return a not in self.flowed_into and a not in self.branched_into
            if a in self.flowed_into:
                return False
            # pointer-table seeds are the noisy kind: never accept a conditional-branch target
            return not (self.seeds[a].startswith('data pointer') and a in self.branched_into)
        return sorted(a for a in (self.func_starts | self.jump_targets) if ok(a))

    def regions(self):
        """List of (start, end_inclusive, 'code'|'data')."""
        out = []
        a = 0
        while a < PROG_END:
            k = self.code[a]
            b = a
            while b + 1 < PROG_END and self.code[b + 1] == k:
                b += 1
            out.append((a, b, 'code' if k else 'data'))
            a = b + 1
        return out

    def write_map(self, fn, min_gap=0):
        with open(fn, 'w') as f:
            f.write('# start\tend\tkind\tdescription   (byte addresses, inclusive; unlisted = data)\n')
            for s, e, k in self.regions():
                if k == 'code':
                    f.write(f'0x{s:04X}\t0x{e:04X}\tcode\tcode\n')


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('image')
    ap.add_argument('-o', '--output', required=True, help='map file to write')
    ap.add_argument('--starts', help='write function starts (one hex address per line)')
    ap.add_argument('--seed', action='append', default=[], help='extra entry point (hex)')
    ap.add_argument('--seed-file', help='file with extra entry points (hex address per line, TSV)')
    ap.add_argument('--compare', help='reference map to compare against')
    args = ap.parse_args()
    d = Discovery(load(args.image))
    seeds = [int(s, 16) for s in args.seed]
    if args.seed_file:
        seeds += [int(l.split('\t')[0], 16) for l in open(args.seed_file) if l.strip() and not l.startswith('#')]
    rounds = d.run(seeds)
    pruned = d.prune_islands()
    n_code = sum(d.code)
    starts = d.function_starts()
    n_call = sum(1 for a in starts if a not in d.seeds)
    print(f'{args.image}: {n_code} code bytes in {len([r for r in d.regions() if r[2] == "code"])} regions, '
          f'{len(starts)} function starts ({n_call} call/vector targets, {len(starts) - n_call} pointer seeds; '
          f'{len(d.seeds)} raw seeds), {rounds} rounds, {pruned} islands pruned')
    d.write_map(args.output)
    if args.starts:
        with open(args.starts, 'w') as f:
            for a in starts:
                f.write(f'0x{a:04x}\t{d.seeds.get(a, "")}\n')
    if args.compare:
        from dis import read_map, region_kinds
        ref = region_kinds(read_map(args.compare))
        missed = [a for a in range(PROG_END) if ref[a] == 'code' and not d.code[a]]
        extra = [a for a in range(PROG_END) if ref[a] != 'code' and d.code[a]]
        print(f'vs {args.compare}: missed {len(missed)} code bytes, {len(extra)} false code bytes')
        def runs(lst):
            out = []
            for a in lst:
                if out and out[-1][1] == a - 1:
                    out[-1][1] = a
                else:
                    out.append([a, a])
            return out
        for s, e in runs(missed)[:30]:
            print(f'  missed {s:04X}-{e:04X} ({e - s + 1})')
        for s, e in runs(extra)[:30]:
            print(f'  extra  {s:04X}-{e:04X} ({e - s + 1})')


if __name__ == '__main__':
    main()
