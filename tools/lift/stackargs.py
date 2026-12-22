"""The parameters a function reads from its caller's frame (the ninth integer on)."""
from __future__ import annotations

import struct

SIZE = {"bool": 1, "u8": 1, "s8": 1, "u16": 2, "s16": 2, "u32": 4, "s32": 4, "f32": 4, "u64": 8, "s64": 8, "f64": 8}


def simm(w, at, bits):
    v = w >> at & ((1 << bits) - 1)
    return v - (1 << bits) if v >> (bits - 1) else v


def loaded(w):
    """[(byte offset, size, type)] of the words' loads at base + offset (unsigned offsets and pairs), or None."""
    size, fp, kind = w >> 30, w >> 26 & 1, w & 0x3B000000
    if kind == 0x39000000:
        opc = w >> 22 & 3
        if fp and opc > 1:
            return "store" if opc == 2 else None        # 128 bits
        if opc == 0:
            return "store"
        off = (w >> 10 & 0xFFF) << size
        ty = {2: "f32", 3: "f64"}.get(size) if fp else ("s" if opc > 1 else "u") + str(8 << size)
        return [(off, 1 << size, ty)] if ty else None
    if w & 0x3FC00000 in (0x29400000, 0x2D400000) and size != 3 and (size != 1 or fp):       # ldp
        n = 4 << (size if fp else size >> 1)
        if n > 8:
            return None
        ty = {4: "f32", 8: "f64"}[n] if fp else {4: "u32", 8: "u64"}[n]
        off = simm(w, 15, 7) * n
        return [(off, n, ty), (off + n, n, ty)]
    return "store" if w & 0x3FC00000 in (0x29000000, 0x2D000000) else None


def stack_params(img, start, size):
    """The types of the parameters on the stack, one a doubleword ("u64" for one that isn't read); [] for
    a function that has none or takes the address of what's there."""
    words = struct.unpack_from(f"<{size // 4}I", img, start)
    sp, fp, at, found, written = 0, None, {}, {}, set()
    for i, w in enumerate(words):
        if i in at:
            sp = at[i]
        rn = w >> 5 & 31
        if w & 0xFF8003FF in (0xD10003FF, 0x910003FF):       # sub/add sp, sp, #n
            n = (w >> 10 & 0xFFF) << (12 if w >> 22 & 1 else 0)
            sp += -n if w >> 30 & 1 else n
        elif w & 0xFF8003FF == 0x910003FD:                   # add x29, sp, #n
            fp = sp + (w >> 10 & 0xFFF)
        elif rn == 31 and w & 0x3FC00000 in (0x29800000, 0x2D800000, 0x28C00000, 0x2CC00000):      # stp !, ldp post
            n = 4 << (w >> 30 if w >> 26 & 1 else w >> 31)
            sp += simm(w, 15, 7) * n
        elif rn == 31 and w & 0x3FE00C00 in (0x38000C00, 0x3C000C00, 0x3C800C00, 0x38400400, 0x3C400400, 0x3CC00400):
            sp += simm(w, 12, 9)
        elif rn == 31 or rn == 29 and fp is not None:
            base = sp if rn == 31 else fp
            if w & 0x7F000000 == 0x11000000 and w >> 31 and base + (w >> 10 & 0xFFF) >= 0 and w & 31 != 31:
                return []                                    # its address
            got = loaded(w)
            if got == "store":
                scale = w >> 30
                pair = w & 0x3A000000 == 0x28000000
                if pair:
                    n = 4 << (scale if w >> 26 & 1 else scale >> 1)
                    off = base + simm(w, 15, 7) * n
                    written |= {off // 8, (off + n) // 8} if off >= 0 else set()
                elif base + ((w >> 10 & 0xFFF) << scale) >= 0:
                    written.add((base + ((w >> 10 & 0xFFF) << scale)) // 8)
            if isinstance(got, list) and got[0][2] == "u8" and w >> 30 == 0:
                # `and w8, w8, #1`, `tbz w8, #0`: a bool
                for x in words[i + 1:i + 12]:
                    if x >> 5 & 31 == w & 31 and x & 0xFFFFFC00 == 0x12000000 or x & 0xFEF8001F == 0x36000000 | w & 31:
                        got = [(got[0][0], 1, "bool")]
                    if x & 31 == w & 31 or x >> 26 & 0x1F == 5:
                        break
            for off, n, ty in got if isinstance(got, list) else ():
                k = (base + off) // 8
                if base + off < 0 or k in written:
                    continue
                if (base + off) % 8 or k > 40 or SIZE[found.setdefault(k, ty)] != n:
                    return []
        # where the code goes on with this frame
        if w & 0xFF000010 == 0x54000000 or w & 0x7E000000 == 0x34000000:
            at.setdefault(i + simm(w, 5, 19), sp)
        elif w & 0x7E000000 == 0x36000000:
            at.setdefault(i + simm(w, 5, 14), sp)
        elif w & 0xFC000000 == 0x14000000:
            at.setdefault(i + simm(w, 0, 26), sp)
            sp = at.get(i + 1, min(at.values(), default=0))
        elif w & 0xFFFFFC1F == 0xD65F0000:
            sp = at.get(i + 1, min(at.values(), default=0))
    return [found.get(k, "u64") for k in range(max(found) + 1)] if found else []
