"""Steps added to the manager that runs them, which hands back their handles: an inlined template's end.

src/unsorted/Unk_8e1ef0.h and src/unsorted/Unk_1253b10.h have what was written: a pair of two of the
step's references, passed by value; the step's handle; the step itself, moved into the manager's
list; and the handle returned. Compiled, that's eight null checks around the references' counts:

    a = step->field_70; if (a) a->add(); b = step->field_78; if (b) b->add(), b->drop(); if (a) a->drop();
    Link(manager, {a, b}); h = step->m_handle; if (h) h->add(); Push(manager, Ref(step)); return h;

The step comes from a member function of the empty class Unk_New (src/gflib3/Unk_New.h).

`Spawns` (a part of shape.py's `Shaper`) makes one call of the function in SPAWNS that has it inlined."""
from __future__ import annotations

from .ir import Val
from .refs import REF
from .walks import Walk

HANDLE = "Unk_239a418_Ref<Unk_239a418_Handle>"


def adder(name, link, push, manager, step, getter=False):
    """(the function, its text). `getter`: the handle comes from the step's virtual function."""
    pair = f"{link}_Pair"
    handle = f"Unk_StepOf(step.m_ptr)->{'vf2()' if getter else 'm_handle'}"
    # with a virtual function's result, the pair's slot is free again for it: a function of its own
    linked = f"""inline void {name}_Link({manager}* self, {step}* step) {{
    {pair} pair(Unk_StepOf(step)->field_70, Unk_StepOf(step)->field_78);
    {link}(self, pair);
}}
inline {HANDLE} {name}({manager}* self, Unk_239a418_Ref<{step}> step) {{
    {name}_Link(self, step.m_ptr);
""" if getter else f"""inline {HANDLE} {name}({manager}* self, Unk_239a418_Ref<{step}> step) {{
    {pair} pair(Unk_StepOf(step.m_ptr)->field_70, Unk_StepOf(step.m_ptr)->field_78);
    {link}(self, pair);
"""
    return name, f"""struct {manager};
struct {step};
struct {pair} {{
    {pair}(Unk_239a418_Ref<Unk_239a418> first, Unk_239a418_Ref<Unk_239a418> second)
        : field_0(first.m_ptr), field_8(second.m_ptr) {{}}
    {pair}(const {pair}& other) : field_0(other.field_0), field_8(other.field_8) {{}}
    Unk_239a418* field_0;
    Unk_239a418* field_8;
}};
void {link}({manager}* self, {pair} pair);
void {push}({manager}* self, Unk_239a418_Ref<{step}> step);
{linked}    {HANDLE} handle({handle});
    {push}(self, static_cast<Unk_239a418_Ref<{step}>&&>(step));
    return static_cast<{HANDLE}&&>(handle);
}}"""


# what each of them needs: the parts of a step
STEP = f"""struct Unk_239a418;
struct Unk_239a418_Handle;
struct Unk_239a418_StepRefs {{
    virtual void vf0();
    virtual void vf1();
    virtual {HANDLE} vf2();
    u8 _8[0x50];
    {HANDLE} m_handle;
    u8 _60[0x10];
    Unk_239a418_Ref<Unk_239a418> field_70;
    Unk_239a418_Ref<Unk_239a418> field_78;
}};
inline Unk_239a418_StepRefs* Unk_StepOf(void* step) {{
    return static_cast<Unk_239a418_StepRefs*>(step);
}}"""

# (what takes the pair, what takes the step, whether a virtual function hands out the handle)
# -> the function, its text, the manager's class, the step's
SPAWNS = {(link, push, getter): (*adder(name, link, push, manager, step, getter), manager, step)
          for link, push, getter, name, manager, step in (
    ("Unk_c38350", "Unk_e9db40", False, "Unk_8e1ef0_Add", "Unk_8e1ef0_Manager", "Unk_23f4e40"),
    ("Unk_c38350", "Unk_e9db40", True, "Unk_e9db40_Get_Add", "Unk_8e1ef0_Manager", "Unk_23f4e40"),
    ("Unk_c38350", "Unk_e9da70", False, "Unk_e9da70_Add", "Unk_8e1ef0_Manager", "Unk_23f4e40"),
    ("Unk_c38350", "Unk_e9da70", True, "Unk_e9da70_Get_Add", "Unk_8e1ef0_Manager", "Unk_23f4e40"),
    ("Unk_c386f0", "Unk_672c10", True, "Unk_1253b10_Add", "Unk_1253b10_Manager", "Unk_672c10_Step"),
    ("Unk_c386f0", "Unk_672c10", False, "Unk_672c10_Add", "Unk_1253b10_Manager", "Unk_672c10_Step"),
)}


def signature(name):
    """What a call of the function takes and returns, None for one that isn't in SPAWNS."""
    return next((([f"{manager}*", f"Unk_239a418_Ref<{step}>"], [manager, step], HANDLE)
                 for n, _, manager, step in SPAWNS.values() if n == name), None)


TEMPORARY = """template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}"""
# the same of an object that's passed by value to a function whose name says `void*`: clang keeps the places of such
# arguments apart, and gives temporaries of statements that don't meet the same one
BY_VALUE = """template <typename T>
inline void* Unk_ByValue(T value) {
    return &value;
}"""


class Spawns:
    """The part of `Shaper` that finds them."""

    def makers(self):
        """`Unk_New().Create<T>(...)`: the object of an empty class that a member function is called on."""
        for b in self.f.blocks:
            for c in b.ops:
                if c.op == "call" and c.a and self.resolve(c.a[0]).op == "local" and (cal := self.callee_of(c)) is not None \
                        and cal.cls == "Unk_New" and not cal.static:
                    c.a = [Val("fresh", (), 8, cal.cls, blk=b), *c.a[1:]]

    def spawns(self):
        for b in list(self.f.blocks):
            if b in self.f.blocks and (r := self.null_test(b)) is not None and self.spawn(b, r[0]):
                self.unreachable()
                self.order()
                self.merge_chains(clean=False)
                self.order()

    def spawn(self, b, x):
        sr = self.f.args.get("x8")
        w = Walk(self, b, len(b.ops))
        if sr is None or sr.op != "sret" or not w.count(x, (0x10,)):
            return False
        p = w.load(x, 0x70)
        if p is None or not w.count(p, (0x10,)):
            return False
        q = w.load(x, 0x78)
        if q is None or not w.count(q, (0x10, 0x18)) or not w.count(p, (0x18,)):
            return False
        pair, second, link = w.store(0, p), w.store(8, q), w.next()
        if pair is None or second is not pair or self.frame(pair) is None or link is None or (cal := self.callee_of(link)) is None \
                or len(link.a) != 2 or self.resolve(link.a[1]) is not pair:
            return False
        if cal.cls or cal.name not in {name for name, *_ in SPAWNS}:
            return False
        first, manager, handle = cal.name, self.resolve(link.a[0]), w.next()
        if handle is not None and self.member(handle, x, 0, 8):
            fn = w.load(handle, 0x10)
            c = fn and w.call()
            if c is None or c.sret is None or self.resolve(c.a[0]) is not fn or self.resolve(c.a[1]) is not x:
                return False
            handle = self.resolve(c.sret)
        else:
            if handle is None or not self.member(handle, x, 0x58, 8) or not w.count(handle, (0x10,)):
                return False
        slot, push = w.store(0, x), w.next()
        if slot is None or self.frame(slot) is None or push is None or (cal := self.callee_of(push)) is None or cal.cls \
                or (found := SPAWNS.get((first, cal.name, handle.op != "load"))) is None \
                or len(push.a) != 2 or self.resolve(push.a[0]) is not manager or self.resolve(push.a[1]) is not slot:
            return False
        y = w.load(slot, 0)
        if y is None or not w.count(y, (0x18,), slot):
            return False
        if handle.op != "load":
            handle = w.load(handle, 0)
        if handle is None or w.store(0, handle) is not sr or w.next() is not None or w.b.term[0] != "ret":
            return False
        name, text, _, step = found
        m = Val("make", [slot, x], 8, REF, blk=b)
        c = Val("call", [manager, slot], 8, self.env.helper(name, step), blk=b)
        c.sret = sr
        m.pc = c.pc = link.pc
        b.ops += [m, c]
        b.term, b.succ, b.cases, b.default = ("ret", None), [], None, None
        b.ret_x0, b.ret_x1, b.ret_d0 = (Val("undef", blk=b) for _ in range(3))
        self.spawned[name] = text
        return True
