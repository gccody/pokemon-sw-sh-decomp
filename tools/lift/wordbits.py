"""Bytes that are bit fields of a word.

    u32 field_c : 8, : 24;

for `u8 field_c;`: clang reads and writes both with `ldrb` and `strb`, but a bit field's value is an `and` of the
word, not a conversion of a byte. A product of it stays in 32 bits (`mul w2, w8, w9`), and what else depends on how
the value was made changes too: which registers, which compares, which of two equal loads is kept. Wwise's channel
configuration (the count of channels in the lowest 8 bits) is one."""
from __future__ import annotations

import copy
import re

MOST = 4        # how many of a function's fields are tried


def first_bytes(decls, text):
    """(class, offset) of the bytes that begin a word nothing else is known of, those read most first."""
    out = []
    for nm, x in decls.structs.items():
        if x.nests or x.union or x.base:
            continue
        for off, (n, t) in x.items.items():
            if n != 1 or off % 4 or t != f"u8 field_{off:x}" or x.size and off + 4 > x.size:
                continue
            if any(off < k < off + 4 for k in (*x.items, *x.holes)) or x.vt and off < x.vt[-1][0] + 8:
                continue
            # its address is taken: a bit field has none
            if re.search(rf"&(?!&)>?[\w>.()\[\]-]*\bfield_{off:x}\b", text):
                continue
            uses = len(re.findall(rf"(?:->|\.)field_{off:x}\b(?! = )", text))
            if uses:
                out.append((-uses, nm, off))
    return [(nm, off) for _, nm, off in sorted(out)[:MOST]]


def with_words(decls, text, which):
    """The declarations with the bytes of `which` ((class, offset) each) as bit fields; None where one isn't there."""
    known = first_bytes(decls, text)
    if not {*which} <= {*known}:
        return None
    decls = copy.copy(decls)
    decls.structs = dict(decls.structs)
    for nm, off in which:
        x = decls.structs[nm] = copy.copy(decls.structs[nm])
        x.items = {**x.items, off: (4, f"u32 field_{off:x} : 8, : 24")}
    return decls
