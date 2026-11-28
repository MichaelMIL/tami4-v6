#!/usr/bin/env python3
"""Recover unreferenced (dead) functions of the reference build in a new image.

    python3 deadcode.py OLD.hex OLD.map OLD_names.tsv NEW.hex NEW.map matches.tsv -o extra_seeds.txt

For every old function still unmatched, its normalised fingerprint is searched at
every even address of the new image that is not yet code. A unique hit becomes an
extra seed (one hex address per line, with the name) for funcs.py --seed-file.
"""
import argparse
from collections import defaultdict
from match import Image, load, PROG_END
from dis import read_names, read_map, region_kinds
from pic18 import decode


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('old_hex'); ap.add_argument('old_map'); ap.add_argument('old_names')
    ap.add_argument('new_hex'); ap.add_argument('new_map'); ap.add_argument('matches')
    ap.add_argument('-o', '--output', required=True)
    args = ap.parse_args()
    names, _ = read_names(args.old_names)
    old = Image(args.old_hex, args.old_map, [a for a in names if a < PROG_END])
    newmem = load(args.new_hex)
    nkinds = region_kinds(read_map(args.new_map))
    ninsn = {}
    for a in range(0, PROG_END, 2):
        w = newmem[a] | (newmem[a + 1] << 8)
        w2 = (newmem[a + 2] | (newmem[a + 3] << 8)) if a + 3 < PROG_END else None
        ninsn[a] = decode(w, w2, a)
    unmatched = set()
    for l in open(args.matches):
        if l.startswith('#'):
            continue
        p = l.rstrip('\n').split('\t')
        if p[1] == '-':
            unmatched.add(int(p[0], 16))

    def fp_at(start, n):
        items, addrs, a = [], [], start
        for _ in range(n):
            if a >= PROG_END:
                return None
            addrs.append(a)
            ins = ninsn.get(a)
            a += ins.size if ins else 2
        lo, hi = start, a - 1
        return tuple(Image.norm(ninsn[x], x, lo, hi) for x in addrs)

    index = defaultdict(list)
    for a in range(0, PROG_END, 2):
        if nkinds[a] == 'code':
            continue
        k = fp_at(a, 3)
        if k:
            index[k].append(a)
    found = []
    for f in sorted(unmatched):
        if f not in old.fp or len(old.fp[f]) < 4:
            continue
        fp = old.fp[f]
        hits = [a for a in index.get(fp[:3], []) if fp_at(a, len(fp)) == fp]
        if len(hits) == 1:
            found.append((hits[0], f, names[f][0]))
    with open(args.output, 'w') as out:
        for a, f, name in found:
            out.write(f'0x{a:04x}\t{name}\tdead code matched from 0x{f:04x}\n')
    print(f'{len(found)} dead functions recovered of {len(unmatched)} unmatched')
    for a, f, name in found[:40]:
        print(f'  {f:04X} -> {a:04X}  {name}')


if __name__ == '__main__':
    main()
