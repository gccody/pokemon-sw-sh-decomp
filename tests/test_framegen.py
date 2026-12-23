"""tools/framegen.py: gflnet3's framework object's instances, read from
hand-built vtables and code (no game files)."""
from __future__ import annotations

import struct
from types import SimpleNamespace

import framegen as F
import vtables as V
from common import BASE

GOT = 0x6000            # the GOT slots the task slots load


# --------------------------------------------------------------------------- encoders
def bl(pc: int, target: int) -> int:
    return 0x94000000 | (((target - pc) >> 2) & 0x3FFFFFF)


def adrp(pc: int, target: int, rd: int = 8) -> int:
    imm = ((target & ~0xFFF) - (pc & ~0xFFF)) >> 12
    return 0x90000000 | (imm & 3) << 29 | ((imm >> 2) & 0x7FFFF) << 5 | rd


def ldr(rt: int, rn: int, off: int) -> int:
    return 0xF9400000 | (off // 8) << 10 | rn << 5 | rt


def put(img: bytearray, at: int, words: list[int]) -> None:
    for i, w in enumerate(words):
        struct.pack_into("<I", img, at + i * 4, w)


# --------------------------------------------------------------------------- a model with two instances
def instance(img: bytearray, sizes: dict, got: dict, group: int, base: int, shared: dict, index: int) -> list:
    """The six vtables of an instance whose functions are at `base`..."""
    ctor, d2, d0, vft = base, base + 0x200, base + 0x3F0, base + 0x400
    s = {k: base + 0x500 + k * 0x40 for k in range(7, 14)}
    deleter = base + 0xA00
    ops = {slot: [base + 0xB00 + slot * 0x40 + i * 0x10 for i in range(4)] for slot in (10, 11, 12)}
    for f, size in [(ctor, 0x1DC), (d2, 0x1E8), (d0, 4), (vft, 0xE8), (deleter, 0xC4), *((f, 0x40) for f in s.values())]:
        sizes[f] = size
    put(img, d2 + F.D2_DELETER_CALL, [bl(d2 + F.D2_DELETER_CALL, deleter)])
    for slot, fs in ops.items():
        code = []
        for i, f in enumerate(fs):
            slot_addr = GOT + index * 0x100 + slot * 0x20 + i * 8
            got[slot_addr] = f
            sizes[f] = 0x10
            pc = s[slot] + len(code) * 4
            code += [adrp(pc, slot_addr), ldr(8, 8, slot_addr & 0xFFF)]
        put(img, s[slot], code)
    thunks = [base + 0x900 + i * 0x10 for i in range(14)]
    for t in thunks:
        sizes[t] = 8
    slots = [
        [d2, d0, *shared["object"], vft, *(s[k] for k in range(7, 14))],
        [thunks[0], thunks[1], 0xA10, 0xA20, 0xA30, thunks[2]],
        [thunks[3], thunks[4], thunks[5]],
        [thunks[6], thunks[7]],
        [thunks[8], thunks[9], thunks[10], thunks[11]],
        [shared["vf0"], thunks[12]],
    ]
    out = []
    for i, (off, sl) in enumerate(zip(F.OFFSETS, slots)):
        out.append(V.Vtable(group + i * 0x40, off, None, sl, group, {ctor, d2} if i == 0 else set()))
    return out


def model(clone_slots: int = 14):
    img = bytearray(0x8000)
    sizes: dict[int, int] = {}
    got: dict[int, int] = {}
    shared = {"object": [0xA2, 0xA3, 0xA4, 0xA5], "vf0": 0xB0}
    vts = instance(img, sizes, got, F.SEED, 0x1000, shared, 0)
    clone = instance(img, sizes, got, F.SEED + 0x1000, 0x3000, shared, 1)
    if clone_slots != 14:
        clone[0].slots = clone[0].slots[:clone_slots]
    return SimpleNamespace(img=bytes(img), vtables=vts + clone, sizes=sizes, got=got)


# --------------------------------------------------------------------------- tests
def test_find_instances():
    insts = F.find_instances(model())
    assert [i.group for i in insts] == [F.SEED, F.SEED + 0x1000]
    seed = insts[0]
    assert seed.ctor == 0x1000 and seed.data_deleter == 0x1A00
    assert seed.traits == "Unk_1000" and seed.data == "Unk_1a00_Data"
    assert seed.ops["vf3"] == tuple(0x1000 + 0xB00 + 10 * 0x40 + i * 0x10 for i in range(4))
    assert set(seed.ops) == {"vf3", "vf1", "vf2"}
    assert not seed.inlines_base_ctor


def test_other_layouts_are_not_instances():
    assert [i.group for i in F.find_instances(model(clone_slots=13))] == [F.SEED]


def test_names():
    inst = F.find_instances(model())[1]
    ns = dict(F.names(inst))
    assert len(ns) == 37
    cls = "11Unk_23b8128I8Unk_3000E"
    assert ns[f"_ZN{cls}C2EP21Unk_239a418_Allocatorh"] == 0x3000
    assert ns[f"_ZN{cls}D2Ev"] == 0x3200
    assert ns[f"_ZN{cls}7vf_typeEv"] == 0x3400
    assert ns[f"_ZThn104_N{cls}3vf0ERKN6gflnet3p2p9framework2pb14CancelAcceptedEm"] == 0x3980
    assert ns["_ZNK19Unk_23f4660_DeleterclI18Unk_6b8ad0_MessageI13Unk_3a00_DataEEEvPT_"] == 0x3A00
    invoke = (f"_ZN16Unk_23b8128_Task8DoInvokeIZN{cls}3vf2ERKN6gflnet3p2p9framework2pb16RequestCancelAllEm"
              "EUlvE_EEbPv")
    assert ns[invoke] == 0x3000 + 0xB00 + 12 * 0x40


def test_instance_class_and_statics():
    assert F.instance_class("Unk_8990d0") == "11Unk_23b8128I10Unk_8990d0E"
    assert F.type_statics("11Unk_23b8128") == ("_ZZN11Unk_23b812811Unk_GetTypeEvE4type",
                                                "_ZGVZN11Unk_23b812811Unk_GetTypeEvE4type")


def test_render(tmp_path):
    inst = F.find_instances(model())[1]
    inst.inlines_base_ctor = True
    text = F.render(inst, "game/pokecamp", {}, set())
    assert text.startswith("// Scope: common\n")
    assert "class Unk_3a00_Data {" in text and "using Data = Unk_3a00_Data;" in text
    assert "inline Unk_239a418::Unk_239a418() {\n    Unk_102a330(&m_handle, this);\n}\n" in text
    assert text.rstrip().endswith(
        "template Unk_23b8128<Unk_3000>::Unk_23b8128(Unk_239a418_Allocator* allocator, u8 arg);")
    assert f"// 0x{0x3000 + BASE:x} constructor\n" in text
    # every function's address, one a line, is what written_addresses reads back
    out = tmp_path / "gen"
    out.mkdir()
    (out / "Unk_3000.cpp").write_text(text, encoding="utf-8")
    seed = tmp_path / "seed.cpp"
    seed.write_text("// 0x7100001000 constructor\n// 0x7100001200 (shield 0x7100001230) D2\n", encoding="utf-8")
    got = F.written_addresses(out, seed)
    assert {a for _, a in F.names(inst)} <= got
    assert {0x1000, 0x1200} <= got and 0x1230 not in got


def test_address_line():
    assert F.address_line(0x10, 0x10, "D2") == "// 0x7100000010 D2"
    assert F.address_line(0x10, 0x40, "D2") == "// 0x7100000010 (shield 0x7100000040) D2"


def test_rename_type_statics(tmp_path):
    p = tmp_path / "data_symbols.csv"
    p.write_text("Sword,Shield,Size,Name\n0x71027d1068,0x71027d1068,,_ZZN11Unk_23b812811Unk_GetTypeEvE4type\n"
                 "0x7101000000,0x7101000000,8,keep\n", encoding="utf-8")
    old = F.type_statics("11Unk_23b8128")[0]
    new = F.type_statics(F.instance_class("Unk_8990d0"))[0]
    assert F.rename_type_statics(p, {old: new}) == 1
    assert p.read_text(encoding="utf-8") == (
        f"Sword,Shield,Size,Name\n0x71027d1068,0x71027d1068,,{new}\n0x7101000000,0x7101000000,8,keep\n")
