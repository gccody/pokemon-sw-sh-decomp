"""The path of its own that clang makes for a pointer known to be null.

A test of p lets clang copy what comes after it for the null p, where p's members have addresses near
zero. The source has the code once. shape.py's `rejoin`, `meet` and `merge_null` put the paths of a few
shapes together again; `NullPaths` (a part of its `Shaper`) has the others."""
from __future__ import annotations

from .ir import RETS, Block, Val


class NullPaths:
    """The part of `Shaper` that undoes them."""

    def trap_paths(self):
        """`if (p == nullptr) handler(); new (p) T();`: clang copies the constructor for the null p that the
        handler returns with, and that copy writes to addresses near zero. The handler alone, which goes on."""
        done = False
        for f in list(self.f.blocks):
            if f not in self.f.blocks or len(f.pred) != 1 or f.phis or not f.ops:
                continue
            a = f.pred[0]
            p = self.is_null(a, f)
            if p is None or p.op == "const":
                continue
            t = a.succ[a.succ[0] is f]
            if t is f or t.pred != [a] or t.phis:
                continue
            i = next((i for i, v in enumerate(f.ops) if v.op == "call"), None)
            if i is None or self.nowhere(f.ops[:i + 1]):
                continue
            # what only the null path gets to
            theirs, work = {t}, [t]
            while work:
                for s in work.pop().succ:
                    if s not in theirs:
                        theirs.add(s)
                        work.append(s)
            own, work = [f], [f]
            while work:
                for s in work.pop().succ:
                    if s not in theirs and s not in own:
                        own.append(s)
                        work.append(s)
            if not any(self.nowhere(b.ops) for b in own):
                continue
            for s in f.succ:
                k = s.pred.index(f)
                del s.pred[k]
                s.phis = [x for x in s.phis if x.op == "phi"]
                for x in s.phis:
                    del x.a[k]
                    if len(x.a) == 1:
                        x.op = "copy"
                s.phis = [x for x in s.phis if x.op == "phi"]
            del f.ops[i + 1:]
            f.term, f.succ, f.cases, f.default = ("goto",), [t], None, None
            t.pred.append(f)
            done = True
        if done:
            self.unreachable()
            self.order()
        return done

    def nowhere(self, ops):
        """Whether one of the effects reads or writes an address near zero."""
        return any(v.op in ("load", "store") and (x := self.resolve(v.a[0])).op == "const" and x.imm + v.imm[0] < 0x10000 for v in ops)

    def same_ways(self, ways, f, t, p, seen):
        """What f, a copy of t for a null p, goes on to (in the order of t's), as t does: [(f's successor,
        t's, whether f's is a copy of it)], None when they differ. Between them there may be what t
        alone loads again, after its calls."""
        pairs = []
        if len(ways) != len(t.succ) or len(set(t.succ)) != len(t.succ) or len(set(ways)) != len(ways):
            return None
        for x, y in zip(ways, t.succ):
            if x is y:
                j, k = x.pred.index(f), x.pred.index(t)
                if any(not self.alike(v.a[j], v.a[k], p, seen) and self.used(v) for v in x.phis):
                    return None
                pairs.append((x, y, False))
            elif y.pred == [t] and not y.phis and y.term[0] == "goto" and y.succ[0] is x and all(v.op == "load" for v in y.ops):
                pairs.append((x, y, False))
            elif x.pred == [f] and y.pred == [t] and x.term[0] == y.term[0] and x.term[0] in ("goto", "ret") and len(x.ops) == len(y.ops) \
                    and not x.phis and not y.phis and x.succ == y.succ:
                for v, w in zip(x.ops, y.ops):
                    if not self.same_op(v, w, p, seen):
                        return None
                    seen[v.n] = w
                for s in x.succ:
                    j, k = s.pred.index(x), s.pred.index(y)
                    if any(not self.alike(v.a[j], v.a[k], p, seen) and self.used(v) for v in s.phis):
                        return None
                pairs.append((x, y, True))
            else:
                return None
        return pairs

    def drop_path(self, f, t, p, seen, pairs):
        """What comes after f and t, f's copy of it with a null p, without the edges from f."""
        def drop(s, f, t):
            j, k = s.pred.index(f), s.pred.index(t) if t in s.pred else None
            for x in s.phis:
                if k is not None and not self.alike(x.a[j], x.a[k], p, seen):
                    x.a[k] = Val("undef", (), 8, None, x.fp, self.f.entry)
                del x.a[j]
                if len(x.a) == 1:
                    x.op = "copy"
            s.phis = [x for x in s.phis if x.op == "phi"]
            del s.pred[j]

        def results(f, t):
            for r in RETS:
                if f.term[0] == "ret" and hasattr(f, r) and hasattr(t, r):
                    if not self.alike(getattr(f, r), getattr(t, r), p, seen):
                        setattr(t, r, Val("undef", (), 8, None, r.startswith("ret_d"), self.f.entry))
                    setattr(f, r, getattr(t, r))
        for x, y, copied in pairs:
            if copied:
                for s in x.succ:
                    drop(s, x, y)
                results(x, y)
                self.f.blocks.remove(x)
            else:
                drop(x, f, t)
        results(f, t)

    def same_test(self, f, t, p, seen):
        """Whether f, with a null p, ends in t's test: (whether it does, whether the successors are swapped)."""
        x, y = self.resolve(f.term[1]), self.resolve(t.term[1])
        if x.op != y.op or x.op not in ("cond", "bit") or not all(self.alike(i, j, p, seen) for i, j in zip(x.a, y.a)):
            return False, False
        if x.op == "bit":
            return x.imm[0] == y.imm[0], x.imm[1] != y.imm[1]
        swap = x.imm[0] != y.imm[0]
        return x.imm[1] == y.imm[1] and (not swap or self.negate(x).imm[0] == y.imm[0]), swap

    def weave(self, a, f, t, p, shared, seen, pairs):
        """`if (p) A; x = p->m; if (p) B; g(x);`: what's shared and what only a p that isn't null gets to,
        in turns. Two parts of the first kind at least (`meet` has the others)."""
        rest = [v for v in t.ops if v not in shared]
        users = {}
        for v in t.ops:
            for x in (*v.a, v.sret):
                work = [x] if x is not None else []
                while work:
                    x = self.resolve(work.pop())
                    if x in t.ops:
                        users.setdefault(x.n, []).append(v)
                    elif x.blk is t and x.op != "phi":
                        work += x.a
        # a load goes with the first effect that needs it
        parts, held = [], []
        for v in t.ops:
            if v in rest and v.op == "load":
                held.append(v)
                continue
            mine = []
            if v in rest:
                work = [v]
                while work:
                    u = work.pop()
                    for x in [x for x in held if u in users.get(x.n, ())]:
                        held.remove(x)
                        mine.append(x)
                        work.append(x)
            kind = v in rest
            if not parts or parts[-1][0] != kind:
                parts.append((kind, []))
            parts[-1][1].extend([*sorted(mine, key=lambda x: x.n), v])
        if held or sum(not kind for kind, _ in parts) < 2:
            return False
        at = {v.n: k for k, (_, ops) in enumerate(parts) for v in ops}
        if any(at[u.n] != at[v.n] for v in rest for u in users.get(v.n, ())):
            return False
        ends = {self.resolve(t.term[1]).n} if t.term[0] == "cond" else set()
        if any(v.n in ends for v in rest) or any(self.resolve(x).n in {v.n for v in rest} for o in self.f.blocks for y in o.phis for x in y.a):
            return False
        self.drop_path(f, t, p, seen, pairs)
        blocks = []
        for k, (_, ops) in enumerate(parts):
            b = Block(t.addr if not k else f.addr + k)
            b.ops = ops
            blocks.append(b)
        c = self.resolve(a.term[1])
        end = blocks[-1]
        if parts[-1][0]:            # what comes after it is shared, though it has no effect
            end = Block(f.addr + len(parts))
            blocks.append(end)
            parts.append((False, []))
        end.term, end.succ, end.cases, end.default = t.term, t.succ, t.cases, t.default
        for r in RETS:
            if hasattr(t, r):
                setattr(end, r, getattr(t, r))
        for s in t.succ:
            s.pred = [end if x is t else x for x in s.pred]
        null = a.succ.index(f)

        def test(b, some, none):
            b.term = ("cond", Val("cond", list(c.a), c.w, c.imm, blk=b))
            b.succ = [none, some] if null == 0 else [some, none]
            some.pred.append(b)
            none.pred.append(b)

        def go(b, to):
            b.term, b.succ = ("goto",), [to]
            to.pred.append(b)
        for k, (kind, _) in enumerate(parts):
            if not k:
                a.succ = []
                if kind:
                    test(a, blocks[0], blocks[1])
                else:
                    go(a, blocks[0])
            if k + 1 == len(parts):
                break
            if kind or not parts[k + 1][0]:
                go(blocks[k], blocks[k + 1])
            else:
                test(blocks[k], blocks[k + 1], blocks[k + 2])
        where = {v.n: blocks[k] for k, (_, ops) in enumerate(parts) for v in ops}
        first = {}
        for b in blocks:
            for v in b.ops:
                work = [x for x in (*v.a, v.sret) if x is not None]
                while work:
                    x = self.resolve(work.pop())
                    if x.blk is t and x.n not in where and x.n not in first:
                        first[x.n] = b
                        work += x.a
        for v in self.f.vals():
            if v.blk is t:
                v.blk = where.get(v.n) or first.get(v.n) or (where.get(self.resolve(v.a[0]).n) if v.op == "callres" else None) or end
        self.f.blocks = [b for b in self.f.blocks if b is not f and b is not t] + blocks
        self.known_first(a, parts[0][1] if parts[0][0] else (), blocks)
        return True

    def known_first(self, a, retained, blocks):
        """`bool some = x != 0; if (p) p->retain(); f(p, some);`: a comparison made before what only a p that
        isn't null gets to, and kept over it, is a variable of the source. a ends in p's test."""
        calls = [e.n for e in retained if e.op == "call"]
        for v in self.f.vals() if calls else ():
            if v.op != "bool" or v.blk not in blocks or v.n > calls[-1]:
                continue
            mine, work = [], [v]
            while work:
                x = self.resolve(work.pop())
                if x.op in ("bool", "cond", "bit", "and", "zext", "trunc") and x.blk in blocks:
                    mine.append(x)
                    work += x.a
                elif x.op != "const" and x.blk in blocks:
                    break
            else:
                for x in mine:
                    x.blk = a
