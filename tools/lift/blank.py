"""An empty callable passed by value: `f(Unk_eaa580_Func())`.

The callable is a header of four words, whose second one destroys what's in the storage after it. The caller
clears the header of a temporary for the call, and destroys the temporary after it:

    struct Callable { Header header; u8 storage[]; ~Callable() { if (auto destroy = header.field_8) { header = {}; destroy(storage); } } };
"""
from __future__ import annotations

from .ir import Val

HEADER = 0x20
# the classes, and what's before their storage's type
CALLABLES = {"Unk_eaa580_Func": "", "Unk_23d4470_Callable": "alignas(16) "}


def cleared(shaper, vs, at) -> list:
    """Those of the effects vs that clear the header of the callable at a frame offset, none if some word isn't."""
    out, words = [], set()
    for v in vs:
        if v.op == "store" and len(v.a) == 2 and (f := shaper.frame(v.a[0])) is not None and 0 <= f + v.imm[0] - at < HEADER:
            z = shaper.resolve(v.a[1])
            if z.op != "const" or z.imm or v.imm[1] != 8:
                return []
            words.add(f + v.imm[0] - at)
            out.append(v)
    return out if words == {0, 8, 16, 24} else []


def destroyed(shaper, b, at):
    """(the first load, the block that destroys the callable at `at`, the one after it), where b ends in its test."""
    if b.term[0] != "cond" or b.term[1].op != "cond" or b.term[1].imm not in (("eq", "sub"), ("ne", "sub")):
        return None
    p, z = map(shaper.resolve, b.term[1].a)
    if p.op != "load" or p not in b.ops or z.op != "const" or z.imm or p.imm[:2] != (8, 8) and p.imm[1] != 8 or \
            (f := shaper.frame(p.a[0])) is None or f + p.imm[0] != at + 8:
        return None
    after, d = b.succ if b.term[1].imm[0] == "eq" else b.succ[::-1]
    if d.pred != [b] or d.succ != [after] or d.phis or not d.ops:
        return None
    *vs, c = d.ops
    if c.op != "call" or c.imm is not None or len(c.a) < 2 or shaper.resolve(c.a[0]) is not p or shaper.frame(c.a[1]) != at + HEADER or \
            len(cleared(shaper, vs, at)) != len(vs):
        return None
    return p, d, after


def left(shaper, v, d) -> bool:
    """Whether v is what the destroying call at the end of d, which returns nothing, leaves in a register."""
    v = shaper.resolve(v)
    return v.op == "undef" and v.snap in (None, d.ops[-1]) or v.op == "callres" and v.a[0] is d.ops[-1]


def blanks(shaper) -> bool:
    """Makes them the temporary of the call."""
    done = False
    for b in list(shaper.f.blocks):
        c = next((v for v in reversed(b.ops) if v.op != "load"), None)
        if c is None or c.op != "call" or b not in shaper.f.blocks:
            continue
        for i, x in enumerate(c.a):
            how, at = shaper.by_value(c, i), shaper.frame(x)
            if at is None or not how or how == "any" or how[0] != "value" or how[1] not in CALLABLES or \
                    (end := destroyed(shaper, b, at)) is None:
                continue
            before = b.ops[:b.ops.index(c)]
            zeros = cleared(shaper, before, at)
            load, d, after = end
            if len(zeros) != 4 or any(shaper.resolve(p.a[after.pred.index(d)]) is not shaper.resolve(p.a[after.pred.index(b)])
                                      and not left(shaper, p.a[after.pred.index(d)], d) for p in after.phis):
                continue
            e = Val("temp", [], 8, (how[1], "blank"), blk=b)
            e.n, e.pc = c.n - 0.25, c.pc
            c.a = [*c.a[:i], e, *c.a[i + 1:]]
            shaper.temp_classes.add(how[1])
            b.ops = [v for v in b.ops if v not in zeros and v is not load]
            b.term, b.succ = ("goto",), [after]
            k = after.pred.index(d)
            for p in after.phis:
                p.a = [y for j, y in enumerate(p.a) if j != k]
                if len(p.a) == 1:
                    p.op = "copy"
            after.phis = [p for p in after.phis if p.op == "phi"]
            after.pred = [y for y in after.pred if y is not d]
            shaper.f.blocks.remove(d)
            done = True
            break
    return done


def text(name: str) -> str:
    """The class."""
    return f"""struct {name} {{
    struct Header {{
        u64 field_0;
        void (*field_8)(void* storage);
        void (*field_10)(void* src, void* dst);
        u64 field_18;
    }};
    {name}() : header() {{}}
    {name}(const {name}&);
    ~{name}() {{
        if (header.field_8 != nullptr) {{
            void (*destroy)(void*) = header.field_8;
            header = {{}};
            destroy(storage);
        }}
    }}
    Header header;
    {CALLABLES[name]}u8 storage[0x60];
}};"""
