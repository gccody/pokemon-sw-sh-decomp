"""The lock of a weak reference, inlined: `Unk_Lock<T>` (src/gflib3/Unk_Lock.h).

    u32 count = handle->field_54;
    while (count != 0) {
        if (!Unk_IsKind(handle->field_58, T::Unk_GetType())) break;
        if (compare_exchange_weak(&handle->field_54, &count, count + 1)) { object = handle->field_60; ... }
    }

clang goes from each way out without the object straight to where a null
reference is found (jump threading), and from the exchange to the rest.
`Locks` (a part of shape.py's `Shaper`) makes one call of it, `Unk_LockAs<T>(handle).Release()`,
whose result is the object: null where there is none."""
from __future__ import annotations

import re

from .ir import OBJECT, Block, Val

# the handle is an object of the caller's own placeholder class: only what the lock reads is named here
LOCK = """template <typename T>
inline Unk_239a418_Ref<T> Unk_LockAs(void* handle) {
    u8* at = static_cast<u8*>(handle);
    s32* references = reinterpret_cast<s32*>(at + 0x54);
    s32 count = __atomic_load_n(references, __ATOMIC_RELAXED);
    if (count == 0)
        return Unk_239a418_Ref<T>();
    do {
        if (!Unk_IsKind(*reinterpret_cast<Unk_239a418_Type**>(at + 0x58), T::Unk_GetType()))
            return Unk_239a418_Ref<T>();
        if (__atomic_compare_exchange_n(references, &count, count + 1, true, __ATOMIC_RELAXED, __ATOMIC_RELAXED)) {
            Unk_239a418_Ref<T> result;
            u8* object = *reinterpret_cast<u8**>(at + 0x60);
            result.m_ptr = object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<T>();
}"""

# whether the handle still has its object: read as the lock reads the count, or clang computes its address twice
ALIVE = """inline bool Unk_IsAlive(void* handle) {
    return __atomic_load_n(reinterpret_cast<s32*>(static_cast<u8*>(handle) + 0x54), __ATOMIC_ACQUIRE) != 0;
}"""


def alive(func: str) -> str:
    """The text with the test of a handle that's locked behind it as a call: `if (Unk_IsAlive(p0.m_ptr))`."""
    for h in dict.fromkeys(re.findall(r"\bUnk_LockAs<\w+>\((\w+\.m_ptr)\)", func)):
        if re.search(rf"\bw{h[1:-6]}\.Get\(\) == nullptr", func):
            func = re.sub(rf"__atomic_load_n\(&{re.escape(h)}->field_54, __ATOMIC_ACQUIRE\) (!=|==) 0",
                          lambda m, h=h: f"{'' if m[1] == '!=' else '!'}Unk_IsAlive({h})", func)
    return func


class Locks:
    """The part of `Shaper` that finds them."""

    @staticmethod
    def past(b, frm):
        """Where control comes to from the edge frm -> b through blocks that do nothing: the edges."""
        way = [(frm, b)]
        while not b.ops and b.term[0] == "goto" and len(way) < 8:
            way.append((b, b.succ[0]))
            b = b.succ[0]
        return way

    def along(self, v, way):
        """What v, read at the end of the way, is before it."""
        for p, b in reversed(way):
            v = self.resolve(v)
            if v.op == "phi" and v.blk is b:
                v = v.a[b.pred.index(p)]
        return self.resolve(v)

    def meeting(self, ways):
        """The block where the ways come together with the same values: each way up to it, or None."""
        for _, end in ways[0]:
            cut = [w[:next((k + 1 for k, (_, b) in enumerate(w) if b is end), 0)] for w in ways]
            if all(cut):
                break
        else:
            return None
        for v in end.phis:
            xs = [self.along(v, w) for w in cut]
            if len({0 if self.zero(x) else x.n for x in xs}) > 1 and self.used(v):
                return None
        return cut

    def null_test(self, b):
        """b's branch on `x != 0`: (x, successor where it holds, the other)."""
        t = self.resolve(b.term[1]) if b.term[0] == "cond" else None
        if t is None or t.op != "cond" or t.imm[0] not in ("eq", "ne") or t.imm[1] != "sub" or not self.zero(t.a[1]):
            return None
        x = self.resolve(t.a[0])
        while x.op in ("trunc", "zext"):
            x = self.resolve(x.a[0])
        return (x, *(b.succ if t.imm[0] == "ne" else b.succ[::-1]))

    def locks(self):
        found = False
        for b in list(self.f.blocks):
            if b in self.f.blocks and any(v.op == "atomic" and v.imm[2] == "cas" for v in b.ops) and self.lock(b):
                found = True
        if found:
            self.unreachable()
            self.order()
            self.merge_chains(clean=False)
            self.order()
            for b in list(self.f.blocks) if self.o["joined"] else ():
                r = self.null_test(b)
                if r is not None and r[0].op == "callres" and self.resolve(r[0].a[0]) in b.ops and r[0].a[0].n in self.taken:
                    self.together(b, *r)

    def together(self, c, v, got, low):
        """`p = handle ? Unk_LockAs<T>(handle) : null; if (p)`: one test of p for all the ways to a null one."""
        if len(low.pred) < 2 or got is low or any(c in body and not body.issuperset(low.pred) for body in self.headers.values()) or not all(p is c or self.dominates(p, c) for p in low.pred):
            return
        m = Block(c.addr + 1)
        m.pred = [c, *(p for p in low.pred if p is not c)]
        x = Val("phi", [v] + [Val("const", (), 8, 0) for _ in m.pred[1:]], 8, blk=m)
        for u in self.f.vals():
            if u is not x:
                u.a = [x if y is not None and self.resolve(y) is v else y for y in u.a]
        k = [low.pred.index(p) for p in m.pred]
        for y in low.phis:
            y.a, y.blk = [y.a[i] for i in k], m
        m.phis, low.phis = [x, *low.phis], []
        m.term, m.succ = c.term, [got, low]
        m.term = ("cond", Val("cond", [x, Val("const", (), 8, 0)], 4, ("ne", "sub"), blk=m))
        for p in low.pred:
            p.succ = [m if s is low else s for s in p.succ]
        c.term, c.succ = ("goto",), [m]
        low.pred, got.pred = [m], [m if p is c else p for p in got.pred]
        self.f.blocks.append(m)
        self.order()

    def cast_down(self):
        """Members read from an object's interface, which a loop's phi hid from ir.py's `back`: from the object cast from it."""
        for b in self.f.blocks:
            for v in b.ops:
                if v.op not in ("load", "store") or not v.imm[0]:
                    continue
                x = self.resolve(v.a[0])
                if x.op == "add" and x.imm == "step" and x.blk is not b and self.resolve(x.a[1]).op == "const" and x.a[1].imm == OBJECT:
                    v.a[0] = Val("add", [x, Val("const", (), 8, (1 << 64) - OBJECT, blk=b)], 8, blk=b)
                    v.imm = (v.imm[0] + OBJECT, *v.imm[1:])

    def member(self, v, h, off, size):
        """Whether v is what's loaded at off from h."""
        return v.op == "load" and v.imm[:2] == (off, size) and len(v.a) == 1 and self.resolve(v.a[0]) is h

    def lock(self, x):
        """The lock whose exchange is all that the block x does."""
        if len(x.ops) != 1 or len(x.pred) != 1 or x.phis or x.term[0] != "cond":
            return False
        cas = x.ops[0]
        if cas.imm[1:4] != (4, "cas", "RELAXED") or not cas.imm[4]:
            return False
        at, old, new = (self.resolve(y) for y in cas.a)
        base = self.place(at, cas.imm[0])
        if not isinstance(base, tuple) or base[1] != 0x54:
            return False
        h = self.resolve(at.a[0]) if at.op == "add" and self.resolve(at.a[0]).n == base[0] else at
        while old.op in ("trunc", "zext"):
            old = self.resolve(old.a[0])
        if new.op != "add" or new.a[1].op != "const" or new.a[1].imm != 1 or old.op != "phi" or len(old.a) != 2:
            return False
        t = self.resolve(x.term[1])
        if t.op != "cond" or self.resolve(t.a[0]).op != "casok" or t.imm[0] not in ("eq", "ne"):
            return False
        got, again = x.succ if t.imm[0] == "eq" else x.succ[::-1]
        loop = old.blk
        # `if (count != 0)` again
        if again.ops or again.phis or again.pred != [x]:
            return False
        r = self.null_test(again)
        if r is None or r[0] is not cas or self.past(r[1], again)[-1][1] is not loop and r[1] is not loop:
            return False
        outs = [self.past(r[2], again)]
        # the type's test, with the getter of the class
        k = self.null_test(x.pred[0])
        if k is None or k[0].op != "iskind" or k[1] is not x:
            return False
        kind, getter = (self.resolve(y) for y in k[0].a)
        blocks, y = [x], x.pred[0]
        while True:
            blocks.append(y)
            if y is loop:
                break
            if len(y.pred) != 1 or y.phis or len(blocks) > 4:
                return False
            y = y.pred[0]
        outs.append(self.past(k[2], x.pred[0]))
        ops = [v for y in blocks[1:] for v in y.ops]
        made = self.resolve(getter.a[0]) if getter.op == "callres" else getter
        if not self.member(kind, h, 0x58, 8) or any(v is not kind and v is not made for v in ops) or len(loop.pred) != 2:
            return False
        if getter.op == "callres":          # out of line
            cal = self.callee_of(made)
            if cal is None or cal.name != "Unk_GetType" or not cal.cls or cal.params or made not in ops:
                return False
            key = f"{cal.cls}::Unk_GetType"
        elif getter.op != "getter" or not getter.imm.endswith("::Unk_GetType"):
            return False
        else:
            key = getter.imm
        # the first read of the count
        back = next((i for i, p in enumerate(loop.pred) if self.resolve(old.a[i]) is cas), None)
        if back is None:
            return False
        first, p, to = self.resolve(old.a[1 - back]), loop.pred[1 - back], loop
        while not p.ops and not p.phis and p.term[0] == "goto" and len(p.pred) == 1:
            p, to = p.pred[0], p
        r = self.null_test(p)
        if r is None or r[0] is not first or r[1] is not to or not self.member(first, h, 0x54, 4) or first not in p.ops:
            return False
        outs.append(self.past(r[2], p))
        if self.meeting(outs) is None or any(self.used(v) for v in loop.phis if v is not old and any(
                self.resolve(z) is not v and self.resolve(z) is not self.resolve(v.a[1 - back]) for z in v.a)):
            return False
        # the object: null where the handle has none
        if len(got.pred) != 1 or got.phis:
            return False
        obj = next((v for v in got.ops if self.member(v, h, 0x60, 8)), None)
        if obj is None or any(v.op != "load" for v in got.ops[:got.ops.index(obj)]):
            return False
        c = Val("call", [h], 8, self.env.helper("Unk_LockAs", key.removesuffix("::Unk_GetType")), blk=p)
        c.n, c.pc = first.n, first.pc
        v = Val("callres", [c], 8, "x0", blk=p)
        v.n = c.n + 0.25        # before all that reads it, even what follows in the same block
        self.taken.add(c.n)
        self.locked[key] = None if getter.op == "getter" else made.imm
        self.f.blocks = [y for y in self.f.blocks if y not in blocks and y is not again]
        go = got
        r = self.null_test(got)
        if r is not None and r[0] is obj and got.ops[-1] is obj and len(got.ops) == 1 and r[1] is not got:
            if self.meeting([*outs, self.past(r[2], got)]) is not None and len(r[1].pred) == 1:
                go = r[1]
        self.instead(obj, v)
        got.ops.remove(obj)
        for v2 in loop.phis:            # what doesn't change in the loop
            if v2 is not old:
                v2.op, v2.a = "copy", [v2.a[1 - back]]
        p.ops[p.ops.index(first)] = c
        # p goes on with the object, or to the end without one
        dead = {id(y) for y in (*blocks, again)}
        low = r0 = self.null_test(p)[2]
        p.term = ("cond", Val("cond", [v, Val("const", (), 8, 0)], 4, ("ne", "sub"), blk=p))
        p.succ = [go, low]
        go.pred = [p]
        if go is not got:
            self.f.blocks.remove(got)
            dead.add(id(got))
        # the other ways out are gone
        for y in list(self.f.blocks):
            keep = [i for i, q in enumerate(y.pred) if id(q) not in dead]
            if len(keep) != len(y.pred) and y is not go:
                for f in y.phis:
                    f.a = [f.a[i] for i in keep]
                    if len(f.a) == 1:
                        f.op = "copy"
                y.phis = [f for f in y.phis if f.op == "phi"]
                y.pred = [y.pred[i] for i in keep]
        assert r0 is low
        return True

    def instead(self, obj, v):
        """The object's address where the handle's pointer obj (to its interface) is used."""
        def off(y):
            k = y.a[1].imm
            return k if k < 1 << 63 else k - (1 << 64)
        other = Val("add", [v, Val("const", (), 8, OBJECT)], 8, blk=obj.blk)
        for u in list(self.f.vals()):
            if u is other:
                continue
            for i, y in enumerate(u.a):
                if y is None or self.resolve(y) is not obj:
                    continue
                if u.op == "add" and i == 0 and u.a[1].op == "const":
                    k = off(u) + OBJECT
                    if k:
                        u.a = [v, Val("const", (), 8, k & (1 << 64) - 1)]
                    else:
                        u.op, u.a = "copy", [v]
                    break
                if i == 0 and u.op in ("load", "store") and len(u.a) == (1 if u.op == "load" else 2):
                    u.a = [v, *u.a[1:]]
                    u.imm = (u.imm[0] + OBJECT, *u.imm[1:])
                elif u.op == "cond" and self.zero(u.a[1]) and i == 0:
                    u.a = [v, u.a[1]]
                else:
                    u.a = [*u.a[:i], other, *u.a[i + 1:]]
        # `object ? object - 0x50 : nullptr`
        for u in self.f.vals():
            if u.op == "select" and (c := self.resolve(u.a[0])).op == "cond" and self.resolve(c.a[0]) is v and self.zero(c.a[1]):
                yes, no = u.a[1:] if c.imm[0] == "ne" else u.a[:0:-1]
                if self.resolve(yes) is v and self.zero(no):
                    u.op, u.a = "copy", [v]
