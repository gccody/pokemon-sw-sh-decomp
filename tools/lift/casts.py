"""Checked casts, inlined, whose result is used at once: `Unk_As<T>(object)->field_90 = x`.

    T* As(U* object) {
        if (object == nullptr) return nullptr;
        for (Type* type = object->GetType(); type != nullptr; type = type->parent)
            if (type == T::GetType()) return static_cast<T*>(object);
        return nullptr;
    }

clang takes the walk's null end away where the result is read or written (the loop has no other way out than the
type), but not the test of the object: there the member's access stays, at an address near zero (absent.py), and
what comes after the call is there twice. This puts the two together again."""
from __future__ import annotations

from .ir import Block, Val

AS = """struct Unk_239a418_Typed {
    virtual Unk_239a418_Type* vf0();
};
template <typename T, auto GetType>
inline T* Unk_As(void* object) {
    if (object == nullptr)
        return nullptr;
    Unk_239a418_Type* type = static_cast<Unk_239a418_Typed*>(object)->vf0();
    Unk_239a418_Type* kind = GetType();
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return reinterpret_cast<T*>(static_cast<u8*>(object) - 0x50);
    }
    return nullptr;
}"""
INSIDE = 0x50       # where the object has the interface that tells its type


class Casts:
    """A part of shape.py's `Shaper`."""

    def casts(self):
        found = False
        for h in list(self.f.blocks):
            if h in self.f.blocks and self.cast_at(h):
                self.order()
                found = True
        return found

    def walked_type(self, h):
        """The walk that ends at the block h: (the block before it, its type, the kind, the block after it, the blocks
        that go, the one where the type isn't it)."""
        t = self.resolve(h.term[1]) if h.term[0] == "cond" and not h.ops else None
        if t is None or t.op != "cond" or t.imm[0] not in ("eq", "ne") or t.imm[1] != "sub":
            return None
        x, kind = self.resolve(t.a[0]), self.resolve(t.a[1])
        if x.op == "iskind" and self.zero(kind) and len(h.pred) == 1 and h.pred[0].term[0] == "goto" and not h.phis:
            yes, no = h.succ if t.imm[0] == "ne" else h.succ[::-1]
            return h.pred[0], self.resolve(x.a[0]), self.resolve(x.a[1]), yes, [h], no
        if x.op != "phi":
            x, kind = kind, x
        yes, n = h.succ if t.imm[0] == "eq" else h.succ[::-1]
        if x.op != "phi" or h.phis != [x] or len(x.a) != 2 or n.succ != [h] or n.pred != [h] or len(n.ops) != 1 or n.phis:
            return None
        k = h.pred.index(n)
        nxt = n.ops[0]
        if nxt.op != "load" or nxt.imm[:2] != (0, 8) or self.resolve(nxt.a[0]) is not x or self.resolve(x.a[k]) is not nxt \
                or h.pred[1 - k].term[0] != "goto":
            return None
        return h.pred[1 - k], self.resolve(x.a[1 - k]), kind, yes, [h, n], None

    def cast_at(self, h):
        w = self.walked_type(h)
        if w is None:
            return False
        e, kind, getter, yes, gone, no = w
        call = self.resolve(kind.a[0]) if kind.op == "callres" else None
        by = self.resolve(getter.a[0]) if getter.op == "callres" else getter
        if call is None or call.op != "call" or call.imm is not None or len(call.a) != 2 or by.op not in ("getter", "call") or by is call \
                or by.op == "call" and (by.imm is None or by.a) or yes.phis or len(yes.pred) != 1:
            return False
        # o->vf0(), and nothing after it but the kind's getter
        o, slot = self.resolve(call.a[1]), self.resolve(call.a[0])
        vt = self.resolve(slot.a[0]) if slot.op == "load" and slot.imm[:2] == (0, 8) else None
        if vt is None or vt.op != "load" or vt.imm[:2] != (0, 8) or self.resolve(vt.a[0]) is not o or o.op != "load" or o not in e.ops:
            return False
        ops = [vt, slot, call, by]
        if len(e.ops) < 4 or set(e.ops[-4:]) != set(ops) or any(self.resolve(x) in (kind, getter, vt, slot) for v in self.f.vals()
                for x in v.a if v not in ops and v.op not in ("callres", "iskind", "cond", "phi") and v.blk not in gone):
            return False
        for f in {id(p): p for q in e.pred for p in q.succ if p is not e}.values():
            if len(f.succ) == 1 and f.term[0] == "goto" and not f.phis and f.ops and self.as_null(e, f, yes, o, no):
                break
        else:
            return False
        rest = [p for p in f.pred if p is not h]
        m = Block(yes.addr)
        x = Val("phi", [o] + [Val("const", (), 8, 0) for _ in rest], 8, blk=m)
        v = Val("as", [x], 8, by.imm if by.op == "getter" else by, blk=m)
        v.n, v.pc = call.n, call.pc
        if by.op == "call":
            by.a = []
        self.cast_uses(o, v, yes)
        e.ops = [y for y in e.ops if y not in ops]
        m.phis, m.ops, m.pred = [x], [v], [e, *rest]
        m.term, m.succ, yes.pred = ("goto",), [yes], [m]
        e.succ = [m]
        for p in rest:
            p.succ = [m if s is f else s for s in p.succ]
        j = f.succ[0]
        i = j.pred.index(f)
        for y in j.phis:
            y.a = [z for k, z in enumerate(y.a) if k != i]
            if len(y.a) == 1:
                y.op = "copy"
        j.phis = [y for y in j.phis if y.op == "phi"]
        j.pred = [p for p in j.pred if p is not f]
        self.f.blocks = [b for b in self.f.blocks if b is not f and b not in gone]
        self.f.blocks.append(m)
        return True

    def as_null(self, e, f, yes, o, no):
        """Whether f does with a null pointer what the block yes does with the object of the interface o. e: the block
        before the cast. no: where the walk goes without the type."""
        if no is not None and no is not f or len(set(map(id, f.pred))) != len(f.pred) or f is yes:
            return False
        j = f.succ[0]
        ends = [yes]
        while len(ends[-1].succ) == 1 and ends[-1].succ[0] is not j and ends[-1].term[0] == "goto" and len(ends[-1].succ[0].pred) == 1:
            ends.append(ends[-1].succ[0])
        if j not in ends[-1].succ or ends[-1].term[0] != "goto":
            return False
        seen, near = {}, [False]
        theirs = [v for b in ends for v in b.ops]

        def low(x):
            x = self.resolve(x)
            return self.resolve(x.a[0]) if x.op == "trunc" else x

        def same(x, y):
            x, (b, k) = self.resolve(x), self.based(y)
            if b is o:
                return x.op == "const" and x.imm == (k + INSIDE) & (1 << 64) - 1
            return self.alike(x, y, None, seen)
        for x in f.ops:
            while theirs and theirs[0].op == "release" and x.op != "release":
                theirs.pop(0)
            if not theirs:
                return False
            y = theirs.pop(0)
            if x.op != y.op or x.w != y.w or x.fp != y.fp or len(x.a) != len(y.a) or x.imm is None:
                return False
            if x.op in ("load", "store"):
                (a, i), (b, k) = self.based(x.a[0], x.imm[0]), self.based(y.a[0], y.imm[0])
                if x.imm[1:] != y.imm[1:]:
                    return False
                if a.op == "const" and b is o:
                    if a.imm + i != k + INSIDE:
                        return False
                    near[0] = True
                elif i != k or not self.alike(a, b, None, seen):
                    return False
                if len(x.a) > 1 and not same(x.a[1], y.a[1]) and (x.imm[1] > 4 or not same(low(x.a[1]), low(y.a[1]))):
                    return False
            elif x.op != "call" or x.imm != y.imm or x.sret is not None or y.sret is not None or not all(map(same, x.a, y.a)):
                return False
            seen[x.n] = y
            for r in self.f.vals() if x.op == "call" else ():
                if r.op == "callres" and self.resolve(r.a[0]) is x:
                    q = next((q for q in self.f.vals() if q.op == "callres" and q.imm == r.imm and self.resolve(q.a[0]) is y), None)
                    if q is not None:
                        seen[r.n] = q
        i, k = j.pred.index(f), j.pred.index(ends[-1])
        return near[0] and all(v.op == "release" for v in theirs) and all(same(y.a[i], y.a[k]) for y in j.phis)

    def cast_uses(self, o, v, yes):
        """o as v's interface, in what comes after the block yes."""
        made = {}

        def at(x):
            b, k = self.based(x)
            if b is not o:
                return x
            if k not in made:
                made[k] = v if k + INSIDE in (0, 1 << 64) else Val("add", [v, Val("const", (), 8, (k + INSIDE) & (1 << 64) - 1)], 8, blk=yes)
            return made[k]
        for b in self.f.blocks:
            for p in b.phis:
                p.a = [at(x) if self.dominates(yes, q) else x for x, q in zip(p.a, b.pred)]
            if not self.dominates(yes, b):
                continue
            for u in b.ops:
                if u.op in ("load", "store", "atomic") and u.a:
                    r, k = self.based(u.a[0], u.imm[0])
                    if r is o and 0 <= k + INSIDE < 0x8000:
                        u.a[0], u.imm = v, (k + INSIDE, *u.imm[1:])
                u.a = [at(x) if x is not None else x for x in u.a]
