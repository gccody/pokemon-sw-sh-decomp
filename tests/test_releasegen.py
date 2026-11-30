"""tools/releasegen.py: static arrays' destructors, read from a hand-built
image and written (no game files)."""
from __future__ import annotations

import struct

import pytest

import releasegen as R
from common import Function

RET = 0xD65F03C0
CBZ_X0 = 0xB4000040                  # cbz x0, +8 (no target the reader looks at)


def adrp(pc: int, target: int, rd: int = 19) -> int:
    imm = ((target & ~0xFFF) - (pc & ~0xFFF)) >> 12
    return 0x90000000 | (imm & 3) << 29 | ((imm >> 2) & 0x7FFFF) << 5 | rd


def ldr(rt: int, rn: int, off: int) -> int:
    return 0xF9400000 | (off // 8) << 10 | rn << 5 | rt


def str_xzr(rn: int, off: int) -> int:
    return 0xF9000000 | (off // 8) << 10 | rn << 5 | 31


def bl(pc: int, target: int) -> int:
    return 0x94000000 | (((target - pc) >> 2) & 0x3FFFFFF)


def release_words(a: int, refs: list[int], call: bool = False) -> list[int]:
    w = []
    for r in refs:
        pc = a + 4 * len(w)
        w += [adrp(pc, r), ldr(0, 19, r & 0xFFF), CBZ_X0, str_xzr(19, r & 0xFFF)]
    if call:
        w[2] = bl(a + 8, 0x3000)
    return [*w, RET]


def refs_of(array: int, n: int = 3) -> list[int]:
    return [array + 0x18 + 0x20 * i for i in range(n - 1, -1, -1)]


@pytest.fixture
def exe(monkeypatch):
    img = bytearray(0x8000)
    sizes, f = {}, {}

    def put(name, a, w):
        struct.pack_into(f"<{len(w)}I", img, a, *w)
        sizes[a] = 4 * len(w)
        f[name] = a

    put("seed", 0x100, release_words(0x100, refs_of(0x6000)))
    put("other", 0x200, release_words(0x200, refs_of(0x6200)))
    put("order", 0x300, release_words(0x300, list(reversed(refs_of(0x6400)))))
    put("call", 0x400, release_words(0x400, refs_of(0x6600), call=True))
    monkeypatch.setattr(R, "SEED", f["seed"])
    return R.Exe(bytes(img), sizes), f


def test_candidates(exe):
    x, f = exe
    members, skipped = R.candidates(x)
    assert [(m.addr, m.array, m.count) for m in members] == [(f["seed"], 0x6000, 3), (f["other"], 0x6200, 3)]
    why = dict(skipped)
    assert "last to first" in why[f["order"]]
    assert f["call"] not in {m.addr for m in members}


def test_array_symbol():
    m = R.Member(0xb2cdf0, 0x27d8150, 12)
    inits = {0xb2cdf0: [R.DataSymbol("Unk_27d8000", 0x27d8000, None), R.DataSymbol("Unk_27d8130", 0x27d8130, None),
                        R.DataSymbol("Unk_27d9000", 0x27d9000, None)]}
    assert R.array_symbol(m, inits, []) == ("Unk_27d8130", 0x20)
    data = [R.DataSymbol("Unk_27d8100", 0x27d8100, 0x200)]
    assert R.array_symbol(m, {}, data) == ("Unk_27d8100", 0x50)
    assert R.array_symbol(m, {}, [R.DataSymbol("Unk_27d8100", 0x27d8100, None)]) == ("Unk_27d8150", 0)
    assert R.array_symbol(m, {}, [R.DataSymbol("Foo", 0x27d8150, None)]) == ("Foo", 0)


def test_init_symbols(tmp_path):
    d = tmp_path / "src" / "unsorted" / "init"
    d.mkdir(parents=True)
    (d / "Unk_b2cf60.cpp").write_text(
        "struct Unk_27d8130_Data {};\n"
        'extern Unk_27d8130_Data Unk_27d8130 __attribute__((visibility("hidden")));\n'
        'extern const char* Unk_27d8400 __attribute__((visibility("hidden")));\n'
        'void Unk_b2cdf0(void*) __attribute__((visibility("hidden")));\n', encoding="utf-8")
    got = R.init_symbols(tmp_path)
    assert [(s.name, s.addr) for s in got[0xb2cdf0]] == [("Unk_27d8130", 0x27d8130), ("Unk_27d8400", 0x27d8400)]


def test_select_and_render():
    m = R.Member(0xb2cdf0, 0x27d8150, 12)
    rows = {m.addr: Function(m.addr + R.BASE, m.addr + R.BASE, 0x10, 0x10, "common", "U", "_Z10Unk_b2cdf0Pv")}
    assert R.select([m], rows, set(), everything=True)[0] == [m]
    rows[m.addr].name = "_Z3Foov"
    assert "_Z3Foov" in R.select([m], rows, set(), everything=True)[1][0][1]
    text = R.render(m, "Unk_27d8130", 0x20)
    assert "    u8 _0[0x20];\n    Unk_dedc60_Resource field_20[12];" in text
    assert "        Unk_27d8130.field_20[i].~Unk_dedc60_Resource();" in text
    assert "// 0x7100b2cdf0\nvoid Unk_b2cdf0(void*) {\n    for (int i = 11; i >= 0; i--)" in text
    plain = R.render(m, "Unk_27d8150", 0)
    assert 'extern Unk_dedc60_Resource Unk_27d8150[12] __attribute__((visibility("hidden")));' in plain
    assert R.mangled(0x1359550) == "_Z11Unk_1359550Pv"
