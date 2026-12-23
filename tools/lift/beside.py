"""A function's callees defined in the same file.

Clang goes through a file's functions callees first, and what a body shows is known at its calls: an argument
that's only read, that isn't kept, that comes back in x0, a function that touches nothing but what its arguments
point to. So a caller keeps in registers what it would load again after the call of a function that is only
declared (`str x21, [sp]; bl f; cbz x21`), and uses x0 for the argument it passed. The option
`with`: ((address, options of its own), ...) compiles a function with those definitions beside it, and `write`
puts them into one file."""
from __future__ import annotations

import re


def path(symbol: str) -> str:
    """The name a mangled symbol gives a function, without its parameters, as it is in a namespace, too."""
    m = re.match(r"_Z(N?)K?", symbol)
    if not m:
        return symbol
    at, out = m.end(), ""
    while n := re.match(r"\d+", symbol[at:]):
        end = at + n.end() + int(n[0])
        out += symbol[at:end]
        at = end
        if not m[1]:
            break
    more = re.match(r"[CD][0-2]E", symbol[at:])
    return out + (more[0] if more else "")


def is_one_of(symbol: str, names) -> bool:
    """Whether a symbol compiled in one of search.py's namespaces is one of the functions `names` (paths)."""
    m = re.match(r"_ZNK?3q\d\d", symbol)
    return path("_ZN" + symbol[m.end():] if m else symbol) in names


def flat(some) -> dict[int, tuple]:
    """{address: options} of the option `with`, and of what its callees have beside them in turn, callees first."""
    out = {}
    for a, how in some:
        for b, x in (*flat(dict(how).get("with", ())).items(), (a, how)):
            out.setdefault(b, x)
    return out


def merged(decls, parts):
    """The declarations of a function and of what's defined beside it, None where they contradict each other."""
    for d, _ in parts:
        decls = decls.merged(d)
        if decls is None:
            return None
    return decls


KNOWN = re.compile(r"\b(readnone|readonly|writeonly|argmemonly|inaccessiblememonly|nocapture|returned|noreturn|nonnull)\b")


def shows(ir: str) -> set[str]:
    """What clang's optimised IR says of the functions that it defines exactly (no templates' instances): all that a
    caller in the same file may use, but `norecurse` and `nounwind`."""
    groups = dict(re.findall(r"^attributes #(\d+) = \{(.*)\}", ir, re.M))
    out = set()
    for m in re.finditer(r"^define (?!.*\b(?:linkonce|weak)(?:_odr)?\b)(.*)", ir, re.M):
        line = re.sub(r'"[^"]*"', "", m[1])
        out |= {*KNOWN.findall(line)} | {x for g in re.findall(r"#(\d+)", line) for x in KNOWN.findall(re.sub(r'"[^"]*"', "", groups.get(g, "")))}
    return out


def picks(first: float, alone: dict[int, float]) -> list[tuple[int, ...]]:
    """Which callees to define beside a function whose spelling scores `first`: those that change it and don't make it
    much worse on their own ({address: score}), together, and each."""
    good = sorted((a for a, s in alone.items() if s > first - 0.03), key=lambda a: -alone[a])
    sure = tuple(sorted(a for a in good if alone[a] >= first))
    return [*dict.fromkeys(x for x in (sure, *((a,) for a in good[:3])) if x)]


def units(funcs, needs) -> list[list[int]]:
    """The functions `funcs` in groups that go into one file each: those joined by `needs` ({address: the callees that
    must be defined beside it}), callees first."""
    group = {a: {a} for a in funcs}
    for a, bs in needs.items():
        for b in bs:
            both = group[a] | group[b]
            for x in both:
                group[x] = both
    out, seen = [], set()

    def visit(a, into):
        if a not in seen:
            seen.add(a)
            for b in sorted(needs.get(a, ())):
                visit(b, into)
            into.append(a)
    for a in sorted(funcs):
        if a not in seen:
            out.append([])
            for x in sorted(group[a]):
                visit(x, out[-1])
    return out


def parted(funcs, needs, bad) -> tuple[list[list[int]], list[int]]:
    """A file's functions in new files after `bad` of them didn't match in it, or in two halves where it didn't
    compile (`bad` empty): (files, functions that are given up)."""
    if not bad:
        us = units(funcs, needs)
        if len(us) > 1:
            half = len(us) // 2
            return [sum(us[:half], []), sum(us[half:], [])], []
        bad = {a for a in funcs if needs.get(a)} or {*funcs}
        return [[a] for a in funcs if a not in bad], sorted(bad)
    alone, taken, gone = [], set(), set()
    for a in sorted(bad, key=lambda a: (not needs.get(a), a)):
        own = needs.get(a) or frozenset()
        if a in taken:
            continue
        if len(funcs) == len(own) + 1 or any(own & needs.get(b, frozenset()) for b in funcs if b != a):
            gone.add(a)         # nothing else is in the way, or its callees stay with others
        else:                   # the file's other functions change its classes: a file of its own
            alone.append([b for b in funcs if b in own or b == a])
            taken |= own
    rest = [a for a in funcs if a not in bad | taken]
    gone |= {a for a in rest if needs.get(a, frozenset()) - {*rest}}
    return [x for x in ([a for a in rest if a not in gone], *alone) if x], sorted(gone)
