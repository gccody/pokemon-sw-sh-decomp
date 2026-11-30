#!/usr/bin/env python3
"""Steps made and added to their manager: Unk_8e1ef0<T>'s instances without arguments.

    python tools/spawngen.py census                      # the instances, and why the others aren't written
    python tools/spawngen.py write --names n.csv         # src/unsorted/spawns, and the names to give
    python tools/spawngen.py write --names n.csv --all   # a trial: every candidate

`Unk_8e1ef0<T>(Unk_8e1ef0_Manager*)` (src/unsorted/Unk_8e1ef0.h) makes a T,
a step on Unk_23f4e40, with `Unk_New::Create<T>` on the steps' allocator,
adds it to the manager and hands back its handle. Its instances without
arguments have the shape of the hand-written one (0x71013b14c0,
src/unsorted/unk_133d350/Unk_13b0e80.cpp) and differ only in the
`Create<T>` they call, the first call. T is the class whose primary vtable
that `Create<T>` stores (its constructor inlined), or else the one its
constructor stores (the first call that stores one alone); the class is
named after the vtable (`Unk_<its start>`, as tools/vtables.py names it)
and declared in the instance's TU as a step with nothing of its own, which
is all the instance needs. `Create<T>` is declared as a specialization (so
the TU doesn't instantiate it: the original calls it) and named with the
instance.

A member must reach what the seed reaches besides its `Create<T>`. It
isn't written when two members call one `Create<T>` (two copies of one
instance can't be the same template's), when its T isn't known, when a
hand-written source defines it, when it isn't a common function of both
games, or when it or its `Create<T>` is named otherwise; one is written
again when it's O. `--all` writes every candidate, `--only` adds the listed
addresses. A trial: `write --all`, name (`tools/funcs.py name --from-file`),
check.py, then `write` again.
"""
from __future__ import annotations

import argparse
import sys
from collections import Counter, defaultdict
from dataclasses import dataclass
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
from common import BASE, ROOT  # noqa: E402

OUT_DIR = ROOT / "src" / "unsorted" / "spawns"
HEADER = "unsorted/Unk_8e1ef0.h"
SEED = 0x13B14C0                          # Unk_8e1ef0<Unk_23eeaf0>, hand-written
KEPT = ("O",)


def _len(s: str) -> str:
    return f"{len(s)}{s}"


def instance_name(cls: str) -> str:
    return (f"_Z10Unk_8e1ef0I{_len(cls)}JEE15Unk_239a418_RefI18Unk_239a418_HandleE"
            "P18Unk_8e1ef0_ManagerDpOT0_")


def create_name(cls: str) -> str:
    return f"_ZN7Unk_New6CreateI{_len(cls)}JEEEPT_P21Unk_239a418_AllocatorDpOT0_"


# --------------------------------------------------------------------------- reading the code
@dataclass
class Exe:
    img: bytes
    sizes: dict[int, int]
    primaries: dict[int, list[int]]       # function -> the starts of the primary vtables it stores

    def code(self, f: int) -> bytes:
        return self.img[f:f + self.sizes[f]]


def calls_and_data(x: Exe, f: int) -> tuple[list[int], list[int]]:
    from nx.refs import decode, is_b_bl

    n = x.sizes.get(f, 0)
    calls, data = [], []
    for _, w, _, t in decode(x.img, f, n):
        if t is None:
            continue
        if is_b_bl(w):
            if not f <= t < f + n:
                calls.append(t)
        else:
            data.append(t)
    return calls, data


def step_class(x: Exe, create: int) -> int | None:
    """The start of T's vtable: the one Create<T> stores, or its constructor's."""
    own = x.primaries.get(create, [])
    if own:
        return own[0] if len(own) == 1 else None
    for c in calls_and_data(x, create)[0]:
        got = x.primaries.get(c, [])
        if len(got) == 1:
            return got[0]
    return None


@dataclass
class Member:
    addr: int                             # relative to BASE
    create: int
    vtable: int                           # T's vtable's start

    @property
    def cls(self) -> str:
        return f"Unk_{self.vtable:x}"


def candidates(x: Exe) -> tuple[list[Member], list[tuple[int, str]]]:
    from shapes import shape

    want, n = shape(x.code(SEED)), x.sizes[SEED]
    seed_calls, seed_data = calls_and_data(x, SEED)
    found = []
    skipped = []
    for f in sorted(a for a, s in x.sizes.items() if s == n and shape(x.code(a)) == want):
        calls, data = calls_and_data(x, f)
        if calls[1:] != seed_calls[1:] or data != seed_data:
            skipped.append((f, "reaches other functions or data than the seed"))
            continue
        found.append((f, calls[0]))
    twice = Counter(c for _, c in found)
    members = []
    for f, c in found:
        v = step_class(x, c)
        if twice[c] > 1:
            skipped.append((f, f"calls 0x{c + BASE:x} as another member does"))
        elif v is None:
            skipped.append((f, f"its class isn't known (0x{c + BASE:x} stores no vtable alone)"))
        else:
            members.append(Member(f, c, v))
    return members, skipped


def select(members: list[Member], rows: dict, hand: set[int], only: set[int] | None = None,
           everything: bool = False) -> tuple[list[Member], list[tuple[int, str]]]:
    out, skipped = [], []
    for m in members:
        r, rc = rows.get(m.addr), rows.get(m.create)
        if r is None or r.shield is None or r.scope != "common" or rc is None or rc.shield is None:
            skipped.append((m.addr, "isn't a common function of both games"))
        elif m.addr in hand:
            skipped.append((m.addr, "is hand-written"))
        elif not (r.status == "U" and not r.name or r.name == instance_name(m.cls)):
            skipped.append((m.addr, f"is {r.status} {r.name or '(unnamed)'}"))
        elif rc.name not in ("", create_name(m.cls)):
            skipped.append((m.addr, f"calls 0x{m.create + BASE:x}, named {rc.name}"))
        elif everything or (only is not None and m.addr in only) or r.status in KEPT:
            out.append(m)
    return out, skipped


# --------------------------------------------------------------------------- rendering
def render(m: Member) -> str:
    c = m.cls
    return "\n".join([
        "// Scope: common",
        "//",
        "// A step made and added to its manager (src/unsorted/Unk_8e1ef0.h).",
        "// Written by tools/spawngen.py: regenerate, don't edit. Placeholder names:",
        "// rename them once the classes are known.",
        f'#include "{HEADER}"',
        "",
        f"// The step (vtable 0x{m.vtable + 0x10 + BASE:x}): only its name matters here.",
        f"class {c} : public Unk_23f4e40 {{}};",
        "",
        f"// 0x{m.create + BASE:x}, not written here: declared as a specialization so",
        "// that it isn't instantiated here (the original calls it).",
        "template <>",
        f"{c}* Unk_New::Create<{c}>(Unk_239a418_Allocator* allocator);",
        "",
        f"// 0x{m.addr + BASE:x}",
        f"template Unk_239a418_Ref<Unk_239a418_Handle> Unk_8e1ef0<{c}>(Unk_8e1ef0_Manager* self);",
    ]) + "\n"


def file_name(m: Member) -> str:
    return f"Unk_{m.addr:x}.cpp"


# --------------------------------------------------------------------------- commands
def load():
    import vtables
    from common import read_functions_csv

    vm = vtables.load("sword")
    primaries: dict[int, list[int]] = defaultdict(list)
    for v in vm.vtables:
        if v.offset_to_top == 0 and v.group in (0, v.addr):
            for r in v.referrers:
                primaries[r].append(v.start)
    x = Exe(vm.img, dict(vm.sizes), {f: sorted(set(vs)) for f, vs in primaries.items()})
    rows = {f.sword: f for f in read_functions_csv() if f.sword is not None}
    return x, rows


def _hand() -> set[int]:
    """What hand-written sources define, explicit instantiations included
    (a `template ...;` under an address comment, which typegen doesn't count):
    every address comment at the start of a line outside the generators'
    directories."""
    import typegen
    import units

    out = typegen.handwritten_addresses(every=True)
    for top in ("src", "lib"):
        for p in sorted((ROOT / top).rglob("*")):
            rel = p.relative_to(ROOT).as_posix()
            if p.suffix not in units.SOURCE_SUFFIXES or units.is_generated(rel) \
                    or any(rel.startswith(d + "/") for d in units.UNSCANNED_DIRS) or not p.is_file():
                continue
            text = p.read_text(encoding="utf-8", errors="replace")
            out |= {int(a, 16) - BASE for a in units.ADDR_COMMENT.findall(text)}
    return out


def cmd_write(args) -> None:
    from common import clang_format
    x, rows = load()
    only = {int(a, 16) - BASE for a in args.only.read_text(encoding="utf-8").split()} if args.only else None
    members, _ = candidates(x)
    chosen, _ = select(members, rows, _hand(), only, args.all)
    OUT_DIR.mkdir(parents=True, exist_ok=True)
    for p in OUT_DIR.glob("*.cpp"):
        p.unlink()
    paths = []
    for m in chosen:
        path = OUT_DIR / file_name(m)
        path.write_text(render(m), encoding="utf-8", newline="\n")
        paths.append(path)
    if paths and not clang_format(paths):
        print("clang-format isn't on PATH: format the written files before committing them", file=sys.stderr)
    names = {}
    for m in chosen:
        names[m.addr] = instance_name(m.cls)
        names[m.create] = create_name(m.cls)
    with open(args.names, "w", encoding="utf-8", newline="\n") as fh:
        fh.write("Name,Sword,Shield\n")
        for a, n in sorted(names.items()):
            r = rows[a]
            fh.write(f"{n},{r.sword_str},{r.shield_str}\n")
    print(f"{len(paths)} instances; names in {args.names}", file=sys.stderr)


def cmd_census(args) -> None:
    x, rows = load()
    members, skipped = candidates(x)
    chosen, why = select(members, rows, _hand(), everything=True)
    st = Counter(rows[m.addr].status for m in chosen)
    print(f"{len(members)} members with a known class; writable: {len(chosen)} ({dict(st)})")
    for a, reason in skipped + why:
        r = rows.get(a)
        if args.verbose or (r is not None and r.status == "U"):
            print(f"  not written: 0x{a + BASE:x} {reason}")


def main(argv: list[str] | None = None) -> int:
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = ap.add_subparsers(dest="cmd", required=True)
    c = sub.add_parser("census")
    c.add_argument("-v", "--verbose", action="store_true")
    w = sub.add_parser("write")
    w.add_argument("--names", type=Path, required=True, help="where to write the Name,Sword,Shield CSV")
    w.add_argument("--all", action="store_true", help="every candidate (a trial)")
    w.add_argument("--only", type=Path, help="addresses to write besides the kept ones")
    args = ap.parse_args(argv)
    if args.cmd == "write":
        cmd_write(args)
    else:
        cmd_census(args)
    return 0


if __name__ == "__main__":
    sys.exit(main())
