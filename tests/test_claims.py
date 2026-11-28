"""tools/claims.py: hand-written files claiming classes from the generators,
on tiny hand-written sources (no game files)."""
from __future__ import annotations

import claims as C
import typegen as T

VIRTUAL = """\
// Scope: common
// Simple virtual functions between two static initialisers (one or more TUs).
#include <types.h>

// Tail-called by lifted functions. Placeholders, like the forwarders' callees.
void Unk_5d4350(u64);

class Unk_2399648 {
public:
    virtual void vf0();
    virtual void vf8();
    u8 _8[0x158];
    u64 field_160;
};
PKMN_OFFSET_ASSERT(Unk_2399648, field_160, 0x160);

// 0x71005d5130
void Unk_2399648::vf8() {
    Unk_5d4350(field_160);
}
"""

TYPES = """\
// Scope: common
#include <types.h>

#include "gflib3/Unk_239a418.h"

// vtable 0x7102399658: vf_type and its thunks.
// Its base and its other functions aren't written here.
class Unk_2399648 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    ~Unk_2399648() override;
    const Unk_239a418_Type* vf_type() override;
};

// The type 0x7102774028.
struct Unk_2399650 {
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399648::Unk_GetType());
        return &type;
    }
};

// 0x71005d51a0
// 0x71005d52d0
const Unk_239a418_Type* Unk_2399648::vf_type() {
    return Unk_GetType();
}

// 0x71005d7870
const Unk_239a418_Type* Unk_2399928::vf_type() {
    return Unk_2399650::Unk_GetType();
}
"""


def test_strip_takes_out_everything_of_the_class():
    s = C.strip(VIRTUAL, {"Unk_2399648"})
    assert s.text is None                       # no definition left: the file goes
    assert s.addresses == ["71005d5130"]
    assert s.removed == ["// 0x71005d5130\nvoid Unk_2399648::vf8() {\n    Unk_5d4350(field_160);\n}"]


def test_strip_keeps_a_declaration_other_code_names():
    s = C.strip(TYPES, {"Unk_2399648"})
    assert s.addresses == ["71005d51a0", "71005d52d0"]
    assert s.kept_decl == ["Unk_2399648: still named by other code in the file"]
    assert "Unk_2399648::vf_type" not in s.text
    assert "class Unk_2399648 : public Unk_239a418 {" in s.text   # Unk_2399650's getter names it
    assert "Unk_2399928::vf_type" in s.text
    # nothing named it but the comment: declaration, comment and all, go
    s = C.strip(TYPES.replace("Unk_2399648::Unk_GetType()", "Unk_239a418_GetType()"), {"Unk_2399648"})
    assert "Unk_2399648" not in s.text and not s.kept_decl
    assert "// vtable 0x7102399658" not in s.text


def test_strip_unused_field_structs_and_callees_and_idempotence():
    text = VIRTUAL.replace("u8 _8[0x158];", "Unk_2399648_8* field_8;").replace(
        "// Tail-called", "struct Unk_2399648_8 {};\n\nvoid Unk_1(void* self);\n\n// Tail-called") + \
        "\n// 0x7100000100\nvoid Unk_2399a38::vf2() {\n    Unk_1(this);\n}\n"
    s = C.strip(text, {"Unk_2399648"})
    assert "Unk_2399648" not in s.text and "Unk_5d4350" not in s.text
    assert "Tail-called" not in s.text          # the section went with its only item
    assert "void Unk_1(void* self);" in s.text  # still called
    assert "\n\n\n" not in s.text
    assert not C.strip(s.text, {"Unk_2399648"}).changed


def test_strip_in_a_header_keeps_the_declaration():
    s = C.strip(VIRTUAL, {"Unk_2399648"}, header=True)
    assert s.text is not None and "class Unk_2399648 {" in s.text and "::vf8" not in s.text


def test_blocks():
    bs = C.blocks(TYPES)
    assert [(b.kind, b.name) for b in bs] == [
        ("class", "Unk_2399648"), ("class", "Unk_2399650"),
        ("def", "Unk_2399648::vf_type"), ("def", "Unk_2399928::vf_type")]
    # a definition's leading comments are its own
    lines = TYPES.split("\n")
    assert lines[bs[2].lead] == "// 0x71005d51a0"


XTORS = """\
// Scope: common
#include <types.h>

class Unk_23ac998 {
public:
    Unk_23ac998();
    virtual ~Unk_23ac998();
    u64 field_8;
};

class Unk_23ac998_helper {
public:
    Unk_23ac998_helper();
};

class Unk_23ac9d8 {
public:
    using Inner = u64;
    virtual ~Unk_23ac9d8();
};

// 0x7100801700
Unk_23ac998::Unk_23ac998()
    : field_8(0) {}

// 0x7100801750, 0x7100801760
Unk_23ac998::~Unk_23ac998() {}

// 0x7100801770
Unk_23ac998_helper::Unk_23ac998_helper() {}

// 0x7100802330, 0x7100802340
Unk_23ac9d8::~Unk_23ac9d8() {}

// 0x7100802400
Unk_23ac9d8::Inner Unk_802400(Unk_23ac9d8* p) {
    return 0;
}
"""


def test_strip_constructors_and_destructors_at_column_0():
    assert [(b.kind, b.name) for b in C.blocks(XTORS) if b.kind == "def"] == [
        ("def", "Unk_23ac998::Unk_23ac998"), ("def", "Unk_23ac998::~Unk_23ac998"),
        ("def", "Unk_23ac998_helper::Unk_23ac998_helper"), ("def", "Unk_23ac9d8::~Unk_23ac9d8")]
    s = C.strip(XTORS, {"Unk_23ac998"})
    assert s.addresses == ["7100801700", "7100801750", "7100801760"]
    assert "Unk_23ac998::" not in s.text and "class Unk_23ac998 {" not in s.text
    assert "Unk_23ac998_helper::Unk_23ac998_helper() {}" in s.text   # another class, though its name starts so
    # a qualified line of a claimed class that isn't one of its members stays
    s = C.strip(XTORS, {"Unk_23ac9d8"})
    assert s.addresses == ["7100802330", "7100802340"]
    assert "Unk_23ac9d8::~Unk_23ac9d8" not in s.text
    assert "Unk_23ac9d8::Inner Unk_802400(Unk_23ac9d8* p) {" in s.text
    assert s.kept_decl == ["Unk_23ac9d8: still named by other code in the file"]


def test_new_name():
    old = "// 0x71005d5130\nx\n// 0x71005d8510\ny\n"
    assert C.new_name("src/unsorted/virtual/Unk_5d5130.cpp", old, "// 0x71005d8510\ny\n") == \
        "src/unsorted/virtual/Unk_5d8510.cpp"
    assert C.new_name("src/unsorted/virtual/Unk_other.cpp", old, "// 0x71005d8510\ny\n") == \
        "src/unsorted/virtual/Unk_other.cpp"   # not named after its first address: stays


def _tree(tmp_path, hand: str):
    (tmp_path / "src/unsorted/virtual").mkdir(parents=True)
    (tmp_path / "src/gflib3").mkdir(parents=True)
    (tmp_path / "src/unsorted/virtual/Unk_5d5130.cpp").write_text(
        VIRTUAL + "\n// 0x71005d8510\nvoid Unk_2399a38::vf2() {}\n")
    (tmp_path / "src/gflib3/Unk_5d7670.cpp").write_text(hand)


def test_claims_apply_and_lint(tmp_path):
    hand = "// claims Unk_2399648\nclass Unk_2399648 : public Unk_2399708 {\n};\n"
    _tree(tmp_path, hand)
    assert C.claims(tmp_path) == {"Unk_2399648": ["src/gflib3/Unk_5d7670.cpp"]}
    assert C.lint(tmp_path) == [
        "src/unsorted/virtual/Unk_5d5130.cpp: defines 1 members of claimed classes: run tools/claims.py apply"]
    changes = C.apply(tmp_path)
    assert changes["src/unsorted/virtual/Unk_5d5130.cpp"].renamed_to == "src/unsorted/virtual/Unk_5d8510.cpp"
    assert not (tmp_path / "src/unsorted/virtual/Unk_5d5130.cpp").exists()
    assert "Unk_2399648" not in (tmp_path / "src/unsorted/virtual/Unk_5d8510.cpp").read_text()
    assert C.lint(tmp_path) == []
    assert C.apply(tmp_path) == {}


def test_lint_a_claim_without_its_class_and_a_class_claimed_twice(tmp_path):
    _tree(tmp_path, "// claims Unk_2399648\nclass Unk_2399648;\n")
    (tmp_path / "src/gflib3/Other.h").write_text("// claims Unk_2399648\nclass Unk_2399648 : public B {\n};\n")
    errors = C.lint(tmp_path)
    assert "Unk_2399648 is claimed by src/gflib3/Other.h, src/gflib3/Unk_5d7670.cpp: one file declares it" in errors
    assert any(e.startswith("src/gflib3/Unk_5d7670.cpp: claims Unk_2399648 but doesn't declare it") for e in errors)


def test_a_claim_in_a_generated_file_doesnt_count(tmp_path):
    _tree(tmp_path, "")
    (tmp_path / "src/unsorted/virtual/Unk_1.cpp").write_text("// claims Unk_2399648\nclass Unk_2399648 {\n};\n")
    assert C.claims(tmp_path) == {}


def test_typegen_takes_claimed_classes(tmp_path):
    out = tmp_path / "types"
    out.mkdir()
    taken, declared = T.taken_classes(tmp_path, out, claimed={"Unk_7"})
    assert "Unk_7" in taken and "Unk_7" in declared


def test_defined_addresses_needs_the_definition_right_after_the_comment():
    text = ("// 0x71006c27d0 is in src/unsorted/virtual/Unk_6c27d0.cpp.\n\n"
            "// 0x71006c27e0\nT Unk_1::vf3() const {\n    return x;\n}\n"
            "// 0x7100000500, its thunk 0x7100000510 (Shield 0x7100000530)\nvoid Unk_2::vf4() {}\n"
            "class Unk_3 {\n    // 0x7100000600 (and its thunk 0x7100000610)\n    void vf1() {}\n};\n")
    assert T.defined_addresses(text) == {0x6c27e0, 0x500}
    assert T.defined_addresses(text, every=True) == {0x6c27e0, 0x500, 0x510}
    assert T.defined_addresses(text, inline=True, every=True) == {0x6c27e0, 0x500, 0x510, 0x600, 0x610}
