"""tools/layoutgen.py: views' layout files, read from a hand-built image and
written (no game files)."""
from __future__ import annotations

import struct

import pytest

import layoutgen as L
from common import Function

RET = 0xD65F03C0
NOP = 0xD503201F
CTOR, OTHER = 0x3000, 0x3010
EMPTY = 0x6000                       # the empty name's ""
STRINGS = 0x7000


def bl(pc: int, target: int) -> int:
    return 0x94000000 | (((target - pc) >> 2) & 0x3FFFFFF)


def adrp(pc: int, target: int, rd: int) -> int:
    imm = ((target & ~0xFFF) - (pc & ~0xFFF)) >> 12
    return 0x90000000 | (imm & 3) << 29 | ((imm >> 2) & 0x7FFFF) << 5 | rd


def add(rd: int, rn: int, imm: int) -> int:
    return 0x91000000 | (imm & 0xFFF) << 10 | rn << 5 | rd


STR_X8_SP = 0xF9000000 | 1 << 10 | 31 << 5 | 8      # str x8, [sp, #8]
STRB_FLAG = 0x39000000 | 0x60 << 10 | 19 << 5 | 31  # strb wzr, [x19, #0x60]


def words(a: int, paths: list[int], flag: bool, lead: int = 0, callee: int = CTOR) -> list[int]:
    w = [NOP] * lead
    for p in paths:
        pc = a + 4 * len(w)
        w += [adrp(pc, p, 8), add(8, 8, p & 0xFFF), STR_X8_SP, bl(pc + 12, callee)]
        pc = a + 4 * len(w)
        w += [adrp(pc, EMPTY, 21), add(21, 21, EMPTY & 0xFFF)]
    if flag:
        w.append(STRB_FLAG)
    return [*w, RET]


@pytest.fixture
def exe(monkeypatch):
    img = bytearray(0x8000)
    strings = {}
    for i, s in enumerate(["bin/a_lyt.bin", "bin/b.bin", "bin/c_lyt.bin", "bin/d.bin", "bin/\"e\".bin"]):
        a = STRINGS + 0x40 * i
        img[a:a + len(s)] = s.encode()
        strings[s] = a
    img[STRINGS + 0x200:STRINGS + 0x203] = b"\x01\x02\x03"
    sizes, f = {}, {}

    def put(name, a, w):
        struct.pack_into(f"<{len(w)}I", img, a, *w)
        sizes[a] = 4 * len(w)
        f[name] = a

    s = strings
    put("one", 0x100, words(0x100, [s["bin/a_lyt.bin"]], False))
    put("one2", 0x200, words(0x200, [s["bin/\"e\".bin"]], False))
    put("flag", 0x300, words(0x300, [s["bin/c_lyt.bin"]], True))
    put("two", 0x400, words(0x400, [s["bin/a_lyt.bin"], s["bin/b.bin"]], True))
    put("two2", 0x500, words(0x500, [s["bin/c_lyt.bin"], s["bin/d.bin"]], True))
    put("pair", 0x600, words(0x600, [s["bin/a_lyt.bin"], s["bin/b.bin"]], False, lead=1))
    put("pair2", 0x700, words(0x700, [s["bin/c_lyt.bin"], s["bin/d.bin"]], False, lead=1))
    put("other", 0x800, words(0x800, [s["bin/c_lyt.bin"]], False, callee=OTHER))
    put("binary", 0x900, words(0x900, [STRINGS + 0x200], True))
    monkeypatch.setattr(L, "NAME_CTOR", CTOR)
    monkeypatch.setattr(L, "SEEDS", {"one": (f["one"], 1), "one+flag": (f["flag"], 1),
                                     "two+flag": (f["two"], 2), "pair": (f["pair"], 2)})
    return L.Exe(bytes(img), sizes), f


def test_candidates(exe):
    x, f = exe
    members, skipped = L.candidates(x)
    got = {m.addr: (m.kind, m.paths) for m in members}
    assert got[f["one2"]] == ("one", ['bin/"e".bin'])
    assert got[f["flag"]] == ("one+flag", ["bin/c_lyt.bin"])
    assert got[f["two2"]] == ("two+flag", ["bin/c_lyt.bin", "bin/d.bin"])
    assert got[f["pair2"]] == ("pair", ["bin/c_lyt.bin", "bin/d.bin"])
    assert f["other"] not in got and f["binary"] not in got
    why = dict(skipped)
    assert "other functions" in why[f["other"]]
    assert "printable" in why[f["binary"]]


def row(addr: int, status: str = "U", name: str = "", scope: str = "common") -> Function:
    return Function(addr + L.BASE, addr + L.BASE + 0x80, 0x10, 0x10, scope, status, name)


def test_select(exe):
    x, f = exe
    members, _ = L.candidates(x)
    by = {m.addr: m for m in members}
    rows = {f["one2"]: row(f["one2"]), f["flag"]: row(f["flag"], "O", L.mangled("one+flag", f["flag"])),
            f["two2"]: row(f["two2"], scope="diverged"), f["pair2"]: row(f["pair2"], name="_Z3Foov"),
            f["two"]: row(f["two"])}
    chosen, why = L.select([by[a] for a in rows], rows, hand={f["two"]})
    assert [m.addr for m in chosen] == [f["flag"]]
    why = dict(why)
    assert "common" in why[f["two2"]] and "_Z3Foov" in why[f["pair2"]] and "hand" in why[f["two"]]
    chosen, _ = L.select([by[a] for a in rows], rows, hand=set(), everything=True)
    assert {m.addr for m in chosen} == {f["one2"], f["flag"], f["two"]}


def test_render():
    one = L.render(L.Member(0x7a8c20, "one", ['bin/"e".bin']))
    assert "void Unk_7a8c20(void*, Unk_27e15e0_Layout* layout) {" in one
    assert 'Unk_c46830("bin/\\"e\\".bin")' in one and "field_60" not in one
    assert "// 0x71007a8c20" in one
    two = L.render(L.Member(0x8e7a70, "two+flag", ["a", "b"]))
    assert "layout->field_30, Unk_c46830(\"b\")" in two and "layout->field_60 = false;" in two
    pair = L.render(L.Member(0x7aa240, "pair", ["a", "b"]))
    assert "Unk_23f4660_Name* layout, Unk_23f4660_Name* uikit" in pair
    assert pair.count("const char* path =") == 2 and "MoveName(*uikit, Unk_c46830(path))" in pair


def test_mangled():
    assert L.mangled("one", 0x7a8c20) == "_Z10Unk_7a8c20PvP18Unk_27e15e0_Layout"
    assert L.mangled("pair", 0x1509cb0) == "_Z11Unk_1509cb0PvP16Unk_23f4660_NameS1_"
