"""tools/pathgen.py: gflib3's path joins and makers, read from a hand-built
image and written (no game files)."""
from __future__ import annotations

import struct

import pytest

import pathgen as P
from common import BASE, Function

RET = 0xD65F03C0
STRLEN, STRNCMP, STRCAT = 0x3000, 0x3010, 0x3020
CTOR, STRING, NORMALIZE = 0x3100, 0x3110, 0x3120
GOT = 0x5000                         # three GOT slots
GLOBALS = (0x7000, 0x7100, 0x7200)   # what they hold: the mount, the empty string's hash and characters
JOIN_AT = 0x18


def bl(pc: int, target: int) -> int:
    return 0x94000000 | (((target - pc) >> 2) & 0x3FFFFFF)


def adrp(pc: int, target: int, rd: int = 8) -> int:
    imm = ((target & ~0xFFF) - (pc & ~0xFFF)) >> 12
    return 0x90000000 | (imm & 3) << 29 | ((imm >> 2) & 0x7FFFF) << 5 | rd


def ldr(rt: int, rn: int, off: int) -> int:
    return 0xF9400000 | (off // 8) << 10 | rn << 5 | rt


def join_words(a: int, extra: bool = False) -> list[int]:
    w = [bl(a, STRLEN), bl(a + 4, STRLEN), bl(a + 8, STRCAT), bl(a + 12, STRCAT), bl(a + 16, STRING)]
    if extra:            # the string's constructor inlined: another shape
        w.append(0xAA0103E0)
    return [*w, RET]


def maker_words(a: int, join: int, statics: tuple[int, ...] = (0, 8, 16)) -> list[int]:
    w = []
    for s in statics:
        pc = a + 4 * len(w)
        w += [adrp(pc, GOT + s), ldr(8, 8, (GOT + s) & 0xFFF)]
    # +0x18: the join, then the path's constructor, the string's and Unk_105b0
    w += [bl(a + 0x18, join), bl(a + 0x1C, STRLEN), bl(a + 0x20, STRNCMP),
          bl(a + 0x24, CTOR), bl(a + 0x28, STRING), bl(a + 0x2C, NORMALIZE), RET]
    return w


@pytest.fixture
def exe(monkeypatch):
    """Two makers (one calls a join of the seed's shape, one a join that
    inlines the string's constructor), the seed join, a lone join, and a
    maker that reaches another global."""
    img = bytearray(0x8000)
    for i, g in enumerate(GLOBALS):
        struct.pack_into("<Q", img, GOT + 8 * i, g)
    sizes = {}
    f = {}

    def put(name, a, words):
        struct.pack_into(f"<{len(words)}I", img, a, *words)
        sizes[a] = 4 * len(words)
        f[name] = a

    put("join", 0x100, join_words(0x100))
    put("lone", 0x200, join_words(0x200))
    put("wide", 0x300, join_words(0x300, extra=True))
    put("maker", 0x400, maker_words(0x400, 0x100))
    put("maker2", 0x500, maker_words(0x500, 0x300))
    put("odd", 0x600, maker_words(0x600, 0x200, statics=(0, 8, 8)))
    monkeypatch.setattr(P, "SEED_JOIN", f["join"])
    monkeypatch.setattr(P, "SEED_MAKER", f["maker"])
    monkeypatch.setattr(P, "JOIN_AT", JOIN_AT)
    monkeypatch.setattr(P, "MAKER_CALLS", (CTOR, STRING, NORMALIZE))
    monkeypatch.setattr(P, "MAKER_STATICS", GLOBALS)
    monkeypatch.setattr(P, "IMPORTS", (STRLEN, STRNCMP, STRCAT))
    x = P.Exe(bytes(img), sizes, {GOT + 8 * i: g for i, g in enumerate(GLOBALS)})
    return x, f


def rows_for(addrs, status: str = "U", names: dict[int, str] | None = None) -> dict[int, Function]:
    return {a: Function(a, a, 4, 4, "common", status, (names or {}).get(a, "")) for a in addrs}


def test_names():
    assert P.join_name(0x10530) == "_Z9Unk_10530PKcS0_"
    assert P.maker_name(0x76D0D0) == "_Z10Unk_76d0d0PKc"


def test_candidates(exe):
    x, f = exe
    units, skipped, extern = P.candidates(x)
    by = {u.maker if u.maker is not None else u.join: u for u in units}
    assert set(by) == {f["maker"], f["maker2"], f["lone"]}
    u = by[f["maker"]]
    assert (u.maker, u.join, u.callee) == (f["maker"], f["join"], f["join"])
    assert u.funcs == {f["maker"]: P.maker_name(f["maker"]), f["join"]: P.join_name(f["join"])}
    u = by[f["maker2"]]
    assert (u.join, u.callee) == (None, f["wide"])       # declared only: another shape
    assert by[f["lone"]].maker is None and by[f["lone"]].funcs == {f["lone"]: P.join_name(f["lone"])}
    assert extern == {f["wide"]: P.join_name(f["wide"])}
    assert skipped == [(f["odd"], "reaches other functions or globals than the seed's")]


def test_select(exe):
    x, f = exe
    units, _, _ = P.candidates(x)
    addrs = [a for u in units for a in u.funcs]
    rows = rows_for(addrs)
    assert P.select(units, rows, set())[0] == []                          # nothing kept yet
    assert sum(len(u.funcs) for u in P.select(units, rows, set(), everything=True)[0]) == 4
    names = {a: n for u in units for a, n in u.funcs.items()}
    rows = rows_for(addrs, "O", names)
    rows[f["join"]].status = "U"
    chosen, _ = P.select(units, rows, set())
    by = {u.maker if u.maker is not None else u.join: u for u in chosen}
    # the maker is kept on its own, calling the join it now declares
    assert (by[f["maker"]].join, by[f["maker"]].callee) == (None, f["join"])
    chosen, _ = P.select(units, rows, set(), only={f["join"]})
    assert {u.maker: u for u in chosen}[f["maker"]].join == f["join"]
    chosen, skipped = P.select(units, rows, {f["lone"]}, everything=True)
    assert f["lone"] not in {a for u in chosen for a in u.funcs}
    assert (f["lone"], "is hand-written") in skipped
    rows[f["maker2"]].name = "_Z3Foov"
    chosen, skipped = P.select(units, rows, set(), everything=True)
    assert (f["maker2"], "is O _Z3Foov") in skipped
    rows[f["lone"]].shield = None
    assert (f["lone"], "isn't a common function of both games") in P.select(units, rows, set(), everything=True)[1]


def test_render(exe):
    x, f = exe
    units, _, _ = P.candidates(x)
    by = {u.maker if u.maker is not None else u.join: u for u in units}
    j, m = f"Unk_{f['join']:x}", f"Unk_{f['maker']:x}"
    text = P.render(by[f["maker"]])
    assert f'#include "{P.HEADER}"' in text
    assert (f"// 0x{f['join'] + BASE:x}\nUnk_d0c0_String {j}(const char* a, const char* b) {{\n"
            "    char buf[strlen(a) + strlen(b) + 1];\n    buf[0] = '\\0';\n") in text
    assert (f"Unk_5e20_Path {m}(const char* path) {{\n"
            "    if (strncmp(path, Unk_239a578, strlen(Unk_239a578)) != 0)\n"
            f"        return Unk_5e20_Path({j}(Unk_239a578, path), false);\n"
            "    return Unk_5e20_Path(path);\n}\n") in text
    assert text.index(f"{j}(const char* a") < text.index(f"{m}(const char* path)")
    text = P.render(by[f["maker2"]])
    w = f"Unk_{f['wide']:x}"
    assert f"Unk_d0c0_String {w}(const char* a, const char* b);  // 0x{f['wide'] + BASE:x}" in text
    assert "char buf" not in text
    text = P.render(by[f["lone"]])
    assert "Unk_5e20_Path" not in text and "A join of two C strings" in text
    assert P.file_name(by[f["maker"]]) == f"Unk_{f['join']:x}.cpp"
