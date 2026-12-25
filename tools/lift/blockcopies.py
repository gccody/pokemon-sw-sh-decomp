"""Members copied as a block when what holds them is made: `new (&to) Unk_Block<N>(*from)`.

    *reinterpret_cast<Unk_Block<0x4c>*>(p1->field_194) = *reinterpret_cast<Unk_Block<0x4c>*>(p0->field_184);
    new (p1->field_194) Unk_Block<0x4c>(*reinterpret_cast<const Unk_Block<0x4c>*>(p0->field_184));

An assignment works out the address that it reads from first, a copy that's constructed the one that it writes to. Where a
block takes several loads and stores with addresses of their own (`add x9, x20, #0x184; add x8, x19, #0x194`), that's the
registers' order: the value of an optional is constructed in it."""
from __future__ import annotations

import re

COPY = re.compile(r"^( *)\*(?:static|reinterpret)_cast<(Unk_Block\d*<\w+>)\*>\((.*)\) = "
                  r"\*((?:static|reinterpret)_cast)<(?:const )?\2\*>\((.*)\);$", re.M)


def closed(text: str) -> bool:
    """Whether the parentheses of `text` are pairs."""
    depth = 0
    for c in text:
        depth += (c == "(") - (c == ")")
        if depth < 0:
            return False
    return depth == 0


def constructed(func: str) -> str:
    """The function with the blocks that it copies constructed where they go."""
    def made(m) -> str:
        indent, block, to, cast, source = m.groups()
        if not closed(to) or not closed(source):
            return m[0]
        return f"{indent}new ({to}) {block}(*{cast}<const {block}*>({source}));"
    return COPY.sub(made, func)
