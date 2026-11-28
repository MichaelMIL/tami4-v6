#!/usr/bin/env python3
"""Port RAM variable names and ROM data labels from one build to another.

    python3 port_names.py OLD.hex OLD.map OLD_names.tsv NEW.hex NEW.map NEW_starts matches.tsv \\
            -o ported.tsv

For every matched function pair whose normalised fingerprints are identical, the
instructions are aligned one to one. Operands that denote addresses then vote:
  * banked file operands (a=1) resolve through the last `movlb` seen in the function;
    access-bank operands below 0x60 are bank 0;
  * movff / lfsr carry full 12-bit addresses;
  * `movlw lo ... movlw hi` pairs (any destination, including TBLPTR) carry 16-bit
    program-memory addresses: these port the `rom` labels.
The majority vote per old address wins; ties and addresses with conflicting votes
are reported but not emitted.
"""
import argparse
from collections import defaultdict, Counter

from match import Image, PROG_END
from dis import read_names


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('old_hex'); ap.add_argument('old_map'); ap.add_argument('old_names')
    ap.add_argument('new_hex'); ap.add_argument('new_map'); ap.add_argument('new_starts'); ap.add_argument('matches')
    ap.add_argument('-o', '--output', required=True)
    args = ap.parse_args()
    code_names, ram_names = read_names(args.old_names)
    rom_names = {}
    for l in open(args.old_names):
        p = l.rstrip('\n').split('\t')
        if len(p) >= 3 and p[0] == 'rom':
            rom_names[int(p[1], 16)] = (p[2], p[3] if len(p) > 3 else '')
    matches = []
    for l in open(args.matches):
        if l.startswith('#'):
            continue
        p = l.rstrip('\n').split('\t')
        if p[1] != '-':
            matches.append((int(p[0], 16), int(p[1], 16), float(p[4])))
    old = Image(args.old_hex, args.old_map, [f for f, _, _ in matches])
    new = Image(args.new_hex, args.new_map,
                [int(l.split('\t')[0], 16) for l in open(args.new_starts) if l.strip() and not l.startswith('#')])

    ram_votes = defaultdict(Counter)
    rom_votes = defaultdict(Counter)

    def operands(img, f):
        """(index -> list of ('ram'|'rom', address)) for function f, with bank tracking."""
        out = {}
        bank = None
        items = img.items[f]
        for i, a in enumerate(items):
            ins = img.insn.get(a)
            if ins is None:
                continue
            mn, ops = ins.mn, ins.ops
            addrs = []
            if mn == 'movlb':
                bank = ops[0]
            elif mn == 'movff':
                addrs = [('ram', ops[0]), ('ram', ops[1])]
            elif mn == 'lfsr':
                addrs = [('ram', ops[1])]
            elif mn == 'movlw':
                for j in range(i + 1, min(i + 4, len(items))):
                    ins2 = img.insn.get(items[j])
                    if ins2 is None:
                        break
                    if ins2.mn == 'movlw':
                        t = (ins2.ops[0] << 8) | ops[0]
                        addrs = [('rom', t)]
                        break
                    if ins2.mn not in ('movwf', 'movff', 'movlb', 'clrf', 'setf'):
                        break
            elif len(ops) >= 2 and mn not in ('bra', 'rcall', 'goto', 'call'):
                f_, acc = ops[0], ops[-1]
                if acc == 0:
                    if f_ < 0x60:
                        addrs = [('ram', f_)]
                elif bank is not None:
                    addrs = [('ram', (bank << 8) | f_)]
            if addrs:
                out[i] = addrs
        return out

    import difflib
    exact = 0
    for f, a, r in matches:
        fo, fn = old.fp.get(f), new.fp.get(a)
        if fo is None or fn is None or r < 0.7:
            continue
        if fo == fn:
            exact += 1
            idx = {i: i for i in range(len(fo))}
        else:
            idx = {}
            for blk in difflib.SequenceMatcher(a=fo, b=fn, autojunk=False).get_matching_blocks():
                for k in range(blk.size):
                    idx[blk.a + k] = blk.b + k
        oo, no = operands(old, f), operands(new, a)
        for i, lst in oo.items():
            j = idx.get(i)
            if j is None or j not in no or len(no[j]) != len(lst):
                continue
            no_i = no[j]
            for (k1, x), (k2, y) in zip(lst, no_i):
                if k1 != k2:
                    continue
                if k1 == 'ram' and x in ram_names:
                    ram_votes[x][y] += 1
                elif k1 == 'rom' and x in rom_names:
                    rom_votes[x][y] += 1
    print(f'{exact} exactly matched pairs used')

    def resolve(votes, kind):
        out, conflicts = {}, []
        for x, cnt in votes.items():
            (y, n), total = cnt.most_common(1)[0], sum(cnt.values())
            if n >= 2 and n >= 0.7 * total or (n == 1 and total == 1):
                out[x] = (y, n, total)
            else:
                conflicts.append((x, cnt.most_common(3)))
        # neighbour rule: a conflicting variable follows its neighbours (x-1 -> y-1 or x+1 -> y+1)
        still = []
        for x, cands in conflicts:
            pick = None
            for y, n in cands:
                if (x - 1 in out and out[x - 1][0] == y - 1) or (x + 1 in out and out[x + 1][0] == y + 1):
                    pick = (y, n)
                    break
            if pick:
                out[x] = (pick[0], pick[1], sum(n for _, n in cands))
                print(f'   {kind} {(ram_names if kind == "ram" else rom_names)[x][0]}: conflict resolved by neighbours -> {pick[0]:03x}')
            else:
                still.append((x, cands))
        conflicts = still
        print(f'{kind}: {len(out)} ported, {len(conflicts)} conflicting')
        for x, c in conflicts[:10]:
            name = (ram_names if kind == 'ram' else rom_names)[x][0]
            print(f'   {name}@{x:03x}: ' + ', '.join(f'{y:03x}x{n}' for y, n in c))
        return out

    ram = resolve(ram_votes, 'ram')
    rom = resolve(rom_votes, 'rom')
    # tables copied unchanged: locate the old table's bytes (up to the end of its map region) in the new image
    from dis import read_map
    oimg = bytes(old.mem[x] for x in range(PROG_END))
    nimg = bytes(new.mem[x] for x in range(PROG_END))
    regions = read_map(args.old_map)
    for x, (name, cmt) in rom_names.items():
        if x in rom:
            continue
        reg = next(((s, e) for s, e, k, d in regions if s <= x <= e), None)
        if reg is None:
            continue
        pat = oimg[x:min(reg[1] + 1, x + 64)]
        if len(set(pat)) <= 2:
            continue
        i = nimg.find(pat)
        if i != -1 and nimg.find(pat, i + 1) == -1:
            rom[x] = (i, 1, 1)
            print(f'   rom {name}: located by byte search at 0x{i:04x}')
    # collisions: two old names onto the same new address
    with open(args.output, 'w') as out:
        out.write('# kind\taddress\tname\tcomment   (ported by rebuild/port_names.py)\n')
        used = {}
        for x, (y, n, total) in sorted(ram.items(), key=lambda kv: kv[1][0]):
            name, cmt = ram_names[x]
            if y in used:
                out.write(f'#var\t0x{y:03x}\t{name}\tcollides with {used[y]}; from 0x{x:03x}\n')
                continue
            used[y] = name
            tag = '' if n == total else f' [{n}/{total} votes]'
            out.write(f'var\t0x{y:03x}\t{name}\t{cmt}{tag}\n')
        used = {}
        for x, (y, n, total) in sorted(rom.items(), key=lambda kv: kv[1][0]):
            name, cmt = rom_names[x]
            if y in used:
                continue
            used[y] = name
            tag = '' if n == total else f' [{n}/{total} votes]'
            out.write(f'rom\t0x{y:04x}\t{name}\t{cmt}{tag}\n')
    print(f'{len(ram_names)} old RAM names, {len(rom_names)} old ROM labels')


if __name__ == '__main__':
    main()
