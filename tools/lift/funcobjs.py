"""A `std::function` built from a lambda for one call that takes objects by value too:

    x->f(Ref(p), [this, i] { ... });

The lambda's object (a class with a vtable, placeholder `Unk_<vtable>`) is built in the function's own buffer, after the
arguments before it, so nothing can declare it in front of the call. `FunctionObjects` (a part of shape.py's
`Shaper`) makes a temporary of it: the captures are the operands."""
from __future__ import annotations

from .ir import Val

HOLDS = "Unk_FunctionOf"
CAPTURES = """template <typename... T>
struct Unk_Captures {};
template <typename A>
struct Unk_Captures<A> {
    A a;
};
template <typename A, typename B>
struct Unk_Captures<A, B> {
    A a;
    B b;
};
template <typename A, typename B, typename C>
struct Unk_Captures<A, B, C> {
    A a;
    B b;
    C c;
};
template <typename A, typename B, typename C, typename D>
struct Unk_Captures<A, B, C, D> {
    A a;
    B b;
    C c;
    D d;
};"""
FUNCTION_OF = """// a std::function that holds an F, a class with nothing but a vptr here, and what it captures
template <typename F, typename... T>
struct alignas(16) Unk_FunctionOf {
    u8 buffer[0x20];
    void* held;

    explicit Unk_FunctionOf(T... captures) {
        new (buffer) F;
        new (buffer + 8) Unk_Captures<T...>{captures...};
        held = buffer;
    }
    ~Unk_FunctionOf() { reinterpret_cast<std::function<void()>*>(this)->~function(); }
};"""


class FunctionObjects:
    """The part of `Shaper` that finds them."""

    def function_objects(self):
        for b in self.f.blocks:
            for c in [c for c in b.ops if c.op == "call"]:
                for i, x in enumerate(c.a):
                    if (x := self.resolve(x)).op == "local" and sum(self.resolve(y) is x for y in c.a) == 1:
                        self.function_object(b, c, i, x)

    def function_object(self, b, c, i, x):
        """The i-th argument of the call c, whose slot is x, when it's one and another by value was built before it."""
        k = b.ops.index(c)
        mine = [v for _, v in self.users().get(self.frame(x), ()) if v is not c and v not in self.spent]
        start = [v for v in mine if v.op == "vinit" and v.imm[1] == 0 and v in b.ops[:k]]
        end = [v for v in mine if v.op == "unfunc" and [e for e in b.ops[k + 1:] if e.op != "load"][:1] == [v]]
        if len(start) != 1 or len(end) != 1:
            return
        stores = sorted((v for v in mine if v.op == "store" and v in b.ops[:k]), key=lambda v: v.imm[0])
        if len(mine) != 2 + len(stores) or any(len(v.a) != 2 or self.resolve(v.a[0]) is not x for v in stores) or not stores \
                or stores[-1].imm[0] != 0x20 or self.resolve(stores[-1].a[1]) is not x:
            return
        at, captures = 8, []
        for v in stores[:-1]:
            at += -at % v.imm[1]
            y = self.resolve(v.a[1])
            if v.imm[0] != at or v.imm[1] not in (1, 2, 4, 8) or y is x:
                return
            captures.append((y, v.imm[1]))
            at += v.imm[1]
        others = [y for j, y in enumerate(map(self.resolve, c.a)) if j < i and y.op == "local" and self.by_value(c, j) is not None]
        if len(captures) > 3 or at > 0x20 or not any((t := self.builder(v)) is not None and t[0] in others for v in b.ops[:k]):
            return
        e = Val("temp", [y for y, _ in captures], 8, (HOLDS, "holds", start[0].imm[0], tuple(w for _, w in captures)), blk=b)
        e.n, e.pc, e.snap = c.n - 0.25, c.pc, start[0].snap
        c.a = [e if j == i else y for j, y in enumerate(c.a)]
        gone = [start[0], end[0], *stores, *(v for v in self.spent if v.a and self.resolve(v.a[0]) is x)]
        b.ops = [v for v in b.ops if v not in gone]
