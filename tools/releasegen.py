#!/usr/bin/env python3
"""Static arrays' destructors: the resources of a file array released, last to first.

    python tools/releasegen.py census                     # the instances, and why the others aren't written
    python tools/releasegen.py write --names n.csv        # src/unsorted/releases, and the names to give
    python tools/releasegen.py write --names n.csv --all  # a trial: every candidate

A TU with a static array of files (`Unk_dedc60_Resource`, src/unsorted/Unk_dedc60.h:
a hash, the path, its length and the resource once loaded) has the array's
destructor, `void Unk_<addr>(void*)`, which its initialiser registers with
__cxa_atexit (initgen.py writes the initialisers as functions that do so,
src/unsorted/init). The destructor releases each element's resource, last
to first, unrolled. The copies have the shape of the hand-written one
(0x7100dedc60, src/field/content/Unk_deda20.cpp): no calls, and their loads
and stores reach only the elements' resources, 0x20 apart.

The array is reached through a data symbol: the one its initialiser's file
declares (`extern ... Unk_<hex>`, the nearest at or below the array) when an
initialiser in src/unsorted/init declares the destructor, else the one of
data/data_symbols.csv whose size covers it or that starts at it, else a new
`Unk_<the array's address>` (`check.py --record-data` records it). An array
inside its symbol is a member of a struct with padding before it.

A function isn't written when a hand-written source defines it, it isn't a
common function of both games, or it's named otherwise (as
`Unk_<addr>(void*)` it may already be: initgen.py names what it registers).
One is written again when it's O. `--all` writes every candidate, `--only`
adds the listed addresses.
"""
from __future__ import annotations

import argparse
import csv
import re
import sys
from collections import Counter
from dataclasses import dataclass
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
from common import BASE, ROOT  # noqa: E402

OUT_DIR = ROOT / "src" / "unsorted" / "releases"
INIT_DIR = ROOT / "src" / "unsorted" / "init"
HEADER = "unsorted/Unk_dedc60.h"
SEED = 0xDEDC60
STRIDE = 0x20
REF_AT = 0x18                            # the resource's reference in an element
KEPT = ("O",)


def symbol(addr: int) -> str:
    return f"Unk_{addr:x}"


def mangled(addr: int) -> str:
    s = symbol(addr)
    return f"_Z{len(s)}{s}Pv"


# --------------------------------------------------------------------------- reading the code
@dataclass
class Exe:
    img: bytes
    sizes: dict[int, int]

    def code(self, f: int) -> bytes:
        return self.img[f:f + self.sizes[f]]


def released(x: Exe, f: int) -> list[int] | None:
    """The references f releases, in order, or None when it calls anything or
    reaches anything else."""
    from nx.refs import decode, is_b_bl

    out = []
    for _, w, _, t in decode(x.img, f, x.sizes[f]):
        if t is None:
            continue
        if is_b_bl(w) and not f <= t < f + x.sizes[f]:
            return None
        if not is_b_bl(w) and t not in out:
            out.append(t)
    return out


@dataclass
class Member:
    addr: int                             # relative to BASE
    array: int                            # the array's address, relative to BASE
    count: int


def candidates(x: Exe) -> tuple[list[Member], list[tuple[int, str]]]:
    from shapes import shape

    want, n = shape(x.code(SEED)), x.sizes[SEED]
    members, skipped = [], []
    for f in sorted(a for a, s in x.sizes.items() if s == n and shape(x.code(a)) == want):
        refs = released(x, f)
        if not refs:
            skipped.append((f, "calls something or reaches nothing"))
            continue
        last = refs[-1]
        if refs != [last + STRIDE * i for i in range(len(refs) - 1, -1, -1)]:
            skipped.append((f, "its references aren't an array's, last to first"))
            continue
        members.append(Member(f, last - REF_AT, len(refs)))
    return members, skipped


# --------------------------------------------------------------------------- the arrays' symbols
@dataclass
class DataSymbol:
    name: str
    addr: int                             # relative to BASE (Sword)
    size: int | None


EXTERN = re.compile(r"^extern\s+[\w:<>, ]+?[\s*&]+(Unk_([0-9a-f]+))\b", re.M)


def init_symbols(root: Path = ROOT) -> dict[int, list[DataSymbol]]:
    """For each destructor an initialiser's file declares (`void Unk_<hex>(void*)`),
    the data symbols that file declares extern."""
    out: dict[int, list[DataSymbol]] = {}
    d = root / INIT_DIR.relative_to(ROOT)
    for p in sorted(d.glob("*.cpp")) if d.exists() else ():
        text = p.read_text(encoding="utf-8")
        syms = [DataSymbol(m.group(1), int(m.group(2), 16), None) for m in EXTERN.finditer(text)]
        for m in re.finditer(r"^void Unk_([0-9a-f]+)\(void\*\)", text, re.M):
            out[int(m.group(1), 16)] = syms
    return out


def read_data_symbols(path: Path) -> list[DataSymbol]:
    out = []
    if path.exists():
        with open(path, newline="", encoding="utf-8") as fh:
            for r in csv.DictReader(fh):
                if r["Sword"]:
                    out.append(DataSymbol(r["Name"], int(r["Sword"], 16) - BASE,
                                          int(r["Size"], 0) if r["Size"] else None))
    return out


def array_symbol(m: Member, inits: dict[int, list[DataSymbol]], data: list[DataSymbol]) -> tuple[str, int]:
    """The symbol the array is reached through, and the array's offset in it."""
    below = [s for s in inits.get(m.addr, []) if s.addr <= m.array]
    if below:
        s = max(below, key=lambda s: s.addr)
        return s.name, m.array - s.addr
    for s in data:
        if s.addr == m.array or (s.size and s.addr <= m.array < s.addr + s.size):
            return s.name, m.array - s.addr
    return symbol(m.array), 0


def select(members: list[Member], rows: dict, hand: set[int], only: set[int] | None = None,
           everything: bool = False) -> tuple[list[Member], list[tuple[int, str]]]:
    out, skipped = [], []
    for m in members:
        r = rows.get(m.addr)
        if r is None or r.shield is None or r.scope != "common":
            skipped.append((m.addr, "isn't a common function of both games"))
        elif m.addr in hand:
            skipped.append((m.addr, "is hand-written"))
        elif r.name not in ("", mangled(m.addr)):
            skipped.append((m.addr, f"is {r.status} {r.name}"))
        elif everything or (only is not None and m.addr in only) or r.status in KEPT:
            out.append(m)
    return out, skipped


# --------------------------------------------------------------------------- rendering
def render(m: Member, sym: str, offset: int) -> str:
    out = ["// Scope: common", "//",
           "// A static array's destructor: its files' resources released, last to first",
           "// (src/unsorted/Unk_dedc60.h). Written by tools/releasegen.py: regenerate, don't",
           "// edit. Placeholder names: rename them once the arrays are known.",
           f'#include "{HEADER}"', ""]
    if offset:
        t = f"Unk_{m.addr:x}_Statics"
        out += [f"// What {sym} holds, as far as the array.", f"struct {t} {{", f"    u8 _0[0x{offset:x}];",
                f"    Unk_dedc60_Resource field_{offset:x}[{m.count}];", "};",
                f"PKMN_OFFSET_ASSERT({t}, field_{offset:x}, 0x{offset:x});", "",
                f'extern {t} {sym} __attribute__((visibility("hidden")));', ""]
        array = f"{sym}.field_{offset:x}"
    else:
        out += [f'extern Unk_dedc60_Resource {sym}[{m.count}] __attribute__((visibility("hidden")));', ""]
        array = sym
    out += [f"// 0x{m.addr + BASE:x}", f"void {symbol(m.addr)}(void*) {{",
            f"    for (int i = {m.count - 1}; i >= 0; i--)", f"        {array}[i].~Unk_dedc60_Resource();", "}"]
    return "\n".join(out) + "\n"


def file_name(m: Member) -> str:
    return f"{symbol(m.addr)}.cpp"


# --------------------------------------------------------------------------- commands
def load():
    from common import load_module, read_functions_csv

    mod = load_module("sword")
    x = Exe(mod["image"], dict(mod["functions"]))
    rows = {f.sword: f for f in read_functions_csv() if f.sword is not None}
    return x, rows


def _hand() -> set[int]:
    import typegen
    return typegen.handwritten_addresses(every=True)


def cmd_write(args) -> None:
    from common import clang_format
    x, rows = load()
    only = {int(a, 16) - BASE for a in args.only.read_text(encoding="utf-8").split()} if args.only else None
    members, _ = candidates(x)
    chosen, _ = select(members, rows, _hand(), only, args.all)
    inits, data = init_symbols(), read_data_symbols(ROOT / "data" / "data_symbols.csv")
    OUT_DIR.mkdir(parents=True, exist_ok=True)
    for p in OUT_DIR.glob("*.cpp"):
        p.unlink()
    paths = []
    for m in chosen:
        path = OUT_DIR / file_name(m)
        path.write_text(render(m, *array_symbol(m, inits, data)), encoding="utf-8", newline="\n")
        paths.append(path)
    if paths and not clang_format(paths):
        print("clang-format isn't on PATH: format the written files before committing them", file=sys.stderr)
    with open(args.names, "w", encoding="utf-8", newline="\n") as fh:
        fh.write("Name,Sword,Shield\n")
        for m in sorted(chosen, key=lambda m: m.addr):
            r = rows[m.addr]
            fh.write(f"{mangled(m.addr)},{r.sword_str},{r.shield_str}\n")
    print(f"{len(paths)} destructors; names in {args.names}", file=sys.stderr)


def cmd_census(args) -> None:
    x, rows = load()
    members, skipped = candidates(x)
    chosen, why = select(members, rows, _hand(), everything=True)
    inits, data = init_symbols(), read_data_symbols(ROOT / "data" / "data_symbols.csv")
    st = Counter(rows[m.addr].status for m in chosen)
    print(f"{len(members)} members; writable: {len(chosen)} ({dict(st)})")
    if args.verbose:
        for m in chosen:
            sym, off = array_symbol(m, inits, data)
            print(f"  0x{m.addr + BASE:x}: {m.count} at 0x{m.array + BASE:x} = {sym}+0x{off:x}")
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
