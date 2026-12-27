"""tools/holdergen.py: game/unk_b2b110's resource-holder pairs, read from a
hand-built image and written (no game files)."""
from __future__ import annotations

import struct

import holdergen as H
import vtables as V
from common import BASE, Function

DATA = 0x1F00          # the "data segment": the vtables
GOT = 0x3010           # GOT slots: the inner object's global
GLOBAL = 0x27D8640     # what the GOT slot holds
RET = 0xD65F03C0
AREA = "game/unk_b2b110"
N = 8


# --------------------------------------------------------------------------- encoders
def bl(pc: int, target: int) -> int:
    return 0x94000000 | (((target - pc) >> 2) & 0x3FFFFFF)


def adrp(pc: int, target: int, rd: int = 8) -> int:
    imm = ((target & ~0xFFF) - (pc & ~0xFFF)) >> 12
    return 0x90000000 | (imm & 3) << 29 | ((imm >> 2) & 0x7FFFF) << 5 | rd


def ldr(rt: int, rn: int, off: int) -> int:
    return 0xF9400000 | (off // 8) << 10 | rn << 5 | rt


def movz(rd: int, imm: int) -> int:
    return 0x52800000 | imm << 5 | rd


def load_global(pc: int) -> list[int]:
    """adrp x8, GOT ; ldr x8, [x8, #lo12]: the global's address from its GOT slot."""
    return [adrp(pc, GOT), ldr(8, 8, GOT & 0xFFF)]


def build(n: int = N, helper: bool = True, inner_d2: bool = True, lock: bool = False,
          outer_ctor: bool = False):
    """An outer vtable (5 slots, start 0x1ff0) and its inner one (4 slots,
    start 0x2030) over n records, with the functions each pair has."""
    img = bytearray(0x4000)
    struct.pack_into("<Q", img, GOT, GLOBAL)
    f = {}
    at = 0x100

    def put(name: str, build_words) -> int:
        nonlocal at
        a = at
        at += 0x100
        f[name] = a
        w = build_words(a)
        struct.pack_into(f"<{len(w)}I", img, a, *w)
        sizes[a] = 4 * len(w)
        return a

    sizes: dict[int, int] = {}
    put("ctor", lambda a: [*load_global(a), movz(2, n * H.RECORD), RET])
    if outer_ctor:
        put("outer_ctor", lambda a: [bl(a, f["ctor"]), *(bl(a + 4 + 4 * k, H.HANDLE_RESET) for k in range(n)), RET])
    put("vf0", lambda a: [movz(0, n), RET])
    put("vf1", lambda a: [0x8B011008, 0xF9400500, RET])
    put("vf2i", lambda a: [0x8B011008, 0xF9400900, RET])
    put("vf3i", lambda a: [0x8B011008, 0xF9400900, 0xB4000040, RET])
    if inner_d2:
        put("inner_d2", lambda a: [*load_global(a), RET])
    put("helper", lambda a: [*load_global(a), bl(a + 8, H.HANDLE_SET), RET])

    def d2(a):
        w = [*load_global(a)]
        if inner_d2:
            w.append(bl(a + 4 * len(w), f["inner_d2"]))
        if lock:
            w.append(bl(a + 4 * len(w), H.LOCK))
        return [*w, RET]

    put("d2", d2)
    put("d0", lambda a: [bl(a, f["d2"]), RET])
    if helper:
        put("vf2", lambda a: [bl(a, f["helper"]), RET])
    else:
        put("vf2", lambda a: [bl(a, H.HANDLE_SET), bl(a + 4, H.HANDLE_SET), RET])
    put("vf3", lambda a: [*load_global(a), RET])
    put("vf4", lambda a: [RET])
    slots = {}

    def vt(start, fns):
        struct.pack_into("<qq", img, start, 0, 0)
        for i, fn in enumerate(fns):
            slots[start + 16 + 8 * i] = fn

    vt(0x1FF0, [f["d2"], f["d0"], f["vf2"], f["vf3"], f["vf4"]])
    vt(0x2030, [f["vf0"], f["vf1"], f["vf2i"], f["vf3i"]])
    vts, tables = V.find_vtables(bytes(img), slots, set(sizes), DATA, GOT)
    by = {v.start: v for v in vts}
    by[0x2030].referrers = {f["ctor"], f["d2"]} | ({f["inner_d2"]} if inner_d2 else set())
    if outer_ctor:
        by[0x1FF0].referrers.add(f["outer_ctor"])
    m = V.Model("sword", bytes(img), sorted(sizes.items()), vts, tables, sizes, {}, {}, lambda a: AREA, None,
                {GOT: GLOBAL})
    seeds = (f["vf1"], f["vf2i"], f["vf3i"])
    return m, seeds, f


def rows_for(funcs: dict[int, str], status: str = "U", named: bool = False) -> dict[int, Function]:
    return {a: Function(a, a + 0x10, 4, 4, "common", status, n if named else "") for a, n in funcs.items()}


# --------------------------------------------------------------------------- tests
def test_mov_w():
    assert H.mov_w(movz(0, 28), 0) == 28
    assert H.mov_w(movz(2, 0x380), 2) == 0x380
    assert H.mov_w(0x320003E0, 0) == 1          # orr w0, wzr, #1
    assert H.mov_w(0x320007E0, 0) == 3          # orr w0, wzr, #3
    assert H.mov_w(movz(1, 3), 0) is None       # another register
    assert H.mov_w(RET, 0) is None


def test_names():
    assert H.member_name("Unk_23d0000", "vf2") == "_ZN11Unk_23d00003vf2E18Unk_LambdaCallableIFvP16Unk_239f910_BasePKmEES2_S4_"
    assert H.member_name("Unk_23d0000", "vf4") == "_ZN11Unk_23d00003vf4Ev"
    assert H.member_name("Unk_23d0000", "Unk_b4e850") == "_ZN11Unk_23d000010Unk_b4e850Ev"
    assert H.member_name("Unk_23d0038", "C2") == "_ZN11Unk_23d0038C2Ev"


def test_a_pair_with_everything_out_of_line():
    m, seeds, f = build()
    p = H.candidates(m, seeds)
    [u] = p.pairs
    helper = f"Unk_{f['helper']:x}"
    assert (u.outer, u.inner, u.n, u.glob) == ("Unk_1ff0", "Unk_2030", N, GLOBAL)
    assert (u.helper, u.inner_d2, u.inner_ctor, u.d2_inlines_base) == (f["helper"], f["inner_d2"], f["ctor"], False)
    assert u.funcs == {f["d2"]: "_ZN8Unk_1ff0D2Ev", f["d0"]: "_ZN8Unk_1ff0D0Ev",
                       f["vf2"]: "_ZN8Unk_1ff03vf2E18Unk_LambdaCallableIFvP16Unk_239f910_BasePKmEES2_S4_", f["vf3"]: "_ZN8Unk_1ff03vf3Ev",
                       f["vf4"]: "_ZN8Unk_1ff03vf4Ev", f["helper"]: f"_ZN8Unk_1ff0{len(helper)}{helper}Ev",
                       f["inner_d2"]: "_ZN8Unk_2030D2Ev", f["ctor"]: "_ZN8Unk_2030C2Ev"}
    assert (u.handles_at, u.size) == (0x118, 0x198)


def test_a_pair_with_everything_inlined():
    m, seeds, f = build(n=3, helper=False, inner_d2=False, lock=True)
    [u] = H.candidates(m, seeds).pairs
    assert (u.helper, u.inner_d2, u.d2_inlines_base) == (None, None, True)
    assert set(u.funcs) == {f["d2"], f["d0"], f["vf2"], f["vf3"], f["vf4"], f["ctor"]}
    text, cpp = H.render_header(u), H.render(u)
    # a D2 that inlines Unk_236d228's stays out of line, with vf3 (inline, its D0 would inline it)
    assert not H.inline_d2(u)
    assert "    virtual ~Unk_1ff0();" in text and "    virtual void vf3();" in text and "NON_MATCHING" not in text
    assert "// The D2 inlines vf3" in cpp
    assert "Unk_1ff0::~Unk_1ff0() {\n    vf3();\n}" in cpp and "void Unk_1ff0::vf3() {\n    if (!m_loaded)" in cpp
    assert f"void Unk_{f['vf2']:x}_Handles() {{" in text and f"    Unk_{f['vf2']:x}_Handles();" in cpp


def test_the_inner_class_needs_the_seeds_shapes():
    m, _, f = build()
    assert H.candidates(m, (f["vf1"], f["vf1"], f["vf1"])).pairs == []


def test_select():
    m, seeds, f = build(lock=True)
    p = H.candidates(m, seeds)
    funcs = p.pairs[0].funcs
    rows = rows_for(funcs)
    assert H.select(p, rows, set(), set())[0] == []                       # nothing kept yet
    assert len(H.select(p, rows, set(), set(), everything=True)[0]) == 1
    rows = rows_for(funcs, "O", named=True)
    assert len(H.select(p, rows, set(), set())[0]) == 1                   # a re-run keeps it
    rows[f["vf4"]].status = "M"
    assert H.select(p, rows, set(), set())[0] == []                       # but not with an M
    units, skipped = H.select(p, rows, {f["vf3"]}, set(), everything=True)
    assert units == [] and skipped[0][1] == f"0x{f['vf3'] + BASE:x} is hand-written"
    units, skipped = H.select(p, rows, set(), {"Unk_2030"}, everything=True)
    assert units == [] and skipped[0][1] == "Unk_2030 is declared by a hand-written file"
    rows[f["vf4"]].name = "_ZN3Foo3vf4Ev"
    assert H.select(p, rows, set(), set(), everything=True)[0] == []


def test_render():
    m, seeds, f = build()
    [u] = H.candidates(m, seeds).pairs
    text = H.render_header(u)
    assert text.startswith("#pragma once\n")
    assert f'#include "{H.HEADER}"' in text
    assert f"extern Unk_2030* Unk_{GLOBAL:x};" in text
    assert "class Unk_2030 : public Unk_236d228 {" in text
    # the records' loop by index: clang unrolls it for 20 records, not for 28, as the original does
    assert f"        for (u64 i = 0; i < {N}; i++)\n            Unk_7be720_Release(m_entries[i]);" in text
    assert f"    void Unk_{f['helper']:x}() {{" in text
    assert "PKMN_OFFSET_ASSERT(Unk_1ff0, m_handles, 0x118);" in text
    assert "PKMN_SIZE_ASSERT(Unk_1ff0, 0x198);" in text
    # the D2 and vf3 inline (what holds the outer object inlines them), vf2 the key function
    assert H.inline_d2(u)
    # vf3 qualified: the vtable is not visible where the D2 is inlined, the call must not be virtual
    assert "    virtual ~Unk_1ff0() {\n        Unk_1ff0::vf3();\n    }" in text
    assert "    virtual void vf3() {\n        if (!m_loaded)" in text
    assert "    virtual void vf2(Unk_b509c0_Callback callback, Unk_239f910_Base* heap, const u64* sizes);" in text
    assert "NON_MATCHING" not in text
    cpp = H.render(u)
    assert f'#include "unsorted/holders/{H.header_name(u)}"' in cpp
    assert f"Unk_2030::Unk_2030() : m_entries() {{\n    Unk_{GLOBAL:x} = this;\n}}" in cpp
    assert "void Unk_1ff0::vf2(Unk_b509c0_Callback callback, Unk_239f910_Base* heap, const u64* sizes) {" in cpp
    assert "bool Unk_1ff0::vf4() {" in cpp
    assert "~Unk_1ff0" not in cpp and "class " not in cpp
    assert H.file_name(u) == f"Unk_{min(u.funcs):x}.cpp"
    assert H.header_name(u) == f"Unk_{min(u.funcs):x}.h"
    assert H.render_ctors([u]) is None                                     # no outer constructor
    # ... so it's inline, for Unk_23cfe40's constructor; the inner one is out of line
    assert "    Unk_1ff0() : m_loaded(false) {\n        for (Unk_7c2da0& handle : m_handles)" in text
    assert "    Unk_2030();\n" in text and "Unk_2030() : m_entries()" not in text


def test_inline_constructors():
    m, seeds, f = build(n=3, helper=False, inner_d2=False, lock=True)
    m.vtables[[v.start for v in m.vtables].index(0x2030)].referrers.discard(f["ctor"])
    [u] = H.candidates(m, seeds).pairs
    text, cpp = H.render_header(u), H.render(u)
    assert f"    Unk_2030() : m_entries() {{\n        Unk_{GLOBAL:x} = this;\n    }}" in text
    assert "    Unk_1ff0() : m_loaded(false) {" in text
    assert "Unk_2030::Unk_2030()" not in cpp


def test_the_outer_constructor():
    m, seeds, f = build(outer_ctor=True)
    [u] = H.candidates(m, seeds).pairs
    assert u.outer_ctor == f["outer_ctor"]
    assert u.funcs[f["outer_ctor"]] == "_ZN8Unk_1ff0C2Ev"
    # the pair's file keeps its name: the constructor is in CTORS_FILE
    assert H.file_name(u) == f"Unk_{min(a for a in u.funcs if a != f['outer_ctor']):x}.cpp"
    assert f"    // 0x{f['outer_ctor'] + BASE:x} ({H.CTORS_FILE})\n    Unk_1ff0();" in H.render_header(u)
    text = H.render_ctors([u])
    assert f'#include "unsorted/holders/{H.header_name(u)}"' in text
    assert ("Unk_1ff0::Unk_1ff0() : m_loaded(false) {\n    for (Unk_7c2da0& handle : m_handles)\n"
            "        Unk_7c2da0_set(&handle);\n}") in text


def test_an_outer_constructor_needs_the_inner_one_out_of_line():
    m, seeds, f = build(outer_ctor=True)
    m.vtables[[v.start for v in m.vtables].index(0x2030)].referrers.discard(f["ctor"])
    [u] = H.candidates(m, seeds).pairs
    assert (u.inner_ctor, u.outer_ctor) == (None, None)


def test_write(tmp_path, monkeypatch):
    m, seeds, f = build(outer_ctor=True)
    p = H.candidates(m, seeds)
    rows = rows_for(p.pairs[0].funcs, "O", named=True)
    monkeypatch.setattr(H, "OUT_DIR", tmp_path / "holders")
    monkeypatch.setattr(H, "load", lambda: (m, rows))
    monkeypatch.setattr(H, "candidates", lambda m: p)
    monkeypatch.setattr(H, "_context", lambda: (set(), set()))
    monkeypatch.setattr("common.clang_format", lambda paths: True)
    (tmp_path / "holders").mkdir()
    (tmp_path / "holders" / "Unk_old.h").write_text("stale", encoding="utf-8")
    names = tmp_path / "n.csv"
    H.main(["write", "--names", str(names)])
    u = p.pairs[0]
    got = sorted(x.name for x in (tmp_path / "holders").iterdir())
    assert got == sorted([H.CTORS_FILE, H.file_name(u), H.header_name(u)])
    assert "_ZN8Unk_1ff0C2Ev" in names.read_text(encoding="utf-8")


def test_hand_declared(tmp_path):
    (tmp_path / "src" / "a").mkdir(parents=True)
    (tmp_path / "src" / "unsorted" / "virtual").mkdir(parents=True)
    (tmp_path / "src" / "a" / "x.h").write_text("class Unk_23d0650 : public Unk_236d228 {\n};\n", encoding="utf-8")
    (tmp_path / "src" / "unsorted" / "virtual" / "y.cpp").write_text("class Unk_23d0038 {\n};\n", encoding="utf-8")
    assert H.hand_declared(tmp_path) == {"Unk_23d0650"}
