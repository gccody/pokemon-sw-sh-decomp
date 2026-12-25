"""What the callers of a function show of its parameters.

A call's argument registers say more than how many there are. A 32-bit zero is
`mov w1, wzr` and a 64-bit one `mov x1, xzr`: whoever passes one of them tells
the parameter's width, and so does `ldr x1, [...]` (clang loads only the low
word for a 32-bit parameter). `mov w1, #8` is either. `mov w1, w21` is a word's
copy, which stands among the other copies right before the call, unless what
follows it makes a later argument (`mov w1, w21; mov w2, #1`): then it's an
instruction of its own, that widens a word for a 64-bit parameter (`EXTEND`).

`sites` reads every call of the executable that way, `widths` changes the
parameter types they contradict, `extended` adds the parameters that every
caller writes. `Env.signatures` applies both to the functions without a name;
for the placeholders that have one, `liftgen.py retypes` lists the new names
(tools/retype.py renames them)."""
from __future__ import annotations

import struct
from collections import Counter, defaultdict

ZERO_W, ZERO_X, WIDE, WORD, MOVE_W, MOVE_X, CONST, EXTEND = "0w", "0x", "x", "w", "mw", "mx", "c", "zx"
EMPTY = "Unk_Tag"       # an empty class, passed by value: a register that the caller leaves as it is
ANY = 99        # nothing between the call and what comes before it disproves another argument


def written(w: int):
    """What an instruction leaves in general-purpose registers: [(register, evidence)]."""
    rd, sf, op = w & 31, w >> 31, w >> 25 & 15
    if op & 5 == 4:                             # loads and stores
        if w >> 26 & 1:
            return []
        if w & 0x3A000000 == 0x28000000:        # pairs
            k = WORD if w >> 30 == 0 else WIDE
            return [(rd, k), (w >> 10 & 31, k)] if w >> 22 & 1 else []
        if w & 0x3B000000 == 0x18000000:
            return [(rd, WIDE)]
        opc = w >> 22 & 3
        if w & 0x3A000000 != 0x38000000 or not opc:
            return []
        return [(rd, WIDE if w >> 30 == 3 or opc == 2 else WORD)]
    if op & 7 == 7:                             # floating point: only what moves or converts to a register
        return [(rd, WIDE if sf else WORD)] if w & 0x7F20FC00 == 0x1E200000 and w >> 16 & 7 in (0, 1, 6) else []
    if op & 14 == 8 or op & 7 == 5:
        if w & 0x7FE0FFE0 == 0x2A0003E0:        # mov
            zero = w >> 16 & 31 == 31
            return [(rd, (ZERO_X if sf else ZERO_W) if zero else MOVE_X if sf else MOVE_W)]
        if w & 0x7F800000 == 0x12800000:        # movn
            return [(rd, WIDE if sf else ZERO_W)]
        if w & 0x7F800000 == 0x52800000 or w & 0x7F8003E0 == 0x320003E0:
            return [(rd, WIDE if sf else CONST)]
        if w & 0x7F800000 == 0x72800000:        # movk: what the movz before it says
            return []
        if w & 0x1F000000 == 0x10000000:
            return [(rd, WIDE)]
        if rd == 31 and w >> 29 & 1:            # cmp, tst
            return []
        return [(rd, WIDE if sf else WORD)]
    return []


def read(w: int) -> set[int]:
    """The general-purpose registers an instruction reads."""
    rd, rn, rm, ra, op = w & 31, w >> 5 & 31, w >> 16 & 31, w >> 10 & 31, w >> 25 & 15
    if op & 5 == 4:
        if w & 0x3B000000 == 0x18000000:
            return set()
        out = {rn}
        if not w >> 26 & 1:
            if w & 0x3A000000 == 0x28000000:
                if not w >> 22 & 1:
                    out |= {rd, ra}
            elif not w >> 22 & 3 or w & 0x3F000000 == 0x08000000:
                out.add(rd)
        if w & 0x3B200C00 == 0x38200800:
            out.add(rm)
        return out
    if op & 14 == 8:
        wide = w >> 23 & 7
        if wide in (0, 1):                      # adr
            return set()
        if wide == 5:                           # movz, movn, movk
            return {rd} if w >> 29 & 3 == 3 else set()
        return {rn, rd} if wide == 6 and w >> 29 & 3 == 1 else {rn}
    if op & 7 == 5:
        if w >> 24 & 31 == 27:
            return {rn, rm, ra}
        return {rn} if w & 0x1FE00800 == 0x1A400800 else {rn, rm}
    return {rn} if op & 7 == 7 and w & 0x7F20FC00 == 0x1E200000 else set()


def branch(w: int) -> bool:
    return w >> 26 & 31 == 5 or w & 0xFF000010 == 0x54000000 or w & 0x7C000000 == 0x34000000 or w & 0xFE000000 == 0xD6000000


def call(w: int) -> bool:
    return w >> 26 == 37 or w & 0xFFFFFC1F == 0xD63F0000


def arguments(ws, i: int) -> tuple[dict, int]:
    """What the instructions before the call at ws[i] write for it: {register: evidence}, and how many
    arguments it may have at most (a register not written since the last call isn't one)."""
    out, seen, made, moved = {}, set(), set(), set()
    for j in range(i - 1, -1, -1):
        w = ws[j]
        if call(w):
            return out, next(n for n in range(9) if n not in out)
        if branch(w):
            break
        for r, k in written(w):
            if r < 8 and r not in out and r not in seen:
                if k == MOVE_W and any(x > r for x in made) and min(made | moved) > r:
                    k = EXTEND
                out[r] = k
            if r < 8:
                (moved if k in (MOVE_W, MOVE_X, ZERO_W, ZERO_X, EXTEND) else made if k == CONST or w >> 22 == 0x244 else set()).add(r)
        seen |= read(w)
    return out, ANY


def result(ws, i: int) -> bool | None:
    """Whether what follows the call at ws[i] reads x0 (True), writes it first (False), or doesn't tell."""
    if not call(ws[i]):
        return None
    for w in ws[i + 1:]:
        if w >> 25 & 63 == 26 or w >> 25 & 63 == 27:        # cbz, tbz
            return True if not w & 31 else None
        if branch(w) or call(w):
            return None
        if 0 in read(w):
            return True
        if any(r == 0 for r, _ in written(w)):
            return False
    return None


def nothing(calls) -> bool:
    """Whether the function returns nothing, as far as its callers go."""
    seen = Counter(c[3] for c in calls)
    return seen[False] > 1 and not seen[True]


def sites(img: bytes, functions, end: int) -> dict[int, list]:
    """target -> [(the caller, its `arguments`..., `result`)] of every direct call and tail call."""
    out = defaultdict(list)
    for a, size in functions:
        if a + size > end:
            continue
        ws = struct.unpack_from(f"<{size // 4}I", img, a)
        for i, w in enumerate(ws):
            if w >> 26 & 31 == 5:
                d = w & 0x3FFFFFF
                t = a + 4 * i + 4 * (d - (1 << 26) if d >> 25 else d)
                if not a <= t < a + size:
                    out[t].append((a, *arguments(ws, i), result(ws, i)))
    return dict(out)


def widths(types: list[str], first: int, calls) -> list[str]:
    """`types` (the first in x<first>), with the widths that the calls show."""
    out, r = list(types), first
    for i, t in enumerate(types):
        if t in ("f32", "f64"):
            continue
        seen = Counter(c[1].get(r) for c in calls)
        w, x = seen[ZERO_W], seen[ZERO_X] + seen[WIDE] + seen[EXTEND]
        if t in ("u64", "s64") and not x and (w or seen[MOVE_W] and not seen[MOVE_X]):
            out[i] = {"u64": "u32", "s64": "s32"}[t]
        elif t in ("u32", "s32") and x + seen[MOVE_X] and not w and not seen[MOVE_W]:
            out[i] = {"u32": "u64", "s32": "s64"}[t]
        elif t in ("bool", "u8", "u16") and x + seen[MOVE_X] and not any(seen[k] for k in (ZERO_W, WORD, MOVE_W, CONST)):
            out[i] = "u64"      # a struct in a register, of which the function reads the first member
        r += 1
    return out


def narrowed(reads: set[str]) -> tuple[str, ...]:
    """The types an integer parameter may have, whose reads are `reads` (argregs.width_use): the code may take the low
    bits of a `u32` itself."""
    if not reads or "full" in reads or any(x[0] == "s" for x in reads):
        return ("u32",)
    small = ("bool", "u8") if reads == {"n8"} else ("u8",) if reads <= {"n8", "8", "u8"} else ()
    return (*small, "u32", "u16")


def extended(types: list[str], first: int, calls) -> list[str]:
    """`types` with the further parameters that callers write and no call lacks."""
    n = first + sum(t not in ("f32", "f64") for t in types)
    most = min((c[2] for c in calls), default=0)
    want = min(8, most, max((max(c[1], default=-1) + 1 for c in calls), default=0))
    more = []
    for r in range(n, want):
        seen = Counter(c[1].get(r) for c in calls)
        word = seen[ZERO_W] or not (seen[ZERO_X] + seen[WIDE] + seen[MOVE_X] + seen[EXTEND]) and seen[WORD] + seen[MOVE_W] + seen[CONST]
        more.append("u32" if word else "u64" if seen[EXTEND] else "void*")
    k = len(types)
    while k and types[k - 1] in ("f32", "f64"):
        k -= 1
    return [*types[:k], *more, *types[k:]]


def registers(types: list[str]) -> list[int | None]:
    """The general-purpose register of each parameter (None: elsewhere)."""
    out, r = [], 0
    for t in types:
        fp = t in ("f32", "f64", "float32x4_t", "float32x2_t")
        out.append(None if fp or r > 7 else r)
        r += not fp
    return out


def lacking(types: list[str], calls) -> set[int]:
    """The argument registers of `types` that some call leaves as the call before it left them (in x0 that's a result)."""
    regs = [r for r in registers(types) if r]
    return {r for c in calls for r in regs if c[2] != ANY and r not in c[1]}


def consumed(ws) -> set[int]:
    """The argument registers whose value the code at the start of a function works with, up to its first call or
    branch: stores, calculates, compares. One that it only copies may be there to be passed on."""
    out, gone = set(), set()
    for w in ws:
        if call(w) or branch(w):
            break
        if w & 0x7FE0FFE0 != 0x2A0003E0:
            out |= {r for r in read(w) if r < 8} - gone
        gone |= {r for r, _ in written(w)}
    return out


def passed(types: list[str], calls, reads, own=frozenset()) -> list[str]:
    """`types` without the last ones that neither the code reads (`reads`: its registers) nor every call
    passes, or no call does. One that comes before another is an empty class. `own`: `consumed`, what is a
    parameter whatever the calls look like (a caller that reads the value itself doesn't show it)."""
    regs, without = registers(types), lacking(types, calls) - set(reads)
    known = [c for c in calls if c[2] != ANY]           # what no call passes is read to be passed on, as it is
    without |= {r for r in regs if r and known and r not in own and all(r not in c[1] for c in known)}
    last = max((r for r in regs if r is not None and r not in without), default=-1)
    if len(regs) - regs.count(None) == 8:       # maybe more on the stack
        last = 8
    return [EMPTY if r in without else t for t, r in zip(types, regs) if r not in without or r < last]


def halved(types, read):
    """The parameter types with `f32` for each `f64` that `read`, the widths the code shows, has as `f32`."""
    out, fps = list(types), iter(read)
    for i, t in enumerate(out):
        if t in ("f32", "f64") and next(fps, "f64") == "f32":
            out[i] = "f32"
    return out
