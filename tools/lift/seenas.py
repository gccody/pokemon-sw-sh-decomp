"""What a reference that a call returns points to, as an object of a class that its type is or comes from:

    T* p = Unk_SeenAs<T>(x->f(Ref(q)));

is null when the reference is, when its object (at +0x60) is, and when that one's type isn't T's. The temporaries of the
call last until p is known, so none of the tests is a statement. `SeenAs` (a part of shape.py's `Shaper`) makes one call
of an inline template of them. casts.py finds the same of a pointer (`Unk_As`)."""
from __future__ import annotations

from .held import INSIDE, OBJECT
from .ir import Val

SEEN = "Unk_SeenAs"
SEEN_AS = f"""template <typename T, typename U>
inline T* {SEEN}(const Unk_239a418_Ref<U>& handle) {{
    if (handle.m_ptr == nullptr)
        return nullptr;
    u8* object = reinterpret_cast<u8**>(handle.m_ptr)[{OBJECT:#x} / 8];
    if (object == nullptr)
        return nullptr;
    Unk_239a418_Type* type = (*reinterpret_cast<Unk_239a418_Type* (***)(void*)>(object))[0](object);
    return Unk_IsKind(type, T::Unk_GetType()) ? reinterpret_cast<T*>(object - {INSIDE:#x}) : nullptr;
}}"""


class SeenAs:
    """The part of `Shaper` that finds them."""

    def seen_as(self):
        found = False
        for h in list(self.f.blocks):
            if h in self.f.blocks and self.seen_at(h):
                found = True
        if found:
            self.merge_chains(clean=False)
            self.order()

    def only_after(self, b, p, ops):
        """Whether b does nothing but ops and is reached from p alone."""
        return b.pred == [p] and not b.phis and b.ops == ops

    def seen_at(self, h) -> bool:
        first = self.null_test(h)
        if first is None:
            return False
        x, p, n0 = first
        if x.op != "load" or x.imm[:2] != (0, 8) or not h.ops or h.ops[-1] is not x or (at := self.resolve(x.a[0])).op != "local" \
                or self.frame(at) not in getattr(self, "slots", ()):
            return False
        second = self.null_test(p)
        o = second[0] if second is not None else None
        if o is None or not self.only_after(p, h, [o]) or not self.member(o, x, OBJECT, 8):
            return False
        q, n1 = second[1:]
        third = self.null_test(q)
        kind = third[0] if third is not None else None
        call = self.resolve(kind.a[0]) if kind is not None and kind.op == "callres" else None
        if call is None or call.op != "call" or call.imm is not None or len(call.a) != 2 or self.resolve(call.a[1]) is not o:
            return False
        slot = self.resolve(call.a[0])
        vt = self.resolve(slot.a[0]) if slot.op == "load" and slot.imm[:2] == (0, 8) else None
        if vt is None or vt.op != "load" or vt.imm[:2] != (0, 8) or self.resolve(vt.a[0]) is not o:
            return False
        s, n2 = third[1:]
        last = self.null_test(s)
        test = last[0] if last is not None else None
        if test is None or test.op != "iskind" or self.resolve(test.a[0]) is not kind or not self.only_after(s, q, []):
            return False
        getter = self.resolve(test.a[1])
        if getter.op != "getter" or not getter.imm.endswith("::Unk_GetType") or not self.only_after(q, p, [vt, slot, call, getter]):
            return False
        null = self.past(n0, h)
        ways = [self.past(n1, p), self.past(n2, q), self.past(last[2], s), self.past(last[1], s)]
        # they meet where the reference ends, which the first way does without: it has none
        m = next((b for _, b in ways[0] if all(any(b is c for _, c in w) for w in ways)), None)
        if m is None:
            return False
        end, drop = m, []
        if not any(b is m for _, b in null):
            if m.term[0] != "goto" or len(m.ops) != 1 or m.ops[0].op != "release" or self.resolve(m.ops[0].a[0]) is not at:
                return False
            end, drop = m.succ[0], m.ops
            ways = [[*w[:next(i for i, (_, b) in enumerate(w) if b is m) + 1], (m, end)] for w in ways]
        ways = [w[:next((i + 1 for i, (_, b) in enumerate(w) if b is end), 0)] for w in (null, *ways)]
        if not all(ways) or {id(b) for b in end.pred} != {id(w[-1][0]) for w in ways}:
            return False
        gone = {id(b): b for b in (p, q, s, *(b for w in ways for b, _ in w))}
        del gone[id(h)]
        if any(id(b) not in gone and b is not h for y in gone.values() for b in y.pred) or end is h or id(end) in gone:
            return False
        read = self.readings()
        out = []
        for v in end.phis:
            *nulls, own = (self.along(v, w) for w in ways)
            if all(self.zero(y) or y is z for y, z in zip(nulls, (x, o, kind, None))) and self.place(own) == (o.n, -INSIDE):
                out.append(v)
            elif v in read:
                return False
        mine = (vt, slot, call, getter, test, o, x)
        if len(out) != 1 or any(self.resolve(y) in mine for b in self.f.blocks if id(b) not in gone for v in b.ops for y in v.a):
            return False
        made = next((y for y in reversed(h.ops) if y.op == "call" and y.sret is not None and self.resolve(y.sret) is at), None)
        if made is not None and drop:       # the slot can be another object's later
            at = made.sret = Val("local", (), 8, at.imm, blk=at.blk)
            drop[0].a = [at]
        c = Val("call", [at], 8, self.env.helper(SEEN, getter.imm.removesuffix("::Unk_GetType")), blk=h)
        v = Val("callres", [c], 8, "x0", blk=h)
        c.n, c.pc, v.n, v.pc = x.n, x.pc, x.n + 0.25, x.pc
        for y in drop:
            y.blk = h
        h.ops = [*h.ops[:-1], c, *drop]
        h.term, h.succ = ("goto",), [end]
        self.f.blocks = [b for b in self.f.blocks if id(b) not in gone]
        end.pred = [h]
        out[0].op, out[0].a = "copy", [v]
        for y in end.phis:
            if y is not out[0]:
                y.op, y.a = "undef", []
        end.phis = []
        self.cast_from.add(getter.imm)
        return True
