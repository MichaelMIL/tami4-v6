#!/usr/bin/env python3
"""Evidence report for the v3.5.13 functions that have no v3.47 name:
   address, size, callers, callees, strings and RAM referenced, first instructions."""
import sys, re, bisect
from collections import defaultdict
from match import Image, PROG_END
from dis import read_names, read_map, region_kinds

names_fn = 'v3.5.13/names.tsv'
code_names, ram_names = read_names(names_fn)
starts = [int(l.split('\t')[0], 16) for l in open('v3.5.13/starts.txt') if l.strip() and not l.startswith('#')]
img = Image('../v3.5.13/PIC18F8621-3.5b.hex', 'v3.5.13/code.map', starts)
regions = read_map('v3.5.13/full.map')
def desc(a):
    for s, e, k, d in regions:
        if s <= a <= e: return d
    return ''
def string_at(a, limit=36):
    out = ''
    while a < PROG_END and img.mem[a] != 0 and len(out) < limit:
        c = img.mem[a]
        if c == 1: out += '{%d}' % img.mem[a + 1]; a += 2; continue
        out += chr(c) if 32 <= c < 127 else '\\x%02X' % c; a += 1
    return out
def name(a):
    return code_names[a][0] if a in code_names else f'L_{a:04X}'
callers = defaultdict(set)
for f, rs in img.refs.items():
    for kind, t, i in rs:
        callers[t].add(f)
only = sys.argv[1:] 
for f in sorted(img.funcs):
    nm = name(f)
    if only and f'{f:04x}' not in only: continue
    if not only and not nm.startswith('fn_'): continue
    e = img.funcs[f]
    callees = []
    strings = []
    for kind, t, i in img.refs[f]:
        if kind in ('call', 'jump') and t in code_names: callees.append(name(t))
    # string pointer pairs (movlw lo/hi) into text
    items = img.items[f]
    for i, a in enumerate(items):
        ins = img.insn.get(a)
        if ins and ins.mn == 'movlw':
            for j in range(i + 1, min(i + 4, len(items))):
                ins2 = img.insn.get(items[j])
                if ins2 is None: break
                if ins2.mn == 'movlw':
                    t = (ins2.ops[0] << 8) | ins.ops[0]
                    if t < PROG_END and 'text' in desc(t): strings.append(string_at(t))
                    break
                if ins2.mn not in ('movwf', 'movff', 'movlb', 'clrf', 'setf'): break
    rams = []
    bank = None
    for a in items:
        ins = img.insn.get(a)
        if not ins: continue
        if ins.mn == 'movlb': bank = ins.ops[0]
        elif ins.mn == 'movff':
            for x in ins.ops:
                if x in ram_names: rams.append(ram_names[x][0])
        elif len(ins.ops) >= 2 and ins.mn not in ('bra','rcall','goto','call'):
            fr, acc = ins.ops[0], ins.ops[-1]
            full = fr if acc == 0 and fr < 0x60 else ((bank << 8) | fr if acc and bank is not None else None)
            if full in ram_names: rams.append(ram_names[full][0])
    head = ' ; '.join(f'{img.insn[a].mn} ' + ','.join(hex(o) if isinstance(o,int) else str(o) for o in img.insn[a].ops) for a in items[:5] if img.insn.get(a))
    def uniq(l):
        out=[]; [out.append(x) for x in l if x not in out]; return out
    print(f'{f:04X} {nm:<10} size={e-f+1:4d} callers={[name(c) for c in sorted(callers[f])][:6]}')
    print(f'      callees={uniq(callees)[:10]}')
    if strings: print(f'      strings={uniq(strings)[:6]}')
    if rams: print(f'      ram={uniq(rams)[:10]}')
    print(f'      head: {head}')
