"""tools/guardgen.py: guarded initialisers of template statics, read from a
hand-built image and written (no game files)."""
from __future__ import annotations

import struct

import pytest

import guardgen as G
from common import Function

RET = 0xD65F03C0


def adrp(pc: int, target: int, rd: int) -> int:
    imm = ((target & ~0xFFF) - (pc & ~0xFFF)) >> 12
    return 0x90000000 | (imm & 3) << 29 | ((imm >> 2) & 0x7FFFF) << 5 | rd


def ldr(rt: int, rn: int, off: int) -> int:
    return 0xF9400000 | ((off & 0xFFF) // 8) << 10 | rn << 5 | rt


def add(rd: int, rn: int, off: int) -> int:
    return 0x91000000 | (off & 0xFFF) << 10 | rn << 5 | rd


def bl(pc: int, target: int) -> int:
    return 0x94000000 | (((target - pc) >> 2) & 0x3FFFFFF)


def tbnz(rt: int, pc: int, target: int) -> int:
    return 0x37000000 | (((target - pc) >> 2) & 0x3FFF) << 5 | rt


def atexit_words(a: int, guard_slot: int, object_slot: int, dtor: int) -> list[int]:
    """The shape of src/unsorted/Unk_21f0.cpp's init."""
    w = [0xF81E0FF3, 0xA9017BFD, 0x910043FD]               # str x19, [sp, #-0x20]! ; stp ; add x29
    w += [adrp(a + 12, guard_slot, 19), ldr(19, 19, guard_slot), 0x39400268]   # ldrb w8, [x19]
    w += [tbnz(8, a + 24, a + 64)]
    w += [adrp(a + 28, object_slot, 1), ldr(1, 1, object_slot)]
    w += [adrp(a + 36, dtor, 0), add(0, 0, dtor), adrp(a + 44, 0x5000, 2), add(2, 2, 0x5000)]
    w += [bl(a + 52, 0x1C0), 0x52800028, 0xF9000268]       # bl __cxa_atexit ; mov w8, #1 ; str x8, [x19]
    return [*w, 0xA9417BFD, 0xF84207F3, RET]


def typeid_words(a: int, guard_slot: int, object_slot: int, name: int) -> list[int]:
    """The shape of src/unsorted/Unk_1ef0.cpp's init."""
    w = [adrp(a, guard_slot, 8), ldr(8, 8, guard_slot), 0x39400109, tbnz(9, a + 12, a + 44)]
    w += [adrp(a + 16, object_slot, 9), ldr(9, 9, object_slot), adrp(a + 24, name, 10), add(10, 10, name)]
    return [*w, 0xF900012A, 0x52800029, 0xF9000109, RET]


LAMBDA = ("(lambda at C:/jenkins\\workspace\\orion\\RomBuild\\program\\lib\\gflib3\\external\\boost\\include"
          "\\boost\\signals2\\detail\\signal_template.hpp:394:15)")


def typeid_name(t: str) -> str:
    return f"static const char *boost::detail::core_typeid_<{t}>::name() [T = {t}]"


@pytest.fixture
def exe(monkeypatch):
    img = bytearray(0x8000)
    sizes, f = {}, {}
    slots = {0x6000 + 8 * i: 0x7000 + 0x10 * i for i in range(8)}
    slots[0x6100] = "imported"

    def put(name, a, w):
        struct.pack_into(f"<{len(w)}I", img, a, *w)
        sizes[a] = 4 * len(w)
        f[name] = a

    def cstr(a, s):
        img[a:a + len(s) + 1] = s.encode() + b"\0"

    put("seed", 0x100, atexit_words(0x100, 0x6008, 0x6000, 0x180))
    put("other", 0x200, atexit_words(0x200, 0x6018, 0x6010, 0x280))
    put("import", 0x300, atexit_words(0x300, 0x6100, 0x6010, 0x380))
    put("tseed", 0x400, typeid_words(0x400, 0x6028, 0x6020, 0x4100))
    put("lambda", 0x440, typeid_words(0x440, 0x6038, 0x6030, 0x4200))
    put("plain", 0x480, typeid_words(0x480, 0x6038, 0x6030, 0x4400))
    put("odd", 0x4c0, typeid_words(0x4c0, 0x6038, 0x6030, 0x4600))
    cstr(0x4100, typeid_name(LAMBDA))
    cstr(0x4200, typeid_name(LAMBDA))
    cstr(0x4400, typeid_name("void (*)(const void *)"))
    cstr(0x4600, "something else")
    monkeypatch.setattr(G, "SEEDS", {"atexit": f["seed"], "typeid": f["tseed"]})
    return G.Exe(bytes(img), sizes, slots), f


def test_candidates(exe):
    x, f = exe
    members, skipped = G.candidates(x)
    got = {m.addr: (m.kind, m.guard, m.object, m.target) for m in members}
    assert got[f["seed"]] == ("atexit", 0x7010, 0x7000, 0x180)
    assert got[f["other"]] == ("atexit", 0x7030, 0x7020, 0x280)
    assert got[f["lambda"]] == ("typeid", 0x7070, 0x7060, 0x4200)
    assert f["import"] not in got and "guard" in dict(skipped)[f["import"]]


def row(a: int, name: str, status: str = "U") -> Function:
    return Function(sword=a, shield=a, sword_size=76, shield_size=76, scope="common", status=status, name=name)


def test_render_atexit(exe):
    x, f = exe
    m = G.Member(f["other"], "atexit", 0x7030, 0x7020, 0x280)
    rows = {0x280: row(0x280, "_Z12Unk_280_callP7Unk_280", "O")}
    text = G.render(m, x, rows, {0x7020: "Unk_Known"})
    assert "struct Unk_280;" in text
    assert 'void Unk_280_call(Unk_280* self) __attribute__((visibility("hidden")));' in text
    assert "extern Unk_280 Unk_Known;\nextern u64 Unk_7030;" in text
    assert "// 0x7100000200\nvoid Unk_200_init() {" in text
    assert "__cxa_atexit(reinterpret_cast<void (*)(void*)>(Unk_280_call), &Unk_Known, &__dso_handle);" in text
    with pytest.raises(G.Refuse):
        G.render(m, x, {0x280: row(0x280, "")}, {})


def test_render_typeid(exe):
    x, f = exe
    text = G.render(G.Member(f["lambda"], "typeid", 0x7070, 0x7060, 0x4200), x, {}, {})
    assert ('Unk_7060 = boost::core::typeinfo(UNK_1EC0_TYPEID_NAME('
            'UNK_1EC0_LAMBDA("detail\\\\signal_template.hpp", "394:15")));') in text
    text = G.render(G.Member(f["plain"], "typeid", 0x7070, 0x7060, 0x4400), x, {}, {})
    assert 'UNK_1EC0_TYPEID_NAME("void (*)(const void *)")' in text
    with pytest.raises(G.Refuse):
        G.render(G.Member(f["odd"], "typeid", 0x7070, 0x7060, 0x4600), x, {}, {})


def test_destructor_name():
    assert G.destructor("_Z15Unk_5dd6f0_callP10Unk_5dd6f0") == ("Unk_5dd6f0_call", "Unk_5dd6f0")
    assert G.destructor("_Z15Unk_5dd6f0_callPv") is None
    assert G.destructor("_ZN3Foo4callEv") is None


def test_select():
    members = [G.Member(a, "atexit", 0, 0, 0) for a in (0x100, 0x200, 0x300, 0x400, 0x500)]
    rows = {0x100: row(0x100, ""), 0x200: row(0x200, G.function_name(0x200), "O"),
            0x300: row(0x300, "_Z3Foov"), 0x400: row(0x400, ""),
            0x500: Function(sword=0x500, shield=None, sword_size=76, shield_size=None, scope="sword",
                            status="U", name="")}
    chosen, skipped = G.select(members, rows, hand={0x400})
    assert [m.addr for m in chosen] == [0x200]
    chosen, _ = G.select(members, rows, hand={0x400}, everything=True)
    assert [m.addr for m in chosen] == [0x100, 0x200]
    why = dict(skipped)
    assert "hand-written" in why[0x400] and "_Z3Foov" in why[0x300] and "common" in why[0x500]
