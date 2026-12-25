"""Objects that an inline function makes and hands its arguments on to by reference: `{"by_forward": True}`.

    Unk_239a418_Ref<X> r0(Unk_New().Unk_1(self->field_20, Unk_Temporary(static_cast<u16>(a1)), Unk_Temporary(static_cast<Unk_2*>(self))));

`Unk_New`'s member functions take what the constructor gets by reference. What the caller passes isn't copied into
temporaries for that: it's an argument of the inline function around the call, which forwards it, and a parameter
stays the parameter (stored where the function begins, in a slot of its own).

    template <class A0, class A1, class A2>
    inline Unk_239a418_Ref<X> Unk_3_Forward(A0 v0, A1&& v1, A2&& v2) {
        return Unk_239a418_Ref<X>(Unk_New().Unk_1(v0, &v1, &v2));
    }
    Unk_239a418_Ref<X> r0(Unk_3_Forward(self->field_20, a1, static_cast<Unk_2*>(self)));

The object of the empty class comes before what the caller makes in the frame, as inlined functions' locals do."""
from __future__ import annotations

import copy
import re

START = re.compile(r"(?:(Unk_239a418_Ref<\w+>)( \w+)?\()?Unk_New\(\)\.(\w+(?:<[^;()]*>)?)\(")


def closing(text: str, i: int) -> int:
    """The index of the parenthesis that ends what begins after the one before i."""
    depth = 1
    while depth:
        depth += (text[i] == "(") - (text[i] == ")")
        i += 1
    return i - 1


def split(text: str) -> list[str]:
    """The arguments of a call."""
    out, depth, at = [], 0, 0
    for i, c in enumerate(text):
        depth += (c in "(<[{") - (c in ")]}" or c == ">" and text[i - 1] != "-")
        if c == "," and not depth:
            out.append(text[at:i].strip())
            at = i + 1
    return [*out, text[at:].strip()] if text.strip() else []


def by_forward(decls, func: str, addr: int):
    """(the declarations, the text) with such functions, or None where nothing is made from temporaries."""
    known = {m[2]: m[1] for m in re.finditer(r"[(,] ?((?:const )?[\w:]+[ *&]*?) ?(a\d+)\b", func[:func.find("{")])}
    makers, bodies, out, end = {}, {}, [], 0
    for m in START.finditer(func):
        if m.start() < end:
            continue
        last = closing(func, m.end())
        args = split(func[m.end():last])
        if not any(x.startswith("Unk_Temporary(") for x in args):
            continue
        held = m[1] if m[1] and func[last + 1:last + 2] == ")" else None
        if m[1] and not held:
            continue
        kinds, given, passed = [], [], []
        for i, x in enumerate(args):
            t = re.fullmatch(r"Unk_Temporary\((static_cast<([^()]*)>\((.*)\))\)", x)
            kinds.append(f"A{i}{'&&' if t else ''} v{i}")
            given.append(f"{'&' if t else ''}v{i}")
            passed.append(x if not t else t[3] if known.get(t[3]) == t[2] else t[1])
        made = f"Unk_New().{m[3]}({', '.join(given)})"
        text = "\n".join([f"template <{', '.join(f'class A{i}' for i in range(len(args)))}>",
                          f"inline {held or 'auto'} @({', '.join(kinds)}) {{", f"    return {f'{held}({made})' if held else made};", "}"])
        if text not in makers:
            makers[text] = f"Unk_{addr & 0xFFFFFFFF:x}_Forward{len(makers) or ''}"
            bodies[makers[text]] = text.replace("@", makers[text])
        new = f"{makers[text]}({', '.join(passed)})"
        out += [func[end:m.start()], f"{held}{m[2] or ''}({new}" if held else new]
        end = last + 1
    if not makers:
        return None
    decls = copy.copy(decls)
    decls.bodies = {**decls.bodies, **bodies}
    return decls, "".join([*out, func[end:]])
