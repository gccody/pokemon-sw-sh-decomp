"""The call context in a NEX job: a member object of 0xc0 bytes (nn::nex::ProtocolCallContext), told to 0x71015cc0b0 with the job.

Its fields are the job's as the instructions show them, `self->field_19c` beside the array `self->field_188`. In the source they're
the member's own, `self->field_188.field_14`, and clang computes the member's address before the first of them."""
from __future__ import annotations

import copy
import re

SIZE, NAME, WAITS = 0xc0, "Unk_15cc0b0_Context", "Unk_15cc0b0"
OBJECT = r"(?:static_cast<nn::nex::\w+\*>\(\w+\)->|\w+->)"


def context(func: str) -> tuple[str, int] | None:
    """(how the text writes the job, the offset of its context) of the one that the function waits for."""
    found = set()
    for m in re.finditer(rf"\b{WAITS}\(\w+, (?:({OBJECT})field_([0-9a-f]+)|(p\d+)), ", func):
        if m[3]:
            m = re.search(rf"\b{m[3]} = ({OBJECT})field_([0-9a-f]+);", func)
        if m:
            found.add((m[1], int(m[2], 16)))
    return found.pop() if len(found) == 1 else None


def with_context(decls, func: str):
    """The declarations and the function with the context as a member, None when there's none or it isn't alone in its place."""
    if (found := context(func)) is None:
        return None
    job, at = found
    inside = range(at, at + SIZE)
    owners = [n for n, x in decls.structs.items() if x.items.get(at, ("", ""))[1].endswith(f" field_{at:x}")]
    if len(owners) != 1 or NAME in decls.structs:
        return None
    x = decls.structs[owners[0]]
    if x.items[at][0] or any(k < at < k + n or k < at + SIZE < k + n for k, (n, _) in x.items.items()):
        return None
    if any(lo in inside and lo + n > at + SIZE or lo < at < lo + n for lo, n in x.nests.items()):
        return None
    member, outer = copy.copy(x), copy.copy(x)
    member.__init__()
    member.size = SIZE
    member.items = {k - at: (n, re.sub(r"field_\w+$", f"field_{k - at:x}", t)) for k, (n, t) in x.items.items() if k in inside and k != at}
    member.nests = {k - at: n for k, n in x.nests.items() if k in inside and k != at}
    outer.items = {k: v for k, v in x.items.items() if k not in inside} | {at: (SIZE, f"{NAME} field_{at:x}")}
    outer.nests = {k: n for k, n in x.nests.items() if k not in inside}
    outer.needs = x.needs | {NAME}
    decls = copy.copy(decls)
    decls.structs = {NAME: member, **{k: outer if k == owners[0] else v for k, v in decls.structs.items()}}

    def renamed(m):
        o = int(m[2], 16)
        return m[0] if o not in inside else f"&{m[1]}field_{at:x}" if o == at else f"{m[1]}field_{at:x}.field_{o - at:x}"
    return decls, re.sub(rf"(?<![\w>])({re.escape(job)})field_([0-9a-f]+)\b", renamed, func)
