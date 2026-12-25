"""An object found from one of its bases by pointer arithmetic: `reinterpret_cast<u8*>(p) - 0x50`.

    reinterpret_cast<Unk_1*>(reinterpret_cast<u64>(p4) - 0x50)->field_48
    reinterpret_cast<Unk_1*>(reinterpret_cast<u8*>(p4) - 0x50)->field_48

clang adds up the offsets of pointers (`ldr x8, [x20, #-8]!`, and later `ldr x8, [x21, #-0x50]!`), but not those of an integer
that's made a pointer again: that one is worked out first (`sub x21, x21, #0x50`) and kept."""
from __future__ import annotations

import re

MADE = re.compile(r"(reinterpret_cast<[^<>()]*\*>\()reinterpret_cast<u64>\((\w+)\) - (0x[0-9a-f]+)\)")
KEPT = re.compile(r"reinterpret_cast<u64>\((\w+)\) - (0x[0-9a-f]+)")


def pointed(func: str) -> str:
    """The function with what it takes from a pointer as an integer taken from the pointer itself."""
    func = MADE.sub(r"\1reinterpret_cast<u8*>(\2) - \3)", func)
    return KEPT.sub(r"reinterpret_cast<u64>(reinterpret_cast<u8*>(\1) - \2)", func)
