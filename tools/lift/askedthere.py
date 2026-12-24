"""The object that a call returns, read where it's asked: `if (Unk_16a77c0(p).m_Value != 0 || ...)`.

    u32 v0;                                             if (Unk_16a77c0(p).m_Value != 0 || ...) {
    {
        nn::pia::Unk_165e060 l0 = Unk_16a77c0(p);
        v0 = l0.m_Value;
    }
    if (v0 != 0 || ...) {

A temporary dies at the end of the whole condition, a local in a block of its own before it; the slot's address then isn't
shared with the arm's own objects (0x7101703f90: `add x8, sp, #0x18` in both places, and not kept in x20)."""
from __future__ import annotations

import re

READ = re.compile(r"^( *)[\w:]+ (v\d+);\n\1\{\n\1    [\w:]+ (l\d+) = ([^\n]*);\n\1    \2 = \3(\.\w+|\.\w+ [=!]= \w+| [=!]= [^\n]*\(\));\n\1\}\n((?: *[\w:]+\*? \w+;\n)*)([^\n]*)\n", re.M)


def asked_there(text: str) -> str | None:
    """The text with each such call in the statement after it, None if there's none that only that statement asks."""
    def put(m):
        nonlocal made
        _, v, _, call, how, between, after = m.groups()
        if len(re.findall(rf"\b{v}\b", text[start(m):end(m)])) != 3 or not re.match(rf" *(?:if|while|switch|return)\b.*\b{v}\b", after):
            return m[0]
        made = True
        e = f"{call}{how}"
        if re.search(rf"\b{v}\b(?! ?[=!]= 0\b)|![(]?{v}\b", after) and " " in how:
            e = f"({e})"
        if " " in how:
            after = re.sub(rf"\b{v} != 0\b", lambda _: e, after)
        return f"{between}{re.sub(rf'{chr(92)}b{v}{chr(92)}b', lambda _: e, after)}\n"

    def start(m):
        return text.rfind("\n// 0x", 0, m.start()) + 1

    def end(m):
        k = text.find("\n}\n", m.end())
        return len(text) if k < 0 else k
    made = False
    new = READ.sub(put, text)
    return new if made else None
