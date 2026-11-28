#!/usr/bin/env python3
"""Match the named functions of one firmware build to the functions of another.

    python3 match.py OLD.hex OLD.map OLD_names.tsv NEW.hex NEW.map NEW_starts.txt \\
            -o matches.tsv [--names-out new_names.tsv]

Both images are partitioned into functions first (old: the names file + map;
new: the starts file from funcs.py + map). Then:
  1. normalised fingerprints (opcode stream with every relocatable operand
     masked: targets, RAM f / bank, movlw literals, movff / lfsr addresses,
     branch distances reduced to direction) that are unique on both sides match;
  2. matches propagate along the call graph and along pointer literals
     (`movlw lo ... movlw hi` of a function address): the k-th call of a matched
     pair must go to matching callees. A propagated candidate is accepted when
     its fingerprint is equal, similar (difflib), or when two callers agree;
  3. reverse propagation: an old function whose callee is matched is compared
     with the new callers of that callee;
  4. leftovers: best fuzzy match among unmatched functions of similar size.
No assumption is made about function order (modules were re-linked).
Output TSV: old_addr  new_addr  name  how  ratio  old_size  new_size
"""
import argparse
import difflib
import sys
from collections import defaultdict, Counter

from hexfile import read_hex
from pic18 import decode
from dis import read_map, read_names, region_kinds

PROG_END = 0x10000
BRANCHES = ('bz', 'bnz', 'bc', 'bnc', 'bov', 'bnov', 'bn', 'bnn')


def load(fn):
    mem = read_hex(fn)
    for a in range(PROG_END):
        mem.setdefault(a, 0xFF)
    return mem


class Image:
    """One build: memory, decoded instructions, function partition."""

    def __init__(self, hex_fn, map_fn, starts):
        self.mem = load(hex_fn)
        self.kinds = region_kinds(read_map(map_fn))
        self.insn = {}
        for a in range(0, PROG_END, 2):
            w = self.mem[a] | (self.mem[a + 1] << 8)
            w2 = (self.mem[a + 2] | (self.mem[a + 3] << 8)) if a + 3 < PROG_END else None
            self.insn[a] = decode(w, w2, a)
        starts = sorted(s for s in set(starts) if s < PROG_END and self.kinds[s] == 'code')
        self.funcs = {}
        for i, a in enumerate(starts):
            nxt = starts[i + 1] if i + 1 < len(starts) else PROG_END
            e = a
            while e + 1 < nxt and self.kinds[e + 1] == 'code':
                e += 1
            self.funcs[a] = e
        self.starts = starts
        self.items = {f: self.walk(f, e) for f, e in self.funcs.items()}
        self.fp = {f: tuple(self.norm(self.insn[a], a, f, e) for a in self.items[f]) for f, e in self.funcs.items()}
        self.refs = {f: self.references(f) for f in self.funcs}
        self.callers = defaultdict(set)
        for f, rs in self.refs.items():
            for kind, t, _ in rs:
                if t in self.funcs:
                    self.callers[t].add(f)
        self.owner = {}
        for f, e in self.funcs.items():
            for a in range(f, e + 1):
                self.owner[a] = f

    def walk(self, lo, hi):
        a, out = lo, []
        while a <= hi:
            out.append(a)
            ins = self.insn.get(a)
            a += ins.size if ins else 2
        return out

    @staticmethod
    def norm(ins, a, lo, hi):
        if ins is None:
            return ('dw',)
        mn, ops = ins.mn, ins.ops
        if mn in ('call', 'rcall'):
            return ('call',)
        if mn == 'goto':
            return ('jump',)
        if mn == 'bra':
            return ('bra', 1 if ins.target > a else -1) if lo <= ins.target <= hi else ('jump',)
        if mn in BRANCHES:
            return (mn, 1 if ins.target > a else -1)
        if mn in ('movff', 'movlw', 'retlw', 'movlb'):
            return (mn,)
        if mn == 'lfsr':
            return (mn, ops[0])
        if len(ops) == 3:
            return (mn, ops[1], ops[2])
        if len(ops) == 2:
            return (mn, ops[1])
        return (mn,) + tuple(ops)

    def references(self, f):
        """[(kind, target, item_index)] for calls, jumps and pointer literals in function f."""
        out = []
        items = self.items[f]
        for i, a in enumerate(items):
            ins = self.insn.get(a)
            if ins is None:
                continue
            if ins.mn in ('call', 'rcall'):
                out.append(('call', ins.target, i))
            elif ins.mn in ('goto', 'bra') and not (f <= ins.target <= self.funcs[f]):
                out.append(('jump', ins.target, i))
            elif ins.mn == 'movlw':
                for j in range(i + 1, min(i + 4, len(items))):
                    ins2 = self.insn.get(items[j])
                    if ins2 is None:
                        break
                    if ins2.mn == 'movlw':
                        t = (ins2.ops[0] << 8) | ins.ops[0]
                        if t in self.funcs:
                            out.append(('ptr', t, i))
                        break
                    if ins2.mn not in ('movwf', 'movff', 'movlb', 'clrf', 'setf'):
                        break
        return out


def ratio(a, b):
    if not a or not b:
        return 0.0
    return difflib.SequenceMatcher(a=a, b=b, autojunk=False).ratio()


class Matcher:
    def __init__(self, old, new, names):
        self.o, self.n, self.names = old, new, names
        self.match, self.how, self.score, self.votes, self.displaced = {}, {}, {}, {}, {}
        self.used = {}

    PRIO = {'unique': 6, 'graph+fp': 5, 'graph+similar': 4, 'graph': 3, 'reverse': 2, 'fuzzy': 1}

    def accept(self, f, a, how, r=1.0, votes=0):
        """Record f -> a. A higher-priority match (or one with more call-graph votes)
        displaces a lower one on either side."""
        p = self.PRIO[how]
        def weaker(g):
            """May the existing match of g be displaced by (how, votes)?"""
            if self.how[g] == 'unique' or self.displaced.get(g, 0) >= 2:
                return False
            if votes > self.votes.get(g, 0) + 2:
                return True                     # clearly more call-graph support
            return self.PRIO[self.how[g]] < p or (self.PRIO[self.how[g]] == p and votes > self.votes.get(g, 0) + 1)
        if f in self.match:
            if self.match[f] == a or not weaker(f):
                return False
            self.displaced[f] = self.displaced.get(f, 0) + 1
            self.drop(f)
        if a in self.used:
            g = self.used[a]
            if not weaker(g):
                return False
            self.displaced[g] = self.displaced.get(g, 0) + 1
            self.drop(g)
        self.votes[f] = votes
        self.match[f], self.how[f], self.score[f], self.used[a] = a, how, r, f
        return True

    def drop(self, f):
        a = self.match.pop(f)
        del self.how[f], self.score[f], self.used[a]
        self.votes.pop(f, None)

    # ---- 1. unique fingerprints ----------------------------------------
    def unique(self, min_items=4):
        by_old = defaultdict(list)
        by_new = defaultdict(list)
        for f, fp in self.o.fp.items():
            by_old[fp].append(f)
        for a, fp in self.n.fp.items():
            by_new[fp].append(a)
        n = 0
        for fp, fs in by_old.items():
            if len(fs) == 1 and len(fp) >= min_items and len(by_new.get(fp, ())) == 1:
                n += self.accept(fs[0], by_new[fp][0], 'unique')
        return n

    # ---- alignment of a matched pair -------------------------------------
    def aligned_refs(self, f, a):
        """Pairs (old_target, new_target, kind) from references at aligned instruction indices."""
        fo, fn = self.o.fp[f], self.n.fp[a]
        if fo == fn:
            idx = {i: i for i in range(len(fo))}
        else:
            idx = {}
            for blk in difflib.SequenceMatcher(a=fo, b=fn, autojunk=False).get_matching_blocks():
                for k in range(blk.size):
                    idx[blk.a + k] = blk.b + k
        new_refs = {(kind, i): t for kind, t, i in self.n.refs[a]}
        out = []
        for kind, t, i in self.o.refs[f]:
            j = idx.get(i)
            if j is not None and (kind, j) in new_refs:
                out.append((t, new_refs[(kind, j)], kind))
        return out

    def similar_enough(self, f, a):
        fo, fn = self.o.fp[f], self.n.fp[a]
        if fo == fn:
            return 1.0
        r = ratio(fo, fn)
        return r

    # ---- 2. forward propagation ------------------------------------------
    def propagate(self, loose=False):
        votes = defaultdict(Counter)
        strong = defaultdict(set)          # (ot, nt) -> callers whose own match is exact
        for f, a in list(self.match.items()):
            exact_caller = self.score[f] == 1.0
            weight = 3 if exact_caller else (2 if self.score[f] >= 0.8 else 1)
            for ot, nt, kind in self.aligned_refs(f, a):
                if ot in self.o.funcs and nt in self.n.funcs:
                    votes[ot][nt] += weight
                    if exact_caller:
                        strong[(ot, nt)].add(f)
        added = 0
        # strongest first: exact fingerprint, then vote count
        cands = []
        for ot, cnt in votes.items():
            nt, n = cnt.most_common(1)[0]
            if self.match.get(ot) == nt:
                continue
            unanimous = len(cnt) == 1
            r = self.similar_enough(ot, nt)
            cands.append((r == 1.0, n, r, ot, nt, unanimous))
        cands.sort(reverse=True)
        for exact, n, r, ot, nt, unanimous in cands:
            sv = len(strong.get((ot, nt), ()))
            if exact:
                added += self.accept(ot, nt, 'graph+fp', r, votes=n)
            tiny = len(self.o.fp[ot]) <= 3
            if not loose:
                if n >= 4 and r >= 0.5:
                    added += self.accept(ot, nt, 'graph+similar', r, votes=n)
                elif (unanimous or sv >= 2) and sv and (r >= 0.3 or tiny):
                    # reference(s) from exactly-matched callers: a function pointer or sole call site
                    added += self.accept(ot, nt, 'graph', r, votes=n)
            else:
                if r >= 0.6:
                    added += self.accept(ot, nt, 'graph+similar', r, votes=n)
                elif (n >= 4 and r >= 0.3) or tiny or (unanimous and r >= 0.3):
                    added += self.accept(ot, nt, 'graph', r, votes=n)
        return added

    # ---- 3. reverse propagation ------------------------------------------
    def reverse(self):
        added = 0
        for f in sorted(self.o.funcs):
            if f in self.match:
                continue
            cands = Counter()
            for kind, t, _ in self.o.refs[f]:
                if t in self.match:
                    for c in self.n.callers.get(self.match[t], ()):
                        if c not in self.used:
                            cands[c] += 1
            if not cands:
                continue
            scored = sorted(((self.similar_enough(f, c), c) for c in cands), reverse=True)
            best_r, best = scored[0]
            second = scored[1][0] if len(scored) > 1 else 0
            if best_r >= 0.85 and best_r - second >= 0.1:
                added += self.accept(f, best, 'reverse', best_r)
        return added

    # ---- 4. leftovers ------------------------------------------------------
    def leftovers(self, min_ratio=0.8):
        added = 0
        unmatched_new = [a for a in self.n.funcs if a not in self.used]
        for f in sorted(self.o.funcs, key=lambda x: -len(self.o.fp[x])):
            if f in self.match or len(self.o.fp[f]) < 6:
                continue
            lo = len(self.o.fp[f])
            best, best_r = None, 0
            for a in unmatched_new:
                if a in self.used:
                    continue
                ln = len(self.n.fp[a])
                if ln < lo * 0.6 or ln > lo * 1.6:
                    continue
                r = self.similar_enough(f, a)
                if r > best_r:
                    best, best_r = a, r
            if best is not None and best_r >= min_ratio:
                added += self.accept(f, best, 'fuzzy', best_r)
        return added

    def run(self):
        print('unique:', self.unique())
        def converge(step, label, limit=25):
            for _ in range(limit):
                n = step()
                if n == 0:
                    break
                print(f'{label} +{n}')
        converge(lambda: self.propagate(), 'forward strict')
        converge(lambda: self.propagate(loose=True), 'forward loose')
        converge(lambda: self.reverse() + self.propagate(loose=True), 'reverse+forward')
        print('fuzzy leftovers:', self.leftovers(0.85))
        converge(lambda: self.reverse() + self.propagate(loose=True), 'reverse+forward')
        print(f'matched {len(self.match)} of {len(self.o.funcs)} old functions; '
              f'{len(self.n.funcs) - len(self.used)} of {len(self.n.funcs)} new functions unmatched')
        print('by method:', dict(Counter(self.how.values())))
        self.check()

    def check(self):
        """Consistency: aligned calls of matched pairs should go to matched pairs."""
        bad = 0
        shown = 0
        for f, a in self.match.items():
            for ot, nt, kind in self.aligned_refs(f, a):
                if ot in self.match and self.match[ot] != nt:
                    bad += 1
                    if shown < 12:
                        shown += 1
                        print(f'   {self.names[f][0]}@{f:04x}->{a:04x} ({self.how[f]} {self.score[f]:.2f}) {kind}s '
                              f'{self.names[ot][0]}@{ot:04x}: matched {self.match[ot]:04x} ({self.how[ot]} {self.score[ot]:.2f}) but caller goes to {nt:04x}'
                              f' [{self.names[self.used[nt]][0] if nt in self.used else "unmatched"}]')
        print('call-graph inconsistencies:', bad)

    def report(self, out):
        out.write('# old_addr\tnew_addr\tname\thow\tratio\told_size\tnew_size\n')
        for f in sorted(self.o.funcs):
            name = self.names[f][0]
            osz = self.o.funcs[f] - f + 1
            if f in self.match:
                a = self.match[f]
                out.write(f'0x{f:04x}\t0x{a:04x}\t{name}\t{self.how[f]}\t{self.score[f]:.2f}\t{osz}\t{self.n.funcs[a] - a + 1}\n')
            else:
                out.write(f'0x{f:04x}\t-\t{name}\tunmatched\t0\t{osz}\t-\n')

    def names_out(self, out):
        out.write('# kind\taddress\tname\tcomment   (generated by rebuild/match.py)\n')
        for a in sorted(self.n.funcs):
            if a in self.used:
                f = self.used[a]
                name, cmt = self.names[f]
                tag = '' if self.score[f] == 1.0 else f' [v3.47 match {self.how[f]} {self.score[f]:.2f}]'
                out.write(f'func\t0x{a:04x}\t{name}\t{cmt}{tag}\n')
            else:
                out.write(f'func\t0x{a:04x}\tfn_{a:04x}\tunmatched: not in the reference build\n')


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument('old_hex'); ap.add_argument('old_map'); ap.add_argument('old_names')
    ap.add_argument('new_hex'); ap.add_argument('new_map'); ap.add_argument('new_starts')
    ap.add_argument('-o', '--output', required=True)
    ap.add_argument('--names-out')
    ap.add_argument('--old-starts', help='partition the old image with these starts (from funcs.py) instead of the names file')
    args = ap.parse_args()
    names, _ = read_names(args.old_names)
    old_starts = [a for a in names if a < PROG_END]
    if args.old_starts:
        disc = [int(l.split('\t')[0], 16) for l in open(args.old_starts) if l.strip() and not l.startswith('#')]
        named = sorted(a for a in names if a < PROG_END)
        import bisect
        full = {}
        for s in sorted(set(disc)):
            if s in names:
                full[s] = names[s]
            else:
                i = bisect.bisect_right(named, s) - 1
                owner = named[i] if i >= 0 else None
                if owner is not None:
                    full[s] = (f'{names[owner][0]}__{s:04x}', f'part of {names[owner][0]} (@{owner:04x}); ' + names[owner][1])
                else:
                    full[s] = (f'fn_{s:04x}', '')
        # named starts that the discovery did not split out are kept as extra starts
        for a in named:
            full.setdefault(a, names[a])
        names = full
        old_starts = list(names)
    new_starts = [int(l.split('\t')[0], 16) for l in open(args.new_starts) if l.strip() and not l.startswith('#')]
    old = Image(args.old_hex, args.old_map, old_starts)
    new = Image(args.new_hex, args.new_map, new_starts)
    print(f'old: {len(old.funcs)} functions, new: {len(new.funcs)} functions')
    m = Matcher(old, new, names)
    m.run()
    with open(args.output, 'w') as f:
        m.report(f)
    if args.names_out:
        with open(args.names_out, 'w') as f:
            m.names_out(f)


if __name__ == '__main__':
    main()
