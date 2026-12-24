"""Functions that a header the text includes already declares, with another type than the lifted text gives them.

NEX's `operator new` calls `void* Unk_15b6dc0(size_t)`, which <nn/nex/RootObject.h> declares and <nn/nex/String.h> includes.
What the lifter knows of its result is the object made there, `Unk_244fd40* Unk_15b6dc0(u64);`: the header's declaration
stands, and the result is cast."""
from __future__ import annotations

import re
from functools import cache
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
FOLDERS = ("src", "lib/nex/include", "lib/pia/include", "include")
FUNCTION = re.compile(r"^((?:const )?[\w:<>]+(?: ?\*+| )) ?(\w+)\([^()]*\)(?: noexcept)?;$", re.M)


@cache
def declares(header: str) -> dict[str, str]:
    """{function: result type} of what a header declares outside any namespace, with the headers it includes."""
    path = next((p for x in FOLDERS if (p := ROOT / x / header.strip('<>"')).is_file()), None)
    if path is None:
        return {}
    text = path.read_text()
    out = {}
    for x in re.findall(r'^#include ([<"][^>"]+[>"])', text, re.M):
        out |= declares(x)
    return out | {m[2]: m[1].replace(" *", "*").strip() for m in FUNCTION.finditer(text)}


def with_headers(decls, func: str, known=None):
    """The declarations and the function without the declarations that contradict a header's."""
    known = known if known is not None else {k: v for x in sorted(decls.includes) for k, v in declares(x).items()}
    for name, text in list(decls.ext.items()):
        m = FUNCTION.match(str(text))
        if m is None or m[2] not in known or known[m[2]] == (t := m[1].replace(" *", "*").strip()):
            continue
        del decls.ext[name]
        if known[m[2]] == "void*" and t.endswith("*"):
            func = re.sub(rf"(?<![\w:]){m[2]}\((?:[^()]|\([^()]*\))*\)", lambda x, t=t: f"static_cast<{t}>({x[0]})", func)
    return decls, func
