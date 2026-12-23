"""Members that are callables: what is put in one, and their classes' declarations.

A callable (`Unk_Callable`, holders.py; src/unsorted/Unk_23d4470.h) is four functions and what it holds, 0x80 bytes. One
that's assigned disposes of what it held before it copies the new one's object and functions:

    field_d0.~Unk_Callable();                               Unk_Hold(&field_d0, &Unk_120dc20, &Unk_120dce0_update,
    *reinterpret_cast<X**>(field_f0) = this;                    &Unk_120dcf0_set, &Unk_120dd00_set, this);
    field_d0 = reinterpret_cast<u64>(&Unk_120dc20);
    field_d8 = ...

The place of what it holds is computed twice, once for each of its uses, and clang merges those into one value only when
both are the same member of the same class: the member has to be declared as what it is."""
from __future__ import annotations

import re

from .holders import place

ASSIGN = """template <class... T>
struct Unk_Holds;
template <class A>
struct Unk_Holds<A> {
    A a;
};
template <class A, class B>
struct Unk_Holds<A, B> {
    A a;
    B b;
};
template <class A, class B, class C>
struct Unk_Holds<A, B, C> {
    A a;
    B b;
    C c;
};
template <class... T>
inline void Unk_Hold(Unk_Callable* self, void* call, void* dispose, void* copy, void* move, T... held) {
    self->~Unk_Callable();
    new (self->field_20) Unk_Holds<T...>{held...};
    self->field_0 = reinterpret_cast<u64>(call);
    self->field_8 = reinterpret_cast<void (*)(void*)>(dispose);
    self->field_10 = reinterpret_cast<u64>(copy);
    self->field_18 = reinterpret_cast<u64>(move);
}"""
CLEARED = re.compile(r"^(?P<pad> *)reinterpret_cast<Unk_Callable\*>\((?P<c>.*)\)->~Unk_Callable\(\);\n(?P<puts>(?:(?P=pad)\S.* = .*;\n){5,8})", re.M)
PUT = re.compile(r"^ *(\S.*?) = (.*);$")
FUNCTION = re.compile(r"reinterpret_cast<u64>\((reinterpret_cast<void\*>\(&\w+\))\)")
SIZE = 0x80


def assigned(text: str) -> str:
    """The text with callables' assignments as such."""
    def one(m):
        c = place(m["c"], text[:m.start()])
        lines, calls, held, k = m["puts"].splitlines(True), {}, {}, 0
        for k, x in enumerate(lines, 1):        # noqa: B007
            to, e = PUT.match(x.rstrip("\n")).groups()
            by = re.fullmatch(r"\*reinterpret_cast<.*\*>\((.*)\)", to)
            p = place(by[1] if by else "&" + to, text[:m.start()])
            if None in (p, c) or p[0] != c[0]:
                return m[0]
            at, f = p[1] - c[1], FUNCTION.fullmatch(e)
            if at in (0, 8, 0x10, 0x18) and f and at not in calls:
                calls[at] = f[1]
            elif at in (0x20, 0x28, 0x30) and at not in held:
                held[at] = e
            else:
                return m[0]
            if len(calls) == 4 and (k == len(lines) or not re.match(r" *(\*reinterpret_cast<|\S*field_)", lines[k])):
                break
        if len(calls) != 4 or sorted(held) != [0x20 + 8 * i for i in range(len(held))] or not held:
            return m[0]
        args = [m["c"], *(calls[i] for i in sorted(calls)), *(held[i] for i in sorted(held))]
        return f"{m['pad']}Unk_Hold(reinterpret_cast<Unk_Callable*>({args[0]}), {', '.join(args[1:])});\n" + "".join(lines[k:])
    return CLEARED.sub(one, text)


def classes(text: str) -> dict[str, str]:
    """Locals' classes."""
    out = {m[2]: m[1] for m in re.finditer(r"^ *(\w+)\* (\w+)(?: = .*)?;$", text, re.M)}
    if m := re.match(r"(?:.*\n)??(?:\w[\w:<>*& ]* )?(\w+)::~?\w+\(", text):
        out["this"] = m[1]
    return out


def members(text: str, structs: dict) -> tuple[str, dict[str, set]]:
    """(the text with callables that are members named as such, their classes' offsets of them)."""
    of, found, seen = classes(text), {}, set()
    for m in re.finditer(r"reinterpret_cast<Unk_Callable\*>\(&?((?:(\w+)->)?field_([0-9a-f]+))\)", text):
        s, at = of.get(m[2] or "this"), int(m[3], 16)
        d = structs.get(s)
        if d is None or at % 16 or at not in d.items or d.size and d.size < at + SIZE:
            continue
        if all(at <= o and o + max(n, 1) <= at + SIZE for o, (n, _) in d.items.items() if o < at + SIZE and o + max(n, 1) > at):
            seen.add((s, at))
    for s, at in sorted(seen):
        new = renamed(text, [x for x, y in of.items() if y == s], at, sorted(o for o in structs[s].items if at <= o < at + SIZE))
        if new is not None:
            text = new
            found.setdefault(s, set()).add(at)
    return text, found


def renamed(text: str, names: list[str], at: int, inside: list[int]) -> str | None:
    """The text with a member of the objects `names` a callable, None when it reads one in a way that isn't known."""
    for x in names:
        pre = "" if x == "this" else f"{x}->"
        c = f"{pre}field_{at:x}"
        head = r"(?<![\w>.])" + re.escape(pre)
        text = re.sub(rf"reinterpret_cast<Unk_Callable\*>\(&?{re.escape(c)}\)->~", "\0.~", text)
        text = re.sub(rf"reinterpret_cast<Unk_Callable\*>\(&?{re.escape(c)}\)", "&\0", text)
        for o in inside:
            if o - at not in (0, 8, 0x10, 0x18, 0x20):
                if re.search(rf"{head}field_{o:x}\b", text):
                    return None
                continue
            to = f"{c}.field_{o - at:x}" if o - at != 8 else f"reinterpret_cast<u64&>({c}.field_8)"
            text = re.sub(rf"{head}field_{o:x}\b(?!\.)", to, text)
        text = text.replace("\0", c)
    return text


def retyped(decl, at: int, size=SIZE, declared=None):
    """The class with a callable at the offset, or with what is `declared`."""
    for o in [o for o in decl.items if at <= o < at + size]:
        del decl.items[o]
    decl.items[at] = size, declared or f"Unk_Callable field_{at:x}"
