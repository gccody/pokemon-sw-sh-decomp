"""One statement on a reference that may be null, which clang writes twice.

    if (p0 != nullptr) {                                if (p0 != nullptr) {
        reinterpret_cast<X_48*>(&p0->field_48)->vf2();      reinterpret_cast<X_48*>(&p0->field_48)->vf2();
        p0->field_60 = a1;                              }
        reinterpret_cast<X_48*>(&p0->field_48)->vf3();  p0->field_60 = a1;
    } else {                                            if (p0 != nullptr) {
        static_cast<X*>(nullptr)->field_60 = a1;            reinterpret_cast<X_48*>(&p0->field_48)->vf3();
    }                                                   }

The source (`Ref<X> object = m_object; object->field_60 = a1;`) counts a reference and doesn't test it for its members.
What stands between the two counts is what both ways do; what only the other one has stays in a test of its own. The
null way is where the statements read or write an address near zero, or do just what the other way does between the
counts. A pass over a lifted function's text, before owned.py makes objects of the references. `held` writes the lock
that such a pointer comes from as an object, too."""
from __future__ import annotations

import re

from .owned import Node, change, lines_of, parse, tested

NULL = re.compile(r"_cast<[^()]*>\(nullptr\)(?:->|\))")
REFERENCE = """// The object of a handle, if there's a handle and an object of the type.
template <class T>
inline Unk_239a418_Ref<T> Unk_LockHandle(void* handle) {
    if (handle == nullptr)
        return Unk_239a418_Ref<T>();
    return Unk_LockAs<T>(handle);
}"""


def leaves(items) -> bool:
    return bool(items) and isinstance(items[-1], str) and re.match(r"return\b", items[-1]) is not None


def is_null(items) -> bool:
    return any(NULL.search(x) if isinstance(x, str) else any(NULL.search(h) or is_null(k) for h, k in x.arms) for x in items)


def counts(p: str, x, up: bool) -> bool:
    """Whether the statement x counts p's reference (`up`), or drops it."""
    if isinstance(x, str):
        if up and re.match(r"__atomic_fetch_add\(&\w+->field_54, 1, ", x):
            return True
        if (m := re.match(r"(p\d+)->vf(\d)\(\);$", x)) and m[1] != p:
            return m[2] == "23"[not up]
        return bool(change(p, x, "vf2" if up else "vf3")) or x == f"Unk_CountOf({p})->{'vf2' if up else 'vf3'}();"
    return not up and x.arms[0][0].startswith("if (__atomic_fetch_sub(&")


def split(p: str, some: list):
    """(what counts p, what both ways do, what drops it, what comes after that) of the way for a p that isn't null."""
    up = next((i + 1 for i, x in enumerate(some) if counts(p, x, True)), 0)
    down = next((i for i in reversed(range(up, len(some))) if counts(p, some[i], False)), None)
    if down is None:
        return None
    first, both, last, after = some[:up], some[up:down], [some[down]], some[down + 1:]
    head = last[0] if isinstance(last[0], str) else last[0].arms[0][0]
    # the counter's address, taken before
    m = re.search(r"^(p\d+)->vf3|_sub\(&(p\d+)->", head)
    if m:
        name = m[1] or m[2]
        k = next((i for i, x in enumerate(both) if isinstance(x, str) and re.match(rf"\S.*\* {name} = ", x)), None)
        if k is None:
            return None
        last.insert(0, both.pop(k))
    return first, both, last, after


def twin(p: str, some: list, none: list) -> list | None:
    """The statements of both ways, once."""
    if (parts := split(p, some)) is None:
        return None
    first, both, last, after = parts
    if not is_null(none) and (not first or lines_of(none) != lines_of([*both, *after])):
        return None
    if not both or leaves(both):
        return None

    def test(items):
        return [Node([(f"if ({p} != nullptr) {{", items)], "}")] if items else []
    return [*test(first), *both, *test(last), *after]


def once(items: list) -> tuple[list, int]:
    """(the statements with each such pair of ways as one, how many there were)."""
    out, n = [], 0
    for i, x in enumerate(items):
        if isinstance(x, str):
            out.append(x)
            continue
        kids = [(h, *once(k)) for h, k in x.arms]
        n += sum(k for _, _, k in kids)
        x = Node([(h, k) for h, k, _ in kids], x.end)
        m = re.fullmatch(r"if \((\w+) ([!=])= nullptr\) \{", x.arms[0][0])
        rest = items[i + 1:]
        if m and len(x.arms) == 2 and x.arms[1][0] == "} else {":
            some, none = (k for _, k in (x.arms if m[2] == "!" else x.arms[::-1]))
            if (made := twin(m[1], some, none)) is not None:
                out += made
                n += 1
                continue
        elif m and len(x.arms) == 1 and leaves(x.arms[0][1]):
            rest, k = once(rest)
            some, none = (rest, x.arms[0][1]) if m[2] == "=" else (x.arms[0][1], rest)
            if leaves(some) and leaves(none) and some[-1] != none[-1]:
                made = None
            else:
                tail = [some[-1]] if leaves(some) else [none[-1]] if m[2] == "=" and none[-1] != "return;" else []
                made = twin(m[1], some[:len(some) - leaves(some)], none)
                made = made and [*made, *([] if tail == ["return;"] else tail)]
            if made:
                return [*out, *made], n + k + 1
            return [*out, x, *rest], n + k
        out.append(x)
    return out, n


def held(items: list) -> tuple[list, int]:
    """(the statements with the object that a lock gives as one that a block holds, how many there were)."""
    out, n, i = [], 0, 0
    while i < len(items):
        x = items[i]
        if not isinstance(x, str):
            kids = [(h, *held(k)) for h, k in x.arms]
            n += sum(k for _, _, k in kids)
            out.append(Node([(h, k) for h, k, _ in kids], x.end))
            i += 1
            continue
        out.append(x)
        i += 1
        m = re.fullmatch(r"(\w+)\* (p\d+);", x)
        if not m or i == len(items) or not isinstance(y := items[i], Node) or not (h := re.fullmatch(r"if \((\w+) != nullptr\) \{", y.arms[0][0])):
            continue
        cls, p = m.groups()
        way = [k for _, k in y.arms]
        if len(way) != 2 or way[1] != [f"{p} = nullptr;"] or len(way[0]) != 2 or not all(isinstance(z, str) for z in way[0]) or not (
                r := re.fullmatch(rf"{cls}\* (r\d+) = Unk_LockAs<{cls}>\({h[1]}\)\.Release\(\);", way[0][0])) or way[0][1] != f"{p} = {r[1]};":
            continue
        end = next((k for k in range(i + 1, len(items)) if tested(p, items[k], "!=") and len(items[k].arms) == 1 and counts(
            p, items[k].arms[0][1][-1], False)), None)
        if end is None:
            continue
        inner = list(items[i + 1:end])
        c = re.match(r"(p\d+)->vf3", items[end].arms[0][1][-1]) if isinstance(items[end].arms[0][1][-1], str) else None
        if c:
            inner = [z for z in inner if not (isinstance(z, str) and re.match(rf"\S.*\* {c[1]} = ", z))]
        inner, k = held(inner)
        out[-1:] = [Node([("{", [f"Unk_239a418_Ref<{cls}> l_{p} = Unk_LockHandle<{cls}>({h[1]});", f"{cls}* {p} = l_{p}.m_ptr;", *inner])], "}")]
        i, n = end + 1, n + k + 1
    return out, n


def one_way(func: str, objects=False) -> str | None:
    """The function's text with those statements written once; None without any."""
    head, _, rest = func.partition("{\n")
    try:
        items, end = parse(rest.split("\n"))
    except ValueError:
        return None
    tail = rest.split("\n")[end:]
    items, n = once(items)
    if objects:
        items, k = held(items)
        n += k
    return "\n".join([head + "{", *lines_of(items), *tail]) if n else None
