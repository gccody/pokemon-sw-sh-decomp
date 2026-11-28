"""tools/eventgen.py: decoding, lifting and writing event-variable handlers from
hand-encoded instructions. No game files."""
from __future__ import annotations

import struct
from types import SimpleNamespace

import pytest

import eventgen as E

# small callees (Sword offsets in the test image)
GET, SET, SET2, POKE, HP, ROLL = 0x100, 0x110, 0x120, 0x130, 0x140, 0x150
CALLEES = {
    GET: E.Callee("Unk_819600_call", "Unk_819600", ("u32",), "u32"),
    SET: E.Callee("Unk_819660_call", "Unk_819660", ("u32", "u32"), "void"),
    SET2: E.Callee("Unk_819640_call", "Unk_819640", ("u32", "u32"), "bool"),
    POKE: E.Callee("Unk_8196d0", "Unk_819600_Self", ("u8",), "Unk_7ee6b0*"),
    HP: E.Callee("Unk_7eef50", None, ("u32",), "u32", "u32 Unk_7eef50(void* self, u32 value);"),
    ROLL: E.Callee("Unk_7eef40_getField70", None, (), "u16",
                   "struct Unk_7eef40;\nu16 Unk_7eef40_getField70(const Unk_7eef40* self);", "Unk_7eef40"),
}

RET = 0xD65F03C0
PROLOGUE = [0xA9BE4FF4, 0xA9017BFD, 0x910043FD]     # stp x20, x19, [sp, #-0x20]!; stp x29, x30; add x29
RESTORE = [0xA9417BFD, 0xA8C24FF4]                  # ldp x29, x30, [sp, #0x10]; ldp x20, x19, [sp], #0x20
SAVE = [0x2A0103F4, 0xAA0003F3]                     # mov w20, w1; mov x19, x0
SELF = 0xAA1303E0                                   # mov x0, x19


def movz(rd: int, imm: int) -> int:
    return 0x52800000 | (imm << 5) | rd


def bl(pc: int, t: int) -> int:
    return 0x94000000 | (((t - pc) >> 2) & 0x3FFFFFF)


def b(pc: int, t: int) -> int:
    return 0x14000000 | (((t - pc) >> 2) & 0x3FFFFFF)


def bcond(pc: int, t: int, cond: str) -> int:
    return 0x54000000 | ((((t - pc) >> 2) & 0x7FFFF) << 5) | E.COND.index(cond)


def cbz(pc: int, t: int, rt: int = 0, nz: bool = False) -> int:
    return (0x35000000 if nz else 0x34000000) | ((((t - pc) >> 2) & 0x7FFFF) << 5) | rt


def cmpi(rn: int, imm: int) -> int:
    return 0x7100001F | (imm << 10) | (rn << 5)


def cmp_uxtb(rn: int, rm: int) -> int:
    return 0x6B20001F | (rm << 16) | (rn << 5)


def mov(rd: int, rm: int, x: bool = False) -> int:
    return (0xAA0003E0 if x else 0x2A0003E0) | (rm << 16) | rd


def assemble(at: int, items: list) -> list[int]:
    """Words from items: an int, or a callable(pc, labels) for a branch; labels
    are ("label", name) items."""
    labels, pc = {}, at
    for it in items:
        if isinstance(it, tuple):
            labels[it[1]] = pc
        else:
            pc += 4
    out, pc = [], at
    for it in items:
        if isinstance(it, tuple):
            continue
        out.append(it(pc, labels) if callable(it) else it)
        pc += 4
    return out


def image(at: int, words: list[int]) -> bytes:
    img = bytearray(0x2000)
    struct.pack_into(f"<{len(words)}I", img, at, *words)
    return bytes(img)


def guard(var: int, exit_label: str = "exit"):
    """var `var` == the Pokemon, else return."""
    return [movz(1, var), SELF, lambda pc, lb: bl(pc, GET), cmp_uxtb(0, 20),
            lambda pc, lb: bcond(pc, lb[exit_label], "ne")]


def tail(target: int, a1: int, a2: int):
    return [*RESTORE[:1], movz(1, a1), movz(2, a2), SELF, RESTORE[1], lambda pc, lb: b(pc, target)]


EXIT = [("label", "exit"), *RESTORE, RET]


def lifted_text(at: int, items: list) -> str:
    words = assemble(at, items)
    return E.render_function(at, E.lift(image(at, words), at, len(words) * 4, CALLEES))


AT = 0x1000


def test_decode():
    assert E.decode(movz(1, 0x14CD), 0) == ("movi", 1, 0x14CD)
    assert E.decode(0x12800000, 0) == ("movi", 0, 0xFFFFFFFF)         # movn w0, #0
    assert E.decode(0x321507E2, 0) == ("movi", 2, 0x1800)             # mov w2, #0x1800 (orr)
    assert E.decode(0x2A1F03E1, 0) == ("mov", 1, 31)                  # mov w1, wzr
    assert E.decode(cmpi(0, 0x3C), 0) == ("cmpi", 0, 0x3C)
    assert E.decode(0x3100041F, 0) == ("cmpi", 0, 0xFFFFFFFF)         # cmn w0, #1
    assert E.decode(cmp_uxtb(0, 20), 0) == ("cmp", 0, 20, 8)
    assert E.decode(0x6B20201F | (0 << 16) | (20 << 5), 0) == ("cmp", 20, 0, 16)   # cmp w20, w0, uxth
    assert E.decode(0x72001C1F, 0) == ("tsti", 0, 0xFF)               # tst w0, #0xff
    assert E.decode(0x12001C08, 0) == ("andi", 8, 0, 0xFF)            # and w8, w0, #0xff
    assert E.decode(bcond(0x20, 0x40, "hi"), 0x20) == ("bcond", "hi", 0x40)
    assert E.decode(cbz(0x20, 0x10), 0x20) == ("cbz", 0, 0x10, False)
    assert E.decode(0x36F800A0, 0x20) == ("tbz", 0, 31, 0x34)         # tbz w0, #31, +0x14
    assert E.decode(RESTORE[1], 0) == ("frame", True)
    assert E.decode(PROLOGUE[2], 0) == ("frame", False)
    assert E.decode(RET, 0) == ("ret",)
    assert E.decode(0x8B000000, 0)[0] == "other"                      # add x0, x0, x0


def test_bitmask_imm():
    assert E.bitmask_imm(0, 0, 7, 32) == 0xFF
    assert E.bitmask_imm(0, 0, 15, 32) == 0xFFFF
    assert E.bitmask_imm(0, 0x15, 1, 32) == 0x1800
    assert E.bitmask_imm(0, 0, 0x3F, 32) is None                      # reserved


def test_names():
    assert E.mangled(0x85B1C0) == "_Z10Unk_85b1c0Pvh"
    assert E.mangled(0x1012340) == "_Z11Unk_1012340Pvh"


def test_guard_then_tail_call():
    text = lifted_text(AT, PROLOGUE + SAVE + guard(3) + tail(SET, 0x34, 0x14CD) + EXIT)
    assert text == (
        "// 0x7100001000\n"
        "void Unk_1000(void* self, u8 pokeId) {\n"
        "    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) != pokeId)\n"
        "        return;\n"
        "    Unk_819660_call(static_cast<const Unk_819660*>(self), 0x34, 0x14cd);\n"
        "}\n")


def test_last_ordering_test_is_the_actions_condition():
    items = PROLOGUE + SAVE + guard(3) + [
        movz(1, 0x33), SELF, lambda pc, lb: bl(pc, GET), cmpi(0, 0x3C),
        lambda pc, lb: bcond(pc, lb["exit"], "hi")] + tail(SET, 0x34, 0x1800) + EXIT
    text = lifted_text(AT, items)
    assert "    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 0x33) <= 0x3c)\n" \
           "        Unk_819660_call(static_cast<const Unk_819660*>(self), 0x34, 0x1800);\n}\n" in text


def test_fallthrough_exit_and_byte_compare():
    # (u8)var(0x16) == 2 branches to the action; the fall-through returns
    items = PROLOGUE + SAVE + guard(3) + [
        movz(1, 0x16), SELF, lambda pc, lb: bl(pc, GET), 0x12001C08, cmpi(8, 2),
        lambda pc, lb: bcond(pc, lb["act"], "eq"), *RESTORE, RET, ("label", "act")] + \
        tail(SET2, 0x50, 1) + EXIT
    text = lifted_text(AT, items)
    assert "    if (static_cast<u8>(Unk_819600_call(static_cast<const Unk_819600*>(self), 0x16)) != 2)\n" \
           "        return;\n" in text


def test_reused_result_is_a_local():
    # v = var(4); if (var(v) != 0) return; set(0x38, v)
    items = PROLOGUE + SAVE + [
        movz(1, 4), SELF, lambda pc, lb: bl(pc, GET), mov(20, 0), mov(1, 20), SELF,
        lambda pc, lb: bl(pc, GET), lambda pc, lb: cbz(pc, lb["exit"], nz=True),
        RESTORE[0], movz(1, 0x38), mov(2, 20), SELF, RESTORE[1], lambda pc, lb: b(pc, SET)] + EXIT
    text = lifted_text(AT, items)
    assert "    u32 value = Unk_819600_call(static_cast<const Unk_819600*>(self), 4);\n" in text
    assert "    if (Unk_819600_call(static_cast<const Unk_819600*>(self), value) != 0)\n" in text
    assert "Unk_819660_call(static_cast<const Unk_819660*>(self), 0x38, value);\n" in text
    assert "void Unk_1000(void* self, u8) {" in text        # the Pokemon isn't used


def test_pokemon_accessor_and_declarations():
    # if (signed hp(poke(pokeId), 8) > 0xa) set2(0x1b, 1)
    items = PROLOGUE + SAVE + [
        SELF, mov(1, 20), lambda pc, lb: bl(pc, POKE), movz(1, 8), lambda pc, lb: bl(pc, HP),
        cmpi(0, 0xA), lambda pc, lb: bcond(pc, lb["exit"], "le")] + tail(SET2, 0x1B, 1) + EXIT
    words = assemble(AT, items)
    f = E.lift(image(AT, words), AT, len(words) * 4, CALLEES)
    text = E.render_file([(AT, f)])
    assert "u32 Unk_7eef50(void* self, u32 value);" in text
    assert '#include "unsorted/unk_82e410/Params.h"' in text
    assert "    if (static_cast<s32>(Unk_7eef50(Unk_8196d0(static_cast<const Unk_819600_Self*>(self), pokeId), " \
           "8)) > 0xa)\n" in text


@pytest.mark.parametrize("items, why", [
    (PROLOGUE + SAVE + [SELF, lambda pc, lb: bl(pc, 0x800), *RESTORE, RET], "calls"),
    (PROLOGUE + SAVE + [0x8B000000, *RESTORE, RET], "an instruction"),
    (PROLOGUE + SAVE + [("label", "top"), lambda pc, lb: bcond(pc, lb["top"], "ne"), *RESTORE, RET], "a loop"),
])
def test_unsupported(items, why):
    words = assemble(AT, items)
    with pytest.raises(E.Unsupported, match=why):
        E.lift(image(AT, words), AT, len(words) * 4, CALLEES)


def test_select_is_refused():
    # if (var(3) == pokeId) x = set2(...); else x = 0; then one tail call with x
    items = PROLOGUE + SAVE + [
        movz(1, 3), SELF, lambda pc, lb: bl(pc, GET), cmp_uxtb(0, 20),
        lambda pc, lb: bcond(pc, lb["else"], "ne"),
        movz(1, 0x3F), movz(2, 3), SELF, lambda pc, lb: bl(pc, SET2), mov(2, 0),
        lambda pc, lb: b(pc, lb["join"]), ("label", "else"), mov(2, 31), ("label", "join"),
    ] + [RESTORE[0], movz(1, 0), SELF, RESTORE[1], lambda pc, lb: b(pc, SET)]
    words = assemble(AT, items)
    with pytest.raises(E.Unsupported, match="joins another path"):
        E.lift(image(AT, words), AT, len(words) * 4, CALLEES)


def test_runs():
    order = [0x10, 0x20, 0x30, 0x40, 0x50]
    assert E.runs([0x10, 0x20, 0x40], order) == [[0x10, 0x20], [0x40]]
    assert E.runs([0x50, 0x30], order) == [[0x30], [0x50]]


def test_plan():
    words = assemble(AT, PROLOGUE + SAVE + guard(3) + tail(SET, 0x34, 0x14CD) + EXIT)
    img = image(AT, words)
    size = len(words) * 4

    def rows(status, name):
        return {AT: SimpleNamespace(sword_size=size, status=status, name=name)}

    p = E.plan(img, rows("U", ""), set(), callees=CALLEES)
    assert list(p.candidates) == [AT] and not p.write          # a candidate, not written without --all
    assert list(E.plan(img, rows("U", ""), set(), everything=True, callees=CALLEES).write) == [AT]
    assert list(E.plan(img, rows("U", ""), set(), only={AT}, callees=CALLEES).write) == [AT]
    assert list(E.plan(img, rows("O", E.mangled(AT)), set(), callees=CALLEES).write) == [AT]   # kept
    assert not E.plan(img, rows("U", ""), {AT}, everything=True, callees=CALLEES).candidates  # hand-written
    assert not E.plan(img, rows("O", "_Z3foov"), set(), everything=True, callees=CALLEES).candidates
    p = E.plan(img, rows("U", "_Z10Unk_1000Pvhj"), set(), everything=True, callees=CALLEES)
    assert not p.write and p.skipped[0][1].startswith("named otherwise")
    assert list(E.plan(img, rows("U", "FUN_7100001000"), set(), everything=True, callees=CALLEES).write) == [AT]
