"""tools/newgen.py on instructions as capstone prints them and hand-encoded words (no game files)."""
from __future__ import annotations

import struct

import pytest

import newgen as N

B = 0x7100000000
CTOR = 0x7C2810


def factory(size: int = 0x58, align: int = 8, record: int = 8, ctor: int = CTOR, null_first: bool = False,
            ctor_arg: str = "", null_arg: str | None = None, vptr_after: bool = False) -> list[tuple[int, str, str]]:
    """A factory's instructions, the shape of Unk_New::Create<T> with T's constructor out of line."""
    head = [("str", "x21, [sp, #-0x30]!"), ("stp", "x20, x19, [sp, #0x10]"), ("stp", "x29, x30, [sp, #0x20]"),
            ("add", "x29, sp, #0x20"), ("adrp", "x8, #0x7102496000"), ("ldr", "x8, [x8, #0x820]"),
            ("ldr", "w0, [x8]"), ("mov", "x20, x1"), ("bl", f"#{B + N.GET_TLS:#x}"),
            ("ldr", "x8, [x0, #0x80]"), ("cmp", "x8, #0x10"), ("b.hs", "#0x71000076dc"),
            ("str", "x20, [x0, x8, lsl #3]"), ("ldr", "x8, [x0, #0x80]"), ("add", "x8, x8, #1"),
            ("str", "x8, [x0, #0x80]"), ("ldr", "x8, [x20]"), ("ldr", "x8, [x8, #0x10]"), ("mov", "x19, x0"),
            ("mov", f"w1, #{size:#x}"), ("mov", f"w2, #{align}"), ("mov", "x0, x20"), ("blr", "x8"),
            ("mov", "x21, x0"), ("cbz", "x0, #0x7100007640")]
    call = [("mov", ctor_arg)] if ctor_arg else []
    null_arg = ctor_arg if null_arg is None else null_arg
    null_call = [("mov", null_arg)] if null_arg else []
    full = [("mov", "x0, x21")] + call + [("bl", f"#{B + ctor:#x}")]
    if vptr_after:
        full += [("adrp", "x8, #0x71024ab000"), ("ldr", "x8, [x8, #0x780]"), ("str", "x8, [x21]")]
    full += [("mov", f"w8, #{size:#x}"), ("mov", f"w9, #{align}"), ("stp", f"x20, x21, [x21, #{record:#x}]"),
             ("stp", f"x8, x9, [x21, #{record + 0x10:#x}]"), ("b", "#0x710000767c")]
    null = [("ldr", "x8, [x20]"), ("ldr", "x8, [x8, #0xb8]"), ("mov", "x0, x20"), ("blr", "x8"),
            ("mov", "x0, xzr")] + null_call + [("bl", f"#{B + ctor:#x}"), ("mov", f"w8, #{record:#x}"),
                                          ("str", "x20, [x8]")]
    tail = [("ldr", "x8, [x19, #0x80]"), ("sub", "x8, x8, #1"), ("str", "x8, [x19, #0x80]"),
            ("ldp", "x29, x30, [sp, #0x20]"), ("mov", "x0, x21"), ("ldp", "x20, x19, [sp, #0x10]"),
            ("ldr", "x21, [sp], #0x30"), ("ret", ""), ("bl", f"#{B + N.ABORT:#x}")]
    body = head + (null + full if null_first else full + null) + tail
    return [(B + 0x75C0 + 4 * k, mn, op) for k, (mn, op) in enumerate(body)]


def test_parse_factory():
    f = N.parse_factory(0x75C0, factory())
    assert f == N.Factory(0x75C0, 0x58, 8, CTOR, 0)
    f = N.parse_factory(0x75C0, factory(size=0xC30, align=16, null_first=True))
    assert (f.size, f.align, f.base) == (0xC30, 16, 0)


def test_parse_factory_default_argument():
    assert N.parse_factory(0x75C0, factory(ctor_arg="w1, wzr")).arg == 0
    assert N.parse_factory(0x75C0, factory(ctor_arg="w1, #1", null_first=True)).arg == 1
    assert N.parse_factory(0x75C0, factory()).arg is None


def test_parse_factory_base_after_another():
    f = N.parse_factory(0x75C0, factory(size=0xC0, record=0x18))
    assert f.base == 0x10


@pytest.mark.parametrize("kwargs, reason", [
    ({"ctor_arg": "x1, x20"}, "its constructor takes arguments"),
    ({"ctor_arg": "w1, wzr", "null_arg": "w1, #1"}, "its constructor takes arguments"),
    ({"ctor_arg": "w1, wzr", "null_arg": ""}, "its constructor takes arguments"),
    ({"ctor_arg": "w2, wzr"}, "its constructor takes arguments"),
    ({"ctor_arg": "w1, #0x100"}, "its constructor takes arguments"),
    ({"vptr_after": True}, "more than the record after its constructor"),
    ({"align": 4}, "aligned to 4"),
    ({"size": 0x40}, "size 0x40"),
])
def test_parse_factory_refused(kwargs, reason):
    with pytest.raises(N.Refused, match=reason):
        N.parse_factory(0x75C0, factory(**kwargs))


def test_not_a_factory():
    with pytest.raises(N.Refused, match="not a factory"):
        N.parse_factory(0x1000, [(B + 0x1000, "bl", "#0x7100002000"), (B + 0x1004, "ret", "")])


def _adrp(rd: int, pc: int, target: int) -> int:
    imm = ((target & ~0xFFF) - (pc & ~0xFFF)) >> 12
    return 0x90000000 | (imm & 3) << 29 | ((imm >> 2) & 0x7FFFF) << 5 | rd


def _ldr(rt: int, rn: int, off: int) -> int:
    return 0xF9400000 | (off // 8) << 10 | rn << 5 | rt


def _add(rd: int, rn: int, imm: int) -> int:
    return 0x91000000 | imm << 10 | rn << 5 | rd


def _str(rt: int, rn: int, off: int = 0) -> int:
    return 0xF9000000 | (off // 8) << 10 | rn << 5 | rt


def _mov(rd: int, rm: int) -> int:
    return 0xAA0003E0 | rm << 16 | rd


BL = 0x94000000


def test_own_vtable():
    ctor = 0x1000
    got = {0x2496820: 0x2390000, 0x249d9f0: 0x23aa4b8}
    words = [_adrp(8, B + ctor, B + 0x2496820), _ldr(8, 8, 0x820), _add(8, 8, 0x10), _str(8, 0),
             _mov(19, 0), BL | 0x10,
             _adrp(8, B + ctor + 24, B + 0x249d9f0), _ldr(8, 8, 0x9f0), _add(9, 8, 0x10), _add(8, 8, 0x40),
             _str(9, 19), _str(8, 19, 0x48), 0xD65F03C0]
    code = struct.pack(f"<{len(words)}I", *words)
    assert N.own_vtable(ctor, code, got) == 0x23aa4c8     # the last at +0, past the root's
    assert N.own_vtable(ctor, code[:16], got) == 0x2390010
    assert N.own_vtable(ctor, code[16:20], got) is None


def test_class_of():
    img = bytearray(0x100)
    img[0x40:0x48] = b"\xff" * 8
    assert N.class_of(0x20, bytes(img)) == "Unk_10"
    with pytest.raises(N.Refused):
        N.class_of(0x50, bytes(img))
    with pytest.raises(N.Refused):
        N.class_of(None, bytes(img))


def test_passes_u8():
    names = {0x1162C30: "_ZN11Unk_241b640C2Eh", 0x2000: "_ZN11Unk_23c1b18C2Ev"}.get
    head = [(0, "str", "x19, [sp, #-0x20]!"), (4, "stp", "x29, x30, [sp, #0x10]"), (8, "mov", "x19, x0")]
    assert N.passes_u8(head + [(12, "bl", f"#{B + 0x1162C30:#x}")], names)
    assert not N.passes_u8(head + [(12, "mov", "w1, wzr"), (16, "bl", f"#{B + 0x1162C30:#x}")], names)
    assert not N.passes_u8(head + [(12, "ldp", "x0, x1, [x0]"), (16, "bl", f"#{B + 0x1162C30:#x}")], names)
    assert not N.passes_u8(head + [(12, "bl", f"#{B + 0x2000:#x}")], names)
    assert not N.passes_u8(head + [(12, "bl", f"#{B + 0x3000:#x}")], names)
    assert not N.passes_u8(head, names)


def test_names():
    assert N.factory_name("Unk_23aa4b8") == "_ZN7Unk_New6CreateI11Unk_23aa4b8JEEEPT_P21Unk_239a418_AllocatorDpOT0_"
    assert N.ctor_name("Unk_23aa4b8") == "_ZN11Unk_23aa4b8C2Ev"
    assert N.name_class(N.factory_name("Unk_23aa4b8"), "factory") == "Unk_23aa4b8"
    assert N.name_class("_ZN11Unk_23aa4b8C2Ev", "ctor") == "Unk_23aa4b8"
    assert N.name_class("", "ctor") is None
    assert N.name_class("_ZN11Unk_241b570C2Eh", "ctor") == "?"
    assert N.name_class("_ZN11Unk_241b570C2Eh", "ctor", "h") == "Unk_241b570"
    assert N.ctor_name("Unk_241b570", "h") == "_ZN11Unk_241b570C2Eh"
    assert N.name_class("_ZN7Unk_New6CreateI11Unk_23a7fe0JS1_EEEPT_", "factory") == "?"


def test_render(tmp_path):
    plain = N.Entry(N.Factory(0x75C0, 0x58, 8, CTOR, 0), "Unk_23aa4b8", None, None)
    based = N.Entry(N.Factory(0x74E0, 0xC0, 16, 0x8A6010, 0x10), "Unk_23b8ec0", None, None)
    defaulted = N.Entry(N.Factory(0x118F670, 0xF0, 16, 0x11A6870, 0, 1), "Unk_241eca8", None, None)
    text = N.render([plain, based, defaulted])
    assert text.index("// 0x71000074e0") < text.index("// 0x71000075c0")
    assert ("class Unk_23aa4b8 : public Unk_236d378 {\npublic:\n    Unk_23aa4b8();\n\n"
            "    u8 _44[0x14];\n};\nPKMN_SIZE_ASSERT(Unk_23aa4b8, 0x58);") in text
    assert "struct Unk_23b8ec0_Base {\n    virtual void vf0();\n    u64 _8[1];\n};" in text
    assert "class alignas(16) Unk_23b8ec0 : public Unk_23b8ec0_Base, public Unk_236d378 {" in text
    assert "    u8 _54[0x6c];" in text
    assert "template Unk_23aa4b8* Unk_New::Create<Unk_23aa4b8>(Unk_239a418_Allocator*);" in text
    assert "    explicit Unk_241eca8(u8 arg = 1);\n" in text
    (tmp_path / "Unk_74e0.cpp").write_text(text, encoding="utf-8")
    assert N.written_here(tmp_path) == {0x74E0, 0x75C0, 0x118F670}


def ref_factory(refs: int = 2, cleared: bool = True) -> list[tuple[int, str, str]]:
    """Create<T, Ref, Ref>: T's constructor takes the references by value (moved in), one call, not split."""
    head = [("sub", "sp, sp, #0x50"), ("str", "x23, [sp, #0x10]"), ("stp", "x22, x21, [sp, #0x20]"),
            ("stp", "x20, x19, [sp, #0x30]"), ("stp", "x29, x30, [sp, #0x40]"), ("add", "x29, sp, #0x40"),
            ("adrp", "x8, #0x7102496000"), ("ldr", "x8, [x8, #0x820]"), ("ldr", "w0, [x8]"),
            ("mov", "x22, x3"), ("mov", "x23, x2"), ("mov", "x20, x1"), ("bl", f"#{B + N.GET_TLS:#x}"),
            ("ldr", "x8, [x0, #0x80]"), ("cmp", "x8, #0x10"), ("b.hs", "#0x7100acb5e4"),
            ("str", "x20, [x0, x8, lsl #3]"), ("ldr", "x8, [x0, #0x80]"), ("add", "x8, x8, #1"),
            ("str", "x8, [x0, #0x80]"), ("ldr", "x8, [x20]"), ("ldr", "x8, [x8, #0x10]"), ("mov", "x19, x0"),
            ("mov", "w1, #0xa0"), ("mov", "w2, #8"), ("mov", "x0, x20"), ("blr", "x8"), ("mov", "x21, x0"),
            ("cbnz", "x0, #0x7100acb554"), ("ldr", "x8, [x20]"), ("ldr", "x8, [x8, #0xb8]"), ("mov", "x0, x20"),
            ("blr", "x8")]
    setup = [("ldr", "x8, [x23]"), ("str", "xzr, [x23]") if cleared else ("nop", ""), ("str", "x8, [sp, #0x18]")]
    if refs == 2:
        setup += [("ldr", "x8, [x22]"), ("add", "x1, sp, #0x18"), ("add", "x2, sp, #8"), ("mov", "x0, x21"),
                  ("str", "xzr, [x22]"), ("str", "x8, [sp, #8]")]
    else:
        setup += [("add", "x1, sp, #0x18"), ("mov", "x0, x21")]
    drop = [("ldr", "x0, [sp, #8]"), ("cbz", "x0, #0x7100acb594"), ("ldr", "x8, [x0, #0x48]!"),
            ("ldr", "x8, [x8, #0x18]"), ("blr", "x8"), ("str", "xzr, [sp, #8]")]
    drops = (drop if refs == 2 else []) + [(mn, op.replace("#8]", "#0x18]")) for mn, op in drop]
    tail = [("mov", "w8, #0xa0"), ("mov", "w9, #8"), ("mov", "x0, x21"), ("stp", "x20, x21, [x21, #8]"),
            ("stp", "x8, x9, [x21, #0x18]"), ("ret", ""), ("bl", f"#{B + N.ABORT:#x}")]
    body = head + setup + [("bl", f"#{B + CTOR:#x}")] + drops + tail
    return [(B + 0xACB4D0 + 4 * k, mn, op) for k, (mn, op) in enumerate(body)]


def test_parse_ref_factory():
    f = N.parse_factory(0xACB4D0, ref_factory())
    assert (f.size, f.align, f.ctor, f.base, f.refs) == (0xA0, 8, CTOR, 0, 2)
    assert N.parse_factory(0xACB4D0, ref_factory(refs=1)).refs == 1
    with pytest.raises(N.Refused, match="not one function called twice"):
        N.parse_factory(0xACB4D0, ref_factory(cleared=False))


def test_ref_names_and_render():
    assert N.factory_name("Unk_23ce3d0", 2) == (
        "_ZN7Unk_New6CreateI11Unk_23ce3d0J15Unk_239a418_RefI11Unk_239a418ES4_EEEPT_P21Unk_239a418_AllocatorDpOT0_")
    assert N.factory_name("Unk_23ce3d0", 1) == (
        "_ZN7Unk_New6CreateI11Unk_23ce3d0J15Unk_239a418_RefI11Unk_239a418EEEEPT_P21Unk_239a418_AllocatorDpOT0_")
    f = N.Factory(0xACB4D0, 0xA0, 8, CTOR, 0, refs=2)
    assert N.ctor_name("Unk_23cd628", N._params(f)) == "_ZN11Unk_23cd628C2E15Unk_239a418_RefI11Unk_239a418ES2_"
    text = N.render([N.Entry(f, "Unk_23cd628", None, None)])
    assert ("    Unk_23cd628(Unk_239a418_Ref<Unk_239a418> a0, Unk_239a418_Ref<Unk_239a418> a1);\n") in text
    assert ("template Unk_23cd628* Unk_New::Create<Unk_23cd628>(Unk_239a418_Allocator*, "
            "Unk_239a418_Ref<Unk_239a418>&&, Unk_239a418_Ref<Unk_239a418>&&);") in text
