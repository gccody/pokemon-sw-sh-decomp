#!/usr/bin/env python3
"""Name the rows of functions the sources already compile but functions.csv
doesn't know yet.

    python tools/autoname.py                     # report: compiled name -> the row it matches
    python tools/autoname.py --out names.csv     # Name,Sword,Shield for funcs.py name --from-file

check.py lists such a function as `?? ... is not in data/functions.csv`. The
compiler emits many of them without anyone writing them: the non-virtual
thunks (`_ZThn<N>_...`) and complete/deleting destructors of a class whose
key function is defined, copies of inline functions, template instances.
They're in the executable, as unnamed U rows. For each compiled function
without a row, autoname.py takes the unnamed rows of the same size and shape
(tools/shapes.py: the code with call targets and data addresses masked) and
compares each with check.py's own compare(), in both games. A name is
proposed only when exactly one row matches in every game the row is in.

Functions of one shape can't tell their rows apart that way: every abstract
class's deleting destructor is the same trap word, every empty override a
`ret`. A compiled function that one of the objects' vtables (`_ZTV...`) holds
gets its row from the original vtable instead: the vtable is found in each
game from the slots whose functions have rows (or from its own row in
data/data_symbols.csv, or a placeholder class's name, `Unk_<Sword address>`),
and the row is what the original holds in the same slot. It's still compared.

Absent, unidentified and foreign functions and aliases are left out, the same
as check.py does. Run it after a build (`check.py` builds); it doesn't build.
"""
from __future__ import annotations

import argparse
import csv
import sys
from collections import defaultdict
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
from common import BASE, ROOT, VERSIONS, Function, load_module, read_functions_csv  # noqa: E402


def unique_matches(candidates: dict[str, list[Function]], ok) -> dict[str, Function]:
    """name -> its row, for the names with exactly one candidate row `ok`
    accepts, where no row is claimed by two names."""
    found = {}
    for name, rows in candidates.items():
        good = [r for r in rows if ok(name, r)]
        if len(good) == 1:
            found[name] = good[0]
    claimed: dict[int, list[str]] = defaultdict(list)
    for name, r in found.items():
        claimed[r.sword if r.sword is not None else -1 - (r.shield or 0)].append(name)
    return {n: r for n, r in found.items()
            if len(claimed[r.sword if r.sword is not None else -1 - (r.shield or 0)]) == 1}


def compiled_vtables(objects) -> dict[str, list[tuple[int, str]]]:
    """`_ZTV` name -> its (offset, symbol) slots, for the vtables the objects
    define (the first object's copy of a weak one). `objects` are (ObjFile,
    source) pairs. A slot that refers to a section symbol is the function that
    starts at that section offset."""
    from check import _symbol_name

    out: dict[str, list[tuple[int, str]]] = {}
    for elf, source in objects:
        syms = elf.symbols
        names = [_symbol_name(x, source) for x in syms]
        funcs = {(x.shndx, x.value): names[i] for i, x in enumerate(syms) if x.type == "STT_FUNC"}
        for i, x in enumerate(syms):
            if x.type != "STT_OBJECT" or not x.name.startswith("_ZTV") or not isinstance(x.shndx, int):
                continue
            if names[i] in out:
                continue
            slots = []
            for off, _typ, si, addend in elf.relocations.get(x.shndx, []):
                if not x.value <= off < x.value + x.size:
                    continue
                t = syms[si]
                if t.type == "STT_SECTION":
                    name = funcs.get((t.shndx, addend))
                elif t.type in ("STT_FUNC", "STT_NOTYPE") and addend == 0:
                    name = names[si]
                else:
                    name = None
                if name:
                    slots.append((off - x.value, name))
            out[names[i]] = sorted(slots)
    return out


def locate_vtable(slots: list[tuple[int, str]], known: dict[str, int | str],
                  orig_slots: dict[int, int | str], by_target: dict[int | str, list[int]],
                  start: int | None = None) -> int | None:
    """Where a compiled vtable (`slots`, as compiled_vtables gives them) starts
    in the original: the one address where every slot whose function is
    `known` (name -> address, or an import's name) holds it. `orig_slots` are
    the original's relocated words (address -> target), `by_target` the same
    inverted. `start`, when given (a data symbol, a placeholder's name), is
    only checked. None unless there's exactly one and a function anchors it."""
    anchors = [(off, known[n]) for off, n in slots if n in known]
    if start is None:
        ints = [(off, a) for off, a in anchors if isinstance(a, int)]
        if not ints:
            return None
        off, a = min(ints, key=lambda oa: len(by_target.get(oa[1], ())))
        starts = {p - off for p in by_target.get(a, ())}
    else:
        starts = {start}
    good = [st for st in starts if all(orig_slots.get(st + off) == a for off, a in anchors)]
    return good[0] if len(good) == 1 else None


def vtable_rows(vtables: dict[str, list[tuple[int, str]]], known: dict[str, int | str],
                orig_slots: dict[int, int | str], given: dict[str, int],
                rows_at: dict[int, object], wanted) -> dict[str, object]:
    """Compiled name -> the row the original vtable holds in its slot, for the
    names `wanted` accepts, in one game. `given` are vtable starts known by
    name (data symbols, placeholders); `rows_at` maps an address to its row."""
    by_target: dict[int | str, list[int]] = defaultdict(list)
    for p, t in orig_slots.items():
        by_target[t].append(p)
    out: dict[str, object] = {}
    for vt, slots in vtables.items():
        st = locate_vtable(slots, known, orig_slots, by_target, given.get(vt))
        if st is None:
            continue
        for off, name in slots:
            if name in known or not wanted(name):
                continue
            t = orig_slots.get(st + off)
            row = rows_at.get(t) if isinstance(t, int) else None
            if row is not None:
                out[name] = row
    return out


def main(argv: list[str] | None = None) -> int:
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--out", type=Path, help="write Name,Sword,Shield of the proposed names")
    args = ap.parse_args(argv)

    import check as C
    from shapes import shape

    funcs = read_functions_csv()
    syms = C.load_symbol_tables(funcs)
    by_name = syms[0]
    origs = {v: C.Original(v) for v in VERSIONS}
    compiled = {v: C.load_objects(ROOT / "build" / v) for v in VERSIONS}
    syms = (C.with_aliases(by_name, compiled.values()), *syms[1:])
    paths = C.SourcePaths(C.read_source_paths(C.SOURCE_PATHS_CSV), ROOT)
    skip = set(C.read_absent()) | set(C.read_absent(C.UNIDENTIFIED_CSV)) | set(C.read_absent(C.FOREIGN_CSV))
    aliases = {a for c in compiled.values() for cf in c.values() for a in cf.aliases}

    img = load_module("sword")["image"]
    pool: dict[tuple[int, str], list[Function]] = defaultdict(list)
    for f in funcs:
        if f.status == "U" and not f.name and f.sword is not None and f.sword_size:
            pool[(f.sword_size, shape(img[f.sword:f.sword + f.sword_size]))].append(f)

    def wanted(name: str) -> bool:
        cf = compiled["sword"].get(name)
        return cf is not None and not (name in by_name or name in skip or name in aliases
                                       or any(a in by_name for a in cf.aliases))

    candidates: dict[str, list[Function]] = {}
    for name, cf in compiled["sword"].items():
        if not wanted(name):
            continue
        rows = pool.get((len(cf.code), shape(cf.code)), [])
        if rows:
            candidates[name] = rows

    # Rows found through the vtables replace the shape's candidates: in both
    # games (where the vtable is found in both) the same unnamed row.
    unnamed = {id(f) for rows in pool.values() for f in rows}
    objects = {cf.obj: (cf.elf, cf.source) for cf in compiled["sword"].values() if cf.elf is not None}
    vtables = compiled_vtables(objects.values())
    by_vt: dict[str, dict[str, Function]] = {}
    for v in VERSIONS:
        known: dict[str, int | str] = {n: f.addr(v) for n, f in syms[0].items() if f.addr(v) is not None}
        known["__cxa_pure_virtual"] = "__cxa_pure_virtual"
        given = {n: a for n, a in syms[2][v].items() if n.startswith("_ZTV")}
        for n in vtables:
            a = C.placeholder_vtable(n, v, origs[v].text_end, len(origs[v].img))
            if a is not None:
                given.setdefault(n, a)
        rows_at = {f.addr(v): f for rows in pool.values() for f in rows if f.addr(v) is not None}
        by_vt[v] = vtable_rows(vtables, known, origs[v].dyn.slots, given, rows_at, wanted)
    for name in set(by_vt["sword"]) | set(by_vt["shield"]):
        found = {id(r): r for r in (by_vt["sword"].get(name), by_vt["shield"].get(name)) if r is not None}
        if len(found) == 1:
            row = next(iter(found.values()))
            if id(row) in unnamed:
                candidates[name] = [row]

    def ok(name: str, row: Function) -> bool:
        trial = Function(row.sword, row.shield, row.sword_size, row.shield_size, row.scope, row.status, name)
        for v in VERSIONS:
            if not trial.in_version(v):
                continue
            cf = compiled[v].get(name)
            if cf is None:
                return False
            if not C.merge_results(C.compare_copies(cf, trial, origs[v], syms, str, paths)).ok:
                return False
        return True

    found = unique_matches(candidates, ok)
    for name, r in sorted(found.items(), key=lambda kv: kv[1].sword or 0):
        print(f"0x{r.sword + BASE:x} {name}")
    print(f"{len(found)} of {len(candidates)} compiled functions without a row match exactly one unnamed row",
          file=sys.stderr)
    if args.out:
        with open(args.out, "w", newline="", encoding="utf-8") as fh:
            w = csv.writer(fh, lineterminator="\n")
            w.writerow(["Name", "Sword", "Shield"])
            for name, r in sorted(found.items(), key=lambda kv: kv[1].sword or 0):
                w.writerow([name, f"0x{r.sword + BASE:x}" if r.sword is not None else "",
                            f"0x{r.shield + BASE:x}" if r.shield is not None else ""])
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
