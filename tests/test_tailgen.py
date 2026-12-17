"""tools/tailgen.py on instructions as capstone prints them (no game files)."""
from __future__ import annotations

import pytest

import tailgen as T


def no_strings(addr: int) -> None:
    return None


def test_split_params():
    assert T.split_params("unsigned int, Foo* (*)(void*, int), char const*") == \
        ["unsigned int", "Foo* (*)(void*, int)", "char const*"]
    assert T.callee("Unk_1000()") == ("Unk_1000", [])
    assert T.callee("Unk_1000(Unk_2000 const&, bool)") == ("Unk_1000", ["Unk_2000 const&", "bool"])


def test_evaluate():
    regs, wrote = T.evaluate([("add", "x0, x0, #0xb8"), ("mov", "w2, #1"), ("mov", "w1, wzr"),
                              ("ldr", "x3, [x3, #0x10]"), ("ldrsw", "x4, [x4]")], no_strings)
    assert regs["x0"] == ("add", ("arg", 0), 0xB8)
    assert regs["x1"] == ("const", 0) and regs["x2"] == ("const", 1)
    assert regs["x3"] == ("load", ("add", ("arg", 3), 0x10), 8, False)
    assert regs["x4"] == ("load", ("arg", 4), 4, True)
    assert wrote == {"x0": 0, "x2": 1, "x1": 2, "x3": 3, "x4": 4}


def test_field_address():
    decl, definition, idents = T.wrapper(0x7100001000, "Unk_2000_update(Unk_2000 const*)",
                                         [("add", "x0, x0, #0xb8")], no_strings)
    assert decl == "void Unk_2000_update(Unk_2000 const*);"
    assert idents == {"Unk_2000"}
    assert definition == ("// 0x7100001000\nvoid Unk_1000(u64 p0) {\n"
                          "    Unk_2000 const* v0 = reinterpret_cast<Unk_2000 const*>(p0 + 0xb8);\n"
                          "    Unk_2000_update(v0);\n}\n")
    assert T.mangle(definition) == "_Z8Unk_1000m"


def test_constants_and_pass_through():
    _, definition, _ = T.wrapper(0x7100001000, "Unk_3000(Unk_4000*, unsigned int, unsigned int, bool, float)",
                                 [("mov", "w2, #1"), ("mov", "w1, wzr"), ("mov", "w3, #1"),
                                  ("fmov", "s0, #1.00000000")], no_strings)
    assert "void Unk_1000(void* p0) {\n    Unk_3000(static_cast<Unk_4000*>(p0), 0, 1, true, 1.0f);\n}" in definition
    assert T.mangle(definition) == "_Z8Unk_1000Pv"


def test_loads_keep_their_order():
    # A callable's call operation: the by-reference argument first, then its own field.
    _, definition, _ = T.wrapper(0x7100001000, "Unk_3000(unsigned long, unsigned int)",
                                 [("ldr", "w1, [x1]"), ("ldr", "x0, [x0]")], no_strings)
    assert ("    u32 v1 = static_cast<u32>(*reinterpret_cast<const u32*>(p1));\n"
            "    u64 v0 = static_cast<u64>(*reinterpret_cast<const u64*>(p0));\n"
            "    Unk_3000(v0, v1);\n") in definition
    assert T.mangle(definition) == "_Z8Unk_1000mm"


def test_dropped_first_argument():
    # A static member's or lambda's thunk: the arguments move down one register.
    _, definition, _ = T.wrapper(0x7100001000, "Unk_3000(unsigned int, void*)",
                                 [("mov", "w0, w1"), ("mov", "x1, x2")], no_strings)
    assert "void Unk_1000(u64, u32 p1, void* p2) {\n    Unk_3000(p1, static_cast<void*>(p2));\n}" in definition
    assert T.mangle(definition) == "_Z8Unk_1000mjPv"


def test_string_literal():
    strings = {0x7101AD44A4: "anime_out"}
    _, definition, _ = T.wrapper(0x7100001000, "Unk_3000(Unk_4000*, char const*)",
                                 [("adrp", "x1, #0x7101ad4000"), ("add", "x1, x1, #0x4a4"),
                                  ("add", "x0, x0, #0x100")], strings.get)
    assert 'Unk_3000(v0, "anime_out");' in definition


@pytest.mark.parametrize("demangled, ins, reason", [
    ("Unk_3000()", [("ldr", "x0, [x0, #0x238]")], "unconsumed"),            # the name left x0 out
    ("Unk_3000(void*, unsigned long, unsigned long)", [("fmov", "s0, wzr")], "unconsumed"),
    ("Unk_3000(Foo*, unsigned int, unsigned long)", [("mov", "w1, w1")], "zero-extension"),
    ("Unk_3000(Foo*)", [("adrp", "x0, #0x710249b000"), ("ldr", "x0, [x0, #0x5c0]")], "data"),
    ("Unk_3000(Foo* (*)(void*))", [], "type"),
    ("Unk_3000(nn::Foo*)", [], "type"),
    ("Unk_3000(unsigned int)", [("bl", "#0x7100002000")], "instruction"),
])
def test_refused(demangled, ins, reason):
    with pytest.raises(T.Refused, match=reason):
        T.wrapper(0x7100001000, demangled, ins, no_strings)


def test_mangle():
    assert T.mangle("// 0x7100001000\nvoid Unk_1000() {\n}\n") == "_Z8Unk_1000v"
    assert T.mangle("void Unk_1000(void* p0, void* p1, u8 p2, f32 f0) {\n") == "_Z8Unk_1000PvS_hf"
    assert T.mangle("void Unk_1000(u64, s32 p1, bool p2, f32, f64 f1) {\n") == "_Z8Unk_1000mibfd"


def test_render():
    entries = [(0x2000, None, "void Unk_3000(Unk_4000*);", "// 0x7100002000\nvoid Unk_2000() {\n}\n", {"Unk_4000"}),
               (0x1000, None, "void Unk_3000(Unk_4000*);", "// 0x7100001000\nvoid Unk_1000() {\n}\n", {"Unk_4000"})]
    src = T.render(entries)
    assert src.count("struct Unk_4000;") == 1 and src.count("void Unk_3000(Unk_4000*);") == 1
    assert src.index("Unk_1000()") < src.index("Unk_2000()")


def test_loads_through_a_temporary():
    # The field is loaded first, into x8, and moved to x1 after x0's load: the
    # local for x1 comes first (the order the values are made in).
    regs, wrote = T.evaluate([("ldr", "w8, [x0, #8]"), ("ldr", "x0, [x1]"), ("mov", "w1, w8")], no_strings)
    assert wrote["x1"] == 0 and wrote["x0"] == 1 and wrote["x8"] == 0
    _, definition, _ = T.wrapper(0x7100001000, "Unk_3000(unsigned long, unsigned int)",
                                 [("ldr", "w8, [x0, #8]"), ("ldr", "x0, [x1]"), ("mov", "w1, w8")], no_strings)
    assert definition.index("u32 v1") < definition.index("u64 v0")


def test_written_here(tmp_path):
    (tmp_path / "Unk_1000.cpp").write_text("// 0x7100001000\nvoid Unk_1000() {\n}\n\n// 0x7100002000\n"
                                           "void Unk_2000() {\n}\n")
    (tmp_path / "notes.txt").write_text("// 0x7100003000\n")
    assert T.written_here(tmp_path) == {0x1000, 0x2000}
