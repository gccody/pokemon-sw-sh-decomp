"""Lambdas that are variables, made into callables (closures.py) for a call:

    auto yes = [this, a, ref] { ... };
    auto no = [this, b, ref] { ... };
    f(yes, no);

What a lambda captures by copy is const, so the callable's storage gets a copy of the reference and the lambda drops
its own at the end of the scope. clang keeps it all in registers: the reference alone shows, made before the call and
dropped after what follows it. emit.py marks such a reference where the callable is made (`MARK`); once owned.py has made
it an object, `named_lambdas` makes that object the lambda."""
from __future__ import annotations

import re

MARK = "Unk_CapturedOf"
MADE = re.compile(r"^( *)(Unk_239a418_Ref<[^;=]*?>) (\w+)(?:\((.*)\)| = (.*));$")


def closing(text: str, i: int, pair: str) -> int:
    """Where the bracket that's open at i ends."""
    depth = 0
    for k in range(i, len(text)):
        depth += (text[k] == pair[0]) - (text[k] == pair[1] and text[k - 1] != "-")
        if not depth:
            return k
    return -1


def one_lambda(func: str) -> str | None:
    """func with the first marked reference's lambda as a variable, None when that isn't clear."""
    i = func.index(MARK + "(") + len(MARK)
    m = re.compile(r"\((\w+)(?:\.m_ptr)?\)").match(func, i)
    if m is None:           # a lambda made for the call: its reference is one made for it
        k = closing(func, i, "()")
        held = func[i + 1:k]
        return func[:i - len(MARK)] + held[:-6] + func[k + 1:] if held.startswith("Unk_239a418_Ref<") and held.endswith(").m_ptr") else None
    m, v = re.compile(rf"{MARK}\((\w+)(?:\.m_ptr)?\)").match(func, i - len(MARK)), m[1]
    start = func.rfind("Unk_Captures<", 0, m.start())
    brace = closing(func, start + len("Unk_Captures"), "<>") + 1
    end = closing(func, brace, "{}") if func[brace:brace + 1] == "{" else -1
    if start < 0 or end < m.end():
        return None
    ty, held = func[start:brace], func[brace + 1:end]
    lines = func[:start].split("\n")
    at = next((k for k in range(len(lines) - 1, -1, -1) if (d := MADE.match(lines[k])) and d[3] == v), None)
    if at is None or held.count(MARK) != 1 or len(re.findall(rf"\b{v}\b", func)) != 2:
        return None         # something else reads it
    d = MADE.match(lines[at])
    pad, ref, _, made, is_made = d.groups()
    between = "\n".join(lines[at + 1:])
    for name in set(re.findall(r"(?<![.\w>])[a-z]\w*", held.replace(m[0], ""))):
        if re.search(rf"^ *(?!return\b)[\w:<>, *&]+[ *&]{name}(?: = |;|\()|\b{name} [-+*/|&^]?= |(?<!&)&{name}\b(?!->)", between, re.M):
            return None     # not known, or another value, where the lambda is made
    own = is_made if is_made is not None else f"{ref}({made})"
    if (o := re.fullmatch(rf"reinterpret_cast<const {re.escape(ref)}&>\((\w+)\.m_ptr\)", made or "")) and re.search(
            rf"^ *{re.escape(ref)} {o[1]}\b", "\n".join(lines[:at]), re.M):
        own = o[1]          # a copy of another object
    was = re.search(r"const Unk_239a418_Ref<[^<>]*>", ty)
    if was is None or ty.count("const Unk_239a418_Ref<") != 1:
        return None
    ty = ty.replace(was[0], f"const {ref}")
    lines[at] = f"{pad}{ty} {v}{{{held.replace(m[0], own)}}};"
    return "\n".join(lines) + f"static_cast<{ty}&&>({v})" + func[end + 1:]


def named_lambdas(func: str) -> str | None:
    """func with such lambdas as variables, None when one can't be."""
    while MARK + "(" in func:
        if (func := one_lambda(func)) is None:
            return None
    return func
