"""The "safe bool" of C++98: `if (result)` where the class converts to a pointer to a member function.

    typedef void (Unk_SafeBool::*Unk_Truth)() const;
    operator Unk_Truth() const { return m_code >= 0 ? &Unk_SafeBool::Unk_6a5220 : nullptr; }

What's in the pointer doesn't matter, but clang 7 compares one without folding the choice: a `csel` of
the function's address and zero, and a `cbz`. With a plain pointer it tests the condition itself.
"""
from __future__ import annotations

from .ir import Val


def safe_bools(shaper) -> bool:
    """Makes `(c ? &f : 0) != 0` the value `safebool` of c (its imm: the function's address)."""
    done = False
    for v in shaper.all:
        if v.op != "cond" or v.imm[1] != "sub" or v.imm[0] not in ("eq", "ne"):
            continue
        s, z = map(shaper.resolve, v.a)
        if s.op != "select" or s.w != 8 or z.op != "const" or z.imm:
            continue
        c, x, y = map(shaper.resolve, s.a)
        at = shaper.address_of(x)
        if at is None or y.op != "const" or y.imm or shaper.env.data(at)[0] != "func":
            continue
        b = Val("safebool", [c], 4, at, blk=v.blk)
        b.n, b.pc = v.n - 0.5, v.pc
        v.op, v.a, v.imm = "bit", [b], (0, v.imm[0] == "ne")
        done = True
    return done


def text(name: str) -> str:
    """The class whose function (`name`, a placeholder) stands for true, and the conversion."""
    return f"""struct Unk_SafeBool {{
    void {name}() const;
}};
typedef void (Unk_SafeBool::*Unk_Truth)() const;
inline Unk_Truth Unk_ToBool(bool ok) {{
    return ok ? &Unk_SafeBool::{name} : nullptr;
}}"""
