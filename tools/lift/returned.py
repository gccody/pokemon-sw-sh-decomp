"""How wide the results of functions are, as their callers read them.

A mangled name doesn't say what a function returns, and one caller often doesn't either: a `u8` that is passed on to a `u8`
parameter, or only compared with another, may be a `u32` just as well. But LLVM simplifies the two in different ways,

    u32 r0 = f(); if (static_cast<u8>(r0) > 1)        tst w0, #0xfe
    u8 r0 = f(); if (r0 > 1)                          and w8, w0, #0xff ; cmp w8, #1

and all callers together tell: one that masks a result (`and w8, w0, #0xff`, `cmp w8, w0, uxtb`, `tst w0, #0xff`) has a `u8`,
one that compares or stores the whole register doesn't. `widths` reads the instructions behind every call for that.

A parameter's name does say its type, but most are placeholders', named before anyone knew. Whoever passes a number that is known to
be a byte (a result like that, a `u8` parameter of a function that matches) masks it for a `u32` and doesn't for a `u8`: `passed`
counts both, and `told` says what the parameter is."""
from __future__ import annotations

import struct
from collections import Counter, defaultdict

from .sigs import call, read, written

AHEAD = 48      # instructions behind a call that are looked at


def use(w: int, rs: set[int]) -> str | None:
    """What an instruction that reads one of the registers rs shows of the number in it: "8", "16", "1" (bit 0), "w" (more), or
    None where it doesn't tell."""
    rd, rn, rm = w & 31, w >> 5 & 31, w >> 16 & 31
    if w & 0x7F800000 in (0x12000000, 0x72000000) and rn in rs:         # and, tst
        return {0x1C00: "8", 0x3C00: "16", 0x0000: "1"}.get(w & 0x7FFC00) if not w >> 31 or w & 0x400000 else "8" if w & 0x7FFC00 == 0x401C00 else None
    if w & 0x1FE00000 == 0x0B200000 and rm in rs and rn not in rs:      # an extended operand
        return {0: "8", 1: "16", 4: "8", 5: "16"}.get(w >> 13 & 7)
    if w & 0x7F800000 in (0x13000000, 0x53000000) and rn in rs:         # sbfm, ubfm
        return {0x1C00: "8", 0x3C00: "16"}.get(w & 0x3FFC00)
    if w & 0x7F000000 == 0x36000000 and rd in rs:                       # tbz of bit 0
        return "1" if not w >> 19 & 31 else None
    if w & 0x7F000000 == 0x37000000 and rd in rs:
        return "1" if not w >> 19 & 31 else None
    if w & 0x7E000000 == 0x34000000 and rd in rs:                       # cbz
        return "w"
    if w & 0x7F80001F == 0x7100001F and rn in rs or w & 0x7F20001F == 0x6B00001F and rs & {rn, rm}:     # cmp
        return "w"
    if w & 0x3FC00000 == 0x39000000 and not w >> 26 & 1 and rd in rs and rn not in rs:      # str
        return "w" if w >> 30 >= 2 else None
    return None


def behind(ws, i: int) -> set[str]:
    """What the instructions behind the call at ws[i] show of its result."""
    rs, out = {0}, set()
    for w in ws[i + 1:i + 1 + AHEAD]:
        if rs & read(w) or w & 0x7C000000 == 0x34000000 and w & 31 in rs or w & 0x3A000000 == 0x38000000 and w & 31 in rs:
            u = use(w, rs)
            if u is not None:
                out.add(u)
        if call(w):
            rs = {r for r in rs if r > 18}
        elif w & 0x7FE0FFE0 == 0x2A0003E0 and w >> 16 & 31 in rs:       # mov
            rs.add(w & 31)
        else:
            rs -= {r for r, _ in written(w)}
        if not rs or w >> 26 == 5 or w & 0xFFFFFC1F in (0xD65F0000, 0xD61F0000):
            break
    return out


def widths(img: bytes, functions, end: int) -> dict[int, dict[str, int]]:
    """{function: {what its callers show of its result: how many calls do}}."""
    out: dict[int, Counter] = defaultdict(Counter)
    for a, size in functions:
        if a + size > end:
            continue
        ws = struct.unpack_from(f"<{size // 4}I", img, a)
        for i, w in enumerate(ws):
            if w >> 26 == 37:
                d = w & 0x3FFFFFF
                out[a + 4 * i + 4 * (d - (1 << 26) if d >> 25 else d)].update(behind(ws, i))
    return {t: dict(c) for t, c in out.items() if c}


def width(seen: dict[str, int]) -> str | None:
    """The type of a result of which the calls show `seen`: "u8" or "u16" where some mask it and next to none reads more, "u32"
    where enough of them do: one that masks it converts it."""
    n8, n16, more = seen.get("8", 0), seen.get("16", 0), seen.get("w", 0)
    if n8 > 8 * (n16 + more):
        return "u8"
    if n16 > 8 * (n8 + more):
        return "u16"
    if more > 1 and 4 * more > n8 + n16:
        return "u32"
    return None


def masked(w: int) -> str | None:
    """"8" or "16" for the instruction that extends a number of that size."""
    if w & 0xFF800000 in (0x12000000, 0x92000000):
        return {0x1C00: "8", 0x3C00: "16"}.get(w & 0x3FFC00)
    return None


def passed(img: bytes, functions, end: int, known, result) -> dict[int, dict[int, dict[str, int]]]:
    """{function: {register: {what its callers pass in it: how many calls do}}}: "u8" or "u16", a number of that size as it is; "8" or
    "16", one extended from it; "w", a whole word. `known(a)`: {register: type} of the parameters of the function at a, if they
    are right; `result(a)`: what `width` says of its result."""
    out: dict[int, dict[int, Counter]] = defaultdict(lambda: defaultdict(Counter))
    small = {"u8": "u8", "u16": "u16", "bool": "u8", "u32": "w"}
    for a, size in functions:
        if a + size > end:
            continue
        what = {r: small[t] for r, t in known(a).items() if t in small}
        for i, w in enumerate(struct.unpack_from(f"<{size // 4}I", img, a)):
            if w >> 26 & 31 == 5:
                d = w & 0x3FFFFFF
                t = a + 4 * i + 4 * (d - (1 << 26) if d >> 25 else d)
                if not a <= t < a + size:
                    for r in range(8):
                        if what.get(r):
                            out[t][r][what[r]] += 1
            if w >> 26 & 31 == 5 or w & 0xFFFFFC1F == 0xD63F0000:
                what = {r: x for r, x in what.items() if r > 18}
                if w >> 26 == 37 and (x := result(t)):
                    what[0] = small[x]
            elif w & 0x7FE0FFE0 == 0x2A0003E0 and w >> 16 & 31 != 31:       # mov
                what[w & 31] = what.get(w >> 16 & 31)
            elif x := masked(w):
                what[w & 31] = x
            else:
                for r, _ in written(w):
                    what[r] = None
    return {t: {r: dict(c) for r, c in x.items()} for t, x in out.items()}


def told(seen: dict[str, int], t: str) -> str | None:
    """Another type for a parameter that a placeholder says is a `t`, of which the calls show `seen`."""
    if t == "u32" and not (seen.get("8") or seen.get("16")):
        n8, n16 = seen.get("u8", 0), seen.get("u16", 0)
        return "u8" if n8 and not n16 else "u16" if n16 else None
    if t in ("u8", "u16", "bool") and not (seen.get("u8") or seen.get("u16")) and (seen.get("8") or t == "u16" and seen.get("16")):
        return "u32"
    return None
