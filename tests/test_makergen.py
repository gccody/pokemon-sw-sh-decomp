"""tools/makergen.py: Unk_1253b10_Make<T>'s instances, read from a hand-built
image and written (no game files)."""
from __future__ import annotations

import struct

import pytest

import makergen as M
from common import Function

RET = 0xD65F03C0
LINK, PASS = 0x3000, 0x3010          # Unk_c386f0, Unk_672c10
MOV_X22_X2 = 0xAA0203F6               # mov x22, x2
MOV_W2_16 = 0x52800202                # mov w2, #0x10
NOP = 0xD503201F


def bl(pc: int, target: int) -> int:
    return 0x94000000 | (((target - pc) >> 2) & 0x3FFFFFF)


def instance(a: int, create: int, link: int = LINK) -> list[int]:
    return [bl(a, create), bl(a + 4, link), bl(a + 8, PASS), RET]


@pytest.fixture
def exe(monkeypatch):
    img = bytearray(0x8000)
    sizes, f = {}, {}

    def put(name, a, w):
        struct.pack_into(f"<{len(w)}I", img, a, *w)
        sizes[a] = 4 * len(w)
        f[name] = a

    # Create<T>s: with an argument (reads x2), without one (writes it first),
    # one storing no vtable, one of the same class as the first.
    put("arg", 0x1000, [MOV_X22_X2, RET])
    put("noarg", 0x1100, [MOV_W2_16, MOV_X22_X2, RET])
    put("none", 0x1200, [RET])
    put("again", 0x1300, [MOV_X22_X2, RET])
    put("seed", 0x100, instance(0x100, 0x1000))
    put("noarg_i", 0x200, instance(0x200, 0x1100))
    put("unknown", 0x300, instance(0x300, 0x1200))
    put("again_i", 0x400, instance(0x400, 0x1300))
    put("other", 0x500, instance(0x500, 0x1000, link=0x3020))
    monkeypatch.setattr(M, "SEED", f["seed"])
    primaries = {0x1000: [0x243b348], 0x1100: [0x23dbfd0], 0x1300: [0x243b348]}
    return M.Exe(bytes(img), sizes, primaries), f


def test_reads_x2():
    words = lambda *w: struct.pack(f"<{len(w)}I", *w)  # noqa: E731
    assert M.reads_x2(words(NOP, MOV_X22_X2, RET))
    assert not M.reads_x2(words(MOV_W2_16, MOV_X22_X2, RET))
    assert not M.reads_x2(words(bl(0, 0x100), MOV_X22_X2, RET))   # after a call x2 isn't the argument
    assert not M.reads_x2(words(RET))


def test_candidates(exe):
    x, f = exe
    members, skipped = M.candidates(x)
    got = {m.addr: (m.create, m.cls, m.arg) for m in members}
    assert got == {f["seed"]: (0x1000, "Unk_243b348", True), f["noarg_i"]: (0x1100, "Unk_23dbfd0", False)}
    why = dict(skipped)
    assert "isn't known" in why[f["unknown"]]
    assert "makes too" in why[f["again_i"]]
    assert "other functions or data" in why[f["other"]]


def row(addr: int, status: str = "U", name: str = "") -> Function:
    return Function(addr + M.BASE, addr + M.BASE + 0x80, 0x10, 0x10, "common", status, name)


def test_select(exe):
    x, f = exe
    members, _ = M.candidates(x)
    rows = {f["seed"]: row(f["seed"]), 0x1000: row(0x1000), f["noarg_i"]: row(f["noarg_i"]),
            0x1100: row(0x1100, name="_Z3Foov")}
    chosen, why = M.select(members, rows, hand=set(), everything=True)
    assert [m.addr for m in chosen] == [f["seed"]]
    assert "_Z3Foov" in dict(why)[f["noarg_i"]]
    assert M.select(members, rows, hand={f["seed"]}, everything=True)[0] == []
    assert M.select(members, rows, hand=set())[0] == []          # U: only with --all
    rows[f["seed"]] = row(f["seed"], "O", M.instance_name("Unk_243b348", True))
    assert [m.addr for m in M.select(members, rows, hand=set())[0]] == [f["seed"]]


def test_names_and_render():
    # what clang 7 names them (checked against the compiled objects)
    assert M.instance_name("Unk_243b348", True) == (
        "_Z16Unk_1253b10_MakeI11Unk_243b348JRP21Unk_239a418_AllocatorEE15Unk_239a418_RefI"
        "18Unk_239a418_HandleEP19Unk_1253b10_ManagerS2_DpOT0_")
    assert M.create_name("Unk_243b348", True) == (
        "_ZN7Unk_New6CreateI11Unk_243b348JRP21Unk_239a418_AllocatorEEEPT_S3_DpOT0_")
    assert M.instance_name("Unk_23dbfd0", False) == (
        "_Z16Unk_1253b10_MakeI11Unk_23dbfd0JEE15Unk_239a418_RefI18Unk_239a418_HandleE"
        "P19Unk_1253b10_ManagerP21Unk_239a418_AllocatorDpOT0_")
    assert M.create_name("Unk_23dbfd0", False) == (
        "_ZN7Unk_New6CreateI11Unk_23dbfd0JEEEPT_P21Unk_239a418_AllocatorDpOT0_")
    text = M.render(M.Member(0x7bd340, 0x7bede0, 0x243b348, True))
    assert "class Unk_243b348 : public Unk_672c10_Step {};" in text
    assert ("Unk_243b348* Unk_New::Create<Unk_243b348, Unk_239a418_Allocator*&>("
            "Unk_239a418_Allocator* allocator, Unk_239a418_Allocator*& arg);") in text
    assert "// 0x71007bd340\ntemplate Unk_239a418_Ref<Unk_239a418_Handle> Unk_1253b10_Make<" in text
    assert "vtable 0x710243b358" in text
    text = M.render(M.Member(0x104cb80, 0x104cc90, 0x23dbfd0, False))
    assert "Unk_1253b10_Make<Unk_23dbfd0>(Unk_1253b10_Manager* self, Unk_239a418_Allocator* allocator);" in text
