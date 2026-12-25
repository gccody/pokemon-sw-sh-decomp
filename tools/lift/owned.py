"""References that clang keeps in registers (`Unk_239a418_Ref`): locals of the class, not tests and calls.

    X* p0 = Unk_24ba4e0->field_208;                     Unk_239a418_Ref<X> p0(field_208, as a reference);
    if (p0 != nullptr) {
        reinterpret_cast<X_48*>(&p0->field_48)->vf2();
    }
    bool r1 = f(p0, r0);                                bool r1 = f(p0.m_ptr, r0);
    if (p0 != nullptr) {
        reinterpret_cast<X_48*>(&p0->field_48)->vf3();
    }

refs.py finds the ones in stack slots, whose stores tell where they're made and cleared. Nothing of a slot is left
where the reference is only handed on as a pointer: what a getter returns by value, for one call. The function's exits
each have a drop of their own, and clang knows the pointer is null (or isn't) on the way between the two tests, which
it writes twice then; the class's destructor brings all of them back. A pass over a lifted function's text, like
assigned.py's; the drops tell the scope, and `with` one statement in it the reference is a temporary of that."""
from __future__ import annotations

import re

SHARE = """template <typename T>
inline void Unk_Share(T*& slot, T* const& other) {
    T* ptr = other;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
    T* old = slot;
    slot = ptr;
    if (old != nullptr)
        Unk_CountOf(old)->vf3();
}"""
WITH = """// what a function returns that holds a reference to one object while it reads another's
template <typename T, typename U>
inline Unk_239a418_Ref<T> Unk_ReadWith(const Unk_239a418_Ref<U>&, const Unk_239a418_Ref<T>& member) {
    return member;
}
template <typename T, typename U>
inline Unk_239a418_Ref<T> Unk_ReadWith(const Unk_239a418_Ref<U>&, T* ptr) {
    return Unk_239a418_Ref<T>(ptr);
}"""
HELPERS = {"Unk_Share": SHARE, "Unk_ReadWith": WITH}
MADE = re.compile(r"^(\S.*?)\* ([pr]\d+) = (.+);$")
DECLARED = re.compile(r"^((?:const )?[A-Za-z_][\w:<>, ]*?[*&]*) (\w+)( = .+)?;$")
MEMBER = re.compile(r"^\(?\*?(?:[A-Za-z_]\w*|this)(?:(?:->|\.)\w+)+$|^field_\w+$|^\*\w+$|^[\w<>]+\(.*\)(?:\.m_ptr)?->field_\w+$")
INLINE = ("Unk_LockAs<", "Unk_LockWith<", "Unk_LockIf<", "Unk_LockKnown<")
VALUE = re.compile(r"^return(?: -?\w+)?;$")


class Node:
    """A statement with blocks: [(its first line, the statements in it)], and what closes the last."""

    def __init__(self, arms, end):
        self.arms, self.end = arms, end

    def copy(self):
        return Node([(h, copied(k)) for h, k in self.arms], self.end)


def copied(items):
    return [x if isinstance(x, str) else x.copy() for x in items]


def parse(lines, i=0):
    """(the statements from line i on, up to what closes their block; its line)."""
    out = []
    while i < len(lines):
        s = lines[i].strip()
        if s.startswith("}"):
            return out, i
        if not s.endswith("{"):
            out.append(s)
            i += 1
            continue
        arms = []
        while True:
            kids, j = parse(lines, i + 1)
            if j >= len(lines):
                raise ValueError("an open block")
            arms.append((s, kids))
            s = lines[j].strip()
            i = j
            if not s.endswith("{"):
                break
        out.append(Node(arms, s))
        i += 1
    return out, i


def lines_of(items, pad="    "):
    out = []
    for x in items:
        if isinstance(x, str):
            label = re.match(r"(case .+|default):$", x)
            out.append((pad[:-4] if label else pad) + x if x else x)
            continue
        for h, kids in x.arms:
            label = re.match(r"(case .+|default): \{$", h)
            own = pad[:-4] if label else pad
            out.append(own + h)
            out += lines_of(kids, own + ("" if h.startswith("switch ") else "") + "    ")
        out.append(own + x.end)
    return out


def text(items) -> str:
    return "\n".join(lines_of(items))


def named(v: str, x) -> int:
    """How often x (statements, or one) names v."""
    return len(re.findall(rf"\b{v}\b", x if isinstance(x, str) else text(x if isinstance(x, list) else [x])))


def change(v: str, x, slot: str) -> str:
    """How x changes v's count: "" when it doesn't."""
    return slot if isinstance(x, str) and re.fullmatch(
        rf"(?:(?:u64|return) ?(?:\w+ = )?)?reinterpret_cast<[\w:]+\*>\(&{v}->field_48\)->{slot}\(\);", x) else ""


def tested(v: str, x, op: str) -> bool:
    return isinstance(x, Node) and x.arms[0][0] == f"if ({v} {op} nullptr) {{"


def ends(items) -> bool:
    return bool(items) and isinstance(items[-1], str) and re.match(r"(return\b|break;|continue;|goto )", items[-1]) is not None


def joined(x: str, after: list) -> list:
    """x and what follows it, as one statement where x declares what a call returns for that alone: only the drop
    stood between them."""
    m = re.match(r"^\w+ (r\d+) = (\w+\(.*\));$", x)
    if not m or not after:
        return [x, *after]
    r, call = m.groups()
    y = after[0]
    head = y if isinstance(y, str) else y.arms[0][0]
    if named(r, head) != 1 or named(r, after) != 1 or not re.match(r"if \(|return\b|\w+ = |[\w >*&.-]+ = ", head):
        return [x, *after]
    head = re.sub(rf"\b{r}\b", lambda _: call, head)
    return [head if isinstance(y, str) else Node([(head, y.arms[0][1]), *y.arms[1:]], y.end), *after[1:]]


def direct(x: str) -> str:
    """The text x with what's declared for the return behind it alone returned at once."""
    return re.sub(r"^( *)(?!return\b)[\w:<>]+(?: |\* )(\w+) = (.+);\n *return \2;$", r"\1return \3;", x, flags=re.M)


def told(items: list) -> list:
    """items with what clang made of a test of a counted pointer undone: a flag that says it was null, another
    name for it, and one read out of a reference that's dropped at once.

        bool v0;                                            v0 = p0 == nullptr;
        if (p0 != nullptr) { count p0; v0 = false; }        if (p0 != nullptr) { count p0; }
        else { v0 = true; }
    """
    out = []
    for x in items:
        if isinstance(x, str):
            out.append(x)
            continue
        x = Node([(h, told(k)) for h, k in x.arms], x.end)
        m = re.fullmatch(r"if \((\w+) != nullptr\) \{", x.arms[0][0])
        if m and len(x.arms) == 2 and x.arms[1][0] == "} else {" and all(isinstance(k, str) for _, a in x.arms for k in a):
            q, (yes, no) = m[1], (k for _, k in x.arms)
            n = next((i for i, k in enumerate(yes) if not change(q, k, "vf2") and not change(q, k, "vf3")), len(yes))
            counts, sets = yes[:n], [re.fullmatch(r"(\w+) = (.+);", k) for k in yes[n:]]
            if counts and sets and all(sets) and len(no) == len(sets):
                other = dict(b.groups() if (b := re.fullmatch(r"(\w+) = (.+);", k)) else (k, None) for k in no)
                values = [(a[1], a[2] if (a[2], b) == (q, "nullptr") else f"{q} == nullptr" if (a[2], b) == ("false", "true")
                           else f"{q} != nullptr" if (a[2], b) == ("true", "false") else None) for a in sets for b in (other.get(a[1]),)]
                if all(v for _, v in values):
                    out.append(Node([(x.arms[0][0], counts)], "}"))
                    out += [f"{a} = {v};" for a, v in values]
                    continue
            # p1 = M; p2 = p1; or null, where p0 is what M was read as
            left = yes[n:]
            if len(left) == 2 and len(no) == 1 and (a := MADE.match(left[0])) and left[1].endswith(f" = {a[2]};") \
                    and no[0] == left[1].replace(f" = {a[2]};", " = nullptr;") and MEMBER.match(a[3]) and any(
                        isinstance(y, str) and re.search(rf"\* {q} = {re.escape(a[3])};$", y) for y in out[-3:]):
                out += [Node([(x.arms[0][0], counts)], "}")] if counts else []
                out.append(left[1].replace(f" = {a[2]};", f" = {a[3]};"))
                continue
        if x.arms[0][0] == "{" and len(x.arms) == 1 and len(k := x.arms[0][1]) in (2, 3) and out and isinstance(out[-1], str) \
                and isinstance(k[0], str) and (a := re.fullmatch(r"Unk_239a418_Ref<.+?> (\w+)(?: = (.+)|\((.+)\));", k[0])) \
                and isinstance(k[1], str) and (b := re.fullmatch(rf"(p\d+) = ({a[1]}\.m_ptr(?:->|\.)\w+);", k[1])) \
                and re.fullmatch(rf"\S.*\* {b[1]};", out[-1]) and (len(k) == 2 or tested(b[1], k[2], "!=")) and a[2]:
            out[-1] = f"{out[-1][:-1]} = {b[2].replace(a[1], a[2], 1)};"
            out += k[2:]
            continue
        out.append(x)
    for i in reversed(range(len(out))):         # `T* p2;`, then a count, then `p2 = p0;`
        if isinstance(out[i], str) and (m := re.fullmatch(r"([pr]\d+) = (.+);", out[i])):
            for j in range(i - 1, max(-1, i - 5), -1):
                if isinstance(out[j], str) and re.fullmatch(rf"\S[^=]*\* {m[1]};", out[j]):
                    out[i] = f"{out[j][:-1]} = {m[2]};"
                    del out[j]
                    break
                if named(m[1], out[j]):
                    break
    return out


def renaming(items: list, n: str, v: str) -> list:
    """items with v (a name, or a null test of one) for the name n, whose declaration goes."""
    gone = re.compile(rf"^(?:.*[* ])?{n}(?: = {re.escape(v)})?;$")
    q = v.split()[0]

    def spelled(y):
        if " " not in v:
            return re.sub(rf"\b{n}\b", v, y)
        y = re.sub(rf"!{n}\b", f"{q} {'!=' if '==' in v else '=='} nullptr", y)
        y = re.sub(rf"\({n}\)", f"({v})", y)
        return re.sub(rf"\b{n}\b", f"({v})", y)
    out = []
    for y in items:
        if not isinstance(y, str):
            out.append(Node([(spelled(h), renaming(k, n, v)) for h, k in y.arms], spelled(y.end)))
        elif not gone.match(y) or y.startswith("return"):
            out.append(spelled(y))
    return out


def renamed(items: list) -> list:
    """items without the names that are only another one's: `T* p1 = p0;`, `v0 = p0 == nullptr;`, each set once."""
    whole = text(items)
    for m in re.finditer(r"^ *(\S[^=\n]*[* ])([pv]\d+)(?: = ([pr]\d+(?: [!=]= nullptr)?))?;$", whole, re.M):
        ty, n, v = m.groups()
        if ty.strip() in ("return", "goto"):
            continue
        if n[0] == "v" and ty.strip() != "bool":
            continue
        if v is None:
            sets = re.findall(rf"^ *{n} = (.+);$", whole, re.M)
            if len(sets) != 1 or not re.fullmatch(r"[pr]\d+(?: [!=]= nullptr)?", sets[0]):
                continue
            v = sets[0]
        elif re.search(rf"^ *{n} = ", whole, re.M):
            continue
        q = v.split()[0]
        if (n[0] == "v") != (" " in v) or len(re.findall(rf"\b{q} = ", whole)) != 1 or re.search(rf"&{n}\b(?!->)", whole):
            continue
        return renamed(renaming(items, n, v))
    return items


def junk(items: list) -> tuple[list, bool]:
    """(items without what a drop leaves in the result's register, whether they return that)."""
    names, whole = set(), text(items)

    def drop(x):
        """The name that gets what the drop x returns, None for another statement."""
        if not isinstance(x, Node) or not 1 <= len(x.arms) <= 2 or not (m := re.fullmatch(r"if \((\w+) != nullptr\) \{", x.arms[0][0])):
            return None
        k = x.arms[0][1]
        if not k or not change(m[1], k[0], "vf3") or not k[0].startswith("u64 ") or not isinstance(k[-1], str) or not all(
                isinstance(y, str) for y in k):
            return None
        r = k[0].split()[1]
        s = re.fullmatch(rf"(\w+) = {r};", k[-1])
        return s and s[1]

    def f(x):
        out = []
        for y in x:
            if (n := drop(y)) is not None:
                names.add(n)
                k = y.arms[0][1]
                arms = [(y.arms[0][0], [re.sub(r"^u64 \w+ = ", "", k[0]), *k[1:-1]])]
                if len(y.arms) == 2 and (rest := [z for z in y.arms[1][1] if not (isinstance(z, str) and z.startswith(f"{n} = "))]):
                    arms.append((y.arms[1][0], rest))
                out.append(Node(arms, "}"))
            else:
                out.append(y if isinstance(y, str) else Node([(h, f(k)) for h, k in y.arms], y.end))
        return out
    done = f(items)
    tail = done[-2:]
    if not names and len(tail) == 2 and isinstance(tail[0], Node) and isinstance(tail[1], str) and (
            m := re.fullmatch(r"if \((\w+) == nullptr\) \{", tail[0].arms[0][0])) and tail[0].arms[0][1] == ["return 0;"] and len(
                tail[0].arms) == 1 and change(m[1], tail[1], "vf3") and set(re.findall(r"return\b(.*);", text(done[:-1]))) <= {" 0", ""}:
        return [*done[:-2], Node([(f"if ({m[1]} != nullptr) {{", [tail[1][7:]])], "}")], True
    if not names:
        return items, False
    seen = set()
    while names - seen:
        n = (names - seen).pop()
        seen.add(n)
        whole = text(done)
        for line in whole.split("\n"):
            line = line.strip()
            if not re.search(rf"\b{n}\b", line) or re.fullmatch(rf"u64 {n};|return {n};|{n} = [^=].*;", line):
                continue
            if m := re.fullmatch(rf"(\w+) = {n};", line):
                names.add(m[1])
                continue
            return items, False

    def clean(x):
        out = []
        for y in x:
            if isinstance(y, Node):
                y = Node([(h, clean(k)) for h, k in y.arms], y.end)
                if all(not k for _, k in y.arms) and y.arms[0][0].startswith("if (") and "(" not in y.arms[0][0][4:]:
                    continue
                if len(y.arms) == 2 and not y.arms[1][1]:
                    y.arms.pop()
            elif (m := re.fullmatch(r"(?:u64 )?(\w+)(?: = (.+))?;", y)) and m[1] in names:
                if m[2] and "(" in m[2]:
                    out.append(m[2] + ";")
                continue
            elif re.match(r"return\b", y):
                y = "return;"
            out.append(y)
        return out
    return clean(done), True


class Owned:
    def __init__(self, copies=True, temps=True):
        self.copies, self.temps = copies, temps
        self.found = set()
        self.void = False
        self.depth = 0          # of the block that's looked at

    def drops(self, v, items):
        """items without v's drops, and the index of the last statement that had one (None for none)."""
        out, last = [], None
        skip = False
        for i, x in enumerate(items):
            if skip:
                skip = False
                continue
            if change(v, x, "vf3"):
                last = len(out)
                if x.startswith("return"):
                    self.void = True
                    out.append("return;")
                elif x.startswith("u64 "):
                    r = x.split()[1]
                    after = items[i + 1] if i + 1 < len(items) else ""
                    if after == f"return {r};":
                        self.void = True
                        out.append("return;")
                        skip = True
                    elif named(r, items[i + 1:]):
                        out.append(f"u64 {r} = 0;")
                continue
            if isinstance(x, str):
                out.append(x)
                continue
            if tested(v, x, "==") and len(x.arms) == 1 and i + 1 < len(items) and change(v, items[i + 1], "vf3") \
                    and all(isinstance(k, str) for k in x.arms[0][1]) and ends(x.arms[0][1]):
                last = len(out)         # the way past the drop, that leaves
                continue
            arms, inside = [], False
            for h, kids in x.arms:
                k, at = self.drops(v, kids)
                inside |= at is not None
                arms.append((h, k))
            if inside:
                last = len(out)
                if tested(v, x, "!="):
                    if len(arms) == 1 and (not arms[0][1] or text(arms[0][1]) == text(items[i + 1:])):
                        continue        # (both ways return alike)
                    if len(arms) == 2 and arms[1][0] == "} else {" and (not arms[0][1] or text(arms[0][1]) == text(arms[1][1])):
                        out += arms[1][1]
                        last = len(out) - 1 if arms[1][1] and ends(arms[1][1]) else last
                        continue
                if len(arms) == 2 and arms[1][0] == "} else {" and arms[1][1] and len(arms[0][1]) > len(arms[1][1]) \
                        and text(arms[0][1][-len(arms[1][1]):]) == text(arms[1][1]) and not ends(arms[1][1]):
                    out += [Node([(arms[0][0], arms[0][1][:-len(arms[1][1])])], "}"), *arms[1][1]]     # the end of both
                    last = len(out)
                    continue
                if tested(v, x, "==") and len(arms) == 2 and text(arms[0][1]) == text(arms[1][1]):
                    out += arms[0][1]
                    continue
            out.append(Node(arms, x.end))
        return out, last

    def counted(self, v, rest):
        """rest without the count that v starts with, None when it doesn't."""
        for k, x in enumerate(rest[:4]):
            if change(v, x, "vf2"):
                return rest[:k] + rest[k + 1:]
            if tested(v, x, "!=") and x.arms[0][1] and change(v, x.arms[0][1][0], "vf2"):
                first = x.arms[0][1][1:]
                if len(x.arms) == 1:
                    if not first:
                        return rest[:k] + rest[k + 1:]
                    if all(change(v, y, "vf2") or change(v, y, "vf3") for y in first):
                        return None
                    if ends(first) and (k + 1 < len(rest) or self.depth):
                        # both ways to the end of the scope: the null one's follows, unless that shares its end with others
                        kept, last = self.drops(v, copied(first))
                        self.whole = last is not None
                        if not self.depth and not named(v, rest[:k] + rest[k + 1:]) and named(v, kept) and direct(re.sub(
                                rf"\b{v}\b", "nullptr", text(kept))) == direct(text(rest[:k] + rest[k + 1:])):
                            return rest[:k] + first         # the null pointer's own path: the same with its value
                        if self.depth and first[-1].startswith("return") and not (
                                rest and isinstance(rest[-1], str) and rest[-1].startswith("return")):
                            return rest[:k] + first
                        return rest[:k] + rest[k + 1:]
                    return [*rest[:k], Node([(x.arms[0][0], first)], "}"), *rest[k + 1:]]
                if len(x.arms) == 2 and x.arms[1][0] == "} else {":
                    a, b = copied(first), copied(x.arms[1][1])
                    if text(self.drops(v, a)[0]) == text(b):
                        return rest[:k] + b + rest[k + 1:]
                    if not b:
                        return rest[:k] + [Node([(x.arms[0][0], a)], "}")] + rest[k + 1:] if a else rest[:k] + rest[k + 1:]
                    return rest[:k] + [Node([(x.arms[0][0], a), x.arms[1]], "}")] + rest[k + 1:]
                return None
            if isinstance(x, Node) and not (tested(v, x, "==") and len(x.arms) == 1 and ends(x.arms[0][1])):
                return None
            if isinstance(x, str) and named(v, x):
                return None
        return None

    def asked(self, v, rest):
        """Where v is null and that leaves, and where v's count follows, untested: whoever wrote this asked the
        member (a weak reference's handle) before copying it, so that the copy has nothing to test. None for another."""
        for k, x in enumerate(rest[:4]):
            if tested(v, x, "==") and len(x.arms) == 1 and ends(x.arms[0][1]):
                n = next((j for j in range(k + 1, min(len(rest), k + 4)) if change(v, rest[j], "vf2")), None)
                return (k, n) if n is not None and not named(v, rest[k + 1:n]) and not named(v, x.arms[0][1]) else None
            if named(v, x):
                return None
        return None

    def shared(self, items, i):
        """`p = E; count p; old = M; M = p; drop old`: a member that shares E's object."""
        m = MADE.match(items[i])
        if not m:
            return None
        ty, v, e = m.groups()
        rest = self.counted(v, items[i + 1:])
        if rest is None or len(rest) < 3 or not isinstance(rest[0], str) or not (o := MADE.match(rest[0])):
            return None
        slot, old = o[3], o[2]
        if rest[1] not in (f"{slot} = {v};", f"*&{slot} = {v};"):
            return None
        after, last = self.drops(old, rest[2:])
        if last is None or named(old, after) or named(old, rest[1]) or last > 0:
            return None
        self.found.add("Unk_Share")
        if not named(v, after):
            return [*items[:i], f"Unk_Share({slot}, {e});" if MEMBER.match(e) else f"Unk_Share<{ty}>({slot}, {e});", *after]
        return [*items[:i], items[i], f"Unk_Share({slot}, {v});", *after]

    def taken(self, items, i):
        """`p = E; count p; old = M; if (old != nullptr) { drop old; M = nullptr; } M = p;`: a member that lets go of its
        own object first, then takes a reference made for it."""
        m = MADE.match(items[i])
        if not m:
            return None
        ty, v, e = m.groups()
        rest = items[i + 1:] if e.endswith(".Release()") else self.counted(v, items[i + 1:])
        if rest is None or len(rest) < 3 or not isinstance(rest[0], str) or not (o := MADE.match(rest[0])):
            return None
        slot, old = o[3], o[2]
        x = rest[1]
        if not tested(old, x, "!=") or len(x.arms) != 1 or len(x.arms[0][1]) != 2 or not change(old, x.arms[0][1][0], "vf3") \
                or x.arms[0][1][1] != f"{slot} = nullptr;" or rest[2] != f"{slot} = {v};" or named(old, rest[3:]):
            return None
        self.found |= {"Unk_Assign", "Unk_239a418_Ref"}
        after = [re.sub(rf"\b{v}\b", lambda _: slot, y) if isinstance(y, str) else y for y in rest[3:]]
        if named(v, after):
            return None
        return [*items[:i], f"Unk_Assign({slot}, {e[:-10] if e.endswith('.Release()') else self.handle(ty, v, e)[1]});", *after]

    def handle(self, ty, v, e):
        """The declaration of the reference v, and as a temporary."""
        copies = self.copies
        if m := re.match(r"Unk_(Copied|Counted)\((.*)\)$", e):
            copies, e = m[1] == "Copied" if copies else False, m[2]
        if e.endswith(".Release()"):
            e = e[:-10]
            if e.startswith(INLINE):
                return f"Unk_239a418_Ref<{ty}> {v} = {e};", e
            e = f"static_cast<Unk_239a418_Ref<{ty}>&&>({e})"            # out of the result's slot, which nothing clears
            return f"Unk_239a418_Ref<{ty}> {v}({e});", f"Unk_239a418_Ref<{ty}>({e})"
        if copies and MEMBER.match(e):
            e = f"reinterpret_cast<const Unk_239a418_Ref<{ty}>&>({e})"
        return f"Unk_239a418_Ref<{ty}> {v}({e});", f"Unk_239a418_Ref<{ty}>({e})"

    def inner(self, v, temp, rest):
        """rest with the reference that's made while v is held, and outlives it, made with v as a temporary:
        `Ref<U> p2(Ref<T>(...).m_ptr->field_2e0)`. None when there's none."""
        whole = text(rest)

        def dropped(n):
            m = re.search(rf"\(&{n}->field_48\)->vf3\(\);", whole)
            return m and m.start()
        for i, x in enumerate(rest[:3]):
            if not isinstance(x, str) or not (m := MADE.match(x)) or not named(v, m[3]) and i:
                continue
            a, b = dropped(v), dropped(m[2])
            if a is None or b is not None and a > b or (r := self.one(rest, i)) is None:
                continue
            r, _ = self.drops(v, r)
            for k, y in enumerate(r):
                block = isinstance(y, Node) and y.arms[0][0] == "{" and y.arms[0][1]
                made = block[0] if block else y
                if not isinstance(made, str) or not (d := re.fullmatch(rf"(Unk_239a418_Ref<.+?> {m[2]})\((.+)\);", made)):
                    continue
                if named(v, r) != named(v, made) or named(v, made) > 1 or "static_cast<Unk_239a418_Ref" in d[2]:
                    return None
                if named(v, made):
                    made = re.sub(rf"\b{v}\b", lambda _: temp + ".m_ptr", made)
                else:
                    self.found.add("Unk_ReadWith")
                    made = f"{d[1]} = Unk_ReadWith({temp}, {d[2]});"
                self.found.add("Unk_239a418_Ref")
                if not block:
                    return [*r[:k], made, *r[k + 1:]]
                return [*r[:k], Node([("{", [made, *block[1:]])], "}"), *r[k + 1:]]
        return None

    def one(self, items, i):
        """The statements with the reference made by the i-th as an object, None when it makes none."""
        m = MADE.match(items[i])
        if not m:
            return None
        ty, v, e = m.groups()
        rest = items[i + 1:]
        n = next((k for k, x in enumerate(rest[:3]) if tested(v, x, "!=")), None)
        if n is not None and len(rest[n].arms) == 1 and [change(v, y, f) for y, f in zip(rest[n].arms[0][1], ("vf2", "vf3"))] == [
                "vf2", "vf3"] and len(rest[n].arms[0][1]) == 2 and not e.endswith(".m_ptr") and not any(named(v, x) for x in rest[:n]):
            self.found.add("Unk_239a418_Ref")           # only read out of one: `T* p0 = self->Unk_Get().m_ptr;`
            return [*items[:i], f"{ty}* {v} = {self.handle(ty, v, e)[1]}.m_ptr;", *rest[:n], *rest[n + 1:]]
        moved = e.endswith(".Release()") or re.match(r"Unk_(Copied|Counted)\(.*\)$", e) is not None
        self.whole = False
        guard = None
        if not moved:
            guard = self.asked(v, rest)
            asked = copied(rest[:guard[1]]) if guard is not None else []
            rest = self.counted(v, rest)
        if rest is None:
            return None
        made, temp = self.handle(ty, v, e)
        if self.temps:
            state = self.void, set(self.found)
            if (r := self.inner(v, temp, copied(rest))) is not None:
                return [*items[:i], *r]
            self.void, self.found = state
        rest, last = self.drops(v, copied(rest))
        if last is None and self.whole:
            last = len(rest)
        if last is None or any(change(v, x, "vf2") for x in rest if isinstance(x, str)):
            return None
        if re.search(rf"\b{v} = |&{v}\b(?!->)|= reinterpret_cast<\w+\*>\(&{v}->field_48\);", text(rest)):
            return None
        self.found.add("Unk_239a418_Ref")
        first = []
        if guard is not None and len(asked) <= last and text(rest[:len(asked)]) == text(asked):
            # `const Ref& w0 = E; if (w0.Get() == nullptr) { return; } Ref p0(w0);`: Get() is inlined with the
            # copy, whose own read of the member clang then sees is the same
            k = guard[0]
            w, ref = "w" + v[1:], f"Unk_239a418_Ref<{ty}>"
            of, e = re.fullmatch(rf"{re.escape(ref)} {v}\((.*)\);", made)[1], w
            member = of.startswith("reinterpret_cast<const ")
            first = [f"const {ref}& {w} = {of};" if member else f"{ty}* {w} = {of};", *asked[:k], Node(
                [(f"if ({w}{'.Get()' if member else ''} == nullptr) {{", asked[k].arms[0][1])], "}"), *asked[k + 1:]]
            made, temp = f"{ref} {v}({w});", f"{ref}({w})"
            rest, last = rest[len(asked):], last - len(asked)

        def pointer(x):
            return re.sub(rf"\b{v}\b", f"{v}.m_ptr", x) if isinstance(x, str) else Node(
                [(re.sub(rf"\b{v}\b", f"{v}.m_ptr", h), [pointer(k) for k in kids]) for h, kids in x.arms], re.sub(rf"\b{v}\b", f"{v}.m_ptr", x.end))
        scope, after = rest[:last], rest[last:]
        if named(v, after) or all(isinstance(x, str) and VALUE.match(x) for x in after):
            return [*items[:i], *first, made, *map(pointer, rest)]
        if len(scope) == 1 and isinstance(scope[0], str) and named(v, scope) == 1 and self.temps:
            return [*items[:i], *first, *joined(re.sub(rf"\b{v}\b", lambda _: temp + ".m_ptr", scope[0]), after)]
        ahead, inside = [], []
        for x in scope:
            if isinstance(x, str) and (d := DECLARED.match(x)) and not x.startswith("return") and named(d[2], after):
                if "&" in d[1] or "const " in d[1]:
                    return None
                ahead.append(f"{d[1]} {d[2]};")
                if d[3]:
                    inside.append(f"{d[2]}{d[3]};")
            elif isinstance(x, str) and (d := re.match(r"[\w:<>, ]+ (\w+)[({].*;$", x)) and "=" not in x and named(d[1], after):
                return None
            else:
                inside.append(x)
        return [*items[:i], *first, *ahead, Node([("{", [made, *map(pointer, inside)])], "}"), *after]

    def block(self, items):
        i = 0
        while i < len(items):
            x = items[i]
            if isinstance(x, str):
                state = self.void, set(self.found)
                r = self.shared(items, i) or self.taken(items, i) or self.one(items, i)
                if r is None:
                    self.void, self.found = state
                    i += 1
                else:
                    items = r
                    i += isinstance(items[i], str) and items[i].startswith("Unk_239a418_Ref<")
                continue
            self.depth += 1
            x.arms = [(h, self.block(k)) for h, k in x.arms]
            self.depth -= 1
            i += 1
        return items


def owned(func: str, copies=True, temps=True) -> tuple[str, set[str]]:
    """(the text with such references as objects, what it uses for them)."""
    lines = func.rstrip("\n").split("\n")
    at = next((i for i, x in enumerate(lines) if x.endswith("{") and not x.startswith((" ", "}"))), None)
    if at is None or lines[-1] != "}" or "->field_48)->vf3();" not in func:
        return func, set()
    try:
        items, end = parse(lines, at + 1)
    except ValueError:
        return func, set()
    if end != len(lines) - 1:
        return func, set()
    o = Owned(copies, temps)
    items, o.void = junk(items)
    items = o.block(renamed(told(items)))
    if not o.found and not o.void:
        return func, set()
    head, body = lines[at], text(items)
    if o.void and (m := re.match(r"(u64|u32|u8|s32|bool) (Unk_\w+\(.*)$", head)):
        head = f"void {m[2]}"
        body = re.sub(r"\breturn [^;]+;", "return;", body)
        body = re.sub(r"\n    return;$", "", body)
    return "\n".join([*lines[:at], head, body, "}"]) + "\n" * func.endswith("\n"), o.found
