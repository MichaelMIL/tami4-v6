#!/usr/bin/env python3
"""Heuristic names for the v3.5.13 functions that have no v3.47 counterpart.

    python3 autoname.py -o names_heuristic.tsv

Names follow the v3.47 convention for compiler fragments: <module>_<what>_<addr>, where
<what> is derived from the code (single return / reset / goto, getter or setter of a named
variable, wrapper around one call, string printed, or the first callees). The comment holds
the evidence (callees, strings, RAM touched). Hand names in names_manual.tsv override these.
"""
import argparse
from match import Image, PROG_END
from dis import read_names, read_map

MODULES = [(0x0000, 0x5000, 'ui'), (0x5000, 0x7980, 'ser'), (0x7980, 0x8600, 'shell'), (0x8600, 0x9A00, 'txt'),
           (0x9A00, 0xA2E0, 'os'), (0xA2E0, 0xA640, 'sys'), (0xA640, 0xAE00, 'heating'), (0xAE00, 0xBC80, 'dispense'),
           (0xBC80, 0xC700, 'mod'), (0xC700, 0xCF00, 'txt'), (0xCF00, 0xD200, 'uv'), (0xD200, 0xD700, 'gfx'),
           (0xD700, 0xDB00, 'cooling'), (0xDB00, 0xE700, 'param'), (0xE700, 0xEC00, 'heater'), (0xEC00, 0xF400, 'fan'),
           (0xF400, 0xF800, 'stat'), (0xF800, 0x10000, 'mod')]


def module(a):
    for lo, hi, m in MODULES:
        if lo <= a < hi:
            return m
    return 'mod'


def slug(s, n=18):
    out = ''.join(c if c.isalnum() else '_' for c in s.strip().lower()).strip('_')
    while '__' in out:
        out = out.replace('__', '_')
    return out[:n].rstrip('_')


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('-o', '--output', required=True)
    args = ap.parse_args()
    code_names, ram_names = read_names('v3.5.13/names.tsv')
    starts = [int(l.split('\t')[0], 16) for l in open('v3.5.13/starts.txt') if l.strip() and not l.startswith('#')]
    img = Image('../v3.5.13/PIC18F8621-3.5b.hex', 'v3.5.13/code.map', starts)
    regions = read_map('v3.5.13/full.map')

    def desc(a):
        for s, e, k, d in regions:
            if s <= a <= e:
                return d
        return ''

    def string_at(a, limit=30):
        out = ''
        while a < PROG_END and img.mem[a] != 0 and len(out) < limit:
            c = img.mem[a]
            if c == 1:
                out += ' '; a += 2; continue
            out += chr(c) if 32 <= c < 127 else '.'; a += 1
        return out

    def name_of(a):
        return code_names[a][0] if a in code_names else f'fn_{a:04x}'

    out = []
    for f in sorted(img.funcs):
        if not name_of(f).startswith('fn_'):
            continue
        items = [img.insn.get(a) for a in img.items[f]]
        items = [i for i in items if i]
        mns = [i.mn for i in items]
        callees, strings, rams, bank = [], [], [], None
        for i, a in enumerate(img.items[f]):
            ins = img.insn.get(a)
            if not ins:
                continue
            if ins.mn == 'movlb':
                bank = ins.ops[0]
            elif ins.mn in ('call', 'rcall', 'goto') or (ins.mn == 'bra' and not (f <= ins.target <= img.funcs[f])):
                callees.append(name_of(ins.target) if ins.target in img.funcs or ins.target in code_names else f'L_{ins.target:04X}')
            elif ins.mn == 'movlw':
                for j in range(i + 1, min(i + 4, len(img.items[f]))):
                    ins2 = img.insn.get(img.items[f][j])
                    if ins2 is None:
                        break
                    if ins2.mn == 'movlw':
                        t = (ins2.ops[0] << 8) | ins.ops[0]
                        if t < PROG_END and 'text' in desc(t):
                            strings.append(string_at(t))
                        break
                    if ins2.mn not in ('movwf', 'movff', 'movlb', 'clrf', 'setf'):
                        break
            if ins.mn == 'movff':
                for x in ins.ops:
                    if x in ram_names:
                        rams.append(ram_names[x][0])
            elif len(ins.ops) >= 2 and ins.mn not in ('bra', 'rcall', 'goto', 'call'):
                fr, acc = ins.ops[0], ins.ops[-1]
                full = fr if acc == 0 and fr < 0x60 else ((bank << 8) | fr if acc and bank is not None else None)
                if full in ram_names:
                    rams.append((ins.mn, ram_names[full][0], ins.ops[1] if len(ins.ops) == 3 and ins.mn in ('bsf', 'bcf', 'btfss', 'btfsc') else None))
        mod = module(f)
        size = img.funcs[f] - f + 1
        what = None
        if mns == ['return']:
            what = 'noop_return'
        elif mns == ['reset']:
            what = 'do_reset'
        elif mns == ['goto'] or mns == ['bra']:
            what = f'jump_{callees[0]}' if callees else 'jump'
        elif len(mns) <= 4 and mns.count('call') + mns.count('rcall') == 1 and mns[-1] in ('return', 'retlw', 'goto', 'bra') and callees:
            what = f'to_{callees[0]}' if mns[0] in ('call', 'rcall') else f'callw_{callees[0]}'
        elif len(mns) <= 4 and mns[-1] == 'return' and mns[:-1] and all(m in ('movlb', 'movf', 'movff') for m in mns[:-1]) and rams:
            r = rams[0]
            what = 'get_' + (r[1] if isinstance(r, tuple) else r)
        elif len(mns) <= 5 and mns[-1] in ('return', 'retlw') and rams and any(isinstance(r, tuple) and r[0] in ('bsf', 'bcf', 'clrf', 'movwf') for r in rams):
            r = next(r for r in rams if isinstance(r, tuple) and r[0] in ('bsf', 'bcf', 'clrf', 'movwf'))
            verb = {'bsf': 'set', 'bcf': 'clear', 'clrf': 'clear', 'movwf': 'set'}[r[0]]
            what = f'{verb}_{r[1]}' + (f'_bit{r[2]}' if r[2] is not None else '')
        elif strings:
            what = 'print_' + slug(strings[0])
        elif callees:
            what = 'frag_' + '_'.join(dict.fromkeys(c for c in callees[:2]))
        else:
            what = 'frag'
        name = f'{mod}_{slug(what, 40)}_{f:04x}'
        ev = []
        if callees:
            ev.append('calls ' + ','.join(dict.fromkeys(callees[:6])))
        if strings:
            ev.append('strings ' + ' | '.join(f'"{s}"' for s in dict.fromkeys(strings[:3])))
        rn = list(dict.fromkeys(r[1] if isinstance(r, tuple) else r for r in rams))
        if rn:
            ev.append('ram ' + ','.join(rn[:6]))
        out.append((f, name, f'Auto: {size} bytes; ' + '; '.join(ev) if ev else f'Auto: {size} bytes'))
    with open(args.output, 'w') as fo:
        fo.write('# heuristic names for functions without a v3.47 counterpart (autoname.py); names_manual.tsv overrides\n')
        for f, n, c in out:
            fo.write(f'func\t0x{f:04x}\t{n}\t{c}\n')
    print(f'{len(out)} heuristic names')


if __name__ == '__main__':
    main()
