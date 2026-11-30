"""tools/findgen.py: the lookups by type under an owner's lock (no game files)."""
from __future__ import annotations

import struct

import findgen as F
from common import BASE

RET = 0xD65F03C0
GUARD_ACQ, GUARD_REL = 0x3000, 0x3010
PARENT_GETTER = 0x3100
GOT = 0x5000
TYPE, GUARD = 0x7000, 0x7008


def bl(pc: int, target: int) -> int:
    return 0x94000000 | (((target - pc) >> 2) & 0x3FFFFFF)


def adrp(pc: int, target: int, rd: int) -> int:
    imm = ((target & ~0xFFF) - (pc & ~0xFFF)) >> 12
    return 0x90000000 | (imm & 3) << 29 | ((imm >> 2) & 0x7FFFF) << 5 | rd


def ldr(rt: int, rn: int, off: int) -> int:
    return 0xF9400000 | (off // 8) << 10 | rn << 5 | rt


def str_(rt: int, rn: int) -> int:
    return 0xF9000000 | rn << 5 | rt


def test_names():
    name = F.instance_name("Unk_23982a8")
    assert name == "_Z10Unk_59bee0I11Unk_23982a8EPT_P11Unk_27771c8RK14Unk_59bee0_TagIS1_E"
    assert F.instance_class(name) == "Unk_23982a8"
    assert F.instance_class("_Z10Unk_b44bb0P11Unk_27771c8RK14Unk_b44bb0_Tag") is None
    assert F.instance_class(None) is None


def test_scan_types_keeps_callee_saved_registers():
    """The inlined kind test loads its type's static into x24 before the loop;
    the guard's acquire and the parent's getter are called before the store."""
    a = 0x100
    w = [adrp(a, GOT, 24), ldr(24, 24, GOT & 0xFFF),        # x24 = the type (GOT slot 0)
         adrp(a + 8, GOT, 20), ldr(20, 20, (GOT + 8) & 0xFFF),  # x20 = its guard (GOT slot 1)
         adrp(a + 16, GOT, 9), ldr(9, 9, GOT & 0xFFF),      # x9: a caller-saved copy, lost at the call
         bl(a + 24, GUARD_ACQ), bl(a + 28, PARENT_GETTER),
         str_(0, 24),                                       # the parent's getter's result into the type
         str_(0, 9),                                        # not a type any more
         bl(a + 40, GUARD_REL), RET]
    img = bytearray(0x8000)
    struct.pack_into(f"<{len(w)}I", img, a, *w)
    got = {GOT: TYPE, GOT + 8: GUARD}
    stores, calls = F.scan_types(bytes(img), a, 4 * len(w), got, (GUARD_ACQ, GUARD_REL))
    assert stores == {TYPE: ("ret", PARENT_GETTER)}
    assert calls == [PARENT_GETTER]


def test_emitted_elsewhere():
    texts = {
        "a.cpp": f'#include "{F.HEADER}"\nUnk_1* f = Unk_59bee0<Unk_1>(owner, {{}});\n',
        "b.cpp": f'#include "{F.HEADER}"\ntemplate <> Unk_2* Unk_59bee0<Unk_2>(Unk_27771c8*, const Unk_59bee0_Tag<Unk_2>&);\n'
                 "Unk_2* f = Unk_59bee0<Unk_2>(owner, {});\n",
        "c.cpp": "Unk_3* f = Unk_59bee0<Unk_3>(owner, {});\n",   # declares the template itself: no instance
    }
    assert F.emitted_elsewhere(texts) == {"Unk_1"}


def test_source_kind_test_inlined():
    expr = {0x2777218: "Unk_239ee90::Unk_GetType()", 0x2777228: "Unk_2399bf0::Unk_GetType()"}
    f = F.Find(0x607550, "Unk_239ee90", 0x2777218, [0x2777218], ("cut", 0x607750, "Unk_2399bf0"))
    text = F.source(f, expr, 0x2777228)
    assert f'#include "{F.HEADER}"' in text and "its kind test inlined" in text
    assert ("struct Unk_2399bf0 {\n    static const Unk_239a418_Type* Unk_GetType();\n};") in text
    assert ("class Unk_239ee90 : public Unk_239a418 {\npublic:\n    static const Unk_239a418_Type* Unk_GetType() {\n"
            "        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());") in text
    assert text.endswith(f"// 0x{0x607550 + BASE:x}\ntemplate Unk_239ee90* Unk_59bee0<Unk_239ee90>(Unk_27771c8* owner, "
                         "const Unk_59bee0_Tag<Unk_239ee90>&);\n")


def test_source_kind_test_called():
    expr = {1: "Unk_239ca40::Unk_GetType()", 2: "Unk_2399d08::Unk_GetType()", 3: "Unk_2399bf0::Unk_GetType()"}
    f = F.Find(0x59BEE0, "Unk_239ca40", 1, [1, 2], ("cut", 0x607750, "Unk_2399bf0"), kind=0x96CCF0)
    text = F.source(f, expr, 3)
    assert "its kind test called" in text
    # parents first: the cut getter, the inlined parent, then T
    assert text.index("struct Unk_2399bf0") < text.index("struct Unk_2399d08") < text.index("class Unk_239ca40")
    assert "static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());" in text
    assert "static Unk_239a418_Type type(Unk_2399d08::Unk_GetType());" in text


def test_chain_ends():
    expr = {1: "Unk_1::Unk_GetType()", 2: "Unk_2::Unk_GetType()", 9: "Unk_239a418_GetType()"}
    assert F.chain(F.Find(0, "Unk_1", 1, [1, 2], ("zero",)), expr) == {1: "Unk_2::Unk_GetType()", 2: "nullptr"}
    assert F.chain(F.Find(0, "Unk_1", 1, [1], ("global", 9)), expr) == {1: "Unk_239a418_GetType()"}
    assert F.chain(F.Find(0, "Unk_1", 1, [1], ("cut", 5, "Unk_5")), expr) == {1: "Unk_5::Unk_GetType()"}
