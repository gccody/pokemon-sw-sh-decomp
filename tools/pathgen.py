#!/usr/bin/env python3
"""gflib3's path joins and the functions that make paths with them, one TU each.

    python tools/pathgen.py census                      # the instances, and why the others aren't written
    python tools/pathgen.py write --names n.csv         # src/unsorted/paths, and the names to give
    python tools/pathgen.py write --names n.csv --all   # a trial: every candidate

Two functions copied into many TUs (src/unsorted/Unk_5e20.h explains them,
src/unsorted/Unk_5e20.cpp has the hand-written pair the copies are found
from):

- the join, `Unk_d0c0_String Unk_<addr>(const char* a, const char* b)`: a
  buffer of strlen(a) + strlen(b) + 1 bytes on the stack, a then b
  strcat'ed into it, and a string made from it. The copies have the shape
  of the seed's (0x7100010530, 128 bytes); a copy that inlines the
  string's constructor (200 bytes) is another shape and isn't written here
  (its maker is, calling it by its placeholder name).
- the maker, `Unk_5e20_Path Unk_<addr>(const char* path)`: a path outside
  the "data:/" mount is the mount and the path joined (through the TU's
  join), else the path itself. The copies have the shape of the seed's
  (0x7100005e20, 304 bytes), reach the same three globals and call the same
  three functions; the join is the call at +0x4c.

A unit is a maker with its join (both in one file, as in the original: the
join's stack buffer keeps clang from inlining it), or a join no maker calls.
A function isn't written when a hand-written source defines it, it isn't a
common function of both games, or it's named otherwise. A unit is written
again when one of its functions is O (only those are written); `--all`
writes every candidate, `--only` adds the listed addresses. A trial:
`write --all`, name (`tools/funcs.py name --from-file`), check.py, then
`write` again. Names are placeholders, `Unk_<address>`, as the hand-written
pair's.
"""
from __future__ import annotations

import argparse
import struct
import sys
from collections import defaultdict
from dataclasses import dataclass, field
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
from common import BASE, ROOT  # noqa: E402

OUT_DIR = ROOT / "src" / "unsorted" / "paths"
HEADER = "unsorted/Unk_5e20.h"
SEED_JOIN = 0x10530                      # Unk_10530, the hand-written pair's join
SEED_MAKER = 0x5E20                      # Unk_5e20, the hand-written pair's maker
JOIN_AT = 0x4C                           # the maker's call of its join
MAKER_CALLS = (0x5E6180, 0xD0C0, 0x105B0)   # Unk_5e20_Path(const Unk_d0c0_String&, bool), the string's, Unk_105b0
MAKER_STATICS = (0x239A578, 0x1B14200, 0x236D888)  # the mount's name, the empty string's hash and characters
IMPORTS = (0x17E9080, 0x17E9040, 0x17E90E0)        # strlen, strncmp, strcat
KEPT = ("O",)


def symbol(addr: int) -> str:
    return f"Unk_{addr:x}"


def join_name(addr: int) -> str:
    s = symbol(addr)
    return f"_Z{len(s)}{s}PKcS0_"


def maker_name(addr: int) -> str:
    s = symbol(addr)
    return f"_Z{len(s)}{s}PKc"


# --------------------------------------------------------------------------- reading the code
@dataclass
class Exe:
    img: bytes
    sizes: dict[int, int]
    got: dict[int, int]                  # GOT slot -> the address it holds

    def code(self, f: int) -> bytes:
        return self.img[f:f + self.sizes[f]]


def calls_and_statics(x: Exe, f: int) -> tuple[list[int], list[int]]:
    """f's calls (out of f) and the statics it loads from the GOT, in order
    (each static once)."""
    from nx.refs import decode, is_b_bl

    n = x.sizes.get(f, 0)
    calls, statics = [], []
    for _, w, _, t in decode(x.img, f, n):
        if t is None:
            continue
        if is_b_bl(w):
            if not f <= t < f + n:
                calls.append(t)
        elif t in x.got and x.got[t] not in statics:
            statics.append(x.got[t])
    return calls, statics


def bl_target(x: Exe, f: int, off: int) -> int | None:
    (w,) = struct.unpack_from("<I", x.img, f + off)
    if w & 0xFC000000 != 0x94000000:
        return None
    imm = w & 0x3FFFFFF
    if imm & 0x2000000:
        imm -= 0x4000000
    return f + off + imm * 4


@dataclass
class Unit:
    maker: int | None                    # relative to BASE
    join: int | None                     # the join this file defines (None: declared only)
    callee: int | None = None            # the join the maker calls
    funcs: dict[int, str] = field(default_factory=dict)   # what the file defines -> its name

    @property
    def first(self) -> int:
        return min(a for a in (self.maker, self.join) if a is not None)


def same_shape(x: Exe, seed: int) -> list[int]:
    from shapes import shape
    want, n = shape(x.code(seed)), x.sizes[seed]
    return sorted(f for f, s in x.sizes.items() if s == n and shape(x.code(f)) == want)


def candidates(x: Exe) -> tuple[list[Unit], list[tuple[int, str]], dict[int, str]]:
    """The units, the makers of the shape that aren't, and why; and the names
    of the joins the makers call that no unit defines (declared only)."""
    joins = same_shape(x, SEED_JOIN)
    makers = same_shape(x, SEED_MAKER)
    units, skipped, used = [], [], {}
    for f in makers:
        calls, statics = calls_and_statics(x, f)
        own = [c for c in calls if c not in IMPORTS]
        callee = bl_target(x, f, JOIN_AT)
        if tuple(statics) != MAKER_STATICS or callee is None or own[1:] != list(MAKER_CALLS) or own[0] != callee:
            skipped.append((f, "reaches other functions or globals than the seed's"))
            continue
        u = Unit(f, None, callee, {f: maker_name(f)})
        if callee in joins and callee not in used:
            u.join = callee
            u.funcs[callee] = join_name(callee)
            used[callee] = f
        units.append(u)
    for j in joins:
        if j not in used:
            units.append(Unit(None, j, None, {j: join_name(j)}))
    extern = {u.callee: join_name(u.callee) for u in units if u.callee is not None and u.callee not in joins}
    return units, skipped, extern


def select(units: list[Unit], rows: dict, hand: set[int], only: set[int] | None = None,
           everything: bool = False) -> tuple[list[Unit], list[tuple[int, str]]]:
    """The units to write (each with only the functions to write in `funcs`),
    and why the other functions aren't."""
    out, skipped = [], []
    for u in units:
        keep = {}
        for a, n in u.funcs.items():
            r = rows.get(a)
            if r is None or r.shield is None or r.scope != "common":
                skipped.append((a, "isn't a common function of both games"))
            elif a in hand:
                skipped.append((a, "is hand-written"))
            elif not (r.status == "U" and not r.name or r.name == n):
                skipped.append((a, f"is {r.status} {r.name or '(unnamed)'}"))
            elif everything or (only is not None and a in only) or r.status in KEPT:
                keep[a] = n
        if keep:
            out.append(Unit(u.maker if u.maker in keep else None, u.join if u.join in keep else None,
                            u.callee if u.maker in keep else None, keep))
    return out, skipped


# --------------------------------------------------------------------------- rendering
def render(u: Unit) -> str:
    hex_ = lambda a: f"0x{a + BASE:x}"  # noqa: E731
    out = ["// Scope: common", "//"]
    if u.maker is not None:
        out.append("// A path made from a C string, and the join it makes one outside the mount")
        out.append("// with (src/unsorted/Unk_5e20.h).")
    else:
        out.append("// A join of two C strings into a string (src/unsorted/Unk_5e20.h).")
    out += ["// Written by tools/pathgen.py: regenerate, don't edit. Placeholder names:",
            "// rename them once the functions are known.", "#include <cstring>", "", f'#include "{HEADER}"', ""]
    if u.join is not None:
        j = symbol(u.join)
        out += [f"// {hex_(u.join)}", f"Unk_d0c0_String {j}(const char* a, const char* b) {{",
                "    char buf[strlen(a) + strlen(b) + 1];", "    buf[0] = '\\0';", "    strcat(buf, a);",
                "    strcat(buf, b);", "    return Unk_d0c0_String(buf);", "}", ""]
    if u.maker is not None:
        j = symbol(u.callee)
        if u.join is None:
            out += [f"Unk_d0c0_String {j}(const char* a, const char* b);  // {hex_(u.callee)}", ""]
        out += [f"// {hex_(u.maker)}", f"Unk_5e20_Path {symbol(u.maker)}(const char* path) {{",
                "    if (strncmp(path, Unk_239a578, strlen(Unk_239a578)) != 0)",
                f"        return Unk_5e20_Path({j}(Unk_239a578, path), false);", "    return Unk_5e20_Path(path);",
                "}", ""]
    while out[-1] == "":
        out.pop()
    return "\n".join(out) + "\n"


def file_name(u: Unit) -> str:
    return f"Unk_{u.first:x}.cpp"


# --------------------------------------------------------------------------- commands
def load():
    from common import load_module, nso_path, read_functions_csv
    from nx.module import DynInfo
    from nx.nso import Nso

    mod = load_module("sword")
    img = mod["image"]
    nso = Nso(nso_path("sword").read_bytes())
    dyn = DynInfo(nso, img, mod["text_end"])
    x = Exe(img, dict(mod["functions"]), {s: t for s, t in dyn.slots.items() if isinstance(t, int)})
    rows = {f.sword: f for f in read_functions_csv() if f.sword is not None}
    return x, rows


def _hand() -> set[int]:
    import typegen
    return typegen.handwritten_addresses(every=True)


def cmd_write(args) -> None:
    from common import clang_format
    x, rows = load()
    only = {int(a, 16) - BASE for a in args.only.read_text(encoding="utf-8").split()} if args.only else None
    units, _, extern = candidates(x)
    chosen, _ = select(units, rows, _hand(), only, args.all)
    OUT_DIR.mkdir(parents=True, exist_ok=True)
    for p in OUT_DIR.glob("*.cpp"):
        p.unlink()
    paths = []
    for u in chosen:
        path = OUT_DIR / file_name(u)
        path.write_text(render(u), encoding="utf-8", newline="\n")
        paths.append(path)
    if paths and not clang_format(paths):
        print("clang-format isn't on PATH: format the written files before committing them", file=sys.stderr)
    names = {a: n for u in chosen for a, n in u.funcs.items()}
    for u in chosen:
        if u.callee is not None and u.callee in extern:
            r = rows.get(u.callee)
            if r is not None and r.name in ("", extern[u.callee]):
                names[u.callee] = extern[u.callee]
    with open(args.names, "w", encoding="utf-8", newline="\n") as fh:
        fh.write("Name,Sword,Shield\n")
        for a, n in sorted(names.items()):
            r = rows[a]
            fh.write(f"{n},{r.sword_str},{r.shield_str}\n")
    print(f"{len(paths)} files, {sum(len(u.funcs) for u in chosen)} functions; names in {args.names}",
          file=sys.stderr)


def cmd_census(args) -> None:
    x, rows = load()
    units, skipped, extern = candidates(x)
    chosen, why = select(units, rows, _hand(), everything=True)
    st = defaultdict(int)
    for u in chosen:
        for a in u.funcs:
            st[rows[a].status] += 1
    print(f"{len(units)} units ({sum(u.maker is not None for u in units)} makers), "
          f"{len(extern)} joins of another shape called")
    print(f"writable: {len(chosen)} units, {sum(st.values())} functions ({dict(st)})")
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
