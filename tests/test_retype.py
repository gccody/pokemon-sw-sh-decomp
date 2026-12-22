"""tools/retype.py: renaming a function's parameter types and rewriting its
declarations, on tiny source trees and CSVs (no game files)."""
from __future__ import annotations

import types

import pytest
import retype as R
from common import read_functions_csv

LEAF = """\
// Scope: common
#include <types.h>

struct Unk_7cd220 {
    u32 field_150;
};

void Unk_7f9d10(u32, u8, u32);

// 0x71007cd220
void Unk_7cd220_call(const Unk_7cd220* self, u32 value) {
    Unk_7f9d10(self->field_150, 0, value);
}
"""

HAND = """\
// Scope: common
#include <types.h>

struct Unk_7cd220;
u32 Unk_7cd220_call(const Unk_7cd220* self, u32 value);
u32 Unk_7cd220_call(const Unk_7cd220* self, u64 value);   // another overload: not ours

// 0x71008a9c50
u32 Caller(const Unk_7cd220* p, u8 index) {
    return Unk_7cd220_call(p, index);
}
"""


def test_parse_name():
    s = R.parse_name("_Z15Unk_7cd220_callPK10Unk_7cd220j")
    assert (s.prefix, s.scope, s.ident, s.params) == ("_Z15Unk_7cd220_call", [], "Unk_7cd220_call",
                                                       ["const Unk_7cd220*", "u32"])
    s = R.parse_name("_ZN11Unk_24091183vf6EP11Unk_102bf70")
    assert (s.prefix, s.scope, s.ident, s.params) == ("_ZN11Unk_24091183vf6E", ["Unk_2409118"], "vf6",
                                                       ["Unk_102bf70*"])
    s = R.parse_name("_ZNK3Foo3barEPKS_h")       # const member, its class as a substitution
    assert (s.scope, s.ident, s.params, s.codes) == (["Foo"], "bar", ["const Foo*", "u8"], "PKS_h")
    s = R.parse_name("_ZN2nn3pia11Unk_165fb30C2Ev")
    assert (s.scope, s.ident, s.xtor, s.params) == (["nn", "pia", "Unk_165fb30"], "Unk_165fb30", "C2", [])
    for bad in ("_ZN3FooplEc", "_Z3fooFvvE", "_Z3fooRv", "_ZNSt3__16vectorIiE9push_backEv", "_Z3fooN2nn3BarE",
                "foo", "_Z3foo"):
        with pytest.raises(R.RetypeError):
            R.parse_name(bad)


def test_check_rename():
    R.check_rename("_Z15Unk_7cd220_callPK10Unk_7cd220j", "_Z15Unk_7cd220_callPK10Unk_7cd220h")
    with pytest.raises(R.RetypeError, match="identity"):
        R.check_rename("_Z15Unk_7cd220_callPK10Unk_7cd220j", "_Z15Unk_7cd221_callPK10Unk_7cd220h")
    with pytest.raises(R.RetypeError, match="identity"):   # const member vs not
        R.check_rename("_ZNK3Foo3barEj", "_ZN3Foo3barEh")
    with pytest.raises(R.RetypeError, match="number"):
        R.check_rename("_Z10Unk_7cd220j", "_Z10Unk_7cd220jh")
    R.check_rename("_Z10Unk_7cd220j", "_Z10Unk_7cd220jh", force_name=True)
    R.check_rename("_Z10Unk_7cd220j", "_Z10Unk_7cd220jh", arity=True)
    with pytest.raises(R.RetypeError, match="identity"):    # --arity changes the number only
        R.check_rename("_Z10Unk_7cd220j", "_Z10Unk_7cd221jh", arity=True)
    R.check_rename("_ZN3Foo3barEj", "_ZN3Foo3barEv", arity=True)       # a member: its calls are looked for
    R.check_rename("_ZN3FooC2Ev", "_ZN3FooC2EPv", arity=True)           # a constructor too
    with pytest.raises(R.RetypeError, match="destructor"):
        R.check_rename("_ZN3FooD2Ev", "_ZN3FooD2Ej", arity=True)
    R.check_rename("_ZN3Foo3barEj", "_ZN3Foo3barEh", arity=True)   # the same number: as without it
    with pytest.raises(R.RetypeError, match="same"):
        R.check_rename("_Z10Unk_7cd220j", "_Z10Unk_7cd220j")


def test_param_type():
    assert R.param_type("u32 value") == ("u32", " value")
    assert R.param_type(" const Unk_1* self") == ("const Unk_1*", " self")
    assert R.param_type("const Unk_1*") == ("const Unk_1*", "")
    assert R.param_type("u32 /*unused*/") == ("u32", " /*unused*/")
    assert R.param_type("unsigned int") == ("unsigned int", "")
    assert R.prototype_codes("const Unk_7cd220* self, u32 value", []) == "PK10Unk_7cd220j"
    assert R.prototype_codes("void* a, void* b", []) == "PvS_"
    assert R.prototype_codes("", []) == "v"
    assert R.prototype_codes("unsigned int x", []) is None
    assert R.rewrite_params("const Unk_7cd220* self, u32 value", ["const Unk_7cd220*", "u8"]) == \
        "const Unk_7cd220* self, u8 value"
    assert R.rewrite_params("u32, u8, u32", ["u32", "u8", "u8"]) == "u32, u8, u8"


def test_edit_generated_file():
    old, new = R.check_rename("_Z15Unk_7cd220_callPK10Unk_7cd220j", "_Z15Unk_7cd220_callPK10Unk_7cd220h")
    out, e = R.edit_text(LEAF, old, new, generated=True)
    assert "void Unk_7cd220_call(const Unk_7cd220* self, u8 value) {" in out
    assert e.rewrote == [11] and not e.other and not e.hand_definition
    # the call to another function isn't a prototype, and stays
    assert "Unk_7f9d10(self->field_150, 0, value);" in out
    old2, new2 = R.check_rename("_Z10Unk_7f9d10jhj", "_Z10Unk_7f9d10jhh")
    out2, e2 = R.edit_text(out, old2, new2, generated=True)
    assert "void Unk_7f9d10(u32, u8, u8);" in out2 and e2.rewrote == [8]
    # done already: nothing to do, and it says so
    out3, e3 = R.edit_text(out2, old2, new2, generated=True)
    assert out3 == out2 and e3.already == [8]


def test_edit_hand_written_file():
    old, new = R.check_rename("_Z15Unk_7cd220_callPK10Unk_7cd220j", "_Z15Unk_7cd220_callPK10Unk_7cd220h")
    out, e = R.edit_text(HAND, old, new, generated=False)
    assert "u32 Unk_7cd220_call(const Unk_7cd220* self, u8 value);" in out
    assert "u32 Unk_7cd220_call(const Unk_7cd220* self, u64 value);" in out   # another overload
    assert e.rewrote == [5] and e.other == [6]
    # a hand-written definition isn't rewritten: the one who wrote it changes it
    old, new = R.check_rename("_Z6CallerPK10Unk_7cd220h", "_Z6CallerPK10Unk_7cd220j")
    out, e = R.edit_text(HAND, old, new, generated=False)
    assert out == HAND and e.hand_definition == [9]
    out, e = R.edit_text(HAND, old, new, generated=True)
    assert "u32 Caller(const Unk_7cd220* p, u32 index) {" in out


def test_forward_declaration_of_a_new_struct():
    old, new = R.check_rename("_Z10Unk_7ef6a0Pv", "_Z10Unk_7ef6a0PK10Unk_7ee6b0")
    text = "#include <types.h>\n\nvoid Unk_7ef6a0(void*);\n\n// 0x71007ef600\nvoid f(void* p) {}\n"
    out, e = R.edit_text(text, old, new, generated=True)
    assert out == "#include <types.h>\n\nstruct Unk_7ee6b0;\nvoid Unk_7ef6a0(const Unk_7ee6b0*);\n\n" \
                  "// 0x71007ef600\nvoid f(void* p) {}\n"
    # declared already: no second one
    out, _ = R.edit_text("struct Unk_7ee6b0 {\n    u32 x;\n};\n" + text, old, new, generated=True)
    assert out.count("Unk_7ee6b0;") == 0 and out.count("struct Unk_7ee6b0") == 1


def test_forward_declaration_outside_a_class_body():
    """A member's new parameter type is declared at file scope, before the
    class (or after the file's forward declarations): in the class body it
    would be a nested struct, another type."""
    old, new = R.check_rename("_ZN11Unk_24198004vf15Ev", "_ZN11Unk_24198004vf15ERK19Unk_23c1b18_Context",
                              arity=True)
    text = ("// Scope: common\n#include <types.h>\n\n// a generated class\n"
            "class Unk_2419800 : public Unk_2419968 {\npublic:\n    virtual void vf15();\n};\n")
    out, _ = R.edit_text(text, old, new, generated=True, calls=True)
    assert out == ("// Scope: common\n#include <types.h>\n\nstruct Unk_23c1b18_Context;\n\n// a generated class\n"
                   "class Unk_2419800 : public Unk_2419968 {\npublic:\n"
                   "    virtual void vf15(const Unk_23c1b18_Context&);\n};\n")
    # a forward-declaration block at file scope above it: the new one joins it
    text2 = "struct Unk_1;\nstruct Unk_2;\n\nstruct Unk_3 {\n    u32 x;\n};\n\n" + text.split("\n\n", 1)[1]
    out, _ = R.edit_text(text2, old, new, generated=True, calls=True)
    assert out.startswith("struct Unk_1;\nstruct Unk_2;\nstruct Unk_23c1b18_Context;\n\nstruct Unk_3 {")
    # nested in a namespace too: before the outermost block (the types are global); a forward
    # declaration inside the namespace isn't a file-scope one
    text3 = "namespace a {\nstruct Unk_9;\nnamespace b {\nclass Unk_2419800 {\n    void vf15();\n};\n}\n}\n"
    out, _ = R.edit_text(text3, old, new, generated=True, calls=True)
    assert out.startswith("struct Unk_23c1b18_Context;\nnamespace a {\nstruct Unk_9;\n")
    # a constructor's, in its class body
    old, new = R.check_rename("_ZN11Unk_23dc4a0C2Ev", "_ZN11Unk_23dc4a0C2EP11Unk_241b640", arity=True)
    text4 = "class Unk_23dc4a0 {\npublic:\n    Unk_23dc4a0();\n};\n"
    out, _ = R.edit_text(text4, old, new, generated=True, calls=True)
    assert out == "struct Unk_241b640;\nclass Unk_23dc4a0 {\npublic:\n    Unk_23dc4a0(Unk_241b640*);\n};\n"


def test_member_prototypes():
    text = """\
struct Unk_2409118 {
    virtual u32 vf6(Unk_102bf70* p);
};
struct Other {
    virtual u32 vf6(Unk_102bf70* p);
};
// 0x7101028ec0
u32 Unk_2409118::vf6(Unk_102bf70* p) {
    return 0;
}
u32 Other::vf6(Unk_102bf70* p) {
    return 1;
}
"""
    old, new = R.check_rename("_ZN11Unk_24091183vf6EP11Unk_102bf70", "_ZN11Unk_24091183vf6EPK11Unk_102bf70")
    out, e = R.edit_text(text, old, new, generated=True)
    assert e.rewrote == [2, 8]
    assert "virtual u32 vf6(const Unk_102bf70* p);\n};\nstruct Other {\n    virtual u32 vf6(Unk_102bf70* p);" in out
    assert "u32 Other::vf6(Unk_102bf70* p) {" in out


def test_parse_check():
    log = ("OK  common      Unk_1(unsigned char)  [sword:0x7100000100, shield:0x7100000100]\n"
           "BAD common      Unk_2()  [sword:0x7100000200, shield:0x7100000210]\n"
           "      sword: differs\n\n2 matching, 1 not matching\n")
    assert R.parse_check(log) == {0x100: True, 0x200: False}
    assert R.address_comments("// 0x7100000100\nvoid f();\n  // 0x7100000200\n") == [0x100, 0x200]


def _tree(tmp_path, functions_csv, monkeypatch):
    (tmp_path / "src" / "unsorted" / "leaf").mkdir(parents=True)
    (tmp_path / "src" / "battle").mkdir(parents=True)
    leaf = tmp_path / "src" / "unsorted" / "leaf" / "Unk_7cd220.cpp"
    hand = tmp_path / "src" / "battle" / "Unk_8a9b50.cpp"
    leaf.write_text(LEAF, encoding="utf-8")
    hand.write_text(HAND, encoding="utf-8")
    csv = functions_csv("0x00000071007cd220,24,0x00000071007cd220,24,common,O,_Z15Unk_7cd220_callPK10Unk_7cd220j",
                        "0x00000071008a9c50,32,0x00000071008a9c50,32,common,M,_Z6CallerPK10Unk_7cd220h",
                        "0x00000071009a0000,8,0x00000071009a0000,8,common,U,_Z15Unk_9a0000_callv")
    monkeypatch.setattr(R, "ROOT", tmp_path)
    monkeypatch.setattr(R, "FUNCTIONS_CSV", csv)
    return leaf, hand, csv


def test_main_dry_run_and_refusals(tmp_path, functions_csv, monkeypatch, capsys):
    leaf, hand, csv = _tree(tmp_path, functions_csv, monkeypatch)
    before = csv.read_text()
    assert R.main(["0x71007cd220", "_Z15Unk_7cd220_callPK10Unk_7cd220h"]) == 0
    out = capsys.readouterr().out
    assert "+void Unk_7cd220_call(const Unk_7cd220* self, u8 value) {" in out
    assert "+u32 Unk_7cd220_call(const Unk_7cd220* self, u8 value);" in out
    assert "declares Unk_7cd220_call with other parameters" in out and "dry run" in out
    assert csv.read_text() == before and leaf.read_text() == LEAF and hand.read_text() == HAND
    # a name another row has, another function's name, an address with no function
    assert R.main(["0x71007cd220", "_Z15Unk_9a0000_callv", "--apply"]) == 2
    assert R.main(["0x71007cd220", "_Z15Unk_7cd221_callPK10Unk_7cd220h", "--apply"]) == 2
    assert R.main(["0x71007cd224", "_Z15Unk_7cd220_callPK10Unk_7cd220h", "--apply"]) == 2
    assert csv.read_text() == before


def test_main_apply_checks_what_it_touched(tmp_path, functions_csv, monkeypatch, capsys):
    leaf, hand, csv = _tree(tmp_path, functions_csv, monkeypatch)
    calls = []

    def fake_check(addrs, update=False, build=True):
        calls.append((sorted(addrs), update, build))
        return True, "", {0x7cd220: True, 0x8a9c50: True}

    monkeypatch.setattr(R, "run_check", fake_check)
    assert R.main(["0x71007cd220", "_Z15Unk_7cd220_callPK10Unk_7cd220h", "--update"]) == 0
    assert calls == [([0x7cd220, 0x8a9c50], False, True), ([0x7cd220, 0x8a9c50], True, False)]
    rows = {f.sword: f for f in read_functions_csv(csv)}
    assert rows[0x7cd220].name == "_Z15Unk_7cd220_callPK10Unk_7cd220h"
    assert "u8 value) {" in leaf.read_text() and "u8 value);" in hand.read_text()
    out = capsys.readouterr().out
    assert "0x71008a9c50 _Z6CallerPK10Unk_7cd220h: M -> OK" in out and "1 newly matching" in out


def test_main_rolls_back_a_regression(tmp_path, functions_csv, monkeypatch):
    leaf, hand, csv = _tree(tmp_path, functions_csv, monkeypatch)
    before = csv.read_text()
    monkeypatch.setattr(R, "run_check", lambda addrs, update=False, build=True: (True, "", {0x7cd220: False}))
    assert R.main(["0x71007cd220", "_Z15Unk_7cd220_callPK10Unk_7cd220h", "--apply"]) == 1
    assert csv.read_text() == before and leaf.read_text() == LEAF and hand.read_text() == HAND
    # a build that fails goes back too; --keep keeps it
    monkeypatch.setattr(R, "run_check", lambda addrs, update=False, build=True: (False, "error", {}))
    assert R.main(["0x71007cd220", "_Z15Unk_7cd220_callPK10Unk_7cd220h", "--apply"]) == 1
    assert csv.read_text() == before
    assert R.main(["0x71007cd220", "_Z15Unk_7cd220_callPK10Unk_7cd220h", "--apply", "--keep"]) == 0
    assert csv.read_text() != before


def test_main_from_file(tmp_path, functions_csv, monkeypatch, write_csv):
    leaf, hand, csv = _tree(tmp_path, functions_csv, monkeypatch)
    req = write_csv("retypes.csv", "Address,Name\n0x71007cd220,_Z15Unk_7cd220_callPK10Unk_7cd220h\n")
    assert R.main(["--from-file", str(req), "--apply", "--no-check"]) == 0
    assert "u8 value) {" in leaf.read_text()
    # again: already done
    assert R.main(["--from-file", str(req), "--apply", "--no-check"]) == 0


def test_main_hand_definitions(tmp_path, functions_csv, monkeypatch):
    """A hand-written definition stops it, unless --hand-definitions."""
    leaf, hand, csv = _tree(tmp_path, functions_csv, monkeypatch)
    monkeypatch.setattr(R, "run_check", lambda addrs, update=False, build=True: (True, "", {0x8a9c50: True}))
    assert R.main(["0x71008a9c50", "_Z6CallerPK10Unk_7cd220j", "--apply"]) == 1
    assert hand.read_text() == HAND
    assert R.main(["0x71008a9c50", "_Z6CallerPK10Unk_7cd220j", "--apply", "--hand-definitions"]) == 0
    assert "u32 Caller(const Unk_7cd220* p, u32 index) {" in hand.read_text()


def test_no_forward_declaration_of_builtins_or_old_types():
    old, new = R.check_rename("_Z10Unk_67be60P10Unk_67be60m", "_Z10Unk_67be60P10Unk_67be60PKt")
    out, e = R.edit_text("void Unk_67be60(Unk_67be60* self, u64 value);\n", old, new, generated=False)
    assert out == "void Unk_67be60(Unk_67be60* self, const u16* value);\n"


def test_parse_references():
    """R, O and K of a pointer: `const Foo&`, `Foo&&`, `Foo* const`; their substitutions."""
    for name, params in (
            ("_Z11Unk_112e920P11Unk_239a418RK16Unk_241c218_Pair", ["Unk_239a418*", "const Unk_241c218_Pair&"]),
            ("_ZNK3Foo3barERKS_", ["const Foo&"]),               # its class, by reference
            ("_Z3fooRKPK3Bar", ["const Bar* const&"]),
            ("_Z3fooPKP3Bar", ["Bar* const*"]),
            ("_Z3fooO3Bar", ["Bar&&"]),
            ("_Z3fooR3BarS0_S_", ["Bar&", "Bar&", "Bar"]),      # S_ = Bar, S0_ = Bar&
            ("_Z3fooRKhRKj", ["const u8&", "const u32&"]),
            ("_Z3fooRPv", ["void*&"])):
        s = R.parse_name(name)
        assert s.params == params, name
        assert s.prefix + s.codes == name


def test_reference_prototypes():
    assert R.param_type("const Unk_241c218_Pair& arg") == ("const Unk_241c218_Pair&", " arg")
    assert R.prototype_codes("Unk_239a418* self, const Unk_241c218_Pair& arg", []) == \
        "P11Unk_239a418RK16Unk_241c218_Pair"
    assert R.prototype_codes("const Bar *const &x, Bar &y", []) == "RKPK3BarRS_"
    assert R.prototype_codes("const Bar&", []) == "RK3Bar"


PAIR = """\
#include "contents/pokecamp/source/Unk_1172690.h"

bool Unk_1174640(Unk_241c3c0* self);
void Unk_112e920(Unk_239a418* self, const Unk_241c218_Pair& arg);

// 0x7101172eb0
void Unk_1172eb0(Unk_241c218_Self* self) {
    Unk_112e920(self->field_0, self->field_1a0);
}
"""


def test_edit_reference_parameter():
    """From a reference to one of another type, a forward declaration of it; and back."""
    old, new = R.check_rename("_Z11Unk_112e920P11Unk_239a418RK16Unk_241c218_Pair",
                              "_Z11Unk_112e920P11Unk_239a418RK15Unk_241c218_Vec")
    out, e = R.edit_text(PAIR, old, new, generated=False)
    assert e.rewrote == [4]
    assert "\nstruct Unk_241c218_Vec;\nvoid Unk_112e920(Unk_239a418* self, const Unk_241c218_Vec& arg);\n" in out
    assert "    Unk_112e920(self->field_0, self->field_1a0);" in out   # the call isn't a prototype
    back, e2 = R.edit_text(out, new, old, generated=False)
    assert "void Unk_112e920(Unk_239a418* self, const Unk_241c218_Pair& arg);" in back and e2.rewrote == [5]
    # to a pointer and to a value
    _, ptr = R.check_rename(old.prefix + old.codes, "_Z11Unk_112e920P11Unk_239a418PK16Unk_241c218_Pair")
    out, _ = R.edit_text(PAIR, old, ptr, generated=False)
    assert "void Unk_112e920(Unk_239a418* self, const Unk_241c218_Pair* arg);" in out


FORWARDERS = """\
// Scope: common
#include <types.h>

// Called by forwarders. Placeholders: their real signatures aren't known.
void Unk_5cbcf0(void* self);

// 0x71005cbb80
void Unk_23991b0::vf6() {
    Unk_5cbcf0(this);
}

// 0x71005cbc30: calls Unk_5cbcf0(this) (a comment, not a call)
void Unk_2399200::vf5() {
    Unk_5cbcf0(this);
}
"""

GETTER = """\
const Unk_Type* Unk_5cbcf0(void* self);

struct Unk_Object {
    static const Unk_Type* Unk_GetType() { return Unk_5cbcf0(nullptr); }
};

// 0x7100ce3aa0
bool Unk_ce3a10_Object::vf69() {
    return p->Unk_5cbcf0(x) && Unk_5cbcf0(nullptr) != nullptr;
}
"""


def test_arity_rewrites_forwarders_and_lists_hand_calls():
    old, new = R.check_rename("_Z10Unk_5cbcf0Pv", "_Z10Unk_5cbcf0v", arity=True)
    out, e = R.edit_text(FORWARDERS, old, new, generated=True, calls=True)
    assert "void Unk_5cbcf0();\n" in out and out.count("    Unk_5cbcf0();\n") == 2
    assert "calls Unk_5cbcf0(this) (a comment" in out
    assert e.rewrote == [5] and e.calls == [9, 14] and not e.bad_calls
    # without --arity the calls stay
    out0, e0 = R.edit_text(FORWARDERS, old, new, generated=True)
    assert out0.count("Unk_5cbcf0(this);") == 2 and not e0.calls
    # hand-written: the declaration, never a call (listed); a member's call isn't this function's
    out, e = R.edit_text(GETTER, old, new, generated=False, calls=True)
    assert out.startswith("const Unk_Type* Unk_5cbcf0();\n") and out.count("Unk_5cbcf0(nullptr)") == 2
    assert e.hand_calls == [(4, 1), (9, 1)] and not e.calls
    # ... and once they're fixed, nothing to list
    fixed = GETTER.replace("Unk_5cbcf0(nullptr)", "Unk_5cbcf0()")
    _, e = R.edit_text(fixed, old, new, generated=False, calls=True)
    assert not e.hand_calls and e.rewrote == [1]
    # a generated call it can't drop an argument of, or one that would need one more
    _, e = R.edit_text(FORWARDERS.replace("Unk_5cbcf0(this);\n}\n\n//", "Unk_5cbcf0(f(this));\n}\n\n//"),
                       old, new, generated=True, calls=True)
    assert e.bad_calls == [(9, 1)] and e.calls == [14]
    more_old, more_new = R.check_rename("_Z10Unk_5cbcf0Pv", "_Z10Unk_5cbcf0Pvh", arity=True)
    out, e = R.edit_text(FORWARDERS, more_old, more_new, generated=True, calls=True)
    assert "void Unk_5cbcf0(void* self, u8);" in out and e.bad_calls == [(9, 1), (14, 1)]


def test_main_arity(tmp_path, functions_csv, monkeypatch, capsys):
    (tmp_path / "src" / "unsorted" / "virtual").mkdir(parents=True)
    (tmp_path / "src" / "field").mkdir(parents=True)
    gen = tmp_path / "src" / "unsorted" / "virtual" / "Unk_59e460.cpp"
    hand = tmp_path / "src" / "field" / "Unk_ce3a10.cpp"
    gen.write_text(FORWARDERS, encoding="utf-8")
    hand.write_text(GETTER, encoding="utf-8")
    csv = functions_csv("0x00000071005cbb80,4,0x00000071005cbb80,4,common,O,_ZN11Unk_23991b03vf6Ev",
                        "0x00000071005cbcf0,296,0x00000071005cbcf0,296,common,U,_Z10Unk_5cbcf0Pv",
                        "0x0000007100ce3aa0,64,0x0000007100ce3aa0,64,common,M,_ZN17Unk_ce3a10_Object4vf69Ev")
    monkeypatch.setattr(R, "ROOT", tmp_path)
    monkeypatch.setattr(R, "FUNCTIONS_CSV", csv)
    monkeypatch.setattr(R, "run_check", lambda addrs, update=False, build=True:
                        (True, "", {0x5cbb80: True, 0xce3aa0: False}))
    before = csv.read_text()
    assert R.main(["0x71005cbcf0", "_Z10Unk_5cbcf0v", "--apply"]) == 2         # another number: --arity
    assert R.main(["0x71005cbcf0", "_Z10Unk_5cbcf0v", "--arity", "--apply"]) == 1   # the hand-written calls
    out = capsys.readouterr().out
    assert "src/field/Unk_ce3a10.cpp:4: a hand-written call with 1 argument" in out
    assert csv.read_text() == before and gen.read_text() == FORWARDERS and hand.read_text() == GETTER
    # fixed by hand: it applies, the forwarders' calls rewritten
    hand.write_text(GETTER.replace("Unk_5cbcf0(nullptr)", "Unk_5cbcf0()"), encoding="utf-8")
    assert R.main(["0x71005cbcf0", "_Z10Unk_5cbcf0v", "--arity", "--apply"]) == 0
    assert gen.read_text().count("Unk_5cbcf0();") == 3 and hand.read_text().startswith("const Unk_Type* Unk_5cbcf0();")
    assert {f.sword: f.name for f in read_functions_csv(csv)}[0x5cbcf0] == "_Z10Unk_5cbcf0v"
    # or left as they are with --hand-callers-fixed (the build judges them)
    gen.write_text(FORWARDERS, encoding="utf-8")
    hand.write_text(GETTER, encoding="utf-8")
    csv.write_text(before)
    assert R.main(["0x71005cbcf0", "_Z10Unk_5cbcf0v", "--arity", "--hand-callers-fixed", "--apply"]) == 0
    assert "Unk_5cbcf0(nullptr)" in hand.read_text() and "Unk_5cbcf0(this)" in gen.read_text()  # the comment
    assert gen.read_text().count("    Unk_5cbcf0();") == 2


def test_apply_records_in_a_unit_sidecar(tmp_path, functions_csv, monkeypatch):
    """--apply in a worker's worktree (it has .swarm/sidecar.json) records the retype there."""
    import json

    _tree(tmp_path, functions_csv, monkeypatch)
    new = "_Z15Unk_7cd220_callPK10Unk_7cd220h"
    sc = tmp_path / ".swarm" / "sidecar.json"
    # no sidecar (the main checkout, a coordinator's worktree): nothing written
    assert R.main(["0x71007cd220", new, "--apply", "--no-check"]) == 0
    assert not sc.exists()
    R.main(["0x71007cd220", "_Z15Unk_7cd220_callPK10Unk_7cd220j", "--apply", "--no-check"])   # back
    sc.parent.mkdir()
    sc.write_text('{"unit": "u7cd220", "base": "abc", "names": [], "statuses": [], "report": ""}', encoding="utf-8")
    assert R.main(["0x71007cd220", new, "--apply", "--no-check", "--no-record"]) == 0   # integrate.py's run
    assert json.loads(sc.read_text())["names"] == [] and "retypes" not in json.loads(sc.read_text())
    R.main(["0x71007cd220", "_Z15Unk_7cd220_callPK10Unk_7cd220j", "--apply", "--no-check", "--no-record"])
    # a rollback records nothing; a kept retype is recorded
    monkeypatch.setattr(R, "run_check", lambda addrs, update=False, build=True: (True, "", {0x7cd220: False}))
    assert R.main(["0x71007cd220", new, "--apply"]) == 1
    assert "retypes" not in json.loads(sc.read_text())
    monkeypatch.setattr(R, "run_check", lambda addrs, update=False, build=True: (True, "", {0x7cd220: True}))
    assert R.main(["0x71007cd220", new, "--apply"]) == 0
    old = "_Z15Unk_7cd220_callPK10Unk_7cd220j"
    assert json.loads(sc.read_text())["retypes"] == [{"addr": "0x71007cd220", "name": new, "old": old}]
    # again, to other types: still from the name the stack has
    assert R.main(["0x71007cd220", "_Z15Unk_7cd220_callPK10Unk_7cd220t", "--apply"]) == 0
    assert json.loads(sc.read_text())["retypes"] == [
        {"addr": "0x71007cd220", "name": "_Z15Unk_7cd220_callPK10Unk_7cd220t", "old": old}]
    assert json.loads(sc.read_text())["unit"] == "u7cd220"


def test_same_identity():
    assert R.same_identity("_Z1fj", "_Z1fh")
    assert R.same_identity("_ZNK3Foo3barEj", "_ZNK3Foo3barEPv")
    assert not R.same_identity("_Z1fj", "_Z1gj")            # another identifier
    assert not R.same_identity("_ZNK3Foo3barEj", "_ZN3Foo3barEj")   # constness
    assert not R.same_identity("_Z1fj", "_Z1fjj")           # another number of parameters
    assert not R.same_identity("_Z1fj", "_Z1fj")            # the same name
    assert not R.same_identity("_Z1fj", "f")                # not one it reads


MEMBERS = """\
// Scope: common
#include <types.h>

class Unk_2399bf0 {
public:
    virtual void vf13(u32 arg);
    virtual void vf14() = 0;
    void vf15();
    u32 field_8;
};

class Unk_23d9ab8 : public Unk_2399bf0 {
public:
    void vf13(u32 arg) override;
};

class Other {
public:
    void vf13(u32 arg);
    void Run(Unk_2399bf0* p);
};

void vf13(u32 arg);

// 0x7100000100
void Unk_2399bf0::vf15() {
    vf13(field_8);
    this->vf13(0);
}

// 0x7100000200
void Unk_23d9ab8::vf13(u32 arg) {
    Unk_2399bf0::vf13(arg);
}

// 0x7100000300
void Other::Run(Unk_2399bf0* p) {
    p->vf13(1);
    vf13(2);
}

// 0x7100000400
void Free() {
    vf13(3);
}
"""


def test_member_calls():
    """Which calls of a member are its class's for certain, which may be, and which aren't."""
    old, _ = R.check_rename("_ZN11Unk_2399bf04vf13Ej", "_ZN11Unk_2399bf04vf13Ev", arity=True)
    calls = {c.line: c.ours for c in R.find_member_calls(MEMBERS, old)}
    # its own code (unqualified, this->), qualified by its class: its; another object's, another
    # class's code: maybe; a free function's call elsewhere: not; declarations (an override's): not calls
    assert calls == {27: True, 28: True, 33: True, 38: False, 39: False}
    assert R.find_overrides(MEMBERS, old) == [(14, "Unk_23d9ab8")]
    # a pure virtual declaration is a prototype
    assert [m.line for m in R.find_prototypes(MEMBERS, R.parse_name("_ZN11Unk_2399bf04vf14Ev"))] == [7]


def test_member_arity_edit():
    old, new = R.check_rename("_ZN11Unk_2399bf04vf13Ej", "_ZN11Unk_2399bf04vf13Ev", arity=True)
    out, e = R.edit_text(MEMBERS, old, new, generated=True, calls=True)
    assert "    virtual void vf13();\n" in out and "    void vf13(u32 arg) override;" in out   # the override stays
    assert "    vf13();\n    this->vf13();\n" in out           # its own forwarding calls, rewritten
    assert "    Unk_2399bf0::vf13();\n" in out and e.bad_calls == [] and e.calls == [27, 28, 33]
    assert e.maybe_calls == [(38, 1), (39, 1)] and e.overrides == [(14, "Unk_23d9ab8")]
    assert "    vf13(3);" in out and "void vf13(u32 arg);" in out   # the free function's
    # hand-written: listed, not rewritten
    _, e = R.edit_text(MEMBERS, old, new, generated=False, calls=True)
    assert e.hand_calls == [(27, 1), (28, 1), (33, 1)] and not e.calls
    # a file that doesn't name the class has none of its calls
    _, e = R.edit_text("void Other::Run() {\n    vf13(2);\n}\n", old, new, generated=True, calls=True)
    assert not (e.calls or e.maybe_calls or e.bad_calls)


CTORS = """\
// Scope: common
class Unk_2459e98 {
public:
    Unk_2459e98();
    virtual ~Unk_2459e98();
};

class Unk_2459708 : public Unk_2459e98 {
public:
    Unk_2459708();
    ~Unk_2459708() override;
};

class Unk_2459710 : public Unk_2459e98 {
public:
    Unk_2459710(void* arg) : Unk_2459e98(arg) {}
};

// 0x7101685480
Unk_2459708::Unk_2459708() {}

// 0x7101685490
void* Unk_1685490() {
    return new Unk_2459e98;
}
"""


def test_constructor_calls():
    """A constructor's calls: initializers, `new`, and the derived constructors that call it implicitly."""
    old, new = R.check_rename("_ZN11Unk_2459e98C2Ev", "_ZN11Unk_2459e98C2EPv", arity=True)
    calls = sorted((c.line, len(c.args), c.implicit) for c in R.find_member_calls(CTORS, old))
    assert calls == [(16, 1, False), (20, 0, True), (24, 0, False)]
    out, e = R.edit_text(CTORS, old, new, generated=True, calls=True)
    assert "    Unk_2459e98(void*);\n" in out and "    virtual ~Unk_2459e98();" in out
    # a value it can't make up: the derived constructor's implicit call, `new` without arguments
    assert e.bad_calls == [(20, 0), (24, 0)] and e.rewrote == [4]
    # the other way, the initializer's argument goes
    back, e = R.edit_text(out.replace("Unk_2459708() {}", "Unk_2459708() : Unk_2459e98(nullptr) {}")
                          .replace("new Unk_2459e98;", "new Unk_2459e98(nullptr);"), new, old,
                          generated=True, calls=True)
    assert "Unk_2459708() : Unk_2459e98() {}" in back and "new Unk_2459e98();" in back
    assert "    Unk_2459710(void* arg) : Unk_2459e98() {}" in back and sorted(e.calls) == [16, 20, 24]


def test_main_member_arity(tmp_path, functions_csv, monkeypatch, capsys, write_csv):
    (tmp_path / "src" / "unsorted" / "virtual").mkdir(parents=True)
    gen = tmp_path / "src" / "unsorted" / "virtual" / "Unk_100.cpp"
    gen.write_text(MEMBERS.replace("    p->vf13(1);\n    vf13(2);\n", ""), encoding="utf-8")
    csv = functions_csv("0x0000007100000100,8,0x0000007100000100,8,common,M,_ZN11Unk_2399bf04vf15Ev",
                        "0x0000007100000200,8,0x0000007100000200,8,common,O,_ZN11Unk_23d9ab84vf13Ej",
                        "0x0000007100000500,8,0x0000007100000500,8,common,U,_ZN11Unk_2399bf04vf13Ej")
    monkeypatch.setattr(R, "ROOT", tmp_path)
    monkeypatch.setattr(R, "FUNCTIONS_CSV", csv)
    monkeypatch.setattr(R, "run_check", lambda addrs, update=False, build=True:
                        (True, "", {0x100: True, 0x200: True, 0x500: True}))
    before = gen.read_text()
    # its override has the old parameters: retype both, in one run
    assert R.main(["0x7100000500", "_ZN11Unk_2399bf04vf13Ev", "--arity", "--apply"]) == 1
    assert "Unk_23d9ab8::vf13 overrides it" in capsys.readouterr().out and gen.read_text() == before
    req = write_csv("retypes.csv", "Address,Name\n0x7100000500,_ZN11Unk_2399bf04vf13Ev\n"
                                   "0x7100000200,_ZN11Unk_23d9ab84vf13Ev\n")
    assert R.main(["--from-file", str(req), "--arity", "--apply", "--hand-callers-fixed"]) == 0
    out = gen.read_text()
    assert "    virtual void vf13();" in out and "    void vf13() override;" in out
    assert "void Unk_23d9ab8::vf13() {\n    Unk_2399bf0::vf13();\n}" in out
    assert "    vf13();\n    this->vf13();\n" in out
    assert {f.sword: f.name for f in read_functions_csv(csv)}[0x500] == "_ZN11Unk_2399bf04vf13Ev"


def test_main_member_arity_declared_overrides(tmp_path, functions_csv, monkeypatch, capsys):
    """An override no function has the name of (a generator's declaration of a slot written under another
    name) follows the base, with templates in the new parameters."""
    (tmp_path / "src" / "unsorted" / "virtual").mkdir(parents=True)
    gen = tmp_path / "src" / "unsorted" / "virtual" / "Unk_100.cpp"
    gen.write_text("""\
// Scope: common
class Unk_2399bf0 {
public:
    virtual bool vf13();
};

class Unk_23d9ab8 : public Unk_2399bf0 {
public:
    bool vf13() override;
};

class Unk_23d9ac0 : public Unk_23d9ab8 {
public:
    bool vf13() override;
};
""", encoding="utf-8")
    new = "_ZN11Unk_2399bf04vf13EPv15Unk_239a418_RefI11Unk_239a418ES3_m"
    csv = functions_csv("0x0000007100000500,8,0x0000007100000500,8,common,U,_ZN11Unk_2399bf04vf13Ev")
    monkeypatch.setattr(R, "ROOT", tmp_path)
    monkeypatch.setattr(R, "FUNCTIONS_CSV", csv)
    monkeypatch.setattr(R, "run_check", lambda addrs, update=False, build=True: (True, "", {0x500: False}))
    assert R.main(["0x7100000500", new, "--arity", "--apply"]) == 0
    out = capsys.readouterr().out
    assert "Unk_23d9ab8::vf13 overrides it, declared only" in out and "Unk_23d9ac0::vf13" in out
    text = gen.read_text()
    params = "void*, Unk_239a418_Ref<Unk_239a418>, Unk_239a418_Ref<Unk_239a418>, u64"
    assert f"    virtual bool vf13({params});" in text and text.count(f"    bool vf13({params}) override;") == 2
    assert {f.sword: f.name for f in read_functions_csv(csv)}[0x500] == new
    # one a function has the name of is a retype of its own (--from-file)
    gen.write_text(gen.read_text().replace(params, ""), encoding="utf-8")
    csv = functions_csv("0x0000007100000500,8,0x0000007100000500,8,common,U,_ZN11Unk_2399bf04vf13Ev",
                        "0x0000007100000600,8,0x0000007100000600,8,common,U,_ZN11Unk_23d9ab84vf13Ev")
    monkeypatch.setattr(R, "FUNCTIONS_CSV", csv)
    assert R.main(["0x7100000500", new, "--arity", "--apply"]) == 1
    assert "Unk_23d9ab8::vf13 overrides it, if it's virtual" in capsys.readouterr().out


FWD_CTORS = """\
// Scope: common
// Constructors that call their base's and set the vptr: `Unk_D::Unk_D() {}`.

class Unk_23cfd38 {
public:
    Unk_23cfd38();
    virtual ~Unk_23cfd38();
};

class Unk_23d19a8 : public Unk_23cfd38 {
public:
    Unk_23d19a8();
    ~Unk_23d19a8() override;
};

// 0x7100b84370
Unk_23d19a8::Unk_23d19a8() {}
"""


def test_forwarding_constructors():
    """A generated derived constructor that builds its base implicitly passes
    the base's new parameters on: retyped with it, its definition named."""
    assert R.forwarding_ctors(FWD_CTORS, "Unk_23cfd38", 0) == [("Unk_23d19a8", 0xb84370)]
    assert R.forwarding_ctors(FWD_CTORS, "Unk_23cfd38", 1) == []
    fw = {"Unk_23d19a8": "Unk_23cfd38"}
    old, new = R.check_rename("_ZN11Unk_23cfd38C2Ev", "_ZN11Unk_23cfd38C2EP21Unk_239a418_Allocatormm", arity=True)
    out, e = R.edit_text(FWD_CTORS, old, new, generated=True, calls=True)
    assert e.bad_calls == [(17, 0)]                              # without the derived one's rename: refused
    out, e = R.edit_text(FWD_CTORS, old, new, generated=True, calls=True, forward=fw)
    assert e.bad_calls == []
    old, new = R.check_rename("_ZN11Unk_23d19a8C2Ev", "_ZN11Unk_23d19a8C2EP21Unk_239a418_Allocatormm", arity=True)
    out, e = R.edit_text(out, old, new, generated=True, calls=True, forward=fw)
    assert out == """\
// Scope: common
// Constructors that call their base's and set the vptr: `Unk_D::Unk_D() {}`.
#include <types.h>

struct Unk_239a418_Allocator;

class Unk_23cfd38 {
public:
    Unk_23cfd38(Unk_239a418_Allocator* allocator, u64 arg1, u64 arg2);
    virtual ~Unk_23cfd38();
};

class Unk_23d19a8 : public Unk_23cfd38 {
public:
    Unk_23d19a8(Unk_239a418_Allocator* allocator, u64 arg1, u64 arg2);
    ~Unk_23d19a8() override;
};

// 0x7100b84370
Unk_23d19a8::Unk_23d19a8(Unk_239a418_Allocator* allocator, u64 arg1, u64 arg2) : Unk_23cfd38(allocator, arg1, arg2) {}
"""
    # passing them on again, down the chain (and its zeroed fields kept)
    assert R.forwarding_ctors(out, "Unk_23cfd38", 3) == [("Unk_23d19a8", 0xb84370)]
    o2, n2 = R.check_rename("_ZN11Unk_23d19a8C2EP21Unk_239a418_Allocatormm", "_ZN11Unk_23d19a8C2EP21Unk_239a418_Allocatorm",
                            arity=True)
    text = out.replace("{}\n", "{}\n", 1).replace(": Unk_23cfd38(allocator, arg1, arg2) {}",
                                                ": Unk_23cfd38(allocator, arg1, arg2), field_8(0) {}")
    got, _ = R.edit_text(text, o2, n2, generated=True, calls=True, forward=fw)
    assert got.endswith("(Unk_239a418_Allocator* allocator, u64 arg1) : Unk_23cfd38(allocator, arg1), field_8(0) {}\n")
    # one that passes something else on isn't one
    assert R.forwarding_ctors(out.replace("(allocator, arg1, arg2) {}", "(allocator, arg2, arg1) {}"),
                              "Unk_23cfd38", 3) == []


def test_forwarding_renames(tmp_path, functions_csv):
    """--arity on a constructor adds the generated ones that pass its
    parameters on, renamed from the rows their address comments name."""
    d = tmp_path / "src" / "unsorted" / "ctor"
    d.mkdir(parents=True)
    (d / "Unk_b84370.cpp").write_text(FWD_CTORS, encoding="utf-8")
    path = functions_csv("0x0000007100b491e0,80,0x0000007100b491e0,80,common,m,_ZN11Unk_23cfd38C2Ev",
                         "0x0000007100b84370,48,0x0000007100b84370,48,common,O,_ZN11Unk_23d19a8C2Ev")
    funcs = read_functions_csv(path)
    o, n = R.check_rename("_ZN11Unk_23cfd38C2Ev", "_ZN11Unk_23cfd38C2EP21Unk_239a418_Allocatormm", arity=True)
    todo = [(funcs[0], o, n)]
    fw = R.forwarding_renames(todo, funcs, [d / "Unk_b84370.cpp"], root=tmp_path)
    assert fw == {"Unk_23d19a8": "Unk_23cfd38"}
    assert [(r.sword, x.prefix + x.codes) for r, _, x in todo] == [
        (0xb491e0, "_ZN11Unk_23cfd38C2EP21Unk_239a418_Allocatormm"),
        (0xb84370, "_ZN11Unk_23d19a8C2EP21Unk_239a418_Allocatormm")]


def test_forward_declaration_goes_before_the_class():
    """A member's new parameter type is declared at namespace scope, not in
    the class's body (where it would be a nested struct)."""
    text = "#include <types.h>\n\nstruct Unk_1 {\n    void f(void* p);\n};\n"
    old, new = R.check_rename("_ZN5Unk_11fEPv", "_ZN5Unk_11fEP5Unk_2")
    out, _ = R.edit_text(text, old, new, generated=True)
    assert out == "#include <types.h>\n\nstruct Unk_2;\n\nstruct Unk_1 {\n    void f(Unk_2* p);\n};\n"


def test_skip_leaves_out_what_a_person_must_change(tmp_path, functions_csv, monkeypatch, capsys):
    leaf, hand, csv = _tree(tmp_path, functions_csv, monkeypatch)
    files = R.source_files(tmp_path)
    where = R.Mentions(files)
    assert set(where.of("Unk_7cd220_call")) == {p for p in files if "Unk_7cd220_call" in p.read_text()}
    assert R.stops([types.SimpleNamespace(hand_definition=[3], bad_calls=[], hand_calls=[], maybe_calls=[])])
    calls = types.SimpleNamespace(hand_definition=[], bad_calls=[], hand_calls=[(1, 2)], maybe_calls=[])
    assert R.stops([calls]) and not R.stops([calls], callers_fixed=True)
