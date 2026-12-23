"""Loops clang wrote out in full: `{"unrolls": True}`.

    if (self->field_58 != 0) { return true; }       for (u32 i = 0; i < 10; ++i) {
    if (self->field_c8 != 0) { return true; }           if (self->field_58[i].field_0 != 0) {
    ...                                                     return true;
    return self->field_448 != 0;                        }
                                                    }
                                                    return false;

A loop with a known, small count has nothing left that tells of it but its rounds: the same statements, whose members
and constants go up by the same step each time. The code isn't the same, though. Clang unrolls after it has decided
what is worth a register, and takes the address of each round's member from the first one's.

A pass over a lifted function's text; owned.py reads the statements."""
from __future__ import annotations

import re

from .owned import Node, lines_of, parse, text
from .rows import SCALARS

LEAST = 3       # rounds
TOKEN = re.compile(r"->field_[0-9a-f]+\b|\b0x[0-9a-f]+\b|\b\d+\b|\b[A-Za-z_]\w*\b|\S")
OPPOSITE = {"==": "!=", "!=": "=="}
LOCAL = re.compile(r"[vpr]\d+")


def opposite(cond: str) -> str | None:
    """The text of !cond, where that needs no thought."""
    if m := re.fullmatch(r"(\w[\w>.-]*) ([!=]=) ([\w>.-]+)", cond):
        return f"{m[1]} {OPPOSITE[m[2]]} {m[3]}"
    if (m := re.fullmatch(r"(.+) ([!=]=) (0|nullptr)", cond)) and "&&" not in cond and "||" not in cond and " ? " not in cond:
        return f"{m[1]} {OPPOSITE[m[2]]} {m[3]}"
    if m := re.fullmatch(r"!(\w[\w>-]*(?:\([^()]*\))?)", cond):
        return m[1]
    return f"!{cond}" if re.fullmatch(r"\w[\w>-]*(?:\([^()]*\))?", cond) else None


def plain(items: list) -> list:
    """items with the last round of a search like the others: `if (a == b) { return c == d; } return false;`."""
    items = list(items)
    while items and isinstance(items[-1], str) and (m := re.fullmatch(r"return (.+);", items[-1])):
        last = m[1]
        if m := re.fullmatch(r"([^?]+) \? ([^?:]+) : ([^?:]+)", last):
            items[-1:] = [Node([(f"if ({m[1]}) {{", [f"return {m[2]};"])], "}"), f"return {m[3]};"]
            break
        x = items[-2] if len(items) > 1 else None
        if last in ("false", "true"):
            if not isinstance(x, Node) or len(x.arms) != 1 or not (h := re.fullmatch(r"if \((.+)\) \{", x.arms[0][0])):
                break
            kids = x.arms[0][1]
            if not kids or not isinstance(kids[-1], str) or not (r := re.fullmatch(r"return (.+);", kids[-1])) or r[1] in ("false", "true"):
                break
            if (no := opposite(h[1])) is None:
                break
            items[-2:] = [Node([(f"if ({no}) {{", [f"return {last};"])], "}"), *kids]
            continue
        # the value other rounds return tells which way it's tested
        if not isinstance(x, Node) or len(x.arms) != 1 or x.arms[0][1][-1:] not in (["return false;"], ["return true;"]):
            break
        gives = x.arms[0][1][-1] == "return true;"
        if (cond := last if gives else opposite(last)) is None or cond.isdigit():
            break
        items[-1:] = [Node([(f"if ({cond}) {{", [f"return {'true' if gives else 'false'};"])], "}"),
                      f"return {'false' if gives else 'true'};"]
        break
    return items


def turned(items: list) -> list | None:
    """items (`if (a == 0) { return 0; } return b;`) with the test the other way round."""
    if len(items) != 2 or not isinstance(items[0], Node) or len(items[0].arms) != 1 or not isinstance(items[1], str):
        return None
    head, kids = items[0].arms[0]
    m, r = re.fullmatch(r"if \((.+)\) \{", head), re.fullmatch(r"return .+;", items[1])
    if not m or not r or len(kids) != 1 or not isinstance(kids[0], str) or not kids[0].startswith("return "):
        return None
    no = opposite(m[1])
    return no and [Node([(f"if ({no}) {{", [items[1]])], "}"), kids[0]]


def guarded(items: list) -> list | None:
    """items (`if (a == 0) { return; } f();`, the function's last) with what the test guards in it: all that the round
    before the end does ends the function."""
    if len(items) < 2 or not isinstance(items[0], Node) or len(items[0].arms) != 1:
        return None
    head, kids = items[0].arms[0]
    m = re.fullmatch(r"if \((.+)\) \{", head)
    if not m or len(kids) != 1 or not isinstance(kids[0], str) or not re.fullmatch(r"return\b.*;", kids[0]):
        return None
    rest = items[1:]
    if rest[-1] == kids[0]:
        rest = rest[:-1]
    elif kids[0] != "return;" or isinstance(rest[-1], str) and rest[-1].startswith("return"):
        return None
    if not rest or (no := opposite(m[1])) is None:
        return None
    if deeper := guarded([*rest, kids[0]]):
        rest = deeper[:-1]
    if re.search(r"^return\b", text(rest), re.M):
        return None
    return [Node([(f"if ({no}) {{", rest)], "}"), kids[0]]


def tokens(items: list) -> list[str]:
    return TOKEN.findall(text(items))


def number(t: str) -> int | None:
    if t.startswith("->field_"):
        return int(t[8:], 16)
    return int(t, 0) if re.fullmatch(r"0x[0-9a-f]+|[1-9]\d*|0", t) else None


class Steps:
    """How the rounds differ: `by` {place of a token: its step}, `carried` {place: that of what the round before made}."""

    def __init__(self, by, carried, made):
        self.by, self.carried, self.made = by, carried, made

    @classmethod
    def of(cls, rounds: list[list[str]]) -> Steps | None:
        """None when the rounds differ in more."""
        first = rounds[0]
        if any(len(r) != len(first) for r in rounds):
            return None
        made = {}
        for k in range(1, len(first) - 1):
            if LOCAL.fullmatch(first[k]) and first[k + 1] in ("=", ";") and (first[k - 1] in "*>&" or re.fullmatch(r"\w+", first[k - 1])) \
                    and first[k - 1] != "return":
                made.setdefault(first[k], k)
        by, carried = {}, {}
        for k, t in enumerate(first):
            every = [r[k] for r in rounds]
            if len(set(every)) == 1:
                if t in made:
                    return None     # one variable for all
                continue
            if t in made:
                if any(r[k] != r[made[t]] for r in rounds):
                    return None
                continue
            if LOCAL.fullmatch(t):
                m = next((m for m in made.values() if every[1:] == [r[m] for r in rounds[:-1]]), None)
                if m is None:
                    return None
                carried[k] = m
                continue
            ns = [number(x) for x in every]
            if None in ns or len({x.startswith("->") for x in every}) != 1:
                return None
            step = ns[1] - ns[0]
            if step <= 0 and t.startswith("->") or any(b - a != step for a, b in zip(ns, ns[1:])):
                return None
            by[k] = step
        return cls(by, carried, made) if by else None


def run(told: list[list[str]], i: int) -> tuple[int, int, Steps] | None:
    """(statements a round, rounds, steps) of the longest loop that starts at i; told: the statements' tokens."""
    best = None
    for q in range(1, 9):
        rounds, found = [sum(told[i:i + q], [])], None
        while len(rounds) < 257 and i + (len(rounds) + 1) * q <= len(told):
            if len(told[i + len(rounds) * q]) != len(told[i]):
                break
            rounds.append(sum(told[i + len(rounds) * q:i + (len(rounds) + 1) * q], []))
            s = Steps.of(rounds)
            if s is None:
                rounds.pop()
                break
            found = s
        if found and len(rounds) > 1 and (best is None or len(rounds) * q > best[0] * best[1]):
            best = q, len(rounds), found
    return best


def filled(items: list, put) -> str:
    """The text of items with put(place, token) for each token."""
    n = iter(range(1 << 20))
    return TOKEN.sub(lambda m: put(next(n), m[0]), text(items))


def loose(items: list | str) -> str:
    """items without casts and without the names of what is used at once: to compare a loop's ends with."""
    t = items if isinstance(items, str) else text(items)
    while m := re.search(r"^ *[\w:]+[ *&]+(\w+) = (.+);\n", t, re.M):
        if not LOCAL.fullmatch(m[1]):
            break
        t = t[:m.start()] + re.sub(rf"\b{m[1]}\b", lambda _: f"({m[2]})", t[m.end():])
    t = re.sub(r"static_cast<\w+>", "", t)
    return re.sub(r"[\s()]|\b0 \+ ", "", t)


class Loop:
    """The rounds of items from i on, as a loop."""

    def __init__(self, items, i, q, n, steps):
        self.items, self.i, self.q, self.n, self.steps = items, i, q, n, steps
        self.first = items[i:i + q]
        self.start, self.end = i, i + q * n       # in items
        self.low = 0                                # rounds before the first
        self.told = tokens(self.first)
        self.last = tokens(items[self.end - q:self.end])

    def round(self, j: int, before: str) -> str:
        """What round j must be, before: what carries the value of the round before it."""
        def put(k, t):
            if k in self.steps.carried:
                return before
            by = self.steps.by.get(k)
            if by is None:
                return t
            v = number(t) + by * j
            return f"->field_{v:x}" if t.startswith("->") else str(v) if v >= 0 else "?"
        return loose(filled(self.first, put))

    def widen(self):
        """Takes in the first round and the last, which are written otherwise: there's no sum yet, or nothing uses it later."""
        def same(some, want):
            return loose([re.sub(r"\b0x[0-9a-f]+\b", lambda m: str(int(m[0], 0)), text(some))]) == want
        carried = next(iter(self.steps.carried), None)
        if carried is not None:
            v = self.told[carried]
            for k in range(1, self.q + 1):
                some = self.items[self.i - k:self.i]
                if self.i >= k and re.search(rf"\b{v} = ", text(some)) and same(some, self.round(-1, "0").replace("0+", "")):
                    self.start, self.low = self.i - k, 1
                    break
        after = self.last[self.steps.carried[carried]] if carried is not None else ""
        want = self.round(self.n, after)
        for rest in (tail := self.items[self.end:], turned(tail), guarded(tail)):
            k = next((k for k in range(1, self.q + 1) if rest and len(rest) >= k and same(rest[:k], want)), 0)
            if k:
                self.items = [*self.items[:self.end], *rest]
                self.end += k
                self.n += 1
                break

    def written(self, types, name: str, taken: str):
        """(the loop's statements, the text of the structs it needs) or None."""
        i = next(x for x in "ijkmn" if not re.search(rf"\b{x}\b", taken))
        n, back = self.n + self.low, self.low
        groups = {}
        t = text(self.first)
        spots = [(m.start(), m[0]) for m in TOKEN.finditer(t)]
        for k, by in self.steps.by.items():
            at, tok = spots[k]
            if not tok.startswith("->"):
                continue
            owner = re.search(r"\b\w+(?:->\w+)*$", t[:at])
            if owner is None or t[at - 1] in ")].":
                return None
            off = number(tok) - by * back
            kinds = {types(owner[0], off + by * j) for j in range(n)}
            if len(kinds) != 1 or None in kinds:
                return None
            groups.setdefault((owner[0], by), {})[off] = (k, *kinds.pop())
        structs, put, dropped = [], {}, {}
        for (owner, by), members in groups.items():
            low = min(members)
            if max(o + x[2] for o, x in members.items()) - low > by:
                return None
            cls = None
            if len(members) > 1 or members[low][2] != by:
                cls = f"{name}_Row{len(structs) or ''}"
                out, at = [], 0
                for o in sorted(members):
                    if o - low > at:
                        out.append(f"    u8 _{at:x}[{hex(o - low - at)}];")
                    out.append(f"    {members[o][1]} field_{o - low:x};")
                    at = o - low + members[o][2]
                if at < by:
                    out.append(f"    u8 _{at:x}[{hex(by - at)}];")
                structs.append(f"struct {cls} {{\n" + "\n".join(out) + "\n};\n")
            for k, by_ in self.steps.by.items():
                at, tok = spots[k]
                if tok.startswith("->") and by_ == by and re.search(r"\b\w+(?:->\w+)*$", t[:at])[0] == owner:
                    o = number(tok) - by * back
                    base = f"&{owner}->field_{low:x}"
                    dropped[k] = owner
                    put[k] = f"reinterpret_cast<{cls}*>({base})[{i}].field_{o - low:x}" if cls else f"({base})[{i}]"
        for k, by in self.steps.by.items():
            tok = self.told[k]
            if not tok.startswith("->"):
                b = number(tok) - by * back
                step = i if abs(by) == 1 else f"{i} * {abs(by)}"
                put[k] = (step if by > 0 and not b else f"({b} {'+' if by > 0 else '-'} {step})")
        out, at = [], 0
        for k, (p, tok) in enumerate(spots):
            new = put.get(k, tok)
            head = t[at:p]
            if k in dropped:
                head = "".join(out) + head
                out = [head[:len(head) - len(dropped[k])]]
                head = ""
            out += [head, new]
            at = p + len(tok)
        t = "".join(out) + t[at:]
        before = []
        after = text(self.items[self.end:])
        if self.steps.carried:
            if len(set(self.steps.carried.values())) != 1 or len({self.told[k] for k in self.steps.carried}) != 1:
                return None
            k, m = next(iter(self.steps.carried.items()))
            old, new, last = self.told[k], self.told[m], self.last[m]
            d = re.search(rf"^( *)([\w:]+(?: |\* )){new} = {old} \+ (.+);$", t, re.M)
            if d is None or len(re.findall(rf"\b{old}\b", t)) != 1 or re.search(rf"\b{old}\b", after):
                return None
            t = t[:d.start()] + f"{d[1]}{new} += {d[3]};" + t[d.end():]
            before = [f"{d[2].replace('s32', 'u32')}{new} = {0 if self.low else old};"]
            t = re.sub(rf"static_cast<u32>\({new}\)", new, t)
            after = re.sub(rf"\b{last}\b", new, after)
        names = {x for x in self.names() if not self.steps.carried or x != new}
        if any(re.search(rf"\b{x}\b", after) for x in names):
            return None
        body, _ = parse(t.split("\n"))
        rest, _ = parse(after.split("\n")) if after else ([], 0)
        return [*before, Node([(f"for (u32 {i} = 0; {i} < {n}; ++{i}) {{", body)], "}"), *rest], structs

    def names(self) -> set[str]:
        """The locals the rounds make."""
        t = text(self.items[self.start:self.end])
        return {m[1] for m in re.finditer(r"^ *[\w:<>]+(?: |[*&]+ )([vpr]\d+)(?: = .+)?;$", t, re.M) if m[0].split()[0] != "return"}


def loops(items: list, types, name: str, taken: str):
    """Each (items with one loop, structs), of these statements and the blocks in them."""
    there = plain(items)
    told = [tokens([x]) for x in there]
    i = 0
    while i < len(there):
        r = run(told, i)
        if r is None:
            i += 1
            continue
        x = Loop(there, i, *r)
        x.widen()
        i += r[0] * r[1]
        if x.n + x.low >= LEAST and "case " not in (t := text(x.first)) and "default:" not in t and (made := x.written(types, name, taken)):
            yield [*x.items[:x.start], *made[0]], made[1]
    for k, x in enumerate(items):
        if isinstance(x, Node):
            for a, (h, kids) in enumerate(x.arms):
                for new, structs in loops(kids, types, name, taken):
                    yield [*items[:k], Node([*x.arms[:a], (h, new), *x.arms[a + 1:]], x.end), *items[k + 1:]], structs


def typed(decls, func: str):
    """A function: (the member's type, its size) for what holds it and its offset."""
    def of(owner, off):
        head, *rest = owner.split("->")
        m = re.search(rf"\b(\w+)\* {head}\b", func)
        cls = m and m[1]
        for x in rest:
            t = item(cls, int(x[6:], 16)) if x.startswith("field_") else None
            cls = t and re.fullmatch(r"(\w+)\*", t[0]) and t[0][:-1]
        return item(cls, off)

    def item(cls, off):
        x = getattr(decls.structs.get(cls), "items", {}).get(off)
        m = x and re.fullmatch(r"(\w+\**) ?field_[0-9a-f]+", x[1])
        return (m[1], x[0]) if m and x[0] and (x[0] == SCALARS.get(m[1], 8 if "*" in m[1] else x[0])) else None
    return of


def spots(decls, func: str, start: int):
    """The changes (edits.py) that write such a run as a loop: `start` is the function's first line."""
    lines = func.split("\n")
    try:
        items, end = parse(lines, start)
    except ValueError:
        return []
    own = re.search(r"\b(Unk_[0-9a-f]+)\(", lines[start - 1])
    if own is None or lines_of(items) != lines[start:end]:
        return []
    out = []
    for new, structs in loops(items, typed(decls, func), own[1], func):
        old, new = lines[start:end], lines_of(new)
        a = 0
        while a < min(len(old), len(new)) and old[a] == new[a]:
            a += 1
        b = 0
        while b < min(len(old), len(new)) - a and old[-1 - b] == new[-1 - b]:
            b += 1
        out.append((*(("body", s.split()[1], s) for s in structs),
                    ("lines", start + a, tuple(old[a:len(old) - b]), tuple(new[a:len(new) - b]))))
    return out
