"""NEX's result codes: `if (result)`, where the class converts to a pointer to an empty member function (the safe bool
idiom). clang can't tell that the function's address isn't null, so it selects the address and then tests it:

    adrp x8, ... ; ldr x8, [x8, ...] ; ldr w9, [sp, #8] ; cmp w9, #0 ; csel x8, x8, xzr, ge ; cbz x8, ..."""
from __future__ import annotations

EMPTY = 0x71006A5220        # the member function
RESULT_CODE = """// A result code: success when it isn't negative. It tests as a pointer to an empty member function.
struct Unk_ResultCode {
    typedef void (Unk_ResultCode::*SafeBool)() const;
    void Unk_6a5220() const;
    operator SafeBool() const { return field_0 >= 0 ? &Unk_ResultCode::Unk_6a5220 : nullptr; }

    s32 field_0;
};"""


def tested_code(v):
    """The code that v, the pointer to the member function or null, comes from."""
    if v.op != "select" or v.a[0].op != "cond" or v.a[0].imm[1] != "sub":
        return None
    c, yes, no = v.a
    cc = c.imm[0]
    if cc in ("lt", "mi"):
        yes, no = no, yes
    elif cc not in ("ge", "pl"):
        return None
    if yes.op not in ("got", "addr") or yes.imm != EMPTY or no.op != "const" or no.imm or c.a[1].op != "const" or c.a[1].imm:
        return None
    return c.a[0] if c.a[0].w == 4 else None


class Codes:
    """The part of `Emitter` that writes them."""

    def code_test(self, v):
        """`if (code)` for the test of v, None when it's another one."""
        x = tested_code(v)
        if x is None or v.n in self.names:
            return None
        self.helpers.add("Unk_ResultCode")
        return f"static_cast<bool>(Unk_ResultCode{{{self.num(x, 4, True)[0]}}})", 16, "bool"
