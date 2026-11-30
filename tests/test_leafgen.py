"""tools/leafgen.py: lifting straight-line leaf functions to placeholder C++,
on hand-encoded instruction words (no game files)."""
from __future__ import annotations

import struct

import leafgen
import pytest

ADDR = 0x7100123450
RET = 0xD65F03C0
COND = {"eq": 0, "ne": 1, "hs": 2, "lo": 3, "hi": 8, "ls": 9, "ge": 10, "lt": 11, "gt": 12, "le": 13}


def code(*words: int) -> bytes:
    return struct.pack(f"<{len(words)}I", *words)


# A few encoders (ARMv8 ARM, C6), enough for the cases below.
def ldr_w(rt, rn, off):
    return 0xB9400000 | (off // 4) << 10 | rn << 5 | rt


def ldr_x(rt, rn, off):
    return 0xF9400000 | (off // 8) << 10 | rn << 5 | rt


def ldrb(rt, rn, off):
    return 0x39400000 | off << 10 | rn << 5 | rt


def ldrsh(rt, rn, off):
    return 0x79C00000 | (off // 2) << 10 | rn << 5 | rt  # 32-bit destination


def strb(rt, rn, off):
    return 0x39000000 | off << 10 | rn << 5 | rt


def str_w(rt, rn, off):
    return 0xB9000000 | (off // 4) << 10 | rn << 5 | rt


def str_x(rt, rn, off):
    return 0xF9000000 | (off // 8) << 10 | rn << 5 | rt


def str_s(rt, rn, off):
    return 0xBD000000 | (off // 4) << 10 | rn << 5 | rt


def movz_w(rd, imm):
    return 0x52800000 | imm << 5 | rd


def cmp_w(rn, imm):
    return 0x7100001F | imm << 10 | rn << 5


def sub_w(rd, rn, imm):
    return 0x51000000 | imm << 10 | rn << 5 | rd


def cset_w(rd, cond):
    return 0x1A9F07E0 | (COND[cond] ^ 1) << 12 | rd


def ubfx_w(rd, rn, lsb, width):
    return 0x53000000 | lsb << 16 | (lsb + width - 1) << 10 | rn << 5 | rd


AND_W8_W1_1 = 0x12000028  # and w8, w1, #1
BL_0 = 0x94000000


def gen(*words: int) -> str:
    structs, func = leafgen.generate(ADDR, code(*words))
    return structs + "\n" + func


def test_compare_getter():
    out = gen(ldr_w(8, 0, 0x10), cmp_w(8, 3), cset_w(0, "eq"), RET)
    assert "struct Unk_123450 {\n    u8 _0[0x10];\n    u32 field_10;\n};" in out
    assert "PKMN_OFFSET_ASSERT(Unk_123450, field_10, 0x10);" in out
    assert "bool Unk_123450_check(const Unk_123450* self) {\n    return self->field_10 == 3;\n}" in out


def test_signed_compare_makes_the_field_signed():
    out = gen(ldr_w(8, 0, 0x8), cmp_w(8, 0), cset_w(0, "gt"), RET)
    assert "s32 field_8;" in out
    assert "return self->field_8 > 0;" in out


def test_bool_setter():
    out = gen(AND_W8_W1_1, strb(8, 0, 0x20), RET)
    assert "bool field_20;" in out
    assert "void Unk_123450_set(Unk_123450* self, bool value) {\n    self->field_20 = value;\n}" in out


def test_constant_store_and_float_argument():
    out = gen(movz_w(8, 7), str_w(8, 0, 0x4), str_s(0, 0, 0x8), RET)
    assert "    self->field_4 = 7;\n    self->field_8 = fvalue;" in out
    assert "void Unk_123450_set(Unk_123450* self, f32 fvalue)" in out
    assert "f32 field_8;" in out


def test_nested_getter_defines_the_child_struct_first():
    out = gen(ldr_x(8, 0, 0x8), ldrb(0, 8, 0x30), RET)
    child, parent = out.index("struct Unk_123450_8 {"), out.index("struct Unk_123450 {")
    assert child < parent
    assert "Unk_123450_8* field_8;" in out
    assert "u8 Unk_123450_get(const Unk_123450* self) {\n    return self->field_8->field_30;\n}" in out


def test_range_check():
    out = gen(ldrb(8, 0, 0x4), sub_w(8, 8, 5), cmp_w(8, 3), cset_w(0, "lo"), RET)
    assert "return self->field_4 >= 5 && self->field_4 <= 7;" in out


def test_bitfield_getter():
    out = gen(ldrb(8, 0, 0xC), ubfx_w(0, 8, 3, 1), RET)
    assert "u32 Unk_123450_get(const Unk_123450* self) {\n    return (self->field_c >> 3) & 1;\n}" in out


def test_pointer_store_and_null_test():
    out = gen(str_x(1, 0, 0x18), RET)
    assert "void Unk_123450_set(Unk_123450* self, u64 value) {\n    self->field_18 = value;\n}" in out
    # x0 = self->field_8 != 0, where field_8 is also dereferenced: a null test of a pointer.
    cmp_x = 0xF100001F | 8 << 5  # cmp x8, #0
    out = gen(ldr_x(8, 0, 0x8), ldrb(9, 8, 0x4), str_x(9, 0, 0x10), cmp_x, cset_w(0, "ne"), RET)
    assert "return self->field_8 != nullptr;" in out


@pytest.mark.parametrize("words, why", [
    ((BL_0, RET), "bl without a frame"),
    ((ldr_w(0, 0, 4),), "ret"),                                  # no ret at the end
    ((0x34000040, RET), "cbz"),                                  # cbz w0, +8: a branch
    ((ldr_w(8, 9, 0), RET), "before"),                           # x9 isn't an argument
    ((ldrsh(8, 0, 2), sub_w(8, 8, 5), cmp_w(8, 3), cset_w(0, "lo"), RET), "signed"),
])
def test_refused(words, why):
    with pytest.raises(leafgen.LiftError, match=why):
        leafgen.generate(ADDR, code(*words))


def test_tail_call():
    """ldr x0, [x0, #8] ; b +0x100: the call gets the field (a u64: nothing
    dereferences it). Pointer arguments are void*, so the callee's name
    doesn't depend on its callers' placeholder structs."""
    structs, func = leafgen.generate(ADDR, code(ldr_x(0, 0, 8), 0x14000000 | 0x100 >> 2))
    assert "void Unk_123554(u64);\n" in structs
    assert func == "void Unk_123450_call(const Unk_123450* self) {\n    Unk_123554(self->field_8);\n}\n"
    assert leafgen.callee_name(ADDR + 0x104, ["void*"]) == ("Unk_123554", "_Z10Unk_123554Pv")


def test_tail_call_passes_unwritten_arguments_through():
    """mov w1, #5 ; b +0x100: x0 is passed on as it came."""
    structs, func = leafgen.generate(ADDR, code(0x528000A1, 0x14000000 | 0x100 >> 2))
    assert "void Unk_123554(void*, u32);\n" in structs
    assert func == "void Unk_123450_call(void* self) {\n    Unk_123554(self, 5);\n}\n"
    with pytest.raises(leafgen.LiftError, match="ret"):  # without an address, no tail call
        leafgen.lift(code(0x528000A1, 0x14000000 | 0x100 >> 2))


def test_tail_call_to_a_known_function(monkeypatch):
    """ldr x0, [x0, #8] ; b +0x100, where the target is a leaf function already
    written: it's called by its own prototype, and field_8 points to its struct."""
    monkeypatch.setitem(leafgen.KNOWN, ADDR + 0x104, ("u8", "Unk_123554_get", ["const Unk_123554*"]))
    structs, func = leafgen.generate(ADDR, code(ldr_x(0, 0, 8), 0x14000000 | 0x100 >> 2))
    assert structs.startswith("struct Unk_123554;\n")
    assert "    Unk_123554* field_8;\n" in structs
    assert structs.endswith("u8 Unk_123554_get(const Unk_123554*);\n")
    assert func == "void Unk_123450_call(const Unk_123450* self) {\n    Unk_123554_get(self->field_8);\n}\n"
    # one that takes more than the caller writes: the caller passes its own x1 on
    monkeypatch.setitem(leafgen.KNOWN, ADDR + 0x104, ("void", "Unk_123554_set", ["Unk_123554*", "bool"]))
    structs, func = leafgen.generate(ADDR, code(ldr_x(0, 0, 8), 0x14000000 | 0x100 >> 2))
    assert structs.endswith("void Unk_123554_set(Unk_123554*, bool);\n")
    assert func == "void Unk_123450_call(const Unk_123450* self, bool value) {\n    Unk_123554_set(self->field_8, value);\n}\n"


def test_callers_that_pass_fewer_arguments_on():
    """One caller writes x0 and w1 for Unk_123554, another only x0: the
    second passes its w1 on, typed as the first sets it."""
    lifted = {1: ("void Unk_123554(u64, u32);\n", "void Unk_1_call() {}\n"),
              2: ("void Unk_123554(u64);\n", "void Unk_2_call() {}\n"),
              3: ("void Unk_123560(u64);\n", "void Unk_3_call() {}\n")}
    assert leafgen.unify_arity(lifted) == {ADDR + 0x104: ["u64", "u32"]}
    lifted[4] = ("void Unk_123554(u32);\n", "void Unk_4_call() {}\n")  # another type: no
    assert leafgen.unify_arity(lifted) == {}
    leafgen.TAIL_TYPES[ADDR + 0x104] = ["u64", "u32"]
    try:
        structs, func = leafgen.generate(ADDR, code(ldr_x(0, 0, 8), 0x14000000 | 0x100 >> 2))
    finally:
        del leafgen.TAIL_TYPES[ADDR + 0x104]
    assert "void Unk_123554(u64, u32);" in structs
    assert func == "void Unk_123450_call(const Unk_123450* self, u32 value) {\n    Unk_123554(self->field_8, value);\n}\n"


def test_mangle_and_param_types():
    assert leafgen.param_types("const Unk_1* self, u32 value, void* /*unused*/") == ["const Unk_1*", "u32", "void*"]
    assert leafgen.mangle("Unk_1_set", ["Unk_1*", "bool"]) == "_Z9Unk_1_setP5Unk_1b"
    assert leafgen.mangle("Unk_1_get", ["const Unk_1*"]) == "_Z9Unk_1_getPK5Unk_1"
    assert leafgen.mangle("Unk_1_get", []) == "_Z9Unk_1_getv"
    # substitutions: a type spelled before is referred to (S_ the first, S0_ the next, ...)
    assert leafgen.mangle("Unk_1_set", ["Unk_1*", "const Unk_1*"]) == "_Z9Unk_1_setP5Unk_1PKS_"
    assert leafgen.encode_params(["const Unk_1*", "void*", "void*", "Unk_1*"]) == "PK5Unk_1PvS2_PS_"
    assert leafgen.callee_name(ADDR + 0x104, ["void*", "void*"])[1] == "_Z10Unk_123554PvS_"
    assert leafgen.placeholder_params("_Z10Unk_123554PvS_", ADDR + 0x104) == ["void*", "void*"]
    assert leafgen.mangle("Unk_1_set", ["nn::Foo*"]) is None


def test_tail_call_argument_moved_as_32_bits():
    """mov x0, x1 ; mov w1, w2 ; b +0x100: the second argument is a u32 (a w move)."""
    structs, func = leafgen.generate(ADDR, code(0xAA0103E0, 0x2A0203E1, 0x14000000 | 0x100 >> 2))
    assert "void Unk_123558(u64, u32);" in structs
    assert func == "void Unk_123450_call(void* /*unused*/, u64 value, u32 arg2) {\n    Unk_123558(value, arg2);\n}\n"


def test_pointer_loaded_once_is_a_local():
    """ldr x8, [x0, #0x230] ; cbz x8, L ; ldr x9, [x1, #8] ; str x9, [x8, #0x48] ;
    ldr x9, [x1] ; str x9, [x8, #0x40] ; L: ret. With -fno-strict-aliasing the first
    store could change self->field_230, so the source held it in a local."""
    _, func = leafgen.generate(ADDR, code(ldr_x(8, 0, 0x230), cbz_x(8, 5), ldr_x(9, 1, 8), str_x(9, 8, 0x48),
                                          ldr_x(9, 1, 0), str_x(9, 8, 0x40), RET))
    assert func == ("void Unk_123450_set(const Unk_123450* self, const Unk_123450_arg1* value) {\n"
                    "    Unk_123450_230* p0 = self->field_230;\n    if (p0 != nullptr) {\n"
                    "        p0->field_48 = value->field_8;\n        p0->field_40 = value->field_0;\n    }\n}\n")
    # loaded again after the first store: written as it reads
    _, func = leafgen.generate(ADDR, code(ldr_x(8, 0, 0x10), str_w(1, 8, 0), ldr_x(8, 0, 0x10), str_w(1, 8, 4), RET))
    assert "    self->field_10->field_0 = value;\n    self->field_10->field_4 = value;\n" in func


def test_pairs():
    """ldp x8, x9, [x0, #0x10] ; stp x9, x8, [x0, #0x20] ; ret: two loads, two stores."""
    ldp = 0xA9400000 | (0x10 // 8) << 15 | 9 << 10 | 0 << 5 | 8
    stp = 0xA9000000 | (0x20 // 8) << 15 | 8 << 10 | 0 << 5 | 9
    _, func = leafgen.generate(ADDR, code(ldp, stp, RET))
    assert "    self->field_20 = self->field_18;\n    self->field_28 = self->field_10;\n" in func
    with pytest.raises(leafgen.LiftError, match="frame"):  # stp x29, x30, [sp, #-0x10]!: a frame, no call
        leafgen.generate(ADDR, code(0xA9BF7BFD, RET))


def test_global(monkeypatch):
    """adrp x8, +1 page ; ldr x8, [x8, #0x10] ; ldr w0, [x8] ; ret: the GOT slot
    at 0x124010 holds a global's address, so it's an extern variable."""
    adrp = 0x90000000 | 1 << 29 | 8  # immlo = 1: one page past the function's
    monkeypatch.setitem(leafgen.GOT, 0x124010, 0x200000)
    structs, func = leafgen.generate(ADDR, code(adrp, ldr_x(8, 8, 0x10), ldr_w(0, 8, 0), RET))
    assert structs == "extern u32 Unk_200000;"
    assert func == "u32 Unk_123450_get() {\n    return Unk_200000;\n}\n"
    with pytest.raises(leafgen.LiftError, match="offset"):  # a field of a global
        leafgen.generate(ADDR, code(adrp, ldr_x(8, 8, 0x10), ldr_w(0, 8, 4), RET))
    with pytest.raises(leafgen.LiftError, match="GOT"):  # not a slot it knows
        leafgen.generate(ADDR, code(adrp, ldr_x(8, 8, 0x18), ldr_w(0, 8, 0), RET))


def test_guard_with_a_constant_and_a_store_before_it():
    """str w1, [x0, #0x10] ; ldr x8, [x0, #8] ; cbz x8, L ; ldr w0, [x8] ; ret ; L: mov w0, #1 ; ret."""
    _, func = leafgen.generate(ADDR, code(str_w(1, 0, 0x10), ldr_x(8, 0, 8), cbz_x(8, 3), ldr_w(0, 8, 0), RET,
                                          0x52800020, RET))
    assert func == ("u32 Unk_123450_update(Unk_123450* self, u32 value) {\n    self->field_10 = value;\n"
                    "    if (self->field_8 == nullptr) {\n        return 1;\n    }\n"
                    "    return self->field_8->field_0;\n}\n")


def cbz_x(rt, insns):
    return 0xB4000000 | insns << 5 | rt  # cbz xN, +4*insns


def test_guarded_tail_call():
    """ldr x0, [x0, #8] ; cbz x0, L ; b +0x100 ; L: ret: the call only if the field isn't 0."""
    _, func = leafgen.generate(ADDR, code(ldr_x(0, 0, 8), cbz_x(0, 2), 0x14000000 | 0x100 >> 2, RET))
    assert func == ("void Unk_123450_call(const Unk_123450* self) {\n    if (self->field_8 != 0) {\n"
                    "        Unk_123558(self->field_8);\n    }\n}\n")


def test_guarded_getter_returns_0_otherwise():
    """ldr x8, [x0, #0x10] ; cbz x8, L ; ldrb w0, [x8, #4] ; ret ; L: mov w0, wzr ; ret."""
    mov_w0_wzr = 0x2A1F03E0
    _, func = leafgen.generate(ADDR, code(ldr_x(8, 0, 0x10), cbz_x(8, 3), ldrb(0, 8, 4), RET, mov_w0_wzr, RET))
    assert func == ("u8 Unk_123450_get(const Unk_123450* self) {\n    if (self->field_10 == nullptr) {\n"
                    "        return 0;\n    }\n    return self->field_10->field_4;\n}\n")
    # ldrb w0, [x0, #4] ; cbz w0, L ; strb wzr, [x0, #5] ; L: ret: a store on one path only
    out = gen(ldrb(8, 0, 4), 0x34000048, strb(31, 0, 5), RET)  # cbz w8, +8
    assert "    if (self->field_4 != 0) {\n        self->field_5 = 0;\n    }\n" in out


@pytest.mark.parametrize("words, why", [
    ((ldr_x(8, 0, 8), cbz_x(8, 2), ldr_w(0, 8, 0), 0x52800020, RET), "falls"),   # into L: mov w0, #1
    ((ldr_x(8, 0, 8), cbz_x(8, 2), ldr_w(0, 8, 0), 0xAA0103E0, RET), "other code"),  # L: mov x0, x1
    ((ldr_x(8, 0, 8), cbz_x(8, 3), cbz_x(8, 1), str_w(1, 8, 0), RET), "more than one"),  # other targets
    ((cbz_x(1, 2), 0x14000000 | 0x40, 0x2A1F03E0, RET), "tail call"),   # 0, or what the tail call returns
])
def test_guard_refused(words, why):
    # one guard's shapes (two_paths and decision_tree may still take the function)
    with pytest.raises(leafgen.LiftError, match=why):
        leafgen.lift(code(*words), ADDR)


def test_wide_constant():
    """mov w8, #0x5678 ; movk w8, #0x1234, lsl #16 ; str w8, [x0, #4] ; ret."""
    out = gen(movz_w(8, 0x5678), 0x72A00000 | 0x1234 << 5 | 8, str_w(8, 0, 4), RET)
    assert "    self->field_4 = 0x12345678;\n" in out
    with pytest.raises(leafgen.LiftError, match="movk of a computed"):  # movk w1, #1, lsl #16: an argument
        leafgen.generate(ADDR, code(0x72A00021, str_w(1, 0, 4), RET))


def test_misaligned_field_is_refused():
    # ldur w0, [x0, #2]: a u32 at offset 2 can't be a plain struct member.
    ldur_w = 0xB8400000 | 2 << 12 | 0 << 5 | 0
    with pytest.raises(leafgen.LiftError, match="misaligned"):
        leafgen.generate(ADDR, code(ldur_w, RET))


def test_file_round_trip():
    a = leafgen.generate(ADDR, code(ldr_w(8, 0, 0x10), cmp_w(8, 3), cset_w(0, "eq"), RET))
    empty = ("", "void Unk_123460() {}\n")  # batch 1's form of an empty function
    text = leafgen.render_file([(ADDR + 0x10, *empty), (ADDR, *a)])
    assert text.startswith("// Scope: common\n")
    assert text.index("// 0x7100123450") < text.index("// 0x7100123460")
    assert "\n\n// 0x7100123460\nvoid Unk_123460() {}\n" in text and text.endswith("{}\n")
    blocks = leafgen.parse_file(text)
    assert [b[0] for b in blocks] == [ADDR, ADDR + 0x10]
    assert blocks[1] == (ADDR + 0x10, *empty)
    assert leafgen.render_file(blocks) == text


def test_move_reads_into_a_local():
    """ldr x8, [x0] ; str xzr, [x0] ; str x8, [x1] ; ret: the load comes before a
    store that may overwrite it (a move), so the source held it in a local. A
    store to another field of the same pointer can't overwrite it: no local."""
    _, func = leafgen.generate(ADDR, code(ldr_x(8, 0, 0), str_x(31, 0, 0), str_x(8, 1, 0), RET))
    assert func == ("void Unk_123450_set(Unk_123450* self, Unk_123450_arg1* value) {\n"
                    "    u64 v0 = self->field_0;\n    self->field_0 = 0;\n    value->field_0 = v0;\n}\n")
    _, func = leafgen.generate(ADDR, code(ldr_x(8, 0, 8), str_x(31, 0, 0), str_x(8, 0, 0x10), RET))
    assert "v0" not in func


def test_struct_copy():
    """ldp x8, x9, [x0] ; ldr x10, [x0, #0x10] ; stp x9, x10, [x1, #8] ; str x8, [x1] ;
    ret: clang's copy of a 24-byte struct (memcpy order), `*value = *self`."""
    ldp = 0xA9400000 | 9 << 10 | 0 << 5 | 8
    stp = 0xA9000000 | (8 // 8) << 15 | 10 << 10 | 1 << 5 | 9
    structs, func = leafgen.generate(ADDR, code(ldp, ldr_x(10, 0, 0x10), stp, str_x(8, 1, 0), RET))
    assert func == "void Unk_123450_set(const Unk_123450* self, Unk_123450* value) {\n    *value = *self;\n}\n"
    assert "    u64 field_10;\n" in structs
    # without ldp it's field by field
    _, func = leafgen.generate(ADDR, code(ldr_x(8, 0, 0), str_x(8, 1, 0), ldr_x(8, 0, 8), str_x(8, 1, 8), RET))
    assert "value->field_8 = self->field_8;" in func


def adrp(rd, pc, target):
    imm = ((target & ~0xFFF) - (pc & ~0xFFF)) >> 12
    return 0x90000000 | (imm & 3) << 29 | ((imm >> 2) & 0x7FFFF) << 5 | rd


def add_imm(rd, rn, imm):
    return 0x91000000 | imm << 10 | rn << 5 | rd


def test_returns_a_table_or_a_string(monkeypatch):
    """mov w8, #0x1fb ; str w8, [x0] ; adrp x0, T ; add x0, x0, T ; ret: a table
    this TU defines (adrp + add, not the GOT), declared hidden; a string
    literal where T is one; refused where T is code or a vtable."""
    table = 0x7101F10C68
    words = (0x52803F68, str_w(8, 0, 0), adrp(0, ADDR + 8, table), add_imm(0, 0, table & 0xFFF), RET)
    monkeypatch.setattr(leafgen, "DATA_AT", lambda a: "" if a == table else None)
    structs, func = leafgen.generate(ADDR, code(*words))
    assert 'extern const u8 Unk_1f10c68[] __attribute__((visibility("hidden")));' in structs
    assert func.startswith("const u8* Unk_123450_update(Unk_123450* self) {\n    self->field_0 = 0x1fb;\n")
    assert "    return Unk_1f10c68;\n" in func
    monkeypatch.setattr(leafgen, "DATA_AT", lambda a: "a \\\"b\\\"")
    _, func = leafgen.generate(ADDR, code(*words))
    assert '    return "a \\"b\\"";\n' in func
    monkeypatch.setattr(leafgen, "DATA_AT", None)
    with pytest.raises(leafgen.LiftError, match="code or a vtable"):
        leafgen.generate(ADDR, code(*words))


def test_reference_added_through_the_interface():
    """ldr x8, [x0] ; str x8, [x1] ; ldr x0, [x0, #8] ; str x0, [x1, #8] ; cbz x0, L ;
    ldr x8, [x0, #0x48]! ; ldr x1, [x8, #0x10] ; br x1 ; L: ret: a copy that adds a
    reference to the object it holds (Unk_239a418_Ref's copy), through the
    interface at +0x48. The pointer is read before the store that may alias it."""
    ldr_pre = 0xF8400C00 | (0x48 << 12) | 0 << 5 | 8   # ldr x8, [x0, #0x48]!
    br_x1 = 0xD61F0020
    words = (ldr_x(8, 0, 0), str_x(8, 1, 0), ldr_x(0, 0, 8), str_x(0, 1, 8), cbz_x(0, 4), ldr_pre,
             ldr_x(1, 8, 0x10), br_x1, RET)
    structs, func = leafgen.generate(ADDR, code(*words))
    assert "    Unk_239a418* field_8;\n" in structs
    assert func == ("void Unk_123450_call(const Unk_123450* self, Unk_123450_arg1* value) {\n"
                    "    value->field_0 = self->field_0;\n    Unk_239a418* v0 = self->field_8;\n"
                    "    value->field_8 = v0;\n    if (v0 != nullptr) {\n"
                    "        static_cast<Unk_239a458*>(v0)->vf4();\n    }\n}\n")
    assert leafgen.REF_HEADER in leafgen.render_file([(ADDR, structs, func)])
    with pytest.raises(leafgen.LiftError, match="slot"):  # not one of the two reference slots
        leafgen.generate(ADDR, code(*words[:6], ldr_x(1, 8, 0x20), br_x1, RET))
    text = leafgen.render_file([(ADDR, structs, func)])
    assert leafgen.parse_file(text) == [(ADDR, structs, func)]  # the #include isn't part of a block


def test_calls_in_a_frame():
    """str x19, [sp, #-0x20]! ; stp x29, x30, [sp, #0x10] ; add x29, sp, #0x10 ;
    mov x19, x0 ; ldr x0, [x0, #8] ; bl A ; str w0, [x19, #0x10] ; ldp x29, x30,
    [sp, #0x10] ; ldr x19, [sp], #0x20 ; b B: the frame is skipped, x19 keeps
    self across the call, w0 is A's result and B, after the epilogue, the last
    statement."""
    words = (0xF81E0FF3, 0xA9017BFD, 0x910043FD, 0xAA0003F3, ldr_x(0, 0, 8), 0x94000040, str_w(0, 19, 0x10),
             0xA9417BFD, 0xF84207F3, 0x14000040)
    structs, func = leafgen.generate(ADDR, code(*words))
    assert "u32 Unk_123564(u64);\nvoid Unk_123574();" in structs
    assert func == ("void Unk_123450_call(Unk_123450* self) {\n    u32 r0 = Unk_123564(self->field_8);\n"
                    "    self->field_10 = r0;\n    Unk_123574();\n}\n")
    # a callee declared otherwise by an earlier function of the file drops the later one
    entries = [(1, "u64 Unk_123564(u64);\n", ""), (2, structs, func)]
    assert [e[0] for e in leafgen.consistent_declarations(entries)] == [1]
    assert leafgen.placeholder_params("_Z11Unk_164d2f0Pvj", 0x710164D2F0) == ["void*", "u32"]


def test_guard_in_a_frame_and_virtual_calls():
    """... mov x19, x0 ; ldr x0, [x0, #8] ; cbz x0, L ; ldr x8, [x0, #0x48]! ;
    ldr x8, [x8, #0x18] ; blr x8 ; str xzr, [x19, #8] ; L: <epilogue> ; ret:
    Unk_239a418_Ref's destructor, the guard skipping to the epilogue. And
    ldr x0, [x0, #0x2c0] ; cbz x0, L ; ldr x8, [x0] ; ldr x1, [x8, #0x10] ; br x1 ;
    L: ret: a virtual tail call on a polymorphic placeholder."""
    ldr_pre = 0xF8400C00 | (0x48 << 12) | 0 << 5 | 8
    words = (0xF81E0FF3, 0xA9017BFD, 0x910043FD, 0xAA0003F3, ldr_x(0, 0, 8), cbz_x(0, 5), ldr_pre,
             ldr_x(8, 8, 0x18), 0xD63F0100, str_x(31, 19, 8), 0xA9417BFD, 0xF84207F3, RET)
    _, func = leafgen.generate(ADDR, code(*words))
    assert func == ("void Unk_123450_call(Unk_123450* self) {\n    if (self->field_8 != nullptr) {\n"
                    "        static_cast<Unk_239a458*>(self->field_8)->vf5();\n"
                    "        self->field_8 = nullptr;\n    }\n}\n")
    words = (ldr_x(0, 0, 0x2C0), cbz_x(0, 4), ldr_x(8, 0, 0), ldr_x(1, 8, 0x10), 0xD61F0020, RET)
    structs, func = leafgen.generate(ADDR, code(*words))
    assert "struct Unk_123450_2c0 {\n    virtual void vf0();\n    virtual void vf1();\n    virtual void vf2();\n};" \
        in structs
    assert "        self->field_2c0->vf2();\n" in func


def test_more_guards_are_early_returns():
    """ldr x8, [x0, #8] ; cbz x8, L ; ldr x9, [x8, #0x10] ; cbz x9, L ; str w1,
    [x9] ; L: ret: two guards to the same exit, the second an early return
    inside the first."""
    _, func = leafgen.generate(ADDR, code(ldr_x(8, 0, 8), cbz_x(8, 4), ldr_x(9, 8, 0x10), cbz_x(9, 2),
                                          str_w(1, 9, 0), RET))
    assert func == ("void Unk_123450_set(const Unk_123450* self, u32 value) {\n"
                    "    if (self->field_8 != nullptr) {\n"
                    "        if (self->field_8->field_10 == nullptr) return;\n"
                    "        self->field_8->field_10->field_0 = value;\n    }\n}\n")
    # nor a callee named like a struct of the file
    entries = [(1, "struct Unk_123564 {\n    u64 field_0;\n};\n", ""), (2, "void Unk_123564(u64);\n", "")]
    assert [e[0] for e in leafgen.consistent_declarations(entries)] == [1]


def test_two_paths_and_globals_of_the_tu(monkeypatch):
    """cbz w1, L ; str w1, [x0] ; ret ; L: str wzr, [x0, #4] ; ret: two paths, each
    with its own return. adrp x8, G ; ldr w0, [x8, #G] ; ret: a global the TU
    defines (no GOT), declared hidden."""
    _, func = leafgen.generate(ADDR, code(0x34000061, str_w(1, 0, 0), RET, str_w(31, 0, 4), RET))
    assert func == ("void Unk_123450_set(Unk_123450* self, u32 value) {\n    if (value != 0) {\n"
                    "        self->field_0 = value;\n        return;\n    }\n    self->field_4 = 0;\n}\n")
    monkeypatch.setattr(leafgen, "DATA_AT", lambda a: "")
    structs, func = leafgen.generate(ADDR, code(adrp(8, ADDR, 0x7102345678), ldr_w(0, 8, 0x678), RET))
    assert structs == 'extern u32 Unk_2345678 __attribute__((visibility("hidden")));'
    assert func == "u32 Unk_123450_get() {\n    return Unk_2345678;\n}\n"


def test_if_then_join():
    """cbz w1, L ; str w1, [x0] ; L: str wzr, [x0, #4] ; ret: the branch skips into
    code the fallthrough runs too: `if (value) { ... }` then the joined code."""
    _, func = leafgen.generate(ADDR, code(0x34000041, str_w(1, 0, 0), str_w(31, 0, 4), RET))
    assert func == ("void Unk_123450_set(Unk_123450* self, u32 value) {\n    if (value != 0) {\n"
                    "        self->field_0 = value;\n    }\n    self->field_4 = 0;\n}\n")


def test_compare_with_an_extended_argument():
    """ldrb w8, [x0] ; cmp w8, w1, uxtb ; cset w0, eq ; ret: the argument is a u8,
    which the caller needn't have extended."""
    _, func = leafgen.generate(ADDR, code(ldrb(8, 0, 0), 0x6B21011F, cset_w(0, "eq"), RET))
    assert func == "bool Unk_123450_check(const Unk_123450* self, u8 value) {\n    return self->field_0 == value;\n}\n"


def test_decision_tree():
    """cbz w1, L1 ; cbz w2, L2 ; str w1, [x0] ; ret ; L2: str w2, [x0, #4] ; ret ;
    L1: str wzr, [x0, #8] ; ret: three paths, nested ifs."""
    words = (0x340000C1, 0x34000062, str_w(1, 0, 0), RET, str_w(2, 0, 4), RET, str_w(31, 0, 8), RET)
    _, func = leafgen.generate(ADDR, code(*words))
    assert func == ("void Unk_123450_set(Unk_123450* self, u32 value, u32 arg2) {\n"
                    "    if (value != 0) {\n        if (arg2 != 0) {\n            self->field_0 = value;\n"
                    "            return;\n        }\n        self->field_4 = arg2;\n        return;\n    }\n"
                    "    self->field_8 = 0;\n}\n")


def test_copied_head_then_a_reference():
    """ldp x8, x9, [x0] ; stp x8, x9, [x1] ; ldr x0, [x0, #0x10] ; str x0, [x1, #0x10] ;
    cbz x0, L ; <add a reference> ; L: ret: the first 16 bytes are a struct copy,
    the pointer after them a reference."""
    ldp = 0xA9400000 | 9 << 10 | 0 << 5 | 8
    stp = 0xA9000000 | 9 << 10 | 1 << 5 | 8
    ldr_pre = 0xF8400C00 | (0x48 << 12) | 0 << 5 | 8
    words = (ldp, stp, ldr_x(0, 0, 0x10), str_x(0, 1, 0x10), cbz_x(0, 4), ldr_pre, ldr_x(1, 8, 0x10), 0xD61F0020,
             RET)
    structs, func = leafgen.generate(ADDR, code(*words))
    assert "struct Unk_123450_head {\n    u64 field_0;\n    u64 field_8;\n};" in structs
    assert func.startswith("void Unk_123450_call(const Unk_123450* self, Unk_123450_arg1* value) {\n"
                           "    value->field_0 = self->field_0;\n    Unk_239a418* v0 = self->field_10;\n")


def test_static_object_of_the_tu(monkeypatch):
    """adrp x8, S ; add x8, x8, S ; str w1, [x8, #4] ; ret: a static object of the
    TU written through (a static initialiser's stores)."""
    target = 0x71027CE9DC
    monkeypatch.setattr(leafgen, "DATA_AT", lambda a: "")
    structs, func = leafgen.generate(ADDR, code(adrp(8, ADDR, target), add_imm(8, 8, target & 0xFFF),
                                               str_w(1, 8, 4), RET))
    assert 'extern Unk_27ce9dc_Data Unk_27ce9dc __attribute__((visibility("hidden")));' in structs
    assert "    Unk_27ce9dc.field_4 = value;\n" in func


def test_abort_ends_a_path(monkeypatch):
    """cbnz w1, L ; <clear bit 0 of +0x20> ; ret ; L: <frame> ; bl abort: the
    other path calls abort(), an SDK import that doesn't return (C linkage)."""
    monkeypatch.setattr(leafgen, "IMPORTS", {ADDR + 0x1C + 0x100: "abort"})
    words = (0x350000A1, 0xF9401008, 0x927FF908, 0xF9001008, RET, 0xA9BF7BFD, 0x910003FD, 0x94000040)
    structs, func = leafgen.generate(ADDR, code(*words))
    assert 'extern "C" [[noreturn]] void abort();' in structs
    assert func.endswith("        return;\n    }\n    abort();\n}\n")


def test_stack_local_passed_by_address():
    """sub sp, sp, #0x20 ; stp x29, x30, [sp, #0x10] ; add x29, sp, #0x10 ;
    sub x0, x29, #4 ; mov w1, #4 ; bl T ; ldur w0, [x29, #-4] ; <epilogue> ; ret:
    a 4-byte local filled by the callee, then returned."""
    words = (0xD10083FF, 0xA9017BFD, 0x910043FD, 0xD10013A0, 0x52800081, 0x94000040, 0xB85FC3A0, 0xA9417BFD,
             0x910083FF, RET)
    _, func = leafgen.generate(ADDR, code(*words))
    assert func == ("u32 Unk_123450_call() {\n    u32 l4;\n    Unk_123564(&l4, 4);\n    return l4;\n}\n")


def test_library_class_members():
    """A library class's small virtual function as a member of its RTTI-named
    class: `this` cast to the placeholder struct, member name vf<slot>."""
    assert leafgen._type_name("N4PPFX16SiYebisAllocatorE") == ["PPFX", "SiYebisAllocator"]
    assert leafgen._type_name("10StationURL") == ["StationURL"]
    assert leafgen._type_name("N2nn3pia5ListIiEE") is None  # a template
    assert leafgen._member_prefix(["PPFX", "SiYebisAllocator"], "vf5") == "_ZN4PPFX16SiYebisAllocator3vf5E"
    func = "u32 Unk_123450_get(const Unk_123450* self) {\n    return self->field_8;\n}\n"
    decl, definition = leafgen.as_member(func, ["PPFX", "CTinyEffect"], "vf4")
    assert decl == "    u32 vf4();"
    assert definition == ("u32 PPFX::CTinyEffect::vf4() {\n"
                          "    const Unk_123450* self = reinterpret_cast<const Unk_123450*>(this);\n"
                          "    return self->field_8;\n}\n")
    text = leafgen.render_class_file(["PPFX", "CTinyEffect"], [(ADDR, "", decl, definition)])
    assert "namespace PPFX {\nclass CTinyEffect {\npublic:\n    u32 vf4();\n};\n}  // namespace PPFX" in text
    assert leafgen.as_member("u32 Unk_123450_get(u32 self) {\n    return self;\n}\n", ["A"], "vf2") is None


def test_declarations_without_overloads():
    """vtables.py's files take no second parameter list for a callee: a call to it
    could be ambiguous."""
    entries = [(1, "void Unk_10(u64);\n", ""), (2, "void Unk_10(void*);\n", "")]
    assert [e[0] for e in leafgen.consistent_declarations(entries)] == [1, 2]
    assert [e[0] for e in leafgen.consistent_declarations(entries, overloads=False)] == [1]


def test_template_class_members():
    """A template class's RTTI name, with type arguments only: an explicit
    specialization, after the primary template and the argument's class."""
    cls, before = leafgen.template_class("N2nn3nex20PseudoGlobalVariableINS0_7DDLDeclE",
                                         "nn::nex::PseudoGlobalVariable<nn::nex::DDLDecl>")
    assert cls == ["nn", "nex", "PseudoGlobalVariable<nn::nex::DDLDecl>"]
    assert before == ["namespace nn { namespace nex { class DDLDecl; } }",
                      "namespace nn { namespace nex { template <class T0> class PseudoGlobalVariable; } }"]
    assert leafgen.template_class("N2nn3nex1XILi0EEE", "nn::nex::X<0>") is None  # not a type argument
    text = leafgen.render_class_file(cls, [(ADDR, "", "    u32 vf3();", "u32 a() {}\n")], before, "N2nn3nex1XE")
    assert "template <> class PseudoGlobalVariable<nn::nex::DDLDecl> {" in text and "// RTTI: N2nn3nex1XE" in text


def test_tail_call_takes_what_the_callee_does(monkeypatch):
    """ldr x0, [x0, #8] ; b T, where the code says T takes (void*, void*)
    (SIGNATURES, or T's placeholder name in functions.csv): the leaf passes
    its x1 on, and the field it loads holds a pointer."""
    want = ("void Unk_123450_call(const Unk_123450* self, void* value) {\n"
            "    Unk_123554(self->field_8, value);\n}\n")
    words = code(ldr_x(0, 0, 8), 0x14000000 | 0x100 >> 2)
    monkeypatch.setitem(leafgen.SIGNATURES, ADDR + 0x104, ["void*", "void*"])
    structs, func = leafgen.generate(ADDR, words)
    assert "    void* field_8;\n" in structs and structs.endswith("void Unk_123554(void*, void*);\n")
    assert func == want
    monkeypatch.delitem(leafgen.SIGNATURES, ADDR + 0x104)
    monkeypatch.setitem(leafgen.NAMED, ADDR + 0x104, "_Z10Unk_123554PvS_")
    assert leafgen.generate(ADDR, words)[1] == want


def test_unused_parameters_the_callers_pass(monkeypatch):
    """ldr w0, [x0, #8] ; ret, whose callers also write w1: an unused u32."""
    monkeypatch.setitem(leafgen.SIGNATURES, ADDR, ["void*", "u32"])
    _, func = leafgen.generate(ADDR, code(ldr_w(0, 0, 8), RET))
    assert func == "u32 Unk_123450_get(const Unk_123450* self, u32 /*unused*/) {\n    return self->field_8;\n}\n"


def test_inferred_types():
    """What argregs says, as leafgen's parameter types."""
    from nx.argregs import Params

    own = Params({0: {"ptr"}, 2: {"w"}})
    sites = [(0, 4, {3: "x"}), (8, 2, {1: "ptr"})]
    # placeholder: its u64 x0 is dereferenced (void*); x1 an address its callers pass, x2 32 bits, x3 64
    assert leafgen.inferred_types(["u64"], own, sites, True) == ["void*", "void*", "u32", "u64"]
    # a leaf keeps the types it has
    assert leafgen.inferred_types(["u64"], own, sites, False) == ["u64", "void*", "u32", "u64"]
    assert leafgen.inferred_types([], None, [], False) == []
    assert leafgen.inferred_types([], None, [(0, 1, {})], True) == ["void*"]


def test_external_references(tmp_path, monkeypatch):
    """Another source that only declares a leaf (or takes its address) can be
    given the new declaration; one that calls it can't."""
    (tmp_path / "src").mkdir()
    (tmp_path / "lib").mkdir()
    (tmp_path / "src" / "a.cpp").write_text(
        "void Unk_1_call(void*, u64);\nauto p = &Unk_1_call;\nstruct Unk_2 { int x; };\n")
    (tmp_path / "src" / "b.cpp").write_text("void Unk_2(u64);\nvoid f() { Unk_2(1); }\n")
    monkeypatch.setattr(leafgen, "ROOT", tmp_path)
    called, declared = leafgen.external_references({"Unk_1_call": 1, "Unk_2": 2}, set())
    assert called == {2: "src/b.cpp"}
    assert declared == {tmp_path / "src" / "a.cpp": {1}, tmp_path / "src" / "b.cpp": {2}}
    assert leafgen._decl_line("const u8* Unk_1_call(void*, u64);", "Unk_1_call").group(1) == "const u8* "


def test_decode_params():
    """encode_params backwards, for what it spells; None for the rest."""
    for codes, types in (("PK10Unk_7cd220h", ["const Unk_7cd220*", "u8"]), ("PvS_", ["void*", "void*"]),
                         ("P5Unk_1PKS_", ["Unk_1*", "const Unk_1*"]), ("PKvj", ["const void*", "u32"]),
                         ("v", []), ("PvmS_mj", ["void*", "u64", "void*", "u64", "u32"])):
        assert leafgen.decode_params(codes) == types
        assert leafgen.encode_params(types) == codes
    assert leafgen.decode_params("PS_", ["Unk_2409118"]) == ["Unk_2409118*"]   # the class its name made
    assert leafgen.encode_params(["Unk_2409118*"], ["Unk_2409118"]) == "PS_"
    for bad in ("RK3Foo", "N2nn3BarE", "vj", "S0_", "Pz", "5Unk"):
        assert leafgen.decode_params(bad) is None
    # references (tools/retype.py's), only when asked for
    for codes, types in (("RK3Foo", ["const Foo&"]), ("O3FooS_", ["Foo&&", "Foo"]), ("RKPK3Foo", ["const Foo* const&"]),
                         ("PKPvS0_", ["void* const*", "void* const"]), ("PKvRS_", ["const void*", "const void&"])):
        assert leafgen.decode_params(codes, refs=True) == types
        assert leafgen.encode_params(types, refs=True) == codes
    assert leafgen.encode_params(["const Foo&"]) is None and leafgen.encode_params(["Foo* const"]) is None
    assert leafgen.decode_params("Rv", refs=True) is None
    assert leafgen.decode_params("PKP3Foo") == ["const Foo**"]   # without refs, as it always spelled it
    # class templates' specializations (refs): the template's name, its arguments, then the specialization
    # are substitution candidates
    ref = "Unk_239a418_Ref<Unk_239a418>"
    for codes, subs, types in (
            ("Pv15Unk_239a418_RefI11Unk_239a418ES3_S3_mm", ["Unk_23dc940"], ["void*", ref, ref, ref, "u64", "u64"]),
            ("P17Unk_d047b0_ObjectPv15Unk_239a418_RefI11Unk_239a418ES4_", [], ["Unk_d047b0_Object*", "void*", ref, ref]),
            ("RK3FooIP3BarS1_E", [], ["const Foo<Bar*, Bar*>&"]),
            ("3FooI3BarES_IS1_E", [], ["Foo<Bar>", "Foo<Foo<Bar>>"])):
        assert leafgen.decode_params(codes, subs, refs=True) == types
        assert leafgen.encode_params(types, subs, refs=True) == codes
    assert leafgen.encode_params(["Foo< Bar >"], refs=True) == "3FooI3BarE"
    assert leafgen.decode_params("3FooI3BarE") is None and leafgen.encode_params(["Foo<Bar>"]) is None
    assert leafgen.decode_params("3FooIE", refs=True) is None and leafgen.decode_params("3FooI3Bar", refs=True) is None


def test_code_references():
    # 0x0: bl 0x20 ; adrp x0, 0 ; add x0, x0, #0x30 (0x30's address) ; ret
    # 0x10: adr x1, #0x20 (0x30's address, from 0x10) ; b 0x20 ; ret ; nop
    img = bytearray(0x40)
    struct.pack_into("<4I", img, 0x0, 0x94000008, 0x90000000, 0x9100C000, RET)
    struct.pack_into("<4I", img, 0x10, 0x10000101, 0x14000003, RET, 0xD503201F)
    struct.pack_into("<I", img, 0x20, RET)
    struct.pack_into("<I", img, 0x30, RET)
    takers, callers = leafgen.code_references(bytes(img), [(0x0, 16), (0x10, 16), (0x20, 4), (0x30, 4)])
    assert takers == {0x30: {0x0, 0x10}}
    assert callers == {0x20: {0x0, 0x10}}


def test_segment_local():
    seg_of = lambda a: 0 if a < 0x100 else 0x100  # noqa: E731
    assert leafgen.segment_local(0x10, {0x20}, {0x30}, set(), seg_of)
    assert not leafgen.segment_local(0x10, set(), {0x30}, set(), seg_of)       # only called: not a callable
    assert not leafgen.segment_local(0x10, {0x20, 0x120}, set(), set(), seg_of)  # taken in another segment
    assert not leafgen.segment_local(0x10, {0x20}, {0x130}, set(), seg_of)     # called from another one
    assert not leafgen.segment_local(0x10, {0x20}, set(), {0x10}, seg_of)      # a data slot holds it


def test_inferred_types_narrow(monkeypatch):
    """A u32 (the default) that the function's own code reads only as 8 or 16
    bits is that; a new parameter too. A u64, or a list with a float, stays."""
    from nx.argregs import Params

    own = Params({0: {"ptr"}, 1: {"w"}, 2: {"w"}, 3: {"w"}}, widths={0: {"full"}, 1: {"u8"}, 2: {"full"},
                                                                     3: {"16", "n8"}})
    assert leafgen.inferred_types(["void*", "u32", "u32"], own, [], False) == ["void*", "u8", "u32", "u16"]
    assert leafgen.inferred_types(["void*", "u64"], own, [], False) == ["void*", "u64", "u32", "u16"]
    assert leafgen.inferred_types(["void*", "f32", "u32"], own, [], False) == ["void*", "f32", "u32", "u16"]


def test_own_narrow_argument(monkeypatch):
    """tst w1, #0xff ; cset w0, ne ; ret: the argument is a u8 (argregs), tested whole."""
    monkeypatch.setattr(leafgen, "SIGNATURES", {})
    _, func = leafgen.generate(ADDR, code(0x72001C3F, 0x1A9F07E0, RET))
    assert func == "bool Unk_123450_check(void* /*unused*/, u8 value) {\n    return value != 0;\n}\n"
    assert leafgen.OWN_NARROW[ADDR] == {1: "u8"}
    # tst w1, #0xf: a u32 does that too
    _, func = leafgen.generate(ADDR, code(0x72000C3F, 0x1A9F07E0, RET))
    assert "u32 value" in func and leafgen.OWN_NARROW[ADDR] == {}


def test_parse_file_without_functions():
    """A leaf file whose only function moved elsewhere is just a comment."""
    assert leafgen.parse_file("// Scope: common\n// (0x71004cb410 is SiReflectionObject's now.)\n") == []


def test_decl_line_is_not_a_call():
    assert leafgen._decl_line("u8 Unk_7fa580(u32, u8, u8);", "Unk_7fa580") is not None
    assert leafgen._decl_line("    return Unk_7fa580(rule, a, b);", "Unk_7fa580") is None
    assert leafgen._decl_line("    else Unk_7fa580(rule, a, b);", "Unk_7fa580") is None


LEAF_FILE = """// Scope: common
// Directly called leaf functions between two static initialisers (one or more
// TUs). Placeholder types: rename and move once the owning classes are known.
#include <types.h>

// 0x7101241f30
void Unk_1241f30_update() {}

struct Unk_1242df0_arg1 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1242df0_arg1, field_0, 0x0);

void Unk_1300000(void* arg0);

struct Unk_1242df0 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1242df0, field_0, 0x0);

// 0x7101242df0
void Unk_1242df0_set(const Unk_1242df0* self, Unk_1242df0_arg1* value) {
    value->field_0 = self->field_0;
}

// 0x7101242e00
void Unk_1242e00_call(void* self) {
    Unk_1300000(self);
}
"""


def test_drop_entries():
    # the function and the structs only it used go; the declaration a later function uses stays
    out = leafgen.drop_entries(LEAF_FILE, {0x7101242df0})
    assert "Unk_1242df0" not in out
    assert "void Unk_1300000(void* arg0);\n\n// 0x7101242e00" in out
    assert "// 0x7101241f30\nvoid Unk_1241f30_update() {}\n" in out
    assert [a for a, _, _ in leafgen.parse_file(out)] == [0x7101241f30, 0x7101242e00]
    assert "\n\n\n" not in out
    out = leafgen.drop_entries(LEAF_FILE, {0x7101241f30})
    assert "Unk_1241f30" not in out and "#include <types.h>\n\nstruct Unk_1242df0_arg1" in out
    assert leafgen.drop_entries(LEAF_FILE, {0x7101241f30, 0x7101242df0, 0x7101242e00}) is None
    assert leafgen.drop_entries(LEAF_FILE, {0x7100000000}) == LEAF_FILE


def test_adopted(tmp_path):
    from common import Function

    p = tmp_path / "Unk_1241f30.cpp"
    leaf = {0x7101241f30: p, 0x7101242df0: p, 0x7101242e00: p}
    local = "_ZN12_GLOBAL__N_118Unk_1241f30_updateEv@Unk_1240830"
    rows = [Function(0x1241f30, 0x1241f60, 4, 4, "common", "O", local),
            Function(0x1242df0, 0x1242e20, 12, 12, "common", "O", "_Z15Unk_1242df0_setv"),   # leafgen's name
            Function(0x1242e00, 0x1242e30, 12, 12, "common", "O", "_ZN12_GLOBAL__N_13fooEv@Unk_1240830")]
    # only what a hand-written file defines under an anonymous-namespace name
    assert leafgen.adopted(rows, {0x1241f30, 0x1242df0}, leaf) == {p: {0x7101241f30}}
    assert leafgen.adopted(rows, set(), leaf) == {}


def test_adopt(tmp_path):
    leaf_dir = tmp_path / "src" / "unsorted" / "leaf"
    leaf_dir.mkdir(parents=True)
    (tmp_path / "lib").mkdir()
    (tmp_path / "data").mkdir()
    (leaf_dir / "Unk_1241f30.cpp").write_text(LEAF_FILE, encoding="utf-8")
    (tmp_path / "src" / "unsorted" / "Unk_1240830.cpp").write_text(
        "// Scope: common\nnamespace {\n// 0x7101241f30\nvoid Unk_1241f30_update() {}\n}  // namespace\n",
        encoding="utf-8")
    (tmp_path / "data" / "functions.csv").write_text(
        "Sword,SwordSize,Shield,ShieldSize,Scope,Status,Name\n"
        "0x0000007101241f30,4,0x0000007101241f60,4,common,O,_ZN12_GLOBAL__N_118Unk_1241f30_updateEv@Unk_1240830\n"
        "0x0000007101242df0,12,0x0000007101242e20,12,common,O,_Z15Unk_1242df0_setv\n", encoding="utf-8")
    assert leafgen.adopt(tmp_path, dry_run=True) == {leaf_dir / "Unk_1241f30.cpp": {0x7101241f30}}
    assert "Unk_1241f30_update" in (leaf_dir / "Unk_1241f30.cpp").read_text(encoding="utf-8")
    leafgen.adopt(tmp_path)
    assert "Unk_1241f30_update" not in (leaf_dir / "Unk_1241f30.cpp").read_text(encoding="utf-8")
    assert leafgen.adopt(tmp_path) == {}


def test_last_call_in_a_frame_returns_its_result_narrowed():
    """stp x29, x30, [sp, #-0x10]! ; mov x29, sp ; ldr x0, [x0, #0x98] ; bl T ;
    ldp x29, x30, [sp], #0x10 ; ret: a void function would make the last call a
    tail call. A u8 returned from a u32 result isn't one (the trunc), and needs
    no instruction. The same for a virtual call."""
    frame, unframe = (0xA9BF7BFD, 0x910003FD), 0xA8C17BFD
    structs, func = leafgen.generate(ADDR, code(*frame, ldr_x(0, 0, 0x98), BL_0 | 0x40, unframe, RET))
    assert "u32 Unk_12355c(u64);" in structs
    assert func == ("u8 Unk_123450_call(const Unk_123450* self) {\n    u32 r0 = Unk_12355c(self->field_98);\n"
                    "    return r0;\n}\n")
    words = (*frame, ldr_x(0, 0, 0x270), ldr_x(8, 0, 0), ldr_x(8, 8, 0x48), 0xD63F0100, unframe, RET)
    structs, func = leafgen.generate(ADDR, code(*words))
    assert "    virtual u32 vf9();\n" in structs
    assert func == "u8 Unk_123450_call(const Unk_123450* self) {\n    u32 r0 = self->field_270->vf9();\n    return r0;\n}\n"
    # a store after the call: the call isn't last, nothing returned
    words = (0xF81E0FF3, 0xA9017BFD, 0x910043FD, 0xAA0003F3, BL_0 | 0x40, str_w(31, 19, 0), 0xA9417BFD,
             0xF84207F3, RET)
    _, func = leafgen.generate(ADDR, code(*words))
    assert func.startswith("void Unk_123450_call(")


def test_place_keeps_a_caller_out_of_its_callees_file(tmp_path):
    """A new function goes in its segment's file, unless it calls one the file
    defines (clang would inline it): then into another file of the segment, or
    one of its own. A file whose first function changes is renamed."""
    old = tmp_path / "Unk_100.cpp"
    files = {old: [(ADDR + 0x100, "", "u8 Unk_123550_get(const Unk_123550* self) {\n    return 1;\n}\n")]}
    new = {ADDR: ("", "void Unk_123450_call(const Unk_123450* self) {\n    Unk_123550_get(self->field_8);\n}\n"),
           ADDR + 0x10: ("", "void Unk_123460_set(Unk_123460* self) {\n    self->field_0 = 1;\n}\n"),
           ADDR + 0x20: ("", "void Unk_123470_call(const Unk_123470* self) {\n    Unk_123550_get(self->field_8);\n}\n")}
    seg = {a: 0 for a in [*new, ADDR + 0x100]}
    placed, gone = leafgen.place(files, new, seg, tmp_path)
    # the setter joins the segment's file (renamed after it), the callers share another
    assert sorted(placed) == [tmp_path / "Unk_123450.cpp", tmp_path / "Unk_123460.cpp"]
    assert [e[0] for e in placed[tmp_path / "Unk_123460.cpp"]] == [ADDR + 0x10, ADDR + 0x100]
    assert [e[0] for e in placed[tmp_path / "Unk_123450.cpp"]] == [ADDR, ADDR + 0x20]
    assert gone == {old}
    assert leafgen.called(new[ADDR][1]) == {ADDR + 0x100}
    # and a callee joining a file whose function calls it goes elsewhere too
    placed, gone = leafgen.place({tmp_path / "Unk_123450.cpp": [(ADDR, "", new[ADDR][1])]},
                                 {ADDR + 0x100: ("", files[old][0][2])}, seg, tmp_path)
    assert sorted(placed) == [tmp_path / "Unk_123550.cpp"] and not gone
