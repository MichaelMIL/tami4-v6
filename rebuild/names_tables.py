#!/usr/bin/env python3
"""Port function names through structured tables that exist in both builds:
   menu records (same record index -> same handler slots) and, in general, any
   two tables with the same name and record count whose pointer slots line up.

    python3 names_tables.py OLD.hex OLD_tables.tsv OLD_names.tsv NEW.hex NEW_tables.tsv NEW_names.tsv -o names_tables.tsv
"""
import argparse
from dis import read_tables, read_names, FMT_SIZE
from hexfile import read_hex

PROG_END = 0x10000


def load(fn):
    m = read_hex(fn)
    return bytes(m.get(a, 0xFF) for a in range(PROG_END))


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('old_hex'); ap.add_argument('old_tables'); ap.add_argument('old_names')
    ap.add_argument('new_hex'); ap.add_argument('new_tables'); ap.add_argument('new_names')
    ap.add_argument('-o', '--output', required=True)
    args = ap.parse_args()
    old, new = load(args.old_hex), load(args.new_hex)
    ot = {t[3]: t for t in read_tables(args.old_tables)}
    nt = {t[3]: t for t in read_tables(args.new_tables)}
    def funcs_only(fn):
        out = {}
        for l in open(fn):
            q = l.rstrip('\n').split('\t')
            if len(q) >= 3 and q[0] == 'func':
                out[int(q[1], 16)] = (q[2], q[3] if len(q) > 3 else '')
        return out
    onames, nnames = funcs_only(args.old_names), funcs_only(args.new_names)
    out = []
    for name in ot:
        if name not in nt:
            continue
        os_, oc, of, _, _ = ot[name]
        ns_, nc, nf, _, _ = nt[name]
        if oc != nc:
            continue
        orec, nrec = sum(FMT_SIZE[c] for c in of), sum(FMT_SIZE[c] for c in nf)
        for i in range(oc):
            oa, na = os_ + i * orec, ns_ + i * nrec
            # pointer slots: words that hit a named old function / any new function start
            op = [(o, old[oa + o] | (old[oa + o + 1] << 8)) for o in range(orec - 1)]
            op = [(o, t) for o, t in op if t in onames and t >= 0x98]
            np_ = [(o, new[na + o] | (new[na + o + 1] << 8)) for o in range(nrec - 1)]
            np_ = [(o, t) for o, t in np_ if t in nnames and t >= 0x98]
            if len(op) != len(np_):
                continue
            for (oo, t_old), (no, t_new) in zip(op, np_):
                oname = onames[t_old][0]
                nname = nnames[t_new][0]
                if nname.startswith('fn_') and not oname.startswith('fn_'):
                    out.append((t_new, oname, f'{onames[t_old][1]} [via {name}[{i}] slot +{no}]'))
    seen = set()
    with open(args.output, 'w') as f:
        f.write('# function names ported through structured tables (names_tables.py)\n')
        for a, n, c in sorted(out):
            if a in seen:
                continue
            seen.add(a)
            f.write(f'func\t0x{a:04x}\t{n}\t{c}\n')
    print(f'{len(seen)} functions named through tables')
    for a, n, c in sorted(out)[:40]:
        print(f'  {a:04X} {n}')


if __name__ == '__main__':
    main()
