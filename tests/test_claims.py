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
    assert C.unstripped({"Unk_2399648", "Unk_5d7670"}, tmp_path) == {
        "Unk_2399648": ["src/unsorted/virtual/Unk_5d5130.cpp"]}
    changes = C.apply(tmp_path)
    assert changes["src/unsorted/virtual/Unk_5d5130.cpp"].renamed_to == "src/unsorted/virtual/Unk_5d8510.cpp"
    assert not (tmp_path / "src/unsorted/virtual/Unk_5d5130.cpp").exists()
    assert "Unk_2399648" not in (tmp_path / "src/unsorted/virtual/Unk_5d8510.cpp").read_text()
    assert C.lint(tmp_path) == []
    assert C.apply(tmp_path) == {}


FORWARDERS = """\
// Scope: common
#include <types.h>

// Called by forwarders. Placeholders: their real signatures aren't known.
void Unk_14a7d00(void* self);
void Unk_14a8000(void* self);

class Unk_2441dc0 {
public:
    virtual void vf0();
    virtual void vf6();
};

// 0x71014a7a10
void Unk_2441dc0::vf6() {
    Unk_14a7d00(this);
}

class Unk_2441e58 {
public:
    virtual void vf5();
    virtual void vf7();
};

// 0x71014a7b80
void Unk_2441e58::vf5() {
    Unk_14a7d00(this);
}

// 0x71014a7b88
void Unk_2441e58::vf7() {
    Unk_14a8000(this);
}
"""


def test_strip_by_address():
    s = C.strip(FORWARDERS, set(), addresses={0x71014a7a10, 0x71014a7b80})
    assert s.addresses == ["71014a7a10", "71014a7b80"]
    assert "Unk_2441dc0" not in s.text            # its only definition went: its declaration too
    assert "class Unk_2441e58 {" in s.text        # a definition of it is left
    assert "::vf5()" not in s.text and "Unk_2441e58::vf7()" in s.text
    assert "Unk_14a7d00" not in s.text            # only the dropped forwarders called it
    assert "void Unk_14a8000(void* self);" in s.text
    assert not C.strip(s.text, set(), addresses={0x71014a7a10, 0x71014a7b80}).changed
    # a definition goes only when all of its address comments are given
    two = FORWARDERS.replace("// 0x71014a7a10\n", "// 0x71014a7a10\n// 0x71014a7a20\n")
    assert "Unk_2441dc0::vf6" in C.strip(two, set(), addresses={0x71014a7a10}).text
    assert not C.strip(FORWARDERS, set(), addresses={0x7100000000}).changed


def test_drop(tmp_path):
    d = tmp_path / "src/unsorted/virtual"
    d.mkdir(parents=True)
    (d / "Unk_14a7a10.cpp").write_text(FORWARDERS)
    (d / "Unk_1.cpp").write_text("// Scope: common\n\n// 0x7100000010\nvoid Unk_1::vf0() {}\n")
    changes = C.drop({0x71014a7a10, 0x7100000010}, d, tmp_path)
    assert changes["src/unsorted/virtual/Unk_14a7a10.cpp"].renamed_to == "src/unsorted/virtual/Unk_14a7b80.cpp"
    assert changes["src/unsorted/virtual/Unk_1.cpp"].text is None
    assert sorted(p.name for p in d.iterdir()) == ["Unk_14a7b80.cpp"]
    assert "Unk_2441dc0" not in (d / "Unk_14a7b80.cpp").read_text()
    assert C.drop({0x71014a7a10, 0x7100000010}, d, tmp_path) == {}
    assert C.drop(set(), d, tmp_path) == {}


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


LIBRARY = """\
// Scope: common
// Small virtual functions of a library class (tools/leafgen.py members): placeholder
// member names vf<slot>, placeholder structs. The class's name is its RTTI's.
// RTTI: N2nn3nex16IORequestContextE
#include <types.h>

void Unk_15f9a00(void* p);

namespace nn {
namespace nex {
class IORequestContext {
public:
    void vf3();
    u32 vf4();
};
PKMN_SIZE_ASSERT(IORequestContext, 0x8);

class Other {
public:
    void vf3();
};
}  // namespace nex
}  // namespace nn

// 0x71015f9500
void nn::nex::IORequestContext::vf3() {
    Unk_15f9a00(this);
}

// 0x71015f9510
u32 nn::nex::IORequestContext::vf4() {
    return 0;
}

// 0x71015f9520
void nn::nex::Other::vf3() {
}
"""


def test_claim_re_takes_rtti_names():
    text = ("// claims Unk_2399648\n// claims nn::nex::IORequestContext\n// claims ::CallContext\n"
            "// claims nn::pia::Unk_165fb30\n// claims that\n// claims nn::\n")
    assert [c.removeprefix("::") for c in C.CLAIM_RE.findall(text)] == [
        "Unk_2399648", "nn::nex::IORequestContext", "CallContext", "nn::pia::Unk_165fb30"]
    assert C.is_claimed("nn::nex::IORequestContext", {"nn::nex::IORequestContext"})
    assert not C.is_claimed("IORequestContext", {"nn::nex::IORequestContext"})   # another (global) class
    assert not C.is_claimed("nn::pia::IORequestContext", {"nn::nex::IORequestContext"})
    assert C.is_claimed("nn::pia::Unk_165fb30", {"Unk_165fb30"})   # a placeholder is unique: wherever it is
    assert not C.is_claimed("Unk_165fb30", {"nn::pia::Unk_165fb30"})


def test_declared_classes():
    text = ("namespace nn {\nnamespace nex {\n// class Commented {\nclass IORequestContext : public RootObject {\n"
            "public:\n    struct Inner {\n        u32 x;\n    };\n    void f() {}\n};\nclass Forward;\n}  // namespace nex\n"
            "}  // namespace nn\nstruct Unk_1 final : Unk_2 {\n};\nnamespace a::b {\nclass C\n{\n};\n}\n")
    assert C.declared_classes(text) == {"nn::nex::IORequestContext", "nn::nex::IORequestContext::Inner", "Unk_1",
                                        "a::b::C"}


def test_declared_classes_with_attributes(tmp_path):
    """Attributes between the class key and the name (run 4's uadcdd0: `class alignas(16) Unk_<hex>`)."""
    text = ("class alignas(16) Unk_23a9048 : public Unk_23f4660 {\n};\nstruct alignas(0x10) Unk_2 final {\n};\n"
            'class __attribute__((visibility("hidden"))) Unk_3 {\n};\nstruct [[gnu::packed]] Unk_4 {\n};\n'
            "struct __attribute__((aligned(16))) alignas(16) Unk_5 : B<int> {\n};\n")
    assert C.declared_classes(text) == {"Unk_23a9048", "Unk_2", "Unk_3", "Unk_4", "Unk_5"}
    assert [b.name for b in C.blocks(text) if b.kind == "class"] == ["Unk_23a9048", "Unk_2", "Unk_3", "Unk_4", "Unk_5"]
    _tree(tmp_path, "// claims Unk_2399648\nclass alignas(16) Unk_2399648 : public Unk_2399708 {\n};\n")
    C.apply(tmp_path)
    assert C.lint(tmp_path) == []


def test_strip_a_namespaced_class():
    s = C.strip(LIBRARY, {"nn::nex::IORequestContext"})
    assert s.addresses == ["71015f9500", "71015f9510"] and len(s.removed) == 2
    # the class, its assert and the callee only it used go; the other class and the namespaces stay
    code = s.text.split("#include <types.h>")[1]   # (the RTTI comment at the top stays)
    assert "IORequestContext" not in code and "Unk_15f9a00" not in code
    assert "namespace nn {\nnamespace nex {\nclass Other {" in s.text and "void nn::nex::Other::vf3() {" in s.text
    # with nothing else in them, the namespaces go too; with no definition left, the file
    s = C.strip(LIBRARY, {"nn::nex::Other"})
    assert "Other" not in s.text and "class IORequestContext {" in s.text
    lone = LIBRARY.replace("class Other {\npublic:\n    void vf3();\n};\n", "") \
        .replace("\n// 0x71015f9520\nvoid nn::nex::Other::vf3() {\n}\n", "")
    s = C.strip(lone.replace("class IORequestContext {", "class Kept {")
                .replace("PKMN_SIZE_ASSERT(IORequestContext", "PKMN_SIZE_ASSERT(Kept"), {"nn::nex::Kept"})
    assert s.removed == [] and s.kept_decl == [] and not s.changed   # (its members are another class's)
    s = C.strip(lone, {"nn::nex::IORequestContext"})
    assert s.text is None
    t = C.strip(lone + "\n// 0x71015f9600\nvoid Unk_15f9600() {\n}\n", {"nn::nex::IORequestContext"})
    assert "namespace" not in t.text and "// 0x71015f9600\nvoid Unk_15f9600() {" in t.text
    # the same name in another namespace isn't claimed
    assert not C.strip(LIBRARY, {"nn::pia::IORequestContext"}).changed
    # definitions in the namespace, qualified by the class only
    inside = ("namespace nn {\nnamespace nex {\nclass IORequestContext {\n    void vf3();\n};\n\n"
              "// 0x71015f9500\nvoid IORequestContext::vf3() {\n}\n}  // namespace nex\n}  // namespace nn\n"
              "\n// 0x71015f9600\nvoid Unk_15f9600() {\n}\n")
    assert C.strip(inside, {"nn::nex::IORequestContext"}).text == "// 0x71015f9600\nvoid Unk_15f9600() {\n}\n"


def test_claims_apply_and_lint_rtti_names(tmp_path):
    (tmp_path / "lib/nx_middleware/class").mkdir(parents=True)
    (tmp_path / "lib/nex").mkdir(parents=True)
    gen = tmp_path / "lib/nx_middleware/class/nn_nex_IORequestContext.cpp"
    gen.write_text(LIBRARY)
    hand = tmp_path / "lib/nex/IORequestContext.cpp"
    hand.write_text("// claims nn::nex::IORequestContext\nnamespace nn {\nnamespace nex {\n"
                    "class IORequestContext : public RootObject {\n};\n}  // namespace nex\n}  // namespace nn\n")
    assert C.claims(tmp_path) == {"nn::nex::IORequestContext": ["lib/nex/IORequestContext.cpp"]}
    assert C.lint(tmp_path) == [
        "lib/nx_middleware/class/nn_nex_IORequestContext.cpp: defines 2 members of claimed classes: "
        "run tools/claims.py apply"]
    C.apply(tmp_path)
    assert "IORequestContext::" not in gen.read_text() and "nn::nex::Other::vf3" in gen.read_text()
    assert C.lint(tmp_path) == []
    # declared in another namespace (or not at all): lint says so; claimed twice too
    hand.write_text("// claims nn::nex::IORequestContext\nnamespace nn {\nclass IORequestContext {\n};\n}\n")
    (tmp_path / "lib/nex/Other.h").write_text("// claims nn::nex::IORequestContext\n")
    errors = C.lint(tmp_path)
    assert "lib/nex/IORequestContext.cpp: claims nn::nex::IORequestContext but doesn't declare it " \
           "(`class IORequestContext : ... {` in namespace nn::nex)" in errors
    assert any(e.startswith("nn::nex::IORequestContext is claimed by lib/nex/IORequestContext.cpp, ") for e in errors)


def test_generators_take_a_qualified_placeholder_claim(tmp_path):
    out = tmp_path / "types"
    out.mkdir()
    taken, declared = T.taken_classes(tmp_path, out, claimed={"nn::pia::Unk_7", "nn::nex::Foo"})
    assert "Unk_7" in taken and "Unk_7" in declared


def test_strip_leaves_the_inline_constructor_body_of_a_base():
    text = ("struct Unk_1 {\n    Unk_1();\n};\nstruct Unk_2 : Unk_1 {\n    Unk_2();\n};\n\n"
            "inline Unk_1::Unk_1() {\n}\n\n// 0x7100001000\nUnk_2::Unk_2() {\n}\n")
    assert not C.strip(text, {"Unk_1"}).changed


def test_strip_leaves_the_inline_destructor_body_of_a_base():
    text = ("struct Unk_1 {\n    inline ~Unk_1();\n};\nstruct Unk_2 : Unk_1 {\n    ~Unk_2();\n};\n\n"
            "inline Unk_1::~Unk_1() {\n}\n\n// 0x7100001000\nUnk_2::~Unk_2() {\n}\n")
    assert not C.strip(text, {"Unk_1"}).changed
    assert C.strip(text, {"Unk_2"}).changed
