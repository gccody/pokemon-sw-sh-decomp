"""The empty result of a handle that's null, and what clang copied after it.

    Ref<T> Unk_Get() { return h ? h->Lock() : Ref<T>(); }           self->Unk_Get().m_ptr->field_60 = 3;

Inlined, the first way fills the result's slot by a call, the second clears it, and both go on with the same code. clang
knows the pointer is null on the second, and copies what follows for it: with the members of the null pointer at addresses
near zero (`mov w8, #0x60 ; str w9, [x8]`), without the drop, up to the next thing that doesn't depend on it.

    cbz x0, null                                    null: str xzr, [sp, #8]
    add x8, sp, #8 ; bl Lock                              mov w8, #0x60 ; str w9, [x8] ; b dropped
    ldr x0, [sp, #8] ; str w9, [x0, #0x60] ; ...

This cuts the copy off, on the instructions: behind the `str xzr` it goes on after the call, as the source does. Where
nothing reads the slot on that way, the store is gone too, and an access near zero is what tells."""
from __future__ import annotations

import re

from .ir import Block


def number(x: str) -> int:
    return int(x.lstrip("#"), 0)


def frame(insns) -> int | None:
    """How far x29 is from sp, in the function's first instructions."""
    for _, mn, ops in insns[:12]:
        if mn == "add" and ops[:2] == ["x29", "sp"]:
            return number(ops[2])
        if mn == "mov" and ops == ["x29", "sp"]:
            return 0
    return None


def slot(base: str, off: int, fp) -> int | None:
    return off if base == "sp" else fp + off if base == "x29" and fp is not None else None


def result(insns, fp):
    """(where the first call's result goes, the index behind the call), None when the call has none in memory."""
    at = None
    for i, (_, mn, ops) in enumerate(insns):
        if ops and ops[0] in ("x8", "w8") and mn not in ("str", "strb", "strh", "stur", "stp", "cmp"):
            at = None
            if mn == "add" and len(ops) == 3 and ops[2][0] == "#":
                at = slot(ops[1], number(ops[2]), fp)
            elif mn == "sub" and len(ops) == 3 and ops[2][0] == "#":
                at = slot(ops[1], -number(ops[2]), fp)
            elif mn == "mov" and ops[1] == "sp":
                at = 0
        if mn in ("bl", "blr"):
            return None if at is None else (at, i + 1)
    return None


def cleared(insns, at, fp):
    """The index of `str xzr, [the slot at]` before the first call and before the slot is read."""
    for i, (_, mn, ops) in enumerate(insns):
        if mn in ("bl", "blr"):
            return None
        if mn in ("str", "stur") and ops[0] == "xzr" and (m := re.fullmatch(r"\[(sp|x29)(?:, #(-?\w+))?\]", ops[1])) \
                and slot(m[1], int(m[2] or "0", 0), fp) == at:
            return i
    return None


def near(insns) -> bool:
    """Whether the block reads or writes at an address near zero before its first call."""
    small = {}
    for _, mn, ops in insns:
        if mn in ("bl", "blr"):
            return False
        if mn.startswith(("ldr", "str", "ldp", "stp", "ldur", "stur")) and (m := re.match(r"\[(x\d+)", ops[-1])) and m[1] in small:
            return True
        if ops and mn[:2] not in ("st", "cm", "b.", "cb", "tb"):
            small.pop("x" + ops[0][1:], None)
            if mn == "mov" and ops[1][0] == "#" and 0 < number(ops[1]) < 0x1000:
                small["x" + ops[0][1:]] = True
    return False


def rejoined(blocks) -> int:
    """Sends the ways of null handles back to where the call returns; how many."""
    order = sorted(blocks)
    fp = frame(blocks[order[0]].insns)
    n = 0
    for a in order:
        b = blocks[a]
        if len(b.succ) != 2 or b.insns[-1][1] not in ("cbz", "cbnz"):
            continue
        gone, here = b.succ if b.insns[-1][1] == "cbz" else b.succ[::-1]
        if gone is here or not (r := result(here.insns, fp)):
            continue
        at, k = r
        if here.insns[-1][1] in ("ret", "br", "trap"):
            continue
        i = cleared(gone.insns, at, fp)
        if i is None and not near(gone.insns):
            continue
        rest = here.insns[k:]
        after = here.succ[0] if not rest else None
        if after is not None and (after in gone.succ or after is gone) or sum(gone in x.succ for x in blocks.values()) != 1:
            continue
        if after is None:
            after = Block(rest[0][0])
            after.insns, after.succ = rest, here.succ
            after.cases = here.cases
            here.insns, here.succ = here.insns[:k], [after]
            blocks[after.addr] = after
        clear = gone.insns[i] if i is not None else (gone.insns[0][0], "str", ["xzr", f"[sp, #{at:#x}]" if at else "[sp]"])
        both = [x for x in gone.insns if x is not clear and x[1] == "mov" and x[1:] in [y[1:] for y in here.insns[:k]]]
        gone.insns, gone.succ = [*both, clear, (gone.insns[-1][0], "b", [f"#{after.addr:#x}"])], [after]
        n += 1
    return n
