#!/usr/bin/env python3
"""Views' layout files: names made from a path literal and moved into a layout.

    python tools/layoutgen.py census                     # the instances, and why the others aren't written
    python tools/layoutgen.py write --names n.csv        # src/unsorted/layouts, and the names to give
    python tools/layoutgen.py write --names n.csv --all  # a trial: every candidate

A slot of gflib3's views (src/unsorted/Unk_23f4660.h; slot 15 of the mystery
gift app's, src/unsorted/Unk_f67230.cpp) fills in the files its layout is read
from: each a name made from a path literal (`Unk_c46830`, 0x7100c46830) and
moved into the layout (`Unk_27e15e0_MoveName`, inline). The functions differ
only in the literals, so each shape's members are written the way its
hand-written seed (O) is:

- `one`: one name (`Unk_ada0b0`, 268 bytes);
- `one+flag`: one name, then the layout's flag at +0x60 cleared
  (`Unk_f67230`, 272 bytes);
- `two+flag`: two names, at +0 and +0x30, then the flag (`Unk_eb7390`,
  472 bytes);
- `pair`: two names, each through a pointer parameter of its own, the
  path a named local (`Unk_ba64d0`, 472 bytes; temporaries put the path
  below the name, src/unsorted/Unk_eb7a20.cpp's `Unk_eb7fb0`).

A function is a member when it has its seed's shape, its calls are only
Unk_c46830 (as many as the seed's) and the data it reaches other than the
paths is the seed's (the empty name's ""). The path of each call is the last
address made with ADRP + ADD before it. Whose slots they are isn't known, so
`self` is `void*` and the names are placeholders, `Unk_<address>`, one TU
each. A function isn't written when a hand-written source defines it, it
isn't a common function of both games, or it's named otherwise; one is
written again when it's O. `--all` writes every candidate, `--only` adds the
listed addresses. A trial: `write --all`, name (`tools/funcs.py name
--from-file`), check.py, then `write` again.
"""
from __future__ import annotations

import argparse
import sys
from collections import defaultdict
from dataclasses import dataclass
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
from common import BASE, ROOT  # noqa: E402

OUT_DIR = ROOT / "src" / "unsorted" / "layouts"
HEADER = "unsorted/Unk_f67230.h"
NAME_CTOR = 0xC46830                     # Unk_c46830(const char* const&): a name for a path

# kind -> (seed, number of names)
SEEDS = {
    "one": (0xADA0B0, 1),
    "one+flag": (0xF67230, 1),
    "two+flag": (0xEB7390, 2),
    "pair": (0xBA64D0, 2),
}
KEPT = ("O",)


def symbol(addr: int) -> str:
    return f"Unk_{addr:x}"


def mangled(kind: str, addr: int) -> str:
    s = f"{len(symbol(addr))}{symbol(addr)}"
    if kind == "pair":
        return f"_Z{s}PvP16Unk_23f4660_NameS1_"
    return f"_Z{s}PvP18Unk_27e15e0_Layout"


# --------------------------------------------------------------------------- reading the code
@dataclass
class Exe:
    img: bytes
    sizes: dict[int, int]

    def code(self, f: int) -> bytes:
        return self.img[f:f + self.sizes[f]]

    def cstring(self, a: int, limit: int = 512) -> str | None:
        """The printable ASCII string at `a`, or None."""
        end = self.img.find(b"\0", a, a + limit)
        if end <= a:
            return None
        raw = self.img[a:end]
        if any(c < 0x20 or c > 0x7E for c in raw):
            return None
        return raw.decode("ascii")


def references(x: Exe, f: int) -> tuple[list[int], list[int], list[int]]:
    """f's calls out of f, and the paths: the last ADRP + ADD address before
    each call of Unk_c46830; and the other addresses it reaches, in order."""
    from nx.refs import decode, is_add_imm64, is_b_bl

    n = x.sizes[f]
    calls, paths, data = [], [], []
    last = None
    for _, w, _, t in decode(x.img, f, n):
        if t is None:
            continue
        if is_b_bl(w):
            if not f <= t < f + n:
                calls.append(t)
                if t == NAME_CTOR:
                    if last is None:
                        return calls, paths, data + [-1]
                    paths.append(last)
                    data.remove(last)
                    last = None
        else:
            data.append(t)
            if is_add_imm64(w):
                last = t
    return calls, paths, data


@dataclass
class Member:
    addr: int                             # relative to BASE
    kind: str
    paths: list[str]


def candidates(x: Exe) -> tuple[list[Member], list[tuple[int, str]]]:
    """The members of the seeds' shapes, and the functions of those shapes
    that aren't, and why."""
    from shapes import shape

    by_shape: dict[tuple[bytes, int], str] = {}
    want: dict[str, tuple[list[int], list[int]]] = {}
    for kind, (seed, _) in SEEDS.items():
        if seed not in x.sizes:
            continue
        by_shape[(shape(x.code(seed)), x.sizes[seed])] = kind
        calls, _, data = references(x, seed)
        want[kind] = (calls, data)
    members, skipped = [], []
    for f, n in sorted(x.sizes.items()):
        if n not in {k[1] for k in by_shape}:
            continue
        kind = by_shape.get((shape(x.code(f)), n))
        if kind is None:
            continue
        calls, paths, data = references(x, f)
        wcalls, wdata = want[kind]
        strings = [x.cstring(p) for p in paths]
        if calls != wcalls or data != wdata or len(paths) != SEEDS[kind][1]:
            skipped.append((f, "reaches other functions or data than its seed"))
        elif None in strings:
            skipped.append((f, "a path isn't a printable string"))
        else:
            members.append(Member(f, kind, strings))
    return members, skipped


def select(members: list[Member], rows: dict, hand: set[int], only: set[int] | None = None,
           everything: bool = False) -> tuple[list[Member], list[tuple[int, str]]]:
    out, skipped = [], []
    for m in members:
        r = rows.get(m.addr)
        n = mangled(m.kind, m.addr)
        if r is None or r.shield is None or r.scope != "common":
            skipped.append((m.addr, "isn't a common function of both games"))
        elif m.addr in hand:
            skipped.append((m.addr, "is hand-written"))
        elif not (r.status == "U" and not r.name or r.name == n):
            skipped.append((m.addr, f"is {r.status} {r.name or '(unnamed)'}"))
        elif everything or (only is not None and m.addr in only) or r.status in KEPT:
            out.append(m)
    return out, skipped


# --------------------------------------------------------------------------- rendering
def literal(s: str) -> str:
    return '"' + s.replace("\\", "\\\\").replace('"', '\\"') + '"'


def render(m: Member) -> str:
    seed = SEEDS[m.kind][0]
    out = ["// Scope: common", "//",
           "// A view's layout files: names made from path literals and moved into its",
           f"// layout, as {symbol(seed)} (0x{seed + BASE:x}) does (src/unsorted/Unk_f67230.h).",
           "// Written by tools/layoutgen.py: regenerate, don't edit. Placeholder names:",
           "// rename them once the functions are known.", f'#include "{HEADER}"', "",
           f"// 0x{m.addr + BASE:x}"]
    s = symbol(m.addr)
    if m.kind == "pair":
        out.append(f"void {s}(void*, Unk_23f4660_Name* layout, Unk_23f4660_Name* uikit) {{")
        for dst, p in zip(("layout", "uikit"), m.paths):
            out += ["    {", f"        const char* path = {literal(p)};",
                    f"        Unk_27e15e0_MoveName(*{dst}, Unk_c46830(path));", "    }"]
    else:
        out.append(f"void {s}(void*, Unk_27e15e0_Layout* layout) {{")
        for dst, p in zip(("field_0", "field_30"), m.paths):
            out.append(f"    Unk_27e15e0_MoveName(layout->{dst}, Unk_c46830({literal(p)}));")
        if m.kind.endswith("+flag"):
            out.append("    layout->field_60 = false;")
    out.append("}")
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
    with open(args.names, "w", encoding="utf-8", newline="\n") as fh:
        fh.write("Name,Sword,Shield\n")
        for m in sorted(chosen, key=lambda m: m.addr):
            r = rows[m.addr]
            fh.write(f"{mangled(m.kind, m.addr)},{r.sword_str},{r.shield_str}\n")
    print(f"{len(paths)} functions; names in {args.names}", file=sys.stderr)


def cmd_census(args) -> None:
    x, rows = load()
    members, skipped = candidates(x)
    chosen, why = select(members, rows, _hand(), everything=True)
    st: dict[str, dict[str, int]] = defaultdict(lambda: defaultdict(int))
    for m in chosen:
        st[m.kind][rows[m.addr].status] += 1
    print(f"{len(members)} members of the seeds' shapes")
    for kind in SEEDS:
        print(f"  {kind}: writable {dict(st[kind])}")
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
