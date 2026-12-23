"""A member's address that's computed anew where it's passed on.

    f(field_850);                       f(field_850);
    ...                                 ...
    g(field_850);                       g(reinterpret_cast<void*>(reinterpret_cast<u64>(this) + 0x850));

clang keeps an address that's written the same way twice in a register, and moves the first load of `field_90` to it
(`ldr x21, [x20, #0x90]!`) where `&field_90` comes later. In the program one of the two is another class's member, or
a cast in an inline function, so it's another expression: `summed` (`{"sums": True}`) writes the later ones as sums."""
from __future__ import annotations

import re

ARGUMENT = re.compile(r"(?<=[(,] |.\()(?P<cast>(?:reinterpret_cast|static_cast)<(?P<t>[^<>()]+)>\()?"
                      r"(?P<e>&?(?:(?P<p>\w+)->)?field_(?P<at>[0-9a-f]+))(?(cast)\))(?=[,)])")


def written(m: re.Match) -> str:
    """The address as a sum."""
    e = f"reinterpret_cast<u64>({m['p'] or 'this'}) + 0x{m['at']}"
    t = m["t"] or "void*"
    return e if t == "u64" else f"reinterpret_cast<{t}>({e})"


def summed(text: str, arrays: set[tuple[str, int]], local: dict[str, str]) -> str:
    """The text with addresses of members that it has mentioned before as sums. `arrays`: the members (a class, an
    offset) that are addresses by themselves; `local`: the locals' classes."""
    head, _, body = text.partition("{\n")
    out, end = [], 0
    for m in ARGUMENT.finditer(body):
        p, at = m["p"] or "this", int(m["at"], 16)
        line = body[body.rfind("\n", 0, m.start()) + 1:m.start()]
        if m["e"][0] != "&" and (local.get(p), at) not in arrays or line.lstrip().startswith(("new (", "if (", "while (")):
            continue
        if not re.search(rf"(?<![\w>.]){re.escape(m['p'] + '->' if m['p'] else '')}field_{m['at']}\b", body[:m.start()]):
            continue
        out += [body[end:m.start()], written(m)]
        end = m.end()
    return text if not out else f"{head}{{\n{''.join(out)}{body[end:]}"
