"""The number of elements between two addresses, as the difference of two pointers.

clang divides the difference of two pointers by the size of an element with a shift
and the inverse of the size's odd part. Written with integers, that multiplication is
one like any other: clang takes the shift and the inverse for a product of its own and
puts the constant elsewhere, or multiplies by its negative. As pointers

    reinterpret_cast<Unk_Stride<0x58>*>(end) - reinterpret_cast<Unk_Stride<0x58>*>(begin)

it is an exact division until the instructions are chosen.
"""

from __future__ import annotations

import re

STRIDE = "template <u32 N> struct Unk_Stride { u8 _0[N]; };"
START = re.compile(r"\(static_cast<s64>\(")
NARROW = re.compile(r"static_cast<u32>\((?=.* >> (0x[0-9a-f]+|\d+)\) \* (0x[0-9a-f]{8})\b)")
SHIFT = re.compile(r" >> (0x[0-9a-f]+|\d+)\) \* (0x[0-9a-f]{16})\b")
WORD = "reinterpret_cast<u64>("


def closing(text: str, at: int) -> int:
    """Where the parenthesis at `at` closes; -1 when it doesn't."""
    depth = 0
    for i in range(at, len(text)):
        depth += (text[i] == "(") - (text[i] == ")")
        if not depth:
            return i
    return -1


def sides(text: str) -> tuple[str, str] | None:
    """The two operands of a text that is one subtraction."""
    depth, at = 0, []
    for i, c in enumerate(text):
        depth += (c in "([") - (c in ")]")
        if not depth and text[i - 1:i + 2] in (" - ", " + "):
            at.append(i)
    return (text[:at[0] - 1], text[at[0] + 2:]) if len(at) == 1 and text[at[0]] == "-" else None


def pointer(text: str, size: int) -> str:
    """An operand, a word or a pointer cast to one, as a pointer to elements of this size."""
    if text.startswith(WORD) and closing(text, len(WORD) - 1) == len(text) - 1:
        text = text[len(WORD):-1]
    return f"reinterpret_cast<Unk_Stride<{size:#x}>*>({text})"


def distances(func: str) -> str | None:
    """The function with the divisions by the size of an element as differences of pointers; None without one."""
    out, pos = "", 0
    for m in START.finditer(func):
        end = closing(func, m.end() - 1)
        if m.start() < pos or end < 0 or (k := SHIFT.match(func, end + 1)) is None:
            continue
        if not (inverse := int(k[2], 16)) & 1 or (odd := pow(inverse, -1, 1 << 64)) >= 1 << 20:
            continue
        if (both := sides(func[m.end():end])) is None:
            continue
        x, y = (pointer(s, odd << int(k[1], 0)) for s in both)
        out += func[pos:m.start()] + f"static_cast<u64>({x} - {y})"
        pos = k.end()
    wide = out + func[pos:]
    return narrow(wide) or (wide if pos else None)


def narrow(func: str) -> str | None:
    """The same where only the low half of the number is used: `static_cast<u32>(end - begin >> 3) * 0xaaaaaaab`."""
    out, pos = "", 0
    for m in NARROW.finditer(func):
        end = closing(func, m.end() - 1)
        if m.start() < pos or end < 0 or (k := re.match(r"\) \* (0x[0-9a-f]{8})\b", func[end:])) is None or \
                (shift := re.search(r" >> (0x[0-9a-f]+|\d+)$", func[m.end():end])) is None:
            continue
        if not (inverse := int(k[1], 16)) & 1 or (odd := pow(inverse, -1, 1 << 32)) >= 1 << 16:
            continue
        if (both := sides(func[m.end():m.end() + shift.start()])) is None:
            continue
        x, y = (pointer(s, odd << int(shift[1], 0)) for s in both)
        out += func[pos:m.start()] + f"static_cast<u32>({x} - {y})"
        pos = end + k.end()
    return out + func[pos:] if pos else None


def with_distances(decls, func: str):
    """The declarations and the function so written; None without a division."""
    if (func := distances(func)) is None:
        return None
    decls.raw = {**decls.raw, "Unk_Stride": STRIDE}
    return decls, func
