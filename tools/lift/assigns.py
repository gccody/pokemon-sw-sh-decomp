"""`x->field_8 = f(Ref(p));`: the reference that a call returns, assigned to one that's kept.

The old one is dropped, the new pointer is moved out of the call's result, and only then do the temporaries made for the
call end: it's all one statement. `Assigns` (a part of shape.py's `Shaper`) makes one store of it, marked "assign",
whose value is the call; what assigns a reference of a scope of its own is left as it is, statements of the function."""
from __future__ import annotations

from .ir import Val
from .refs import REF

ASSIGN = """template <typename T, typename U>
inline void Unk_Assign(T*& slot, Unk_239a418_Ref<U>&& value) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
    slot = reinterpret_cast<T*>(value.Release());
}"""


class Assigns:
    """The part of `Shaper` that finds them."""

    def assignments(self):
        """The drop of the old reference and the move of the new one as one store."""
        found = False
        for b in list(self.f.blocks):
            if b in self.f.blocks and b.term[0] == "cond" and self.assignment(b):
                found = True
        if found:
            self.merge_chains(clean=False)
            self.order()

    def assignment(self, b) -> bool:
        t = self.resolve(b.term[1])
        if t.op != "cond" or t.imm[0] not in ("eq", "ne") or not self.zero(t.a[1]) or t.imm[1] != "sub":
            return False
        q = self.resolve(t.a[0])
        j, a = b.succ if t.imm[0] == "eq" else b.succ[::-1]
        if a is j or a.pred != [b] or a.term[0] != "goto" or a.succ[0] is not j or q.op != "load" or q not in b.ops or q.w != 8 \
                or len(j.pred) != 2 or len(q.a) != 1:
            return False
        c = next((v for v in reversed(b.ops) if v.op != "load"), None)
        if c is None or c.op != "call" or c.sret is None or (x := self.resolve(c.sret)).op != "local" or q.n < c.n or \
                not any(self.by_value(c, i) not in (None, "any") and self.resolve(y).op == "local" for i, y in enumerate(c.a)):
            return False
        k = self.counted(a, q)
        to = self.place(q.a[0], q.imm[0])
        if k is None or k[0] != 3 or k[1] is None or self.place(k[1].a[0], k[1].imm[0]) != to:
            return False
        store = next((v for v in j.ops if v.op == "store" and len(v.a) == 2 and v.imm[1] == 8 and self.place(v.a[0], v.imm[0]) == to), None)
        new = self.resolve(store.a[1]) if store is not None else None
        if new is None or new.op != "load" or new not in j.ops or new.imm[0] or self.resolve(new.a[0]) is not x:
            return False
        clear = next((v for v in j.ops if v.op == "store" and len(v.a) == 2 and v.imm[:2] == (0, 8) and self.resolve(v.a[0]) is x
                      and self.zero(v.a[1])), None)
        mine = (new, clear, store)
        i = max(j.ops.index(v) for v in mine if v is not None)
        if clear is None or any(v not in mine and v.op != "load" for v in j.ops[:i]) or any(
                self.resolve(y) is new and v is not store for v in self.f.vals() if v.op != "cond" for y in v.a):
            return False
        differ = [p for p in j.phis if len({self.resolve(y).n for y in p.a}) > 1]
        if differ and not self.readings().isdisjoint(differ):
            return False
        s = Val("store", [store.a[0], x], 8, store.imm, blk=b)
        s.vt, s.n, s.pc = "assign", q.n, q.pc
        j.ops = [v for v in j.ops if v not in mine]
        b.ops = [v for v in b.ops if v is not q] + [s]
        self.without(b, a, j)
        return True

    def assigned(self):
        """The calls as the values of those stores, when nothing is left between them."""
        for b in self.f.blocks:
            for s in [v for v in b.ops if v.op == "store" and v.vt == "assign"]:
                x = self.resolve(s.a[1])
                c = next((v for v in reversed(b.ops[:b.ops.index(s)]) if (t := self.builder(v)) is not None and t[0] is x), None)
                if c is not None and not self.between(b, c, s):
                    e = self.expression(c)
                    if e.op == "made":
                        e.sret = Val("local", (), 8, x.imm, blk=x.blk)      # another call's result may be of another class
                    s.a = [s.a[0], e]
                    b.ops.remove(c)
                else:
                    e = Val("temp", [Val("moved", [x], 8, blk=b)], 8, (REF, "make"), blk=b)
                    e.n = e.a[0].n = s.n - 0.25
                    s.a = [s.a[0], e]
                self.counts = True
