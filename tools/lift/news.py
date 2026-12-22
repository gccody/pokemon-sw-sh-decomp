"""A state's follower, made by an inlined member template of the states' base class.

A state makes the next one with the allocator Unk_e7c160 gives it, from two references: the one its
own virtual function returns, and the one that of the object at 0x2c8 does:

    Ref<T> New(allocator) { Ref<T> made = Make<T>(allocator, vf2(), Get()); return std::move(made); }

`Make` takes the references by value and calls Unk_New::Create<T> (src/gflib3/Unk_New.h) with them moved.
The allocator is New's argument, not looked up in it: where two ways each make a state, clang looks it up
once, before the branch. `Get` is a function of its own: its result's slot is free again for the Unk_New. So they die after the
new object is counted, and only then does its pointer go where the caller wants it.

`News` (a part of shape.py's `Shaper`) makes one call of it, `Unk_e7c160_New<T>(self).Release()`."""
from __future__ import annotations

from .ir import Val
from .refs import REF
from .spawns import Walk

ALLOCATOR, NAME, RETURNED = "Unk_e7c160", "Unk_e7c160_New", "Unk_e7c160_Next"
OTHER = 0x2c8       # where a state has the object that the second reference comes from
R = "Unk_239a418_Ref<Unk_239a418>"
TEXT = f"""struct Unk_239a418;
struct {NAME}_Other {{
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
}};
struct {NAME}_Self {{
    virtual void vf0();
    virtual void vf1();
    virtual {R} vf2();
    u8 _8[0x{OTHER - 8:x}];
    {NAME}_Other* field_{OTHER:x};
}};
void* {ALLOCATOR}(void*);
inline {R} {NAME}_Get({NAME}_Self* self) {{
    return self->field_{OTHER:x}->vf2();
}}
template <typename T>
inline Unk_239a418_Ref<T> {NAME}_Make(void* allocator, {R} a, {R} b) {{
    return Unk_239a418_Ref<T>(Unk_New().Create<T>(
        static_cast<Unk_239a418_Allocator*>(allocator), static_cast<{R}&&>(a), static_cast<{R}&&>(b)));
}}
template <typename T>
inline Unk_239a418_Ref<T> {NAME}_From(void* allocator, {NAME}_Self* self) {{
    Unk_239a418_Ref<T> made = {NAME}_Make<T>(allocator, self->vf2(), {NAME}_Get(self));
    return static_cast<Unk_239a418_Ref<T>&&>(made);
}}
template <typename T>
inline Unk_239a418_Ref<T> {NAME}(void* self) {{
    return {NAME}_From<T>({ALLOCATOR}(self), static_cast<{NAME}_Self*>(self));
}}
template <typename T>
inline {R} {RETURNED}(void* self) {{
    return {NAME}<T>(self);
}}"""



def text(creators):
    """The text of the templates, and of the same with each of the functions of Unk_New that `creators` names (-> the class)."""
    out, own = [TEXT], TEXT[TEXT.index("template"):]
    for name, made in sorted(creators.items()):
        if name != "Create":
            t = own.replace("template <typename T>\n", "").replace("<T>", "").replace("Unk_239a418_Ref ", f"Unk_239a418_Ref<{made}> ")
            i, j = t.index("Unk_New().Create("), t.index(";", t.index("Unk_New().Create("))
            t = t[:i] + f"static_cast<{made}*>(Unk_New().{name}(allocator, &a, &b)))" + t[j:]
            t = t.replace("return Unk_239a418_Ref(", f"return Unk_239a418_Ref<{made}>(").replace("static_cast<Unk_239a418_Ref&&>", f"static_cast<Unk_239a418_Ref<{made}>&&>")
            for part in ("Make", "From"):
                t = t.replace(f"{NAME}_{part}", f"{name}_{part}")
            t = t.replace(RETURNED, f"{name}_Next").replace(f"{NAME}(", f"{name}_New(")
            out.append(t)
    return "\n".join(out)


class News:
    """The part of `Shaper` that finds them."""

    def news(self):
        found = [n for b in self.f.blocks for c in b.ops if (n := self.made_next(b, c)) is not None]
        done, tests, returned, puts, shared, sr = [], {}, set(), [], set(), self.f.args.get("x8")
        for b, c, *rest in found:
            t = b
            if b.ops[-1] is not c:
                continue
            if b.term[0] == "goto":     # several of them, then one test of what was made
                t = b.succ[0]
            x = r[0] if (r := self.null_test(t)) is not None else None
            y = x if b is t or x is None else self.resolve(x.a[t.pred.index(b)]) if x in t.phis else None
            if y is None or y.op != "callres" or self.resolve(y.a[0]) is not c:
                continue
            if b is t or not t.ops:
                tests.setdefault(t, []).append((x, b, c, *rest))
        for t, of in tests.items():
            x, (first, second) = of[0][0], of[0][5]
            if len({(y, slots) for y, *_, slots in of}) != 1 or t is not of[0][1] and len(of) != len(t.pred):
                continue
            w = Walk(self, t, len(t.ops))
            last = w.count(x, (0x10,)) and self.dropped(w, second) and self.dropped(w, first)
            if not last:
                continue
            k = w.b.pred.index(last)    # other ways may share the end
            for s in t.succ:
                del s.pred[(at := s.pred.index(t))]
                for p in s.phis:
                    del p.a[at]
            t.term, t.succ, t.cases, t.default = ("goto",), [w.b], None, None
            w.b.pred.append(t)
            for p in w.b.phis:
                p.a.append(p.a[k])
            done += of
            if sr is not None and sr.op == "sret" and self.goes_home(w.b) and len(w.b.ops) == 1 and (put := w.b.ops[0]).op == "store" \
                    and put.imm[:2] == (0, 8) and self.resolve(put.a[0]) is sr and self.resolve(put.a[1]) is x:
                returned |= {b for _, b, *_ in of}
                puts.append(put)
        if not done:
            return
        # what else is written to the result: only none, by the ways that return that
        nulls = {b: v for b in self.f.blocks if b.ops and self.goes_home(b) and (v := b.ops[-1]).op == "store" and len(v.a) == 2
                 and v.imm[:2] == (0, 8) and self.resolve(v.a[0]) is sr and self.zero(v.a[1])}
        mine = {*nulls.values(), *puts}
        if any(v not in mine and any(self.resolve(y) is sr for y in v.a) for b in self.f.blocks for v in b.ops):
            returned = set()
        reads: dict = {}
        for v in self.f.vals():
            if v.op == "callres":
                continue
            for y in v.a:
                if y is not None:
                    y = self.resolve(y)
                    reads.setdefault(self.resolve(y.a[0]) if y.op == "callres" else y, set()).add(v)
        makers = {c for _, _, c, *_ in done}
        for _, b, c, own, allocator, _ in done:
            i = b.ops.index(own)
            this = self.resolve(allocator.a[0])
            shared.add(self.frame(c.a[0]))
            if allocator is not own and reads[allocator] <= makers and allocator in allocator.blk.ops:
                allocator.blk.ops.remove(allocator)
            b.ops[i:] = [c]
            if b in returned:
                c.sret = sr
                self.end_here(b)
            else:
                self.taken.add(c.n)
            cal, name = self.callee_of(c), RETURNED if b in returned else NAME
            made = (cal.ret or "")[:-1]
            if cal.name != "Create":
                name, made = name.replace(ALLOCATOR, cal.name), made if made.isidentifier() else "void"
                self.newly[cal.name] = made
            c.a, c.imm = [this], self.env.helper(name, made)
        for b, v in nulls.items() if returned else ():
            v.op, v.imm = "make", REF
            self.end_here(b)
        self.newly.setdefault("Create", None)
        self.unreachable()
        self.order()
        self.merge_chains(clean=False)
        self.order()
        # the caller's other objects there: their scopes ended before
        used = {self.frame(y) for b in self.f.blocks for v in b.ops for y in (*v.a, v.sret) if y is not None}
        for at in sorted((shared & used) - {None}):
            self.relive_slot(at, 8)
            self.regains = True

    @staticmethod
    def goes_home(b):
        """Whether the function returns after b."""
        while b.term[0] == "goto" and not b.succ[0].ops:
            b = b.succ[0]
        return b.term[0] == "ret"

    @staticmethod
    def end_here(b):
        """b returns, with the result in memory."""
        for s in b.succ:
            at = s.pred.index(b)
            del s.pred[at]
            for p in s.phis:
                p.a = [y for i, y in enumerate(p.a) if i != at]
        b.term, b.succ, b.cases, b.default = ("ret", None), [], None, None
        b.ret_x0, b.ret_x1, b.ret_d0 = (Val("undef", blk=b) for _ in range(3))

    def dropped(self, w, slot):
        """The block that tests the pointer in the slot, when what comes next is its count going down."""
        y = w.next()
        if y is None or y.op != "load" or y.imm[:2] != (0, 8) or self.place(y.a[0]) != slot or (t := self.null_test(w.b)) is None:
            return None
        b, clear = w.b, t[1].ops[-1] if t[1].ops else None
        return b if clear is not None and clear.op == "store" and self.place(clear.a[0], clear.imm[0]) == slot and w.count(
            y, (0x18,), self.resolve(clear.a[0])) else None

    def made_next(self, b, c):
        """(b, c, the first of the references' effects in b, the allocator's call, the two slots) of a call c of Create."""
        cal = self.callee_of(c)
        if cal is None or cal.cls != "Unk_New" or cal.static or len(c.a) != 4 or (
                cal.targs.count(R) != 2 if cal.name == "Create" else cal.targs or cal.params != ["void*"] * 3):
            return None
        i = b.ops.index(c)
        slots = tuple(self.frame(y) for y in c.a[2:])
        allocator = self.resolve(c.a[1])
        if allocator.op == "callres":
            allocator = self.resolve(allocator.a[0])
        if None in slots or i < 9 or allocator.op != "call" or (of := self.callee_of(allocator)) is None or of.name != ALLOCATOR:
            return None
        table, fn, own, other, table2, fn2, its, kept, put = b.ops[i - 9:i]
        this = self.resolve(allocator.a[0])

        def virtual(vt, f, call, of):
            return self.member(vt, of, 0, 8) and self.member(f, vt, 0x10, 8) and call.op == "call" and call.sret is not None \
                and self.resolve(call.a[0]) is f and self.resolve(call.a[1]) is of
        if not virtual(table, fn, own, this) or self.frame(own.sret) != slots[0] or not self.member(other, this, OTHER, 8) \
                or not virtual(table2, fn2, its, other) or kept.op != "load" or kept.imm[:2] != (0, 8) \
                or self.place(kept.a[0]) != self.frame(its.sret) or put.op != "store" or put.imm[:2] != (0, 8) \
                or self.place(put.a[0]) != slots[1] or self.resolve(put.a[1]) is not kept:
            return None
        if i > 9 and b.ops[i - 10] is allocator:
            return b, c, allocator, allocator, slots
        # clang moves what two ways start with before the branch
        if i == 9 and len(b.pred) == 1 and all(v.op == "load" for v in b.pred[0].ops[b.pred[0].ops.index(allocator) + 1:]
                                               if allocator in b.pred[0].ops) and allocator in b.pred[0].ops:
            return b, c, table, allocator, slots
        return None
