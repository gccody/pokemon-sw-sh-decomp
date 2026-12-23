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
            if not any(self.one_pointer(h) or self.scaled(h) or self.byte_end(h) or self.narrow(h) or self.walked(h) or self.from_start(h) or self.from_end(h) or self.count_to_end(h) or self.count_down(h) for h in self.headers):
                return
            self.clean()
            self.order()

    def unrotate(self):
        """A loop that something else leaves too, with its condition back at the top: the guard and
        the test at the end were one."""
        self.two_ends = False       # whether clang wrote a loop's end twice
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
        twice = x0 is not x1 and x0 not in body and x1 not in body and e0 is not e1 and self.same_end(x0, x1)
        self.two_ends |= twice
        if twice and self.o["bottoms"]:
            # one `return` of the source, which clang wrote twice
            k = x1.pred.index(e1)
            del x1.pred[k]
            e1.succ = [x0 if s is x1 else s for s in e1.succ]
            x0.pred.append(e1)
            if not x1.pred:
                self.f.blocks.remove(x1)
            x1 = x0
        if x0 is not x1 or x0 in body or e0 is e1 or x0.pred.count(e0) != 1 or x0.pred.count(e1) != 1:
            return False
        k0, k1 = x0.pred.index(e0), x0.pred.index(e1)
        ends = [(x, y) for x, y in (c1.a, c1.a[::-1])] if c1.op == "cond" and len(c1.a) == 2 else []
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

    def ended(self):
        """Where a search came to the end, `p == end`, clang goes on with `end`. The source has p there too:
        `while (p != end) { if (f(*p)) break; ++p; }`."""
        done = False
        for b in self.f.blocks:
            c = b.term[1] if b.term[0] == "cond" else None
            if c is None or c.op != "cond" or c.imm not in (("eq", "sub"), ("ne", "sub")) or c.a[0].w != 8 or b.succ[0] is b.succ[1]:
                continue
            q, s = b, b.succ[c.imm[0] == "ne"]
            while s.term[0] == "goto" and len(s.pred) == 1 and not s.ops and not s.phis:
                q, s = s, s.succ[0]
            if s.pred.count(q) != 1:
                continue
            k = s.pred.index(q)
            for r in s.phis:
                for p, end in (c.a, c.a[::-1]):
                    if r.op == "phi" and r.a[k] is end and p.op == "phi" and p.blk in self.headers and all(x is p for i, x in enumerate(r.a) if i != k):
                        r.op, r.a = "copy", [p]
                        self.finds.add(p.n)
                        self.ends.add(p.n)
                        done = True
                        break
        if done:
            self.clean()
            self.order()

    def same_end(self, x, y) -> bool:
        """Whether both blocks do nothing but return the same."""
        return all(b.term[0] == "ret" and not b.ops and not b.phis for b in (x, y)) and (x.term[1] is y.term[1] or None not in (
            x.term[1], y.term[1]) and self.one_value(x.term[1], y.term[1]))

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

    def second_pointers(self):
        """Of one pointer, two again: `for (f = p + 1; f != end; ++f, ++p) *p = *f`, which clang makes
        `for (; p != end - 1; ++p) p[0] = p[1]`. std::move does that to close the gap an erased element leaves."""
        done = False
        for h in list(self.headers):
            done |= self.second_pointer(h)
        if done:
            self.clean()
            self.order()

    def second_pointer(self, h) -> bool:
        way = self.cycle(h)
        if way is None or way[1].term[0] != "cond":
            return False
        c = way[1].term[1]
        if c.op != "cond" or c.imm[1] != "sub" or c.imm[0] not in ("eq", "ne"):
            return False
        body = self.headers[h]
        for y, (iy, ny, sy) in self.steps(h, way).items():
            if not sy or sy < 0 or ny.blk is None or ny not in c.a or iy.op == "const":
                continue
            end = c.a[1] if c.a[0] is ny else c.a[0]
            if end.op not in ("add", "sub") or end.a[1].op != "const" or split(end)[1] - split(end.a[0])[1] != -sy or end.blk in body:
                continue
            mems = [v for v in y.uses if v.op in ("load", "store") and v.a[0] is y and len(v.a) == (1 if v.op == "load" else 2)]
            adds = [v for v in y.uses if v.op == "add" and v is not ny and v.a[0] is y and v.a[1].op == "const" and v.w == 8]
            offs = [v.imm[0] for v in mems] + [split(v)[1] for v in adds]
            if len(offs) + (ny in y.uses) != len(y.uses) or not offs or min(offs) < 0 or not sy <= max(offs) < 2 * sy or min(offs) >= sy:
                continue
            i, j = h.pred.index(way[0]), h.pred.index(way[1])
            base, off = split(iy)
            first = next((v for v in self.all if v.op == "add" and v.w == 8 and v.blk is not None and split(v)[0] is base
                          and split(v)[1] == off + sy and self.dominates(v.blk, way[0])), None)
            if first is None:
                first = plus(iy, sy, way[0], y.n - 0.7)
            f = Val("phi", [None, None], 8, y.imm, blk=h)
            f.n = y.n - 0.5
            step = plus(f, sy, ny.blk, ny.n - 0.5)
            f.a[i], f.a[j] = first, step
            for v in mems:
                if v.imm[0] >= sy:
                    v.a[0], v.imm = f, (v.imm[0] - sy, *v.imm[1:])
            for v in adds:
                if (o := split(v)[1] - sy) >= 0:
                    v.op, v.a = ("add", [f, Val("const", (), 8, o)]) if o else ("copy", [f])
            h.phis.insert(h.phis.index(y), f)
            way[1].term = ("cond", self.fresh(c, [step, end.a[0]] if c.a[0] is ny else [end.a[0], step]))
            return True
        return False

    def scaled(self, h) -> bool:
        """A byte offset that steps next to an index, `v += 0x28; ++i`: the index times the element's size."""
        way = self.cycle(h)
        if way is None or not self.o["scaled"]:
            return False
        st = self.steps(h, way)
        for y, (iy, ny, sy) in st.items():
            if not sy or sy < 2 or iy.op != "const" or ny.blk is None or any(u is not y for u in ny.uses):
                continue
            for x, (ix, _, sx) in st.items():
                if x is y or sx != 1 or ix.op != "const":
                    continue
                d = iy.imm - ix.imm * sy & M        # a member of the element
                if d >= sy:
                    continue
                self.times(y, x, sy, ny, h, d)
                return True
        return False

    def times(self, y, x, k, ny, h, d=0):
        """x * k + d for every use of y."""
        def new(op, a, blk, n):
            v = Val(op, a, 8, blk=blk)
            v.n = n
            return v

        def mul(blk, n):
            return new("mul", [x, Val("const", (), 8, k)], blk, n)
        for u in list(y.uses):        # `p[i]` in each place, no local for the product
            if u.op == "phi" or u is ny or u.blk is None:
                continue
            if d and u.op == "add" and u.w == 8 and u.a[1].op != "const" and u.a[0] is not u.a[1]:
                p = new("add", [u.a[1] if u.a[0] is y else u.a[0], mul(u.blk, u.n - 0.02)], u.blk, u.n - 0.01)
                for q in self.all:
                    if q.op in ("load", "store") and q.a[0] is u and u not in q.a[1:]:
                        q.a[0], q.imm = p, (q.imm[0] + d, *q.imm[1:])
                u.a = [p, Val("const", (), 8, d)]
            elif d and u.op in ("load", "store") and len(u.a) == (2 if u.op == "load" else 3) and u.a[-1] is y and y not in u.a[:-1]:
                u.a, u.imm = [new("add", [u.a[0], mul(u.blk, u.n - 0.02)], u.blk, u.n - 0.01), *u.a[1:-1]], (d, *u.imm[1:])
            else:
                m = mul(u.blk, u.n - 0.02)
                m = plus(m, d, u.blk, u.n - 0.01) if d else m
                u.a = [m if z is y else z for z in u.a]
        y.op, y.a, y.imm = ("mul", [x, Val("const", (), 8, k)], None) if not d else (
            "add", [mul(h, max(p.n for p in h.phis) + 0.05), Val("const", (), 8, d)], None)
        y.n = max(p.n for p in h.phis) + 0.1
        h.phis = [p for p in h.phis if p is not y]

    def narrow(self, h) -> bool:
        """A 64-bit index whose low half is compared: a 32-bit one that clang widened for the array."""
        way = self.cycle(h)
        if way is None or not self.o["narrow"]:
            return False
        for x, (ix, nx, sx) in self.steps(h, way).items():
            if not sx or abs(sx) > 8 or ix.op != "const" or ix.imm >> 32 or nx.blk is None \
                    or not any(u.op == "trunc" for u in (*x.uses, *nx.uses)):
                continue
            i, j = h.pred.index(way[0]), h.pred.index(way[1])
            y = Val("phi", [None, None], 4, x.imm, blk=h)
            y.n = x.n
            x.n = Val.counter = Val.counter + 1
            step = Val("add", [y, Val("const", (), 4, sx & 0xFFFFFFFF)], 4, blk=nx.blk)
            step.n = nx.n
            nx.n = Val.counter = Val.counter + 1
            y.a[i], y.a[j] = Val("const", (), 4, ix.imm), step
            for v, z in ((x, y), (nx, step)):
                for u in list(v.uses):
                    if u is nx or u is x:
                        continue
                    if u.op == "trunc":
                        u.op, u.a = "copy", [z]
                        continue
                    if u.op == "phi" or u.blk is None:
                        w = Val("zext", [z], 8, blk=z.blk)
                        w.n = z.n + 0.01
                    else:
                        w = Val("zext", [z], 8, blk=u.blk)
                        w.n = u.n - 0.03
                    u.a = [w if q is v else q for q in u.a]
                for b in self.f.blocks:
                    if b.term[0] == "ret" and b.term[1] is v:
                        w = Val("zext", [z], 8, blk=b)
                        w.n = z.n + 0.02
                        b.term = ("ret", w)
            h.phis = [y if p is x else p for p in h.phis]
            return True
        return False

    def walked(self, h) -> bool:
        """`&array[i]` for a pointer that steps next to the index i."""
        way = self.cycle(h)
        if way is None or not self.o["index"]:
            return False
        st = self.steps(h, way)
        for y, (iy, ny, sy) in st.items():
            if not sy or sy < 2 or iy.op == "const" or ny.blk is None or any(u is not y for u in ny.uses):
                continue
            for x, (ix, _, sx) in st.items():
                if x is y or sx != 1 or ix.op != "const" or ix.imm:
                    continue
                m = Val("mul", [x, Val("const", (), 8, sy)], 8, blk=h)
                m.n = max(p.n for p in h.phis) + 0.05
                y.op, y.a, y.imm = "add", [iy, m], None
                y.n = m.n + 0.05
                h.phis = [p for p in h.phis if p is not y]
                return True
        return False

    def multiple(self, v, k):
        """x where v = x * k, else None."""
        def parts(v):
            if v.w == 8 and v.op in ("mul", "shl") and v.a[1].op == "const":
                x, m = parts(v.a[0])
                return x, m * v.a[1].imm if v.op == "mul" else m << v.a[1].imm
            if v.w == 8 and v.op in ("add", "sub") and v.a[1].op != "const":
                (x, m), (y, n) = parts(v.a[0]), parts(v.a[1])
                if self.same(x, y) and (m, n) != (1, 1):
                    return x, m + n if v.op == "add" else m - n
            return v, 1
        x, m = parts(v)
        return x if m == k else None

    def byte_end(self, h) -> bool:
        """`for (v = 0; v != n * 0x28; v += 0x28)`, where the count went into the offset: `for (i = 0; i != n; ++i)`."""
        way = self.cycle(h)
        if way is None or not self.o["scaled"] or way[1].term[0] != "cond":
            return False
        c = way[1].term[1]
        if c.op != "cond" or c.imm[1] != "sub" or c.imm[0] not in ("eq", "ne"):
            return False
        for y, (iy, ny, sy) in self.steps(h, way).items():
            if not sy or sy < 2 or iy.op != "const" or iy.imm or ny.blk is None or ny not in c.a \
                    or any(u not in (y, c) for u in ny.uses):
                continue
            end = c.a[1] if c.a[0] is ny else c.a[0]
            n = self.multiple(end, sy)
            if n is None:
                continue
            i, j = h.pred.index(way[0]), h.pred.index(way[1])
            x = Val("phi", [None, None], 8, y.imm, blk=h)
            x.n = y.n
            y.n = Val.counter = Val.counter + 1
            step = plus(x, 1, ny.blk, ny.n)
            x.a[i], x.a[j] = Val("const", (), 8, 0), step
            h.phis.append(x)
            way[1].term = ("cond", self.fresh(c, [step, n] if c.a[0] is ny else [n, step]))
            self.times(y, x, sy, ny, h)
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

    def count_down(self, h) -> bool:
        """`subs x20, x20, #1; b.ne` for a count that nothing else reads: `for (u32 i = 0; i != n; ++i)`,
        where clang steps a pointer and counts what's left. It counts a u32 with 64 bits only where
        that's the index of what the pointer walks, and steps the pointer last where a u64 is."""
        way = self.cycle(h)
        if way is None or not self.o["counts"] or self.o.get("olds") or way[1].term[0] != "cond":
            return False
        c = way[1].term[1]
        if c.op != "cond" or c.imm[1] != "sub" or c.imm[0] not in ("eq", "ne") or c.a[1].op != "const" or c.a[1].imm:
            return False
        i, j = h.pred.index(way[0]), h.pred.index(way[1])
        for x in h.phis:
            n, nx = x.a[i], x.a[j]
            if c.a[0] is not nx or x.fp or nx.op not in ("add", "sub") or nx.a[0] is not x or nx.a[1].op != "const" \
                    or (nx.a[1].imm if nx.op == "sub" else -nx.a[1].imm) & (1 << 8 * x.w) - 1 != 1:
                continue
            if any(u is not nx for u in x.uses) or any(u not in (x, c) for u in nx.uses):
                continue
            while n.op == "zext" and n.a[0].w == 4:
                n = n.a[0]
            small = n.op == "load" and n.imm[1] <= 4 and not n.imm[2] or n.op == "and" and n.a[1].op == "const" and not n.a[1].imm >> 32 \
                or n.op == "const" and 1 < n.imm < 1 << 31
            if n.op == "const" and not small:
                continue
            w = 4 if small else n.w
            if w != n.w:
                m = Val("trunc", [n], 4, blk=n.blk) if n.op != "const" else Val("const", (), 4, n.imm)
                m.n = n.n + 0.01
                n = m
            y = Val("phi", [None, None], w, x.imm, blk=h)
            y.n = x.n
            x.n = Val.counter = Val.counter + 1
            step = Val("add", [y, Val("const", (), w, 1)], w, blk=nx.blk)
            step.n = nx.n
            y.a[i], y.a[j] = Val("const", (), w, 0), step
            self.indexed(h, way, y, None if w < x.w else nx)
            h.phis = [y if p is x else p for p in h.phis]
            cc = {"ne": "lt", "eq": "ge"}[c.imm[0]] if w == 4 and n.op != "const" and self.signed_guard(way[0], n) else c.imm[0]
            way[1].term = ("cond", self.fresh(c, [step, n], (cc, "sub")))
            return True
        return False

    def signed_guard(self, b, n):
        """Whether the loop that b leads to is only reached for n > 0."""
        for _ in range(4):
            c = self.resolve(b.term[1]) if b.term[0] == "cond" else None
            if c is not None and c.op == "cond" and c.imm[1] == "sub" and c.imm[0] in ("lt", "ge", "le", "gt") \
                    and c.a[1].op == "const" and c.a[1].imm in (0, 1) and self.same(c.a[0], n):
                return True
            if len(b.pred) != 1:
                break
            b = b.pred[0]
        return False

    def indexed(self, h, way, i, after=None):
        """`first[i]` for the pointers that step next to i (only those that step after `after`)."""
        for y, (iy, ny, sy) in self.steps(h, way).items():
            if not sy or ny.blk is None or any(u is not y for u in ny.uses) or iy.op == "const" and sy == 1 \
                    or after is not None and (iy.op == "const" or ny.blk is not after.blk or ny.n < after.n):
                continue
            at = max(p.n for p in h.phis) + 0.01
            m = Val("zext", [i], 8, blk=h) if i.w < 8 else i
            if m is not i:
                m.n = at
            if sy != 1:
                m = Val("mul", [m, Val("const", (), 8, sy)], 8, blk=h)
                m.n = at + 0.01
            y.op, y.a, y.imm, y.n = "add", [iy, m], None, at + 0.02
            h.phis = [p for p in h.phis if p is not y]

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
