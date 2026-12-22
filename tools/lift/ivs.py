"""Induction variables as they were before loop strength reduction.

clang walks an array with whatever is cheapest to step: two pointers a
constant apart, a byte count that runs down to zero next to the pointer. The
source has one pointer and compares it with the end:

    for (T* p = begin; p != begin + n; ++p)"""
from __future__ import annotations

from .ir import Val

M = (1 << 64) - 1


def split(v):
    """(base, offset) of an address."""
    off = 0
    while v.op in ("add", "sub") and v.w == 8 and v.a[1].op == "const":
        off += v.a[1].imm if v.op == "add" else -v.a[1].imm
        v = v.a[0]
    return v, (off + (1 << 63) & M) - (1 << 63)


def plus(base, off, blk, n):
    v = Val("add", [base, Val("const", (), 8, off & M)], 8, blk=blk)
    v.n = n
    return v


class Ivs:
    """Mixed into Shaper."""

    def ivs(self):
        for _ in range(20):
            if not any(self.one_pointer(h) or self.from_start(h) or self.from_end(h) or self.count_to_end(h) for h in self.headers):
                return
            self.clean()
            self.order()

    def unrotate(self):
        """A loop that something else leaves too, with its condition back at the top: the guard and
        the test at the end were one."""
        for _ in range(20):
            if not any(self.unrotate_at(h) for h in list(self.headers)):
                return
            self.clean()
            self.order()

    def unrotate_at(self, h) -> bool:
        way = self.cycle(h)
        if way is None or way[1].term[0] != "cond" or h.succ == [h]:
            return False
        latch, body = way[1], self.headers[h]
        if all(s in body or b is latch for b in body for s in b.succ):
            return False            # Shaper.guards does those
        g, b = way[0], h
        while g.term[0] == "goto" and len(g.pred) == 1 and not any(v.op != "load" for v in g.ops):
            b, g = g, g.pred[0]
        if g.term[0] != "cond" or g.succ[0] is g.succ[1] or latch.succ[0] is latch.succ[1] or g in body:
            return False
        side, back = g.succ.index(b), latch.succ.index(h)
        i, j = h.pred.index(way[0]), h.pred.index(latch)
        init, nxt = {p.n: p.a[i] for p in h.phis}, {p.n: p.a[j] for p in h.phis}
        c0, c1 = g.term[1], latch.term[1]
        if side != back:
            c0 = self.negate(c0)
        c = self.loop_cond(c0, c1, init, nxt)
        if c is None or c.op == "phi":
            return False

        def join(x, s):
            """(the block with several ways in, its last one) the edge x -> s leads to."""
            while s.term[0] == "goto" and len(s.pred) == 1 and not s.ops and not s.phis:
                x, s = s, s.succ[0]
            return x, s
        (e0, x0), (e1, x1) = join(g, g.succ[1 - side]), join(latch, latch.succ[1 - back])
        if x0 is not x1 or x0 in body or e0 is e1 or x0.pred.count(e0) != 1 or x0.pred.count(e1) != 1:
            return False
        k0, k1 = x0.pred.index(e0), x0.pred.index(e1)
        ends = [(x, y) for x, y in (c1.a, c1.a[::-1]) if c1.op == "cond" and len(c1.a) == 2]
        merged = []
        for r in x0.phis:
            a, z = r.a[k0], r.a[k1]
            v = next((q for q in h.phis if self.same(init[q.n], a) and (
                self.same(nxt[q.n], z) or any(self.same(nxt[q.n], x) and self.same(z, y) for x, y in ends))), None)
            if v is None and self.same(a, z) and (a.op == "const" or a.blk is None or self.dominates(a.blk, g)):
                v = a
            if v is None:
                return False
            merged.append(v)
        top = type(h)(h.addr)
        top.idx = h.idx
        top.phis, h.phis = h.phis, []
        for p in top.phis:
            p.blk = top
        top.pred, top.succ = [way[0], latch], [h, x0]
        for p in top.phis:
            p.a = [p.a[i], p.a[j]]
        top.term = ("cond", c if back == 0 else self.negate(c))
        top.succ = [h, x0]
        c.blk = top
        c.n = min([v.n for v in self.all if v.blk is h and v.op != "phi"], default=c1.n) - 0.5
        if back:
            top.term[1].blk, top.term[1].n = top, c.n
        for b in (way[0], latch):
            b.succ = [top]
            b.term = ("goto",)
        h.pred = [top]
        if g is not way[0]:
            g.term, g.succ = ("goto",), [g.succ[side]]
        for e in (e0, e1):
            k = x0.pred.index(e)
            del x0.pred[k]
            for r in x0.phis:
                del r.a[k]
        x0.pred.append(top)
        for r, v in zip(x0.phis, merged):
            r.a.append(v)
            if all(x is v for x in r.a):
                r.op, r.a = "copy", [v]
        self.f.blocks.insert(self.f.blocks.index(h), top)
        self.tops.add(top)
        return True

    def cycle(self, h):
        """(way in, latch) of a loop with one of each, else None."""
        body = self.headers[h]
        back = [p for p in h.pred if p in body]
        return (next(p for p in h.pred if p not in body), back[0]) if len(back) == 1 and len(h.pred) == 2 else None

    def steps(self, h, way):
        """phi -> (its first value, its next, its step or None)."""
        i, j = h.pred.index(way[0]), h.pred.index(way[1])
        out = {}
        for phi in h.phis:
            if phi.w == 8 and not phi.fp:
                b, off = split(phi.a[j])
                out[phi] = phi.a[i], phi.a[j], off if b is phi and off else None
        return out

    def one_pointer(self, h) -> bool:
        """Of two pointers a constant apart, the first."""
        way = self.cycle(h)
        if way is None:
            return False
        st = self.steps(h, way)
        for x, (ix, nx, sx) in st.items():
            for y, (iy, _, sy) in st.items():
                if x is y or not sy or ix.op == "const":
                    continue
                (bx, ox), (by, oy) = split(ix), split(iy)
                d = oy - ox
                if bx is not by or not (sx == sy and (d > 0 or not d and x.n < y.n) or nx is y and d == sy):
                    continue
                if nx is y:
                    self.finds.add(x.n)
                    x.a[h.pred.index(way[1])] = plus(x, sy, way[1], nx.n if nx.blk is way[1] else way[1].term[1].n - 0.5
                                                     if way[1].term[0] == "cond" else y.n + 0.5)
                self.shifted(y, x, d, h)
                h.phis = [p for p in h.phis if p is not y]
                return True
        return False

    def shifted(self, y, x, d, h):
        """x + d for every use of y."""
        for v in self.all:
            if v is y:
                continue
            if v.op in ("load", "store", "atomic") and v.a[0] is y:
                v.a[0] = x
                v.imm = (v.imm[0] + d, *v.imm[1:])
            if v.op in ("add", "sub") and v.a[0] is y and v.a[1].op == "const" and v.w == 8:
                o = split(v)[1] + d
                if o:
                    v.op, v.a = "add", [x, Val("const", (), 8, o & M)]
                else:
                    v.op, v.a = "copy", [x]
                continue
            if y in v.a:
                r = plus(x, d, h, y.n + 0.25) if d else x
                v.a = [r if z is y else z for z in v.a]
        for b in self.f.blocks:
            if b.term[0] == "ret" and b.term[1] is y:
                b.term = ("ret", plus(x, d, h, y.n + 0.25) if d else x)

    def from_start(self, h) -> bool:
        """A pointer to the middle of an element, to its start."""
        way = self.cycle(h)
        if way is None:
            return False
        for y, (iy, ny, sy) in self.steps(h, way).items():
            if not sy or sy < 0:
                continue
            offs = [v.imm[0] for v in y.uses if v.op in ("load", "store", "atomic") and v.a[0] is y]
            offs += [split(v)[1] for v in y.uses if v.op in ("add", "sub") and v is not ny and split(v)[0] is y]
            d = min(offs, default=0)
            if d >= 0 or max(offs) - d >= sy or iy.op == "const":
                continue
            i, j = h.pred.index(way[0]), h.pred.index(way[1])
            base, off = split(iy)
            first = plus(base, off + d, way[0], h.phis[0].n - 0.7) if off + d else base
            x = Val("phi", [None, None], 8, y.imm, blk=h)
            x.n = y.n
            y.n = Val.counter = Val.counter + 1
            step = plus(x, sy, ny.blk, ny.n)
            self.shifted(y, x, -d, h)
            x.a[i], x.a[j] = first, step
            h.phis = [x if p is y else p for p in h.phis]
            return True
        return False

    def from_end(self, h) -> bool:
        """A pointer that steps back, `T* q = p - 1; q->...; p = q;`: the element's members from its start."""
        way = self.cycle(h)
        if way is None:
            return False
        for y, (_, ny, sy) in self.steps(h, way).items():
            if not sy or sy > 0 or ny.op not in ("add", "sub") or ny.a[0] is not y or ny.blk is None:
                continue
            body = self.headers[h]
            mems = [v for v in y.uses if v.op in ("load", "store", "atomic") and v.a[0] is y and v.blk in body]
            adds = [v for v in y.uses if v.op in ("add", "sub") and v is not ny and v.a[0] is y and v.a[1].op == "const" and v.blk in body]
            offs = [v.imm[0] for v in mems] + [split(v)[1] for v in adds]
            if not offs or min(offs) < sy or max(offs) >= 0 or any(y in v.a[1:] for v in mems):
                continue
            for v in mems:
                v.a[0], v.imm = ny, (v.imm[0] - sy, *v.imm[1:])
            for v in adds:
                o = split(v)[1] - sy
                v.op, v.a = ("add", [ny, Val("const", (), 8, o)]) if o else ("copy", [ny])
            ny.blk, ny.n = h, max(p.n for p in h.phis) + 0.1
            self.pinned.add(ny.n)
            return True
        return False

    def count_to_end(self, h) -> bool:
        """`while (p != end)` for a byte count that reaches zero when p does the end."""
        way = self.cycle(h)
        if way is None or way[1].term[0] != "cond":
            return False
        c = way[1].term[1]
        if c.op != "cond" or c.imm[1] != "sub" or c.imm[0] not in ("eq", "ne") or c.a[1].op != "const":
            return False
        st = self.steps(h, way)
        for x, (n, nx, s) in st.items():
            if not s or not (c.a[0] is nx and not c.a[1].imm or c.a[0] is x and c.a[1].imm == -s & M):
                continue
            if any(u not in (nx, c) for u in x.uses) or any(u not in (x, c) for u in nx.uses) or n.op == "const":
                continue
            for p, (first, np, t) in st.items():
                if p is x or t != -s or abs(t) == 1:
                    continue
                g = self.guard(way[0], n)
                at = g if g is not None else way[0]
                end = Val("add", [first, n], 8, blk=at)
                end = next((v for v in self.all if v.op == "add" and v.w == 8 and v.blk is not None
                            and self.dominates(v.blk, at) and self.same(v, end)), end)
                if g is not None:
                    c0, k = g.term[1], g.term[1].n
                    self.hoist(first, g, k - 0.6)
                    if end.blk is g and end.n > k:
                        self.hoist(end.a[0], g, k - 0.6)
                        self.hoist(end.a[1], g, k - 0.5)
                        end.n = k - 0.4
                    g.term = ("cond", self.fresh(c0, [first, end], (c0.imm[0], "sub")))
                elif end.blk is at:
                    end.n = min((v.n for v in h.phis), default=c.n) - 0.5
                way[1].term = ("cond", self.fresh(c, [np, end]))
                return True
        return False

    def guard(self, b, n):
        """The block that leads to b when n isn't zero, else None."""
        def counts(v):
            out = [v]
            while v.op in ("shl", "zext", "mul") and (v.op == "zext" or v.a[1].op == "const"):
                v = v.a[0]
                out.append(v)
            return out
        a = b
        while a.term[0] == "goto" and len(a.pred) == 1 and not any(v.op != "load" for v in a.ops):
            b, a = a, a.pred[0]
        if a.term[0] != "cond":
            return None
        c = a.term[1]
        if c.op != "cond" or c.imm[1] != "sub" or c.imm[0] not in ("eq", "ne") or c.a[1].op != "const" or c.a[1].imm:
            return None
        if a.succ[0] is a.succ[1] or a.succ[c.imm[0] == "eq"] is not b:
            return None
        return a if any(self.same(x, y) for x in counts(n) for y in counts(c.a[0])) else None

    def hoist(self, v, g, n):
        """Has v computed in g, at n."""
        if v.op in ("const", "phi") or v.blk is None or v.blk is not g and self.dominates(v.blk, g):
            return
        if v.blk is g and v.n < n:
            return
        for x in v.a:
            self.hoist(x, g, n - 0.01)
        if v in v.blk.ops:
            v.blk.ops.remove(v)
            g.ops.append(v)
        v.blk, v.n = g, n

    @staticmethod
    def fresh(c, a, imm=None):
        v = Val("cond", a, 4, imm or c.imm, blk=c.blk)
        v.n, v.pc = c.n, c.pc
        return v
