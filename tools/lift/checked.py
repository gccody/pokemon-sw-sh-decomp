"""A test of a pointer and a call with it whose result is a bool, as the inline function that it was.

    bool v0;                                        inline bool Unk_e7ea20_OrTrue(void* p) {
    if (p0 != nullptr) {                                if (p != nullptr) { return Unk_e7ea20(p); }
        v0 = Unk_e7ea20(p0);                            return true;
    } else {                                        }
        v0 = true;
    }                                               bool v0 = Unk_e7ea20_OrTrue(p0);

A local `bool` is a byte, so clang clears the other bits of the call's result before both ways meet (`and w20, w0, #1`). What an inline
function returns is a single bit, and stays as it is (`mov w20, w0`) up to where it's stored or returned."""
from __future__ import annotations

import copy
import re

TESTED = re.compile(r"""^(?P<i> *)if \((?P<p>\w+) (?P<c>==|!=) (?P<z>nullptr|0)\) \{
(?P=i)    (?P<v>\w+) = (?P<x>[^\n]*);
(?P=i)\} else \{
(?P=i)    (?P=v) = (?P<y>[^\n]*);
(?P=i)\}
""", re.M)
CALL = re.compile(r"((?:(?:static|reinterpret)_cast<[^()]*>\()?(?P<of>\w+)\)?->)?(?P<name>\w+)\((?P<args>[^\n]*)\)")
WORD = r"(?:&?\w+|(?:static|reinterpret)_cast<[^()]*>\(&?\w+\))"


def with_checks(decls, func: str):
    """(declarations, function) with an inline function for each such test, or None."""
    bodies = {}

    def called(m):
        call, other = (m["x"], m["y"]) if m["c"] == "!=" else (m["y"], m["x"])
        c = CALL.fullmatch(call)
        kept = re.search(rf"^ +bool {m['v']}(?:;| = )", func, re.M)
        of = re.search(rf"^ +([\w:]+\**) {m['p']}(?:;| = )", func, re.M)
        if c is None or other not in ("true", "false") or not kept or not of or not re.fullmatch(rf"{WORD}(?:, {WORD})*|", c["args"]) \
                or len(re.findall(rf"\b{m['p']}\b", call)) != 1 or re.search(r"&(?!l\d)", call):
            return m[0]
        params, given, body = [f"{of[1]} p"], [m["p"]], re.sub(rf"\b{m['p']}\b", "p", call)
        for n, x in enumerate(dict.fromkeys(re.findall(r"\b[alrv]\d+\b", body))):
            kind = re.search(rf"^(?: +|.*[(,] ?)([\w:]+\**) {x}(?=;| = |[,)])", func, re.M)
            if kind is None:
                return m[0]
            by = "&" if f"&{x}" in body else ""
            params.append(f"{kind[1]}{by} a{n}_")
            given.append(x)
            body = re.sub(rf"\b{x}\b", f"a{n}_", body)
        name = f"{c['name']}_Or{other.title()}"
        bodies[f"{name}({', '.join(params)})"] = f"""inline bool {name}({', '.join(params)}) {{
    if (p != {m['z']}) {{
        return {body};
    }}
    return {other};
}}
"""
        return f"{m['i']}{m['v']} = {name}({', '.join(given)});\n"

    new = TESTED.sub(called, func)
    if not bodies:
        return None
    new = re.sub(r"^( +bool )(v\d+);\n +\2 = ", r"\1\2 = ", new, flags=re.M)
    d = copy.copy(decls)
    d.bodies = {**decls.bodies, **bodies}
    return d, new
