"""A reference that takes over another object, written as one assignment.

    X* p0 = self->field_18;                             Unk_Assign(self->field_18, f());
    X* r0 = f().Release();
    if (p0 != nullptr) {
        reinterpret_cast<X_48*>(&p0->field_48)->vf3();
        self->field_18 = nullptr;
    }
    self->field_18 = r0;

The member's own reference is dropped between the call and the move, so clang reads the result out of
the stack after the drop; a pointer taken out before it is in a register. With a count of the new
object's before the drop, the reference is made there: `Unk_Assign(slot, Unk_239a418_Ref<X>(make()))`.
Any other pointer is stored by an inline function too: `Unk_Replace(slot, p)`. A pass over a
lifted function's text (`{"moves": True}`), like unvector.py's.
"""
from __future__ import annotations

import re

ASSIGN = """template <typename T, typename U>
inline void Unk_Assign(T*& slot, Unk_239a418_Ref<U>&& ref) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
    slot = reinterpret_cast<T*>(ref.Release());
}"""
REPLACE = """template <typename T>
inline void Unk_Replace(T*& slot, T* ptr) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
    slot = ptr;
}"""
HELPERS = {"Unk_Assign": ASSIGN, "Unk_Replace": REPLACE}
MADE = re.compile(r"^( *)(\S.*)\* ([pr]\d+) = (.+);$")
READ = re.compile(r"^( *)(?:\S.*\* )?(p\d+) = (.+);$")


def uses(name: str, lines) -> bool:
    return any(re.search(rf"\b{name}\b", x) for x in lines)


def counted(lines: list[str], i: int, pad: str, name: str, call: str) -> bool:
    """Whether the lines from i on are a null check of `name` around its reference's count (2) or drop (3)."""
    return lines[i:i + 1] == [f"{pad}if ({name} != nullptr) {{"] and i + 1 < len(lines) and re.fullmatch(
        rf"{pad}    reinterpret_cast<[\w:]+\*>\(&{name}->field_48\)->{call}\(\);", lines[i + 1]) is not None


def one(lines: list[str], i: int) -> list[str] | None:
    """The lines with the assignment whose drop starts at the line i."""
    m = re.match(r"^( *)if \((p\d+) != nullptr\) \{$", lines[i])
    if not m or not counted(lines, i, *m.groups(), "vf3") or i + 4 >= len(lines) or lines[i + 3] != m[1] + "}":
        return None
    pad, old = m.groups()
    s = re.fullmatch(rf"{pad}    (.+) = nullptr;", lines[i + 2])
    if not s or not (v := re.fullmatch(rf"{pad}{re.escape(s[1])} = (.+);", lines[i + 4])):
        return None
    slot, new, before, rest = s[1], v[1], lines[:i], lines[i + 5:]
    # what the slot held is read right before, or before what makes the new object
    at = next((k for k in range(len(before) - 1, max(-1, len(before) - 5), -1)
               if (r := READ.match(before[k])) and r[1] == pad and r[2] == old and r[3] == slot), None)
    if at is None or uses(old, before[at + 1:]) or uses(old, rest) and not re.match(r"^ *p\d+ =", before[at]):
        return None
    before = before[:at] + before[at + 1:]
    if new == "nullptr":
        return None
    made = MADE.match(before[-1]) if before else None
    if made and made[1] == pad and made[3] == new and made[4].endswith(".Release()"):
        rest = [re.sub(rf"\b{new}\b", lambda _: slot, x) for x in rest]
        return [*before[:-1], f"{pad}Unk_Assign({slot}, {made[4][:-10]});", *rest]
    if len(before) > 3 and before[-1] == pad + "}" and re.fullmatch(r"[pr]\d+", new) and counted(before, len(before) - 3, pad, new, "vf2"):
        before = before[:-3]
        made = MADE.match(before[-1])
        if made and made[1] == pad and made[3] == new and not uses(new, rest):
            return [*before[:-1], f"{pad}Unk_Assign({slot}, Unk_239a418_Ref<{made[2]}>({made[4]}));", *rest]
        ty = next((d[1] for x in reversed(before) if (d := re.match(rf"^ *(\S.*)\* {new}(?: = .+)?;$", x))), None)
        return [*before, f"{pad}Unk_Assign({slot}, Unk_239a418_Ref<{ty}>({new}));", *rest] if ty else None
    return [*before, f"{pad}Unk_Replace({slot}, {new});", *rest]


def assigned(text: str) -> tuple[str, set[str]]:
    """(the text with such assignments, the functions it calls for them)."""
    lines = text.split("\n")
    for i in reversed(range(len(lines))):
        if i < len(lines) and (r := one(lines, i)) is not None:
            lines = r
    text = "\n".join(lines)
    return text, {n for n in HELPERS if n + "(" in text}
