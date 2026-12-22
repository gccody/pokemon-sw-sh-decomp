"""gflib3's arrays moving to new storage: instances of one template.

`Unk_5ca410_Array<T>::Unk_Insert` (src/gflib3/Unk_5ca410.h) is
boost::container::vector's reallocation around an insertion, inlined into a
function of its own per class of element. Lifted loop by loop, clang gives
the counters and pointers other registers, so such a function (`shaped`) is
tried as a call of the template first, with the elements the tree's instances
have (KINDS) and what puts the new ones in (VALUES)."""
from __future__ import annotations

import re

from nx import argregs as A

from .emit import INSERTS, Decls
from .ir import LiftError

REF, REF2 = "Unk_239a418_Ref<Unk_239a418>", "Unk_239a418_Ref2<Unk_239a418>"
OWN = "std::unique_ptr<{}, Unk_23f4660_Deleter> field_0;"
# the members of an element, and what it needs declared
KINDS = {
    "ref": f"{REF} field_0;",
    "ref2": f"{REF2} field_0;",
    "ref8": f"{REF} field_0; u64 field_8;",
    "ref2h": f"{REF} field_0; u16 field_8;",
    "8ref": f"u64 field_0; {REF} field_8;",
    "8ref1": f"u64 field_0; {REF} field_8; u8 field_10;",
    "8ref4": f"u64 field_0; {REF} field_8; u32 field_10;",
    "pair": f"struct A {{ u64 a, b; }} field_0; {REF2} field_10; struct B {{ u32 a[3]; }} field_18;",
    "own": OWN,
    "owned": OWN,
}
VALUES = {
    "range": "Unk_5ca410_Range<{0}>{{static_cast<{0}*>(a5)}}",
    "move": "Unk_5ca410_Value<{0}, {0}>{{std::move(*static_cast<{0}*>(a5))}}",
    "copy": "Unk_5ca410_Value<{0}, const {0}&>{{*static_cast<const {0}*>(a5)}}",
}
PARAMS = ["void*", "void*", "u64", None, "u64", "void*"]


def shaped(insns) -> bool:
    """Whether the decoded function starts as the template does: `if (m_data) for (p = m_data; p != pos; ...)`."""
    head = insns[:28]
    data = next((ops[0] for _, mn, ops in head if mn == "ldr" and ops[1:] == ["[x0, #0x40]"]), None)
    return data is not None and any(mn == "cmp" and ops == [data, "x3"] for _, mn, ops in head) and any(
        mn == "ccmp" and ops[:2] == [data, "#0"] for _, mn, ops in head)


def candidates(insns) -> list[dict]:
    """The options to try, none for other functions."""
    if not shaped(insns):
        return []
    return [{"insert": (k, v)} for k in KINDS for v in VALUES if v != "copy" or not k.startswith("own")]


def destroyer(insns, env) -> str:
    """The function that the last loop calls for each object (not through its vtable)."""
    calls = [A.target(ops) for _, mn, ops in insns if mn == "bl"]
    odd = [t for t in calls if t is not None and calls.count(t) == 1]
    for t in odd:
        name = env.symbol(t)
        if m := re.fullmatch(r"_Z(\d+)(\w+)Pv", name):
            if len(m[2]) == int(m[1]):
                return m[2]
    raise LiftError("nothing destroys the objects")


class Lifted:
    """What `attempt` asks of an Emitter."""

    class shape:
        parted = locked = unnamed = False
        strings = captured = {}

    flagged = ()

    def __init__(self, opts):
        self.opts = opts


def lift(addr, insns, env, opts) -> tuple[Decls, str]:
    kind, value = opts["insert"]
    nm = f"Unk_{addr - env.base:x}"
    el = f"{nm}_Element"
    place = el + "*"
    if env.named(addr):
        place = env.own(addr).params[3]
        el = place[:-1] if place[:-1].isidentifier() and place != "void*" else el
    d = Decls()
    d.includes |= {"<types.h>", f'"{INSERTS}"'}
    members, before = KINDS[kind], ""
    if kind.startswith("own"):
        d.includes |= {"<memory>", '"unsorted/Unk_23f4660.h"'}
        obj = f"{nm}_Object"
        if kind == "own":
            before = f"struct {obj} {{\n    virtual ~{obj}();\n}};\n"
        else:
            f = destroyer(insns, env)
            before = f"void {f}(void*);\nstruct {obj} {{\n    ~{obj}() {{ {f}(this); }}\n}};\n"
        members = members.format(obj)
    d.raw[el] = f"{before}struct {el} {{\n    " + "\n    ".join(re.split(r"(?<=;) (?=[^ }]+ \w+;|struct|Unk)", members)) + "\n};"
    args = ", ".join(f"{t or place} a{i}" for i, t in enumerate(PARAMS))
    at = "a3" if place != "void*" else f"static_cast<{el}*>(a3)"
    return d, (f"void {nm}({args}) {{\n    static_cast<Unk_5ca410_Array<{el}>*>(a0)->Unk_Insert(static_cast<{el}*>(a1), a2, {at}, a4, "
               f"{VALUES[value].format(el)});\n}}\n")


def params(opts, addr, env) -> list[str]:
    return [t or f"Unk_{addr - env.base:x}_Element*" for t in PARAMS]
