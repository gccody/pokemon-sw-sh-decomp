"""tools/integrate.py: path checks, the summary and the sidecar's names (no game files)."""
from __future__ import annotations

import pytest
from common import BASE, Function

import integrate


def fn(addr: int, status: str, name: str = "", size: int = 8) -> Function:
    return Function(addr, addr, size, size, "common", status, name)


def test_bad_paths():
    assert integrate.bad_paths(["src/a.cpp", "data/functions.csv", "data/original/sword/main",
                                ".cache/ghidra/x.c", "src/x/y.pb.cc", "foo.keys", "build/sword/a.o",
                                "data/data_symbols.csv", "src/build_things.cpp"]) == [
        "data/functions.csv", "data/original/sword/main", ".cache/ghidra/x.c", "src/x/y.pb.cc", "foo.keys",
        "build/sword/a.o"]


def test_summarize():
    before = [fn(0x10, "U"), fn(0x20, "U"), fn(0x30, "U"), fn(0x40, "O", "_Z1av"), fn(0x50, "U")]
    after = [fn(0x10, "O", "_Z1bv", 12), fn(0x20, "M", "_Z1cv"), fn(0x30, "U"), fn(0x40, "M", "_Z1av"),
             fn(0x50, "O")]
    s = integrate.summarize(before, after, {f.key for f in before[:3]})
    assert [f.sword for f in s.matched] == [0x10] and s.matched_bytes == 12
    assert [f.sword for f in s.nonmatching] == [0x20]
    assert [f.sword for f in s.skipped] == [0x30]
    assert [f.sword for f in s.regressions] == [0x40]
    assert [(f.sword, c) for f, c in s.other] == [(0x50, "U->O")]
    assert s.named == 2
    assert "matched 1 (12 bytes), m/M 1, skipped 1" in s.text()


def test_names_csv():
    rows = [Function(0x10, 0x18, 8, 8, "common", "U", ""), Function(0x20, None, 8, None, "sword", "U", "")]
    text = integrate.names_csv([{"addr": f"0x{BASE + 0x10:x}", "name": "_Z1fv"},
                                {"addr": f"0x{BASE + 0x20:x}", "name": "_Z1gv"}], rows)
    assert text.splitlines() == ["Name,Sword,Shield", f"_Z1fv,0x{BASE + 0x10:x},0x{BASE + 0x18:x}",
                                 f"_Z1gv,0x{BASE + 0x20:x},"]
    with pytest.raises(SystemExit):
        integrate.names_csv([{"addr": "0x7100000099", "name": "x"}], rows)


def test_check_lines():
    log = ("OK  common      f()  [sword:0x7100000010, shield:0x7100000010]\n"
           "BAD common      g()  [sword:0x7100000020, shield:0x7100000028]\n"
           "      sword: differs at +0x4\n"
           "BAD common      h()  [sword:0x7100000030, shield:0x7100000030]\n"
           "      sword: differs\n"
           "\n5 matching, 2 not matching\n")
    lines = integrate.check_lines(log, [fn(0x10, "O"), fn(0x20, "M")])
    assert lines == ["OK  common      f()  [sword:0x7100000010, shield:0x7100000010]",
                     "BAD common      g()  [sword:0x7100000020, shield:0x7100000028]",
                     "      sword: differs at +0x4"]


def test_name_conflicts():
    rows = [fn(0x10, "U", "_Z1fv"), fn(0x20, "U", ""), fn(0x30, "U", "_Z1hv")]
    names = [{"addr": f"0x{BASE + 0x10:x}", "name": "_Z1gv"}, {"addr": f"0x{BASE + 0x20:x}", "name": "_Z1iv"},
             {"addr": f"0x{BASE + 0x30:x}", "name": "_Z1hv"}]
    assert integrate.name_conflicts(names, rows) == [f"0x{BASE + 0x10:x}: sidecar _Z1gv, functions.csv _Z1fv"]


def test_retype_conflicts():
    rows = [fn(0x10, "O", "_Z1fj"), fn(0x20, "U", "_Z1gh"), fn(0x30, "U", "_Z1kv")]
    retypes = [{"addr": f"0x{BASE + 0x10:x}", "name": "_Z1fh", "old": "_Z1fj"},    # to do
               {"addr": f"0x{BASE + 0x20:x}", "name": "_Z1gh", "old": "_Z1gj"},    # done already
               {"addr": f"0x{BASE + 0x30:x}", "name": "_Z1kh", "old": "_Z1kj"},    # renamed since
               {"addr": f"0x{BASE + 0x40:x}", "name": "_Z1mh", "old": "_Z1mj"}]
    assert integrate.retype_conflicts(retypes, rows) == [
        f"0x{BASE + 0x30:x}: sidecar retypes _Z1kj -> _Z1kh, functions.csv _Z1kv",
        f"0x{BASE + 0x40:x}: retyped, but it isn't a Sword function start"]
    # a retype isn't a name conflict: the names list stays the sidecar's names only
    assert integrate.name_conflicts([], rows) == []


def test_split_names_turns_same_identity_renames_into_retypes():
    a = [f"0x{BASE + o:x}" for o in (0x10, 0x20, 0x30, 0x40, 0x50, 0x60)]
    rows = [fn(0x10, "O", "_Z1fj"), fn(0x20, "U", "_Z1gj"), fn(0x30, "U", "_Z1hv"), fn(0x40, "U", "_Z1kj"),
            fn(0x50, "U", "_Z1mj"), fn(0x60, "U", "_Z1pj")]
    base = {a[0]: "_Z1fj", a[1]: "_Z1gj", a[2]: "_Z1hv", a[4]: "_Z1mj", a[5]: "_Z1pj"}   # 0x40: unnamed at the base
    names = [{"addr": a[0], "name": "_Z1fh"},      # record name after a retype: a retype
             {"addr": a[1], "name": "_Z1g2Xyj"},   # another identity (other arity): stays a name
             {"addr": a[2], "name": "_Z1hv"},      # the name it has
             {"addr": a[3], "name": "_Z1kh"},      # the base hadn't named it: another unit named it, a conflict
             {"addr": a[4], "name": "_Z1mh"},      # repeats the recorded retype
             {"addr": a[5], "name": "_Z1qj"}]   # another identifier
    retypes = [{"addr": a[4], "name": "_Z1mh", "old": "_Z1mj"}]
    kept, ret, notes = integrate.split_names(names, retypes, rows, base)
    assert [n["addr"] for n in kept] == [a[1], a[2], a[3], a[5]]
    assert ret == [{"addr": a[4], "name": "_Z1mh", "old": "_Z1mj"}, {"addr": a[0], "name": "_Z1fh", "old": "_Z1fj"}]
    assert len(notes) == 2 and "applied as a retype" in notes[0] and "dropped" in notes[1]
    assert integrate.retype_conflicts(ret, rows) == []
    # the real conflicts still stop: other identities, and a name another unit gave first
    assert [c.split(":")[0] for c in integrate.name_conflicts(kept, rows)] == [a[1], a[3], a[5]]
    # the stack retyped it since the unit's base: a retype conflict, not a silent override
    moved = [fn(0x10, "O", "_Z1ft")] + rows[1:]
    _, ret, _ = integrate.split_names(names[:1], [], moved, base)
    assert integrate.retype_conflicts(ret, moved) == [f"{a[0]}: sidecar retypes _Z1fj -> _Z1fh, functions.csv _Z1ft"]
    # without the base, the stack's name is the old one
    _, ret, _ = integrate.split_names(names[:1], [], rows, None)
    assert ret == [{"addr": a[0], "name": "_Z1fh", "old": "_Z1fj"}]


def test_names_at(tmp_path, monkeypatch):
    import subprocess

    def g(*args):
        subprocess.run(["git", *args], cwd=tmp_path, check=True, capture_output=True)

    g("init", "-q")
    (tmp_path / "data").mkdir()
    (tmp_path / "data" / "functions.csv").write_text(
        "Sword,SwordSize,Shield,ShieldSize,Scope,Status,Name\n"
        "0x0000007100000010,8,0x0000007100000010,8,common,U,_Z1fj\n"
        "0x0000007100000020,8,0x0000007100000020,8,common,U,\n", encoding="utf-8")
    g("add", ".")
    g("-c", "user.name=t", "-c", "user.email=t@example.invalid", "-c", "commit.gpgsign=false", "commit", "-q", "-m", "x")
    monkeypatch.setattr(integrate, "ROOT", tmp_path)
    assert integrate.names_at("HEAD") == {f"0x{BASE + 0x10:x}": "_Z1fj"}
    assert integrate.names_at("0123abcd") is None


def test_mangled_class():
    mc = integrate.mangled_class
    assert mc("_ZN11Unk_23f61187vf_typeEv") == "Unk_23f6118"
    assert mc("_ZNK11Unk_23f61183vf6Ev") == "Unk_23f6118"
    assert mc("_ZThn72_N11Unk_23f61187vf_typeEv") == "Unk_23f6118"
    assert mc("_ZN11Unk_23f611811Unk_GetTypeEv") == "Unk_23f6118"
    assert mc("_ZN11Unk_23cfd38C2EP21Unk_239a418_Allocatormm") == "Unk_23cfd38"
    assert mc("_ZN2nn3nex6StringaSERKS1_") == "String"
    assert mc("_Z10Unk_ec65c0Pv") is None


GENERATED = """// Scope: common
#include <types.h>

// Called by forwarders. Placeholders: their real signatures aren't known.
void Unk_ec3210(void* self);
void Unk_ec65c0(void* self);

class Unk_23f6de0 {
public:
    virtual void vf6();
    virtual u32 vf10();
};

// 0x7100ec6410
void Unk_23f6de0::vf6() {
    Unk_ec65c0(this);
}

// 0x7100ec6420
u32 Unk_23f6de0::vf10() {
    return 0;
}

class Unk_23f6e78 {
public:
    virtual void vf0();
    virtual void vf5();
};

// 0x7100ec64e0
void Unk_23f6e78::vf5() {
    Unk_ec65c0(this);
}

class Unk_23f6f00 {
public:
    virtual void vf0();
};

// 0x7100ec6600
void Unk_23f6f00::vf0() {
    Unk_ec3210(this);
}
"""


def test_drop_stale():
    renames = [{"addr": "0x7100ec6410", "name": "_ZN11Unk_23f6de07vf_typeEv", "old": "_ZN11Unk_23f6de03vf6Ev"},
               {"addr": "0x7100ec64e0", "name": "_ZThn72_N11Unk_23f6de07vf_typeEv", "old": "_ZN11Unk_23f6e783vf5Ev"},
               {"addr": "0x7100ec65c0", "name": "_ZN11Unk_23f6de011Unk_GetTypeEv", "old": "_Z10Unk_ec65c0Pv"}]
    out = integrate.drop_stale(GENERATED, renames)
    assert "Unk_ec65c0" not in out and "0x7100ec6410" not in out and "0x7100ec64e0" not in out
    assert "class Unk_23f6e78" not in out           # left with nothing: dropped
    assert "class Unk_23f6de0" in out and "// 0x7100ec6420" in out   # still has a member (claims.py's)
    assert "void Unk_ec3210(void* self);" in out and "Unk_23f6f00::vf0" in out
    # an empty body on the definition's line goes too
    text = GENERATED.replace("void Unk_23f6de0::vf6() {\n    Unk_ec65c0(this);\n}\n", "void Unk_23f6de0::vf6() {}\n")
    out = integrate.drop_stale(text, renames[:1])
    assert "0x7100ec6410" not in out and "vf6() {}" not in out and "// 0x7100ec6420\nu32 Unk_23f6de0::vf10()" in out


def test_claim_renames():
    rows = [fn(0xec6410, "O", "_ZN11Unk_23f6de03vf6Ev", 4), fn(0xec64e0, "O", "_ZN11Unk_23f6e783vf5Ev", 4),
            fn(0xec65c0, "U", "_Z10Unk_ec65c0Pv", 296), fn(0xec7000, "U", "_Z10Unk_ec7000Pv", 8),
            fn(0xec7100, "O", "_ZN11Unk_23f6de04vf11Ev", 8)]
    names = [{"addr": "0x7100ec6410", "name": "_ZN11Unk_23f6de07vf_typeEv"},
             {"addr": "0x7100ec64e0", "name": "_ZThn72_N11Unk_23f6de07vf_typeEv"},
             {"addr": "0x7100ec65c0", "name": "_ZN11Unk_23f6de011Unk_GetTypeEv"},
             {"addr": "0x7100ec7000", "name": "_ZN11Unk_99999994vf12Ev"},       # not a claimed class
             {"addr": "0x7100ec7100", "name": "_ZN11Unk_23f6de04vf12Ev"}]       # hand-written there
    got = integrate.claim_renames(names, rows, {"Unk_23f6de0"}, {"0x7100ec7100"})
    assert [(g["addr"], g["old"]) for g in got] == [
        ("0x7100ec6410", "_ZN11Unk_23f6de03vf6Ev"), ("0x7100ec64e0", "_ZN11Unk_23f6e783vf5Ev"),
        ("0x7100ec65c0", "_Z10Unk_ec65c0Pv")]
    assert integrate.claim_renames(names, rows, set(), set()) == []


def test_local_renames():
    """A leaf copy renamed into an anonymous namespace of the unit's file is the unit's rename."""
    rows = [fn(0xee3d80, "O", "_Z17Unk_ee3d80_updatev"), fn(0xee3f60, "O", "_Z17Unk_ee3f60_updatev"),
            fn(0xee3f70, "O", "_Z17Unk_ee3f70_updatev"), fn(0xee3f80, "U", "")]
    local = "_ZN12_GLOBAL__N_117Unk_ee3d80_updateEv@Unk_ee3500"
    names = [{"addr": "0x7100ee3d80", "name": local},
             {"addr": "0x7100ee3f60", "name": "_Z3foov"},                           # not file-local
             {"addr": "0x7100ee3f70", "name": "_ZN12_GLOBAL__N_13barEv@Unk_ee3500"},  # not a leaf copy
             {"addr": "0x7100ee3f80", "name": "_ZN12_GLOBAL__N_13bazEv@Unk_ee3500"}]  # unnamed: a name
    leaf = {"0x7100ee3d80", "0x7100ee3f60", "0x7100ee3f80"}
    assert integrate.local_renames(names, rows, leaf) == [
        {"addr": "0x7100ee3d80", "name": local, "old": "_Z17Unk_ee3d80_updatev"}]


def test_arity_changes():
    """A sidecar retype that changes the number of parameters goes to retype.py with --arity."""
    a = [f"0x{BASE + o:x}" for o in (0x10, 0x20, 0x30, 0x40, 0x50)]
    rows = [fn(0x10, "O", "_Z11Unk_1162eb0v"), fn(0x20, "U", "_Z1gj"), fn(0x30, "U", "_ZN11Unk_24198004vf15Ev"),
            fn(0x40, "U", "_Z11Unk_1162eb0P11Unk_241b640"), fn(0x50, "U", "_Z1hIiEvv")]
    retypes = [{"addr": a[0], "name": "_Z11Unk_1162eb0P11Unk_241b640", "old": "_Z11Unk_1162eb0v"},   # run 4's
               {"addr": a[1], "name": "_Z1gh", "old": "_Z1gj"},                         # same number
               {"addr": a[2], "name": "_ZN11Unk_24198004vf15ERK19Unk_23c1b18_Context", "old": "x"},
               {"addr": a[3], "name": "_Z11Unk_1162eb0P11Unk_241b640", "old": "_Z11Unk_1162eb0v"},  # done
               {"addr": a[4], "name": "_Z1hIiEvi", "old": "_Z1hIiEvv"}]                 # unreadable: retype says
    got = integrate.arity_changes(retypes, rows)
    assert [(t["addr"], t["old"]) for t in got] == [(a[0], "_Z11Unk_1162eb0v"), (a[2], "_ZN11Unk_24198004vf15Ev")]
    msg = integrate.retype_failure("  src/x.cpp:4: a hand-written call with 0 arguments", got, "abc123")
    assert "src/x.cpp:4" in msg and "--arity" in msg and msg.endswith("(back: git reset --hard abc123)")
    assert f"{a[0]} _Z11Unk_1162eb0v -> _Z11Unk_1162eb0P11Unk_241b640" in msg
    assert "--arity" not in integrate.retype_failure("boom", [], "abc123")


def test_formatted_sources(tmp_path, monkeypatch):
    monkeypatch.setattr(integrate, "ROOT", tmp_path)
    for p in ("src/unsorted/virtual/Unk_1.cpp", "src/a.h", "lib/lua/x.c", "data/functions.csv"):
        (tmp_path / p).parent.mkdir(parents=True, exist_ok=True)
        (tmp_path / p).write_text("", encoding="utf-8")
    paths = ["src/unsorted/virtual/Unk_1.cpp", "src/a.h", "lib/lua/x.c", "data/functions.csv", "src/gone.cpp"]
    assert integrate.formatted_sources(paths) == ["src/unsorted/virtual/Unk_1.cpp", "src/a.h"]


def test_has_definitions():
    assert integrate.has_definitions("// 0x71005b2eb0\nvoid Unk_5b2eb0() {}\n")
    assert not integrate.has_definitions('#include "types.h"\n\nstruct Unk_1;\n')


def test_generated_renames():
    """A sidecar rename of a row only a generator defines (u113e530's leafgen
    `Unk_1121220_call`, really a template's destructor), or one whose explicit
    instantiation the unit's diff removes (uc0be70's `rehash` instances), is
    the unit's; not when a hand-written file outside the unit defines the
    address or calls the old name."""
    dtor = "_ZN16Unk_113e530_WeakI11Unk_241bec8ED2Ev"
    rows = [fn(0x1121220, "O", "_Z16Unk_1121220_callPv"), fn(0x1146010, "O", "_Z16Unk_1146010_callPv"),
            fn(0x1133c50, "U", "_Z16Unk_1133c50_callPv"), fn(0xbc6da0, "O", "_ZN1M6rehashEm"),
            fn(0x1146020, "U", "")]
    names = [{"addr": "0x7101121220", "name": dtor},
             {"addr": "0x7101146010", "name": "_ZN16Unk_113e530_WeakI11Unk_241a148ED2Ev"},  # hand-defined
             {"addr": "0x7101133c50", "name": "_ZN16Unk_113e530_WeakI1XED2Ev"},  # a hand-written call
             {"addr": "0x7100bc6da0", "name": "_ZN1N6rehashEm"},                 # not a generator's
             {"addr": "0x7101146020", "name": "_Z3foov"}]                         # unnamed: a name
    generated = {"0x7101121220", "0x7101146010", "0x7101133c50", "0x7101146020"}
    hand, mentioned = {"0x7101146010"}, {"Unk_1133c50_call"}
    assert integrate.generated_renames(names, rows, generated, hand, mentioned, False) == [
        {"addr": "0x7101121220", "name": dtor, "old": "_Z16Unk_1121220_callPv"}]
    got = integrate.generated_renames(names, rows, generated, hand, mentioned, True)
    assert [g["addr"] for g in got] == ["0x7101121220", "0x7100bc6da0"]
    assert integrate.free_identifier("_Z16Unk_1121220_callPv") == "Unk_1121220_call"
    assert integrate.free_identifier("_ZN1M6rehashEm") is None
    assert integrate.removes_instantiation("-template void M<u32, A>::rehash(unsigned long);\n")
    assert integrate.removes_instantiation("-template class M<u32, A>;\n")
    assert not integrate.removes_instantiation("+template void M<int, A>::rehash(unsigned long);\n"
                                               "-template <typename T> void f(T);\n")


def test_rename_problems():
    """After the build: the unit's files define the new name, nothing defines
    or calls the old one."""
    rn = [{"addr": "0x7101121220", "name": "new", "old": "old"}]
    unit = {"src/a/Unk_113e530.cpp"}
    assert integrate.rename_problems(rn, {"new": {"src/a/Unk_113e530.cpp", "src/b.cpp"}}, {}, unit) == []
    assert integrate.rename_problems(rn, {"new": {"src/b.cpp"}}, {}, unit) == [
        "0x7101121220: the unit's files don't define new"]
    assert integrate.rename_problems(rn, {"new": unit, "old": {"src/unsorted/leaf/x.cpp"}},
                                     {"old": {"src/c.cpp"}}, unit) == [
        "0x7101121220: old is still defined or called in src/c.cpp, src/unsorted/leaf/x.cpp"]


def test_drop_generated(tmp_path, monkeypatch):
    """The renamed functions' generated definitions go: a leaf file's block
    with its structs (the file when nothing is left), another generator's
    `// 0x...` block."""
    leaf = tmp_path / "src" / "unsorted" / "leaf"
    leaf.mkdir(parents=True)
    (leaf / "Unk_1121200.cpp").write_text(
        "// Scope: common\n#include <types.h>\n\nstruct Unk_1121220 {\n    u64 field_0;\n};\n\n"
        "// 0x7101121220\nvoid Unk_1121220_call(Unk_1121220* self) {\n    self->field_0 = 0;\n}\n\n"
        "// 0x7101121230\nvoid Unk_1121230_set(void* self) {}\n")
    (leaf / "Unk_1146010.cpp").write_text(
        "// Scope: common\n#include <types.h>\n\n// 0x7101146010\nvoid Unk_1146010_call(void* self) {}\n")
    monkeypatch.setattr(integrate, "ROOT", tmp_path)
    monkeypatch.setattr(integrate, "git", lambda *a, **k: "src/unsorted/leaf/Unk_1121200.cpp\n"
                                                         "src/unsorted/leaf/Unk_1146010.cpp")
    rn = [{"addr": "0x7101121220", "name": "a", "old": "b"}, {"addr": "0x7101146010", "name": "c", "old": "d"}]
    assert integrate.drop_generated(rn) == ["src/unsorted/leaf/Unk_1121200.cpp", "src/unsorted/leaf/Unk_1146010.cpp"]
    text = (leaf / "Unk_1121200.cpp").read_text()
    assert "Unk_1121220" not in text and "// 0x7101121230" in text
    assert not (leaf / "Unk_1146010.cpp").exists()


def test_rename_problems_local_names():
    rn = [{"addr": "0x7100c53800", "name": "__cxx_global_array_dtor.20@Unk_c60270", "old": "_Z17Unk_c53800_updatev"}]
    defined = {"__cxx_global_array_dtor.20": {"src/unsorted/Unk_c60270.cpp", "src/unsorted/Unk_other.cpp"}}
    assert integrate.rename_problems(rn, defined, {}, {"src/unsorted/Unk_c60270.cpp"}) == []
    assert integrate.rename_problems(rn, {"__cxx_global_array_dtor.20": {"src/unsorted/Unk_other.cpp"}}, {},
                                     {"src/unsorted/Unk_other.cpp"})
