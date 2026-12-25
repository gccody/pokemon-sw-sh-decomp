"""Jumps past a test whose outcome is known, put back.

`n = big ? MAX : 2 * n; p = n ? allocate(n) : nullptr;` compiles to code where the first way goes
straight to the allocation, since MAX isn't 0. As a graph that is a jump into the arm of an `if`, which
has no structure without a `goto`. `Threads` (a part of shape.py's `Shaper`) finds such arms, and sends
the ways that jump into one through its test again. What the tested value was there is one of

- the constant that the arm's phi has for that way (`MAX`),
- what an earlier test of the same value says (`n < 5` on the way past `n >= 7`),
- a constant that the source gave the variable before the ways part, and that nothing reads any more:
  `int i = -1; if (a) i = f(); if (i < 0) ...` has 0, -1, `true` or the constant of the test, whichever
  passes it."""
from __future__ import annotations

from .ir import Block, Val

ORDER = {"eq": lambda u, s, a, b: u == a, "ne": lambda u, s, a, b: u != a, "hs": lambda u, s, a, b: u >= a,
         "lo": lambda u, s, a, b: u < a, "hi": lambda u, s, a, b: u > a, "ls": lambda u, s, a, b: u <= a,
         "ge": lambda u, s, a, b: s >= b, "lt": lambda u, s, a, b: s < b, "gt": lambda u, s, a, b: s > b,
         "le": lambda u, s, a, b: s <= b}
VIEWS = ("trunc", "zext", "bool")


def signed(x, w):
    x &= (1 << 8 * w) - 1
    return x - (1 << 8 * w) if x >> 8 * w - 1 else x


def passes(c, x):
    """Whether the condition c holds when what it tests is x; None when that can't be told."""
    w = c.a[0].w
    x &= (1 << 8 * w) - 1
    if c.op == "bit":
        return bool(x >> c.imm[0] & 1) == bool(c.imm[1])
    k = c.a[1].imm & (1 << 8 * w) - 1
    if c.imm[1] == "and" and c.imm[0] in ("eq", "ne"):
        return (x & k == 0) == (c.imm[0] == "eq")
    if c.imm[1] != "sub" or c.imm[0] not in ORDER:
        return None
    return ORDER[c.imm[0]](x, signed(x, w), k, signed(k, w))


class Threads:
    """The part of `Shaper` that undoes jump threading."""

    def evens(self):
        """Phis of one value. Where two values compared equal, clang uses the older of them, so that
        `for (; p != end; ++p) if (...) break;` leaves its loop with `end` or with p: p both times. And
        an address (`&self->field_90`) is computed in each of the blocks before."""
        done = False
        for k in self.f.blocks:
            if len(k.pred) < 2:
                continue
            for y in list(k.phis):
                for i, p in enumerate(k.pred):
                    e, s = p, k
                    if len(p.pred) == 1 and p.term[0] == "goto" and not p.ops and not p.phis:
                        e, s = p.pred[0], p
                    c = self.resolve(e.term[1]) if e.term[0] == "cond" and e.succ[0] is not e.succ[1] else None
                    if c is None or c.op != "cond" or c.imm not in (("eq", "sub"), ("ne", "sub")) or (e.succ[0] is s) != (c.imm[0] == "eq"):
                        continue
                    a = self.resolve(y.a[i])
                    q = next((self.resolve(z) for z, w in (c.a, c.a[::-1]) if self.resolve(w) is a), None)
                    if q is None or q.op == "const" or a.op == "const":
                        continue
                    rest = [self.resolve(z) for j, z in enumerate(y.a) if j != i]
                    if q in rest or any(z.op == "phi" and z is not y and q in map(self.resolve, z.a) for z in rest):
                        y.a[i] = q
                        done = True
                a = [self.resolve(z) for z in y.a if self.resolve(z) is not y]
                if all(z is a[0] for z in a[1:]) or a[0].op in ("add", "got", "addr") and all(self.same(a[0], z) for z in a[1:]) and all(
                        z.blk is None or z.blk not in self.idom or self.dominates(z.blk, k) for z in a[0].a):
                    if a[0].op not in ("add", "got", "addr"):
                        y.op, y.a = "copy", a[:1]
                    else:
                        x = Val(a[0].op, a[0].a, a[0].w, a[0].imm, a[0].fp, k)
                        x.pc = a[0].pc
                        y.op, y.a = "copy", [x]
                    k.phis.remove(y)
                    done = True
        if done:
            self.clean()
            self.order()

    def unjump(self):
        """Every arm of an `if` that something else jumps into, as far as its test can be put in front."""
        for _ in range(40):
            if not (self.unjump_one(False) or self.unjump_past(False) or self.unjump_one(True) or self.unjump_past(True)):
                break
            self.clean()
            self.order()

    def unjump_past(self, invent) -> bool:
        """`p = a ? f() : nullptr; if (p) p->g();`, where the way without f() goes past the test."""
        for t in self.f.blocks[1:]:
            if len(t.pred) < 2 or t in self.headers:
                continue
            c = self.simple(t)
            if c is None:
                continue
            d = self.idom[t]
            others = self.onwards(d, t)
            if not others & self.onwards(t, None):
                continue
            for e in t.succ:
                # straight on, or through a block of its own that does nothing
                j = e.succ[0] if len(e.pred) == 1 and e.term[0] == "goto" and not e.ops and not e.phis else e
                last = t if j is e else e
                if j.pred.count(last) != 1 or j in self.headers:
                    continue
                i = j.pred.index(last)
                ways = [w for w, p in enumerate(j.pred) if p is not last and p in others and self.dominates(d, p) and not self.dominates(t, p)
                        and j.pred.count(p) == 1 and all(
                            self.same(self.resolve(x.a[w]), self.resolve(x.a[i])) or self.root(x.a[i]) is self.root(c.a[0]) for x in j.phis)]
                if not ways:
                    continue
                if j is e:
                    if self.thread_back(t, c, t.succ[0] is j, j, i, invent, ways):
                        return True
                    continue
                before, gone = list(j.pred), [j.pred[w] for w in ways]
                e.pred = [t, *gone]
                for p in gone:
                    p.succ = [e if s is j else s for s in p.succ]
                if self.thread_back(t, c, t.succ[0] is e, e, 0, invent, list(range(1, len(e.pred)))):
                    for x in j.phis:
                        x.a = [z for w, z in enumerate(x.a) if w not in ways]
                    j.pred = [p for w, p in enumerate(j.pred) if w not in ways]
                    return True
                e.pred, j.pred = [t], before
                for p in gone:
                    p.succ = [j if s is e else s for s in p.succ]
        return False

    def simple(self, b):
        """b's test, when it's one of a value against a constant."""
        if b.term[0] != "cond" or b.succ[0] is b.succ[1]:
            return None
        t = self.resolve(b.term[1])
        if t.op == "bit" or t.op == "cond" and self.resolve(t.a[1]).op == "const" and not self.resolve(t.a[1]).fp:
            return t if self.resolve(t.a[0]).op != "const" and not t.a[0].fp and passes(t, 0) is not None else None
        return None

    def onwards(self, b, without):
        """What b leads to, not through `without`, going forwards."""
        seen, work = set(), [b]
        while work:
            x = work.pop()
            if x in seen or x is without:
                continue
            seen.add(x)
            work += [s for s in x.succ if s.idx > x.idx]
        return seen

    def unjump_one(self, invent) -> bool:
        for k in self.f.blocks[1:]:
            if len(k.pred) < 2 or k in self.headers or any(self.dominates(k, p) for p in k.pred):
                continue
            d = self.idom[k]
            if not self.onwards(d, k) & self.onwards(k, None):
                continue                # k is where the ways from d meet
            after = self.onwards(k, None)
            for i, c in enumerate(k.pred):
                t = self.simple(c)
                if t is None or c is d or k.pred.count(c) != 1 or not self.onwards(c.succ[c.succ[0] is k], k) & after:
                    continue
                want = c.succ[0] is k   # the condition's outcome on the way to k
                if self.thread_back(c, t, want, k, i, invent):
                    return True
        return False

    def facts(self, p, k):
        """The tests passed on the way over the edge from p to k: (condition, its outcome)."""
        out = []
        if p.succ[0] is not p.succ[-1] and (t := self.simple(p)) is not None:
            out.append((t, p.succ[0] is k))
        b = p
        while self.idom[b] is not b:
            a = self.idom[b]
            if len(b.pred) == 1 and a is b.pred[0] and a.succ[0] is not a.succ[-1] and (t := self.simple(a)) is not None:
                out.append((t, a.succ[0] is b))
            if len(set(b.pred)) == 1 and a is b.pred[0] and a.term[0] == "switch" and a.cases and a.default is not b:
                out.append((self.resolve(a.term[1]), [v for v, i in (a.cases.items() if isinstance(a.cases, dict) else enumerate(a.cases)) if i < len(a.succ) and a.succ[i] is b]))
            b = a
        return out

    def implied(self, t, want, p, k):
        """Whether t comes out as `want` on the way from p to k, by the tests before."""
        for c, was in self.facts(p, k):
            if isinstance(was, list):       # a case of a switch
                x, y = self.root(c), self.root(t.a[0])
                if (x is y or self.same(x, y)) and was and all(passes(t, v) == want for v in was):
                    return True
                continue
            x, y = self.resolve(c.a[0]), self.resolve(t.a[0])
            if x is not y and not self.same(x, y):
                continue
            some, top = set(), 1 << 8 * x.w - 1
            for z in (c, t):
                m = 1 << z.imm[0] if z.op == "bit" else z.a[1].imm
                some |= {m - 1, m, m + 1, ~m}
            some |= {0, 1, -1, top, top - 1}
            ok = [v for v in some if passes(c, v) == was]
            if ok and all(passes(t, v) == want for v in ok):
                return True
        return self.o["recalled"] and self.recalled(t, want, p, k)

    def recalled(self, t, want, p, k):
        """The same for a test of a member that is loaded again: by what was last stored there on the way, or by the test of
        an earlier load of it."""
        x = self.root(t.a[0])
        if x.op != "load" or len(x.a) != 1:
            return False
        at, size = self.based(x.a[0], x.imm[0]), x.imm[1]
        b, to = p, k
        while True:
            c = self.simple(b) if len(b.succ) == 2 else None
            y = self.root(c.a[0]) if c is not None else None
            if y is not None and y.op == "load" and len(y.a) == 1 and y.imm[1] == size and self.based(y.a[0], y.imm[0]) == at:
                was = b.succ[0] is to
                some = {0, 1, 2, -1}
                for z in (c, t):
                    m = 1 << z.imm[0] if z.op == "bit" else self.resolve(z.a[1]).imm
                    some |= {m - 1, m, m + 1}
                ok = [v for v in some if passes(c, v) == was and (size > 1 or 0 <= v < 256)]
                return bool(ok) and all(passes(t, v) == want for v in ok)
            for v in reversed(b.ops):
                if v.op == "store" and len(v.a) == 2 and self.based(v.a[0], v.imm[0]) == at:
                    z = self.resolve(v.a[1])
                    return v.imm[1] == size and z.op == "const" and passes(t, z.imm) == want
                if v.op in ("call", "atomic"):
                    return False
            a = self.idom[b]
            if a is b:
                return False
            b, to = a, b if b.pred == [a] else None

    def root(self, v):
        v = self.resolve(v)
        while v.op in VIEWS:
            v = self.resolve(v.a[0])
        return v

    def known_above(self, z, above) -> bool:
        """Whether what z reads through is there in all the ways that the blocks `above` lead to."""
        return all(y.op in ("const", "got", "addr", "arg", "local") or y.blk in above for y in map(self.resolve, z.a))

    def thread_back(self, c, t, want, k, i, invent, others=None) -> bool:
        """A block of its own for c's test t, which every other way into k (or those in `others`) goes through."""
        others = [j for j in range(len(k.pred)) if j != i] if others is None else others
        low = c.succ[c.succ[0] is k]
        if any(k.pred.count(k.pred[j]) != 1 or self.dominates(c, k.pred[j]) for j in others) or low.pred.count(c) != 1:
            return False
        if any(c in body and not body.issuperset(k.pred[j] for j in others) for body in self.headers.values()):
            return False                # into the middle of a loop
        if any(k.pred[j] in self.onwards(low, None) for j in others):
            return False                # round and round
        v, values, direct, halves = self.root(t.a[0]), [], None, []
        for x in k.phis:                # what the arm has for the tested value
            z = self.resolve(x.a[i])
            if self.root(z) is v and z.op != "const":
                got = [self.resolve(x.a[j]) for j in others]
                if all(y.op == "const" and passes(t, y.imm) == want for y in got):
                    direct, values, v = x, got, z if z is self.resolve(t.a[0]) or z is v else v
                    break
        if direct is None:
            if all(self.implied(t, want, k.pred[j], k) for j in others):
                v = None                # no other value: the same test again
            elif not invent or v.op in ("const", "arg", "local", "got", "addr") or v.fp or v.w not in (4, 8):
                return False
            else:
                one = t.op == "bit" and t.imm[0] == 0 or v.op == "phi" and any(self.resolve(a).op in ("cond", "bit") for a in v.a)
                some = [0, *([1] if one else []), *([-1] if t.imm[0] in ("lt", "ge", "le", "gt", 8 * t.a[0].w - 1) else []),
                        *([t.a[1].imm] if t.op == "cond" and t.imm[1] == "sub" and t.imm[0] in ("eq", "ne") else [])]
                z = next((z for z in some if passes(t, z) == want), None)
                if z is None:
                    return False
                if v.w == 8 and all(u.op == "trunc" and u.w == 4 for u in v.uses):
                    halves, v = [u.n for u in v.uses], self.resolve(t.a[0])      # `int f()`, in x0
                values = [Val("const", (), v.w, z & (1 << 8 * v.w) - 1) for _ in others]
        above = {b for b in self.f.blocks if self.dominates(b, c) and all(self.dominates(b, k.pred[j]) for j in others)}
        m = Block(c.addr + 1)
        x = None if v is None else Val("phi", [v, *values], v.w, None, blk=m)
        memo = {} if v is None else dict.fromkeys([v.n, *halves], x)
        again = self.root(t.a[0]) if v is None and self.o["recalled"] else None
        if again is not None and (again.op != "load" or not self.known_above(again, above)):
            again = None

        def moved(z):
            """z, read after m instead of after c; None when it isn't known there."""
            z = self.resolve(z)
            if z.n in memo:
                return memo[z.n]
            if z.op in ("const", "fconst", "got", "addr", "arg", "local", "undef") or z.blk is None or z.blk in above or (
                    z.blk in self.idom and z.blk is not c and (self.dominates(c, z.blk) or not self.dominates(z.blk, c))):
                out = z             # or it wasn't known on every way to c either
            elif z.op in ("trunc", "zext", "sext", "bool", "add", "sub", "and", "or", "xor", "shl", "shr", "sar", "cond", "bit"):
                a = [moved(y) for y in z.a]
                out = None if None in a else z if all(p is self.resolve(q) for p, q in zip(a, z.a)) else Val(z.op, a, z.w, z.imm, z.fp, m)
                if out is not None:
                    out.pc = z.pc
            elif z is again or again is not None and z.op == "load" and z.blk is c and len(z.a) == 1 and self.known_above(z, above):
                # it's read again
                out = Val("load", list(z.a), z.w, z.imm, z.fp, blk=m)
                out.n, out.pc = max((y.n for y in (*c.ops, *c.phis)), default=t.n) + 0.25 + len(m.ops) / 1024, z.pc
                m.ops.append(out)
            else:
                out = None
            memo[z.n] = out
            return out
        # what comes after c only: that it reads nothing which the other ways don't have
        new = {}
        for y in self.all:
            if y.op == "phi":
                if y.blk is low or any(p is not c and self.dominates(c, p) for p in y.blk.pred):
                    a = [moved(z) if p is c and y.blk is low or p is not c and self.dominates(c, p) else z for z, p in zip(y.a, y.blk.pred)]
                    new[y.n] = y, a
            elif y.blk in self.idom and y.blk is not c and self.dominates(c, y.blk):     # else its readers say
                new[y.n] = y, [moved(z) for z in y.a]
        ends = {}
        for b in self.f.blocks:
            if b is not c and self.dominates(c, b) and b.term[0] in ("ret", "cond", "switch") and b.term[1] is not None:
                ends[b] = moved(b.term[1])
        test = moved(t)
        if test is None or None in ends.values() or any(None in a for _, a in new.values()):
            return False
        for y, a in new.values():
            y.a = a
        for b, z in ends.items():
            b.term = (b.term[0], z)
        m.pred = [c, *(k.pred[j] for j in others)]
        rest = [j for j in range(len(k.pred)) if j != i and j not in others]
        for y in k.phis:
            a = [self.resolve(y.a[j]) for j in (i, *others)]
            if y is direct:
                z = moved(a[0])
            else:
                z = a[0] if all(self.same(a[0], z) for z in a[1:]) else Val("phi", a, y.w, None, y.fp, blk=m)
            y.a = [z, *(y.a[j] for j in rest)]
            if not rest:
                y.op = "copy"
        m.term, m.succ = ("cond", test if test is not t else Val(t.op, t.a, t.w, t.imm, blk=m)), list(c.succ)
        for j in others:
            p = k.pred[j]
            p.succ = [m if s is k else s for s in p.succ]
        k.pred, k.phis = [m, *(k.pred[j] for j in rest)], k.phis if rest else []
        low.pred = [m if p is c else p for p in low.pred]
        c.term, c.succ = ("goto",), [m]
        self.f.blocks.append(m)
        if self.o["recalled"] and not c.ops and not c.phis and len(c.pred) == 1 and m not in (q := c.pred[0]).succ and c not in self.headers:
            q.succ = [m if s is c else s for s in q.succ]       # straight to the test
            m.pred[0] = q
            self.f.blocks.remove(c)
            self.relocate(c, q)
        return True
