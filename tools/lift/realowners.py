"""Owners whose assignment is `std::unique_ptr`'s.

    ldr x3, [x19, #0x88]! ; mov x22, x19 ; ldr x0, [x22, #-0x10]! ; ... ; blr x8 ; b 1f
    add x22, x19, #0x78 ; add x23, x19, #0x80 ; add x19, x19, #0x88
 1: str x20, [x22] ; str x8, [x23] ; ... ; str x8, [x19]

Written out (owners.py), the address of each word of what frees the object is one value for the call and for the store
after it. In the library's assignment the call reads them in an inlined `operator()`, and the store is another inlined
function's: each has addresses of its own, joined where the two ways meet. The offer `{"real_owner": True}` writes the
assignment as `std::unique_ptr<T, D>`'s, with a class for each that destroys the object and frees it, and makes the member such
a pointer (also where the three words were members of their own); `{"real_owner": "cast"}` leaves the class as it is."""
from __future__ import annotations

import copy
import re

from .owners import DELETER

FREED = re.compile(r"^( *)(.+) = Unk_Deleter<([^<>]+)>\{(.*)\};$")
CALL = re.compile(r"^ *(?:reinterpret_cast<void\*>\()?(.+)\.field_0->(vf\d+)\((\w+|reinterpret_cast<u64>\((\w+)\)), (.+)\.field_8, (.+)\.field_10\);$")
NAME = re.compile(r"(?<![\w.>:])(?:[parvsl]\d+_?|self|this|a\d+|field_[0-9a-f]+)\b")
LOCAL = re.compile(r"^ *(?:for \()?[A-Za-z][\w:<>*, ]*[ *]([prvl]\d+)(?: = .*|)[;{]$", re.M)
WORDS = re.compile(r"^( *)((?:(\w+)->)?)field_(\w+)->vf\d+\([^,]+, \2field_(\w+), \2field_(\w+)\);$")
FAR = 4             # lines between the end of the old object and the assignment of what frees the new one


def kind(func: str, name: str) -> str | None:
    """What a pointer (or a number that's one) is declared as pointing at."""
    m = re.search(rf"^ *(?:([\w:<>, ]+)\* ?|(u64) ){name}(?: = |;)", func, re.M)
    return m and (m[1] or "")


def site(lines: list[str], func: str, end: int):
    """(first line, last line of the block, name, object's type, allocator's, body, slot, member, value) of the owner that's
    assigned to up to a line that gives it what frees the new object."""
    m = FREED.match(lines[end])
    if not m:
        return None
    pad, freer, allocator = m[1], m[2], m[3]
    close = next((i for i in range(end - 1, max(end - 1 - FAR, 0), -1) if lines[i] == pad + "}"), None)
    if close is None or any(not lines[i].startswith(pad) or freer in lines[i] for i in range(close + 1, end)):
        return None
    head = next((i for i in range(close - 1, 1, -1) if not lines[i].startswith(pad + " ")), None)
    cond = head and re.fullmatch(rf"{pad}if \((\w+) != (?:nullptr|0)\) \{{", lines[head])
    call = CALL.match(lines[close - 1])
    if not cond or not call or {call[1], call[5], call[6]} != {freer} or cond[1] not in (call[3], call[4]):
        return None
    name = cond[1]
    old = re.fullmatch(rf"{pad}(?:.*[ *])?{name} = (.+);", lines[head - 2])
    new = old and re.fullmatch(rf"{pad}{re.escape(old[1])} = (.+);", lines[head - 1])
    of = kind(func, name)
    if not new or of is None:
        return None
    body = [line[len(pad):] for line in lines[head + 1:close - 1]]
    known = {name, *LOCAL.findall("\n".join(body))}
    if any(x[0] not in known for line in body for x in NAME.finditer(line)):
        return None
    return head - 2, close, name, of or "void", allocator, body, call[2], old[1], new[1], m[4], not of or call[4] is not None


def class_of(func: str, base: str | None) -> str | None:
    """The class of what a pointer points at; without one, the class that the function is a member of."""
    if base is None:
        m = re.match(r"(?:[\w<>:*& ]+ )?\*?([\w:]+)::~?\w+\(", func)
    else:
        m = re.search(rf"(?:^ *|[(,] ?)([\w:]+)\* ?{base}(?: = |[;,)])", func, re.M)
    return m and m[1]


def renamed(func: str, uses, cls: str, at: int, but: str) -> str:
    """The text with a class's members as parts of the one at an offset, except where that's set."""
    def part(m):
        if class_of(func, m[1]) != cls or func.startswith(but, m.start()):
            return m[0]
        return f"{m[1] + '->' if m[1] else ''}field_{at:x}.field_{int(m[2], 16) - at:x}"
    return uses.sub(part, func)


def grouped(decls, func: str):
    """(the declarations, the text) with three members that free an object as one `Unk_Deleter`."""
    lines = func.split("\n")
    for i, line in enumerate(lines[:-1]):
        m = WORDS.match(line)
        pad = m and m[1][4:]
        if not m or lines[i + 1] != pad + "}" or not (cls := class_of(func, m[3])) or (x := decls.structs.get(cls)) is None:
            continue
        at = [int(m[k], 16) for k in (4, 5, 6)]
        kinds = [x.items.get(k, (0, ""))[1] for k in at]
        sets = [next((j for j in range(i + 2, min(i + 3 + FAR, len(lines))) if lines[j].startswith(f"{pad}{m[2]}field_{k:x} = ")), None)
                for k in at]
        uses = re.compile(rf"(?:\b(\w+)->)?(?<![.\w])field_({'|'.join(f'{k:x}' for k in at)})\b")
        if at != [at[0], at[0] + 8, at[0] + 16] or None in sets or not re.fullmatch(r"\w+\* field_\w+", kinds[0]) or "" in kinds \
                or any(uses.search(body) for body in decls.bodies.values()) or any(class_of(func, u[1]) is None for u in uses.finditer(func)):
            continue
        first, words = f"{m[2]}field_{at[0]:x}", [lines[j].split(" = ", 1)[1][:-1] for j in sets]
        kind = f"Unk_Deleter<{kinds[0].split()[0]}>"
        lines[max(sets)] = f"{pad}{first} = {kind}{{{', '.join(words)}}};"
        func = renamed("\n".join(x for j, x in enumerate(lines) if j not in sets or j == max(sets)), uses, cls, at[0], f"{first} = {kind}{{")
        decls = copy.copy(decls)
        decls.structs, decls.raw = dict(decls.structs), {**decls.raw, "Unk_Deleter": DELETER}
        x = decls.structs[cls] = copy.copy(x)
        x.items = {k: v for k, v in x.items.items() if k not in at} | {at[0]: (0x18, f"{kind} field_{at[0]:x}")}
        return grouped(decls, func)
    return decls, func


def without_zeros(func: str, member: str) -> str:
    """A constructor without the zeros that the owner's own writes: addresses that the code after it would share. Members before
    the owner that are set first are set in the list."""
    lines, out, first, early = func.split("\n"), [], True, []
    end = next((i for i, x in enumerate(lines) if x.lstrip().startswith(f"{member} = std::unique_ptr<")), 0)
    for i, line in enumerate(lines[:end]):
        before = re.fullmatch(r"    (field_([0-9a-f]+)) = (0|nullptr|false);", line)
        if first and before and int(before[2], 16) < int(member[6:], 16):
            early.append((int(before[2], 16), f"{before[1]}({before[3]})"))
            continue
        m = re.fullmatch(rf"    (?:reinterpret_cast<[\w:]+\*&>\({member}\)|{member}\.get_deleter\(\)\.field_\w+) = (?:0|nullptr);"
                         rf"|    memset\(&{member}(\.get_deleter\(\)\.field_0)?, 0, (\w+)\);", line)
        if m and (not m[2] or int(m[2], 0) <= 0x20 - 8 * bool(m[1])):
            continue
        first = first and (not i or bool(re.search(r"= \w+_cast<[^;()]*>\(a\d+\);$", line)))
        out.append(line)
    if early and out and out[0].endswith(") {"):
        out[0] = f"{out[0][:-2]}{', ' if ') : ' in out[0] else ' : '}{', '.join(x for _, x in sorted(early))} {{"
    return "\n".join([*out, *lines[end:]])


def without_runs(func: str, owners: list[int], items) -> str:
    """A constructor whose runs of zeros don't start in the owners at offsets, nor cover one."""
    lines = []
    for line in func.split("\n"):
        m = re.fullmatch(r"    memset\(&field_([0-9a-f]+)(?:\.get_deleter\(\)\.field_([0-9a-f]+))?, 0, (\w+)\);", line)
        if m and (at := int(m[1], 16)) in owners:
            at += 8 + int(m[2], 16) if m[2] else 0
            end = at + int(m[3], 0)
            while (o := next((o for o in owners if o <= at < o + 0x20), None)) is not None:
                at = o + 0x20
            if at >= end:
                continue
            if at in items and re.fullmatch(r"\w+\*? field_\w+(\[\w+\])?", items[at][1]):
                line = f"    memset({'' if '[' in items[at][1] else '&'}field_{at:x}, 0, {end - at:#x});"
        lines.append(line)
    return "\n".join(lines)


def as_member(decls, func: str, owner: tuple[str, str, str], cls: str, at: int):
    """(the declarations, the text) with the member at an offset as an owner, or None where that isn't possible."""
    (of, _, full), x = owner, decls.structs.get(cls)
    if x is None or not {at, at + 8} <= {*x.items} or x.items[at][1].split()[-1] != f"field_{at:x}" or "Unk_Deleter<" not in x.items[at + 8][1]:
        return None
    if any(re.search(rf"\bfield_(?:{at:x}|{at + 8:x})\b", body) for body in decls.bodies.values()):
        return None
    out, end = [], 0
    for m in re.finditer(rf"(?:\b(\w+)->)?(?<![.\w])field_({at:x}|{at + 8:x})\b( = )?", func):
        if m[1] is None and func[m.start() - 2:m.start()] == "->" or (base := class_of(func, m[1])) is None:
            return None
        if base != cls:
            continue
        new = f"{m[1]}->field_{at:x}" if m[1] else f"field_{at:x}"
        if int(m[2], 16) != at:
            new += ".get_deleter()" + (m[3] or "")
        elif func[m.end():].startswith(f") = {full}("):
            new = new + "\0"
        elif m[3]:
            new = f"reinterpret_cast<{of}*&>({new}) = "
        elif func[m.start() - 1] != "&":
            new += ".get()"
        out += [func[end:m.start()], new]
        end = m.end()
    func = "".join([*out, func[end:]])
    func = re.sub(r"reinterpret_cast<std::unique_ptr<[\w:]+, \w+>&>\(([^()\0]+)\0\)", r"\1", func)
    if re.match(r"([\w:]+)::(\w+)\(", func) and cls.endswith(func[:func.index("(")].rsplit("::")[-1]):
        func = without_zeros(func, f"field_{at:x}")
    decls = copy.copy(decls)
    decls.structs = dict(decls.structs)
    x = decls.structs[cls] = copy.copy(x)
    x.items = {k: v for k, v in x.items.items() if k != at + 8} | {at: (0x20, f"{full} field_{at:x}")}
    return decls, func


def real_owners(decls, func: str, addr: int, member: bool = True):
    """(the declarations, the text) with the library's assignments, or None where there's no owner."""
    decls, func = grouped(decls, func)
    lines, made, owners, end = func.split("\n"), {}, [], 0
    while end < len(lines):
        if (found := site(lines, func, end)) is None:
            end += 1
            continue
        first, close, name, of, allocator, body, slot, where, value, words, number = found
        text = [*(re.sub(rf"\b{name}\b", "ptr", line)[4:] for line in body),
                f"field_0->{slot}({'reinterpret_cast<u64>(ptr)' if number else 'ptr'}, field_8, field_10);"]
        key = of, allocator, "\n".join(text)
        cls = made.setdefault(key, f"Unk_{addr & 0xFFFFFFFF:x}_Freer{len(made) or ''}")
        pad, owner = re.match(" *", lines[end])[0], f"std::unique_ptr<{of}, {cls}>"
        if of == "void" and not re.match(r"(?:static|reinterpret)_cast<void\*>\(", value):
            value = f"reinterpret_cast<void*>({value})"
        lines[first:end + 1] = [f"{pad}reinterpret_cast<{owner}&>({where}) = {owner}({value}, {cls}{{{words}}});", *lines[close + 1:end]]
        owners.append((where, of, cls, owner))
        end = first + 1
    if not made:
        return None
    decls, func = copy.copy(decls), "\n".join(lines)
    decls.includes, decls.raw, decls.bodies = {*decls.includes, "<memory>"}, dict(decls.raw), dict(decls.bodies)
    bodies = {}
    for (of, allocator, text), cls in made.items():
        known = "".join(f"struct {x};\n" for x in dict.fromkeys((of, allocator.rstrip("*"))) if re.fullmatch(r"Unk_\w+", x))
        decls.raw[cls] = (f"{known}struct {cls} {{\n    void operator()({of}* ptr) const;\n    {allocator} field_0;\n"
                          "    u64 field_8;\n    u64 field_10;\n};")
        bodies[cls] = "\n".join([f"inline void {cls}::operator()({of}* ptr) const {{", *("    " + x for x in text.split("\n")), "}"])
    own = []
    for where, *owner in dict.fromkeys(owners) if member and "::~" not in func else ():
        if m := re.fullmatch(r"(?:(\w+)->)?field_([0-9a-f]+)", where):
            if new := as_member(decls, func, owner, class_of(func, m[1]), int(m[2], 16)):
                decls, func = new
                own += [int(m[2], 16)] * (m[1] is None)
    if own and re.match(r"([\w:]+::)?(\w+)::\2\(", func):
        func = without_runs(func, own, decls.structs[class_of(func, None)].items)
    decls.bodies = {**decls.bodies, **bodies}
    return decls, func
