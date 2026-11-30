"""tools/spawngen.py: Unk_8e1ef0<T>'s instances, read from a hand-built image
and written (no game files)."""
from __future__ import annotations

import struct

import pytest

import spawngen as S
from common import Function

RET = 0xD65F03C0
ADD, RUN = 0x3000, 0x3010            # Unk_c38350, Unk_e9db40
GOT = 0x5000


def bl(pc: int, target: int) -> int:
    return 0x94000000 | (((target - pc) >> 2) & 0x3FFFFFF)


def adrp(pc: int, target: int, rd: int = 8) -> int:
    imm = ((target & ~0xFFF) - (pc & ~0xFFF)) >> 12
    return 0x90000000 | (imm & 3) << 29 | ((imm >> 2) & 0x7FFFF) << 5 | rd


def ldr(rt: int, rn: int, off: int) -> int:
    return 0xF9400000 | (off // 8) << 10 | rn << 5 | rt


def instance(a: int, create: int, slot: int = GOT) -> list[int]:
    return [adrp(a, slot), ldr(8, 8, slot & 0xFFF), bl(a + 8, create), bl(a + 12, ADD), bl(a + 16, RUN), RET]


@pytest.fixture
def exe(monkeypatch):
    img = bytearray(0x8000)
    sizes, f = {}, {}

    def put(name, a, w):
        struct.pack_into(f"<{len(w)}I", img, a, *w)
        sizes[a] = 4 * len(w)
        f[name] = a

    # Create<T>s: one stores T's vtable itself, one calls T's constructor, one
    # stores none, one is called twice.
    put("inline", 0x1000, [RET])
    put("ctor", 0x1100, [RET])
    put("calls", 0x1200, [bl(0x1200, 0x3020), bl(0x1204, 0x1100), RET])
    put("none", 0x1300, [RET])
    put("shared", 0x1400, [RET])
    put("seed", 0x100, instance(0x100, 0x1000))
    put("by_ctor", 0x200, instance(0x200, 0x1200))
    put("unknown", 0x300, instance(0x300, 0x1300))
    put("twice1", 0x400, instance(0x400, 0x1400))
    put("twice2", 0x500, instance(0x500, 0x1400))
    put("other", 0x600, instance(0x600, 0x1000, slot=GOT + 8))
    monkeypatch.setattr(S, "SEED", f["seed"])
    primaries = {0x1000: [0x23aa0e8], 0x1100: [0x23eeaf0], 0x1400: [0x2400000], 0x3020: [0x1, 0x2]}
    return S.Exe(bytes(img), sizes, primaries), f


def test_candidates(exe):
    x, f = exe
    members, skipped = S.candidates(x)
    got = {m.addr: (m.create, m.cls) for m in members}
    assert got == {f["seed"]: (0x1000, "Unk_23aa0e8"), f["by_ctor"]: (0x1200, "Unk_23eeaf0")}
    why = dict(skipped)
    assert "isn't known" in why[f["unknown"]]
    assert "another member" in why[f["twice1"]] and "another member" in why[f["twice2"]]
    assert "other functions or data" in why[f["other"]]


def row(addr: int, status: str = "U", name: str = "") -> Function:
    return Function(addr + S.BASE, addr + S.BASE + 0x80, 0x10, 0x10, "common", status, name)


def test_select(exe):
    x, f = exe
    members, _ = S.candidates(x)
    rows = {f["seed"]: row(f["seed"]), 0x1000: row(0x1000), f["by_ctor"]: row(f["by_ctor"]),
            0x1200: row(0x1200, name="_Z3Foov")}
    chosen, why = S.select(members, rows, hand=set(), everything=True)
    assert [m.addr for m in chosen] == [f["seed"]]
    assert "_Z3Foov" in dict(why)[f["by_ctor"]]
    assert S.select(members, rows, hand={f["seed"]}, everything=True)[0] == []
    assert S.select(members, rows, hand=set())[0] == []          # U: only with --all
    rows[f["seed"]] = row(f["seed"], "O", S.instance_name("Unk_23aa0e8"))
    assert [m.addr for m in S.select(members, rows, hand=set())[0]] == [f["seed"]]


def test_names_and_render():
    assert S.instance_name("Unk_23eeaf0") == (
        "_Z10Unk_8e1ef0I11Unk_23eeaf0JEE15Unk_239a418_RefI18Unk_239a418_HandleEP18Unk_8e1ef0_ManagerDpOT0_")
    assert S.create_name("Unk_23eeaf0") == "_ZN7Unk_New6CreateI11Unk_23eeaf0JEEEPT_P21Unk_239a418_AllocatorDpOT0_"
    text = S.render(S.Member(0x7bc7a0, 0x7bdab0, 0x23aa0e8))
    assert "class Unk_23aa0e8 : public Unk_23f4e40 {};" in text
    assert "Unk_23aa0e8* Unk_New::Create<Unk_23aa0e8>(Unk_239a418_Allocator* allocator);" in text
    assert "// 0x71007bc7a0\ntemplate Unk_239a418_Ref<Unk_239a418_Handle> Unk_8e1ef0<Unk_23aa0e8>(" in text
    assert "vtable 0x71023aa0f8" in text
