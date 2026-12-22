"""tools/lift: whole functions lifted to placeholder C++, on hand-encoded
instruction words and a stand-in for the executable (no game files)."""
from __future__ import annotations

import struct

import pytest
from lift.emit import Decls, Emitter, StructDecl
from lift.env import Sig, mangle
from lift.ir import Builder, LiftError

BASE = 0x7100000000
ADDR = BASE + 0x1000
CALLEE = BASE + 0x2000
VTABLE = 0x5000
RET = 0xD65F03C0


class Env:
    """The parts of tools/lift/env.py's Env the lifter asks."""
    base = BASE

    def __init__(self, own, callees=None, got=None):
        self.sig, self.callees, self.slots = own, callees or {}, got or {}
        self.groups = {VTABLE: [(0, 4)]}
        self.dtors = {}
        self.ctors = {}

    def own(self, addr, plain=False):
        return self.sig

    def callee(self, t):
        return self.callees[t]

    def signature(self, t):
        return self.callees[t].reads()

    def noreturn(self, t):
        return False

    def takes_x8(self, t):
        return False

    def returns_value(self, addr):
        return False

    def is_rodata(self, a):
        return False

    def got(self, a):
        return self.slots.get(a)

    def data(self, a):
        return "sym", f"Unk_{a - BASE:x}"

    def point(self, a):
        return (VTABLE, 0) if a == BASE + VTABLE + 16 else None

    @staticmethod
    def class_name(g):
        return f"Unk_{g:x}"


def lift(words, params, opts=None, **kw):
    env = Env(kw.pop("sig", None) or Sig("Unk_1000", params), **kw)
    f = Builder(struct.pack(f"<{len(words)}I", *words), ADDR, env).run()
    decls, func = Emitter(f, env, opts).run()
    return decls.text(), func


def ldr_x(rt, rn, off):
    return 0xF9400000 | (off // 8) << 10 | rn << 5 | rt


def ldr_w(rt, rn, off):
    return 0xB9400000 | (off // 4) << 10 | rn << 5 | rt


def str_x(rt, rn, off):
    return 0xF9000000 | (off // 8) << 10 | rn << 5 | rt


def str_w(rt, rn, off):
    return 0xB9000000 | (off // 4) << 10 | rn << 5 | rt


def cbz_x(rt, words):
    return 0xB4000000 | (words & 0x7FFFF) << 5 | rt


def b(words):
    return 0x14000000 | words & 0x3FFFFFF


def add_x(rd, rn, imm):
    return 0x91000000 | imm << 10 | rn << 5 | rd


def test_branch_becomes_an_early_return():
    # if (self->field_8 == 0) return; self->field_10 = 5;
    decls, func = lift([ldr_x(8, 0, 8), cbz_x(8, 3), 0x528000A9, str_w(9, 0, 0x10), RET], ["void*"])
    assert "u64 field_8;" in decls and "u32 field_10;" in decls
    assert "PKMN_OFFSET_ASSERT(Unk_1000_Self, field_10, 0x10);" in decls
    assert "if (self->field_8 == 0) {\n        return;" in func
    assert "self->field_10 = 5;" in func


def test_result_of_two_paths():
    # w0 = self->field_8 ? self->field_10 : 0
    _, func = lift([ldr_x(8, 0, 8), cbz_x(8, 3), ldr_w(0, 0, 0x10), RET, 0x2A1F03E0, RET], ["void*"])
    assert func.startswith("u32 Unk_1000(void* a0) {")
    assert "return 0;" in func and "return self->field_10;" in func


def test_virtual_call():
    # self->field_8->vf2(): ldr x0,[x0,#8] ; ldr x8,[x0] ; ldr x1,[x8,#0x10] ; br x1
    decls, func = lift([ldr_x(0, 0, 8), ldr_x(8, 0, 0), ldr_x(1, 8, 0x10), 0xD61F0020], ["void*"])
    assert "virtual void vf2();" in decls
    assert "->vf2();" in func


def test_tail_call():
    _, func = lift([ldr_x(0, 0, 8), b((CALLEE - ADDR) // 4 - 1)], ["void*"],
                   callees={CALLEE: Sig("Unk_2000", ["void*"])})
    assert "Unk_2000(self->field_8);" in func or "Unk_2000(*" in func


def test_counted_loop():
    # do { *x0 = 0; x0 += 8; } while (x0 != x1)
    words = [str_x(31, 0, 0), add_x(0, 0, 8), 0xEB01001F, 0x54FFFFA1, RET]
    _, func = lift(words, ["void*", "void*"])
    assert "do {" in func and "} while (" in func


def test_unmodelled_instruction_is_refused():
    with pytest.raises(LiftError):
        lift([0x885FFC08, RET], ["void*"])      # ldaxr w8, [x0]


def test_constructor():
    # x0->vptr = _ZTV + 16 ; x0->field_8 = 0
    slot = BASE + 0x9000
    page = (slot >> 12) - (ADDR >> 12)
    adrp = 0x90000000 | (page & 3) << 29 | page >> 2 << 5 | 8
    words = [adrp, ldr_x(8, 8, 0), add_x(8, 8, 16), str_x(8, 0, 0), str_x(31, 0, 8), RET]
    sig = Sig("Unk_5000", [], "Unk_5000", kind="ctor")
    decls, func = lift(words, [], sig=sig, got={slot: BASE + VTABLE})
    assert func == "Unk_5000::Unk_5000() {\n    field_8 = 0;\n}\n"
    assert "virtual void vf3();" in decls and "vf4" not in decls
    # the same stores in a function that isn't one: an object built in place
    decls, func = lift(words, ["void*"], got={slot: BASE + VTABLE})
    assert "new (self) Unk_5000;" in func
    assert "Unk_5000() {}" in decls


@pytest.mark.parametrize("sig, name", [
    (Sig("Unk_10", ["void*", "void*", "u32"]), "_Z6Unk_10PvS_j"),
    (Sig("Unk_10", []), "_Z6Unk_10v"),
    (Sig("Unk_20", ["void*", "f32", "void*"], "Unk_20", kind="ctor"), "_ZN6Unk_20C2EPvfS0_"),
    (Sig("Unk_10", ["const char*", "const char*"]), "_Z6Unk_10PKcS0_"),
])
def test_mangle(sig, name):
    assert mangle(sig) == name


def struct_decl(**items):
    x = StructDecl()
    x.items = {int(k[1:], 16): v for k, v in items.items()}
    return x


def test_declarations_merge_or_conflict():
    a, b_ = Decls(), Decls()
    a.structs["Unk_1"] = struct_decl(_8=(8, "u64 field_8"))
    b_.structs["Unk_1"] = struct_decl(_10=(4, "u32 field_10"))
    text = a.merged(b_).text()
    assert "u64 field_8;" in text and "u32 field_10;" in text
    b_.structs["Unk_1"] = struct_decl(_8=(8, "f64 field_8"))
    assert a.merged(b_) is None
    b_.structs["Unk_1"] = struct_decl(_c=(4, "u32 field_c"))
    assert a.merged(b_) is None


def test_vtable_group_declares_a_base_for_each_vptr():
    x = struct_decl(_10=(4, "u32 field_10"), _58=(8, "u64 field_58"))
    x.vt = ((0, 3), (0x48, 2))
    x.inline = True
    text = x.text("Unk_1")
    assert "struct Unk_1 : Unk_1_0, Unk_1_48 {" in text
    assert "    virtual void vf48_1();" in text
    assert "    u8 _14[0x34];" in text         # Unk_1_0 fills up to the second vptr
    assert "    u8 _50[0x8];\n    u64 field_58;" in text
