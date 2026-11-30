#!/usr/bin/env python3
"""Lookups by type under an owner's lock: `Unk_59bee0<T>(owner, tag)`, an instance per T.

    python tools/findgen.py census                      # the instances, and what's matched
    python tools/findgen.py write --names n.csv         # src/unsorted/finds, and the names to give
    python tools/findgen.py write --names n.csv --all   # a trial: every candidate
    python tools/findgen.py write --names n.csv --only add.txt

An Unk_27771c8 keeps objects in two vectors and a lock over them (the owner
thread swapped in at +0xf0, a light event at +0xe4 to wait on: the recursive
locks of docs/agents/generators.md's family 5). `Unk_59bee0<T>` takes the
lock, finds the first object whose type is T's or derived from it, and
returns it as a T (src/unsorted/Unk_59bee0.h). Its kind test is
contents/common/cast.h's `Unk_61a530<T>`: inlined, with T's type getter
inline and the next one called out of line (504 bytes, `ee11b2b7a239`), or
called, with two getters inline (336 bytes, `40a7f864a377`).

The instances are the functions of the seeds' shapes (tools/shapes.py),
whatever their status. Each one's types are read as tools/viewgen.py reads a
lookup's: the stores of each type's parent into its static and the getter
called where the chain is cut, or (the kind test out of line) the chain
tools/typegen.py reads from the kind test it calls, which must be named as
typegen.py names it. A type is named as typegen.py names it, so T is that
type's class, declared on gflib3's object. The getter called out of line must
be named as its type's, or as another class's getter (that class is declared
instead), or not at all (it's named here).

Each instance is a file of its own (`src/unsorted/finds/Unk_<address>.cpp`)
that spells out the getters it inlines and declares the one it calls: which
getters an instance inlines depends on what else its TU calls them from. An
instance that a hand-written TU instantiates (one that includes the header
and uses `Unk_59bee0<T>` without a `template <>` declaration of it) isn't
written here.

A row is kept (written again) when its name is the one written for it and
check.py matched it; `--only` adds addresses, `--all` writes every candidate.
"""
from __future__ import annotations

import argparse
import re
import sys
from dataclasses import dataclass, field
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
from common import BASE, ROOT  # noqa: E402

OUT_DIR = ROOT / "src" / "unsorted" / "finds"
HEADER = "unsorted/Unk_59bee0.h"
TYPE = "const Unk_239a418_Type*"
SEEDS = (0x59BEE0, 0xB44BB0)          # the kind test called, inlined
INSTANCE = re.compile(r"_Z10Unk_59bee0I(\d+)(\w+?)EPT_P11Unk_27771c8RK14Unk_59bee0_TagIS1_E")
USE_RE = re.compile(r"\bUnk_59bee0<(\w+)>")
SPECIALIZED_RE = re.compile(r"template\s*<>\s*\w+\*\s*Unk_59bee0<(\w+)>")


def instance_name(cls: str) -> str:
    return f"_Z10Unk_59bee0I{len(cls)}{cls}EPT_P11Unk_27771c8RK14Unk_59bee0_TagIS1_E"


def instance_class(name: str | None) -> str | None:
    m = INSTANCE.fullmatch(name or "")
    return m[2] if m is not None and len(m[2]) == int(m[1]) else None


@dataclass
class Find:
    """An instance: T's class, the types it (or the kind test it calls) inlines from T's up, and
    what the last one's parent is."""
    addr: int
    cls: str
    top: int
    inlined: list[int] = field(default_factory=list)
    end: tuple = ()                                   # ("cut", getter[, its class]) | ("global", type) | ("zero",)
    kind: int | None = None                           # the kind test it calls, when it isn't inlined


def scan_types(img: bytes, f: int, size: int, got: dict[int, int], guards: tuple[int, ...]):
    """tools/viewgen.py's scan_types, but a call keeps the callee-saved
    registers (x19-x28): the inlined kind test loads its type's guard and
    static from the GOT once, before the loop, and stores the parent's getter's
    result after the guard's acquire."""
    import struct

    regs: dict[int, tuple] = {}
    pages: dict[int, int] = {}
    stores: dict[int, tuple] = {}
    calls: list[int] = []
    for off in range(0, size, 4):
        a = f + off
        w = struct.unpack_from("<I", img, a)[0]
        if (w & 0x9F000000) == 0x90000000:  # adrp
            imm = ((w >> 29) & 3) | (((w >> 5) & 0x7FFFF) << 2)
            if imm & (1 << 20):
                imm -= 1 << 21
            pages[w & 31] = (a & ~0xFFF) + (imm << 12)
            regs.pop(w & 31, None)
        elif (w & 0xFFC00000) == 0xF9400000 and ((w >> 5) & 31) in pages:  # ldr x, [x, #imm]: a GOT slot
            rn, rt = (w >> 5) & 31, w & 31
            t = got.get(pages.pop(rn) + ((w >> 10) & 0xFFF) * 8)
            regs.pop(rt, None)
            pages.pop(rt, None)
            if t is not None:
                regs[rt] = ("obj", t)
        elif (w & 0xFC000000) == 0x94000000:  # bl
            t = a + (((w & 0x3FFFFFF) ^ 0x2000000) - 0x2000000) * 4
            if t not in guards:
                calls.append(t)
            regs = {r: v for r, v in regs.items() if 19 <= r <= 28}
            pages = {r: v for r, v in pages.items() if 19 <= r <= 28}
            if t not in guards:
                regs[0] = ("ret", t)
        elif (w & 0xFFC00000) == 0xF9000000 and ((w >> 10) & 0xFFF) == 0:  # str x, [x]
            d = regs.get((w >> 5) & 31)
            s = ("zero",) if (w & 31) == 31 else regs.get(w & 31)
            if d is not None and d[0] == "obj" and s is not None:
                stores[d[1]] = s
        elif (w & 0xFFC00000) == 0xF9000000 or (w & 0x7E000000) in (0x34000000, 0x36000000) \
                or (w & 0xFC000000) == 0x14000000 or (w & 0xFF000010) == 0x54000000 or w == 0xD65F03C0 \
                or (w & 0xFFE0001F) == 0xEB00001F:
            pass  # other stores, branches, compares: write no register
        else:
            regs.pop(w & 31, None)
            pages.pop(w & 31, None)
    return stores, calls


def emitted_elsewhere(texts: dict[str, str]) -> set[str]:
    """The Ts whose lookups hand-written TUs instantiate."""
    out = set()
    for text in texts.values():
        if f'#include "{HEADER}"' in text:
            out |= set(USE_RE.findall(text)) - set(SPECIALIZED_RE.findall(text))
    return out


def chain(f: Find, expr: dict[int, str]) -> dict[int, str]:
    """Each inlined type's parent, as the file calls it."""
    out = {}
    for i, ty in enumerate(f.inlined):
        if i + 1 < len(f.inlined):
            out[ty] = expr[f.inlined[i + 1]]
        elif f.end[0] == "zero":
            out[ty] = "nullptr"
        elif f.end[0] == "global":
            out[ty] = expr[f.end[1]]
        else:
            out[ty] = f"{f.end[2]}::Unk_GetType()"
    return out


def getter(parent: str) -> list[str]:
    return [f"    static {TYPE} Unk_GetType() {{", f"        static Unk_239a418_Type type({parent});",
            "        return &type;", "    }"]


def source(f: Find, expr: dict[int, str], cut_top: int | None) -> str:
    def cls(ty: int) -> str:
        return expr[ty].split("::")[0]

    parent = chain(f, expr)
    how = "its kind test called" if f.kind is not None else "its kind test inlined"
    out = ["// Scope: common",
           f"// The lookup of an Unk_27771c8's object as a {f.cls} (src/unsorted/Unk_59bee0.h), {how},",
           "// with the type getters it inlines. Written by tools/findgen.py: regenerate, don't edit.",
           "// Placeholder classes, named after their vtables or type objects: rename them once",
           "// they're known.", f'#include "{HEADER}"', ""]
    if f.end[0] == "cut" and f.end[2] != f.cls:
        out += [f"// The type 0x{cut_top + BASE:x}: its getter is out of line.", f"struct {f.end[2]} {{",
                f"    static {TYPE} Unk_GetType();", "};", ""]
    for ty in reversed(f.inlined[1:]):
        out += [f"// The type 0x{ty + BASE:x}.", f"struct {cls(ty)} {{", *getter(parent[ty]), "};", ""]
    out += [f"// The type 0x{f.top + BASE:x}.", f"class {f.cls} : public Unk_239a418 {{", "public:",
            *getter(parent[f.top]), "};", "",
            f"// 0x{f.addr + BASE:x}",
            f"template {f.cls}* Unk_59bee0<{f.cls}>(Unk_27771c8* owner, const Unk_59bee0_Tag<{f.cls}>&);", ""]
    return "\n".join(out)


def candidates(md) -> list[int]:
    """The functions of the seeds' shapes."""
    from shapes import shape

    img, rows = md.t.m.img, md.t.rows
    want = {shape(img[s:s + rows[s].sword_size]) for s in SEEDS if s in rows and rows[s].sword_size}
    return sorted(a for a, r in rows.items() if r.sword_size and r.shield is not None and r.scope == "common"
                  and r.sword_size in {rows[s].sword_size for s in SEEDS if s in rows}
                  and shape(img[a:a + r.sword_size]) in want)


def parse(md, a: int, used: dict[str, int]) -> tuple[Find | str, list[tuple[int, str]]]:
    """The instance at a (or why it can't be written), and the names to give the getter it calls."""
    import typegen

    t, expr = md.t, md.expr
    r = t.rows[a]
    stores, calls = scan_types(t.m.img, a, r.sword_size, t.m.got, md.guards)
    names: list[tuple[int, str]] = []
    kinds = sorted({c for c in calls if c in t.kind_of})
    if stores:
        parents = {s[1] for s in stores.values() if s[0] == "obj"}
        tops = [d for d in stores if d not in parents]
        if len(tops) != 1:
            return "its stores aren't one chain", names
        ch = typegen.chain_of(t, expr, a, typegen.Getter(a, stores, tops[0], calls))
        if ch is None:
            return "its type's chain", names
        f = Find(a, "", tops[0], *ch)
    elif len(kinds) == 1:
        ch = typegen.chain_of(t, expr, kinds[0], t.kind_of[kinds[0]])
        if ch is None:
            return "its kind test's chain", names
        f = Find(a, "", t.kind_of[kinds[0]].top, *ch, kind=kinds[0])
    else:
        return "no type", names
    if f.top not in expr or typegen.is_global(expr[f.top]) or not f.inlined:
        return "its type isn't named", names
    f.cls = expr[f.top].split("::")[0]
    if r.name and instance_class(r.name) != f.cls:
        return f"named otherwise ({r.name})", names
    if f.kind is not None and t.rows[f.kind].name != typegen.kind_of_symbol(t, f.cls):
        return "its kind test isn't named as typegen.py's", names
    if f.end[0] == "cut":
        cg = f.end[1]
        cr = t.rows.get(cg)
        top = t.getters[cg].top
        if cr is None or cr.shield is None or top not in expr or typegen.is_global(expr[top]):
            return "the getter it calls isn't one of a named type", names
        want = typegen.getter_symbol(expr[top])
        other = typegen.member_getter(cr.name or "")
        if cr.name == want:
            f.end = ("cut", cg, expr[top].split("::")[0])
        elif not cr.name and used.get(want, cg) == cg and f.kind is None:
            names.append((cg, want))
            f.end = ("cut", cg, expr[top].split("::")[0])
        elif other is not None and other != f.cls:
            f.end = ("cut", cg, other)
        else:
            return "the getter it calls is named otherwise", names
    return f, names


def cut_top(md, f: Find) -> int | None:
    return md.t.getters[f.end[1]].top if f.end and f.end[0] == "cut" else None


def plan(md, only: set[int] | None = None, everything: bool = False):
    """(the instances to write with the names to give, the candidates, [(address, why not)])."""
    import viewgen

    rows = md.t.rows
    used = {r.name: a for a, r in rows.items() if r.name}
    elsewhere = emitted_elsewhere(viewgen.hand_sources())
    hand = md.hand
    keep, cands, skipped, classes = [], candidates(md), [], set()
    for a in cands:
        if a in hand:
            skipped.append((a, "hand-written"))
            continue
        f, names = parse(md, a, used)
        if isinstance(f, str):
            skipped.append((a, f))
            continue
        if f.cls in classes:  # the linker keeps one instance per T: a second isn't this template's
            skipped.append((a, "a second lookup of its class"))
            continue
        classes.add(f.cls)
        if f.cls in elsewhere:
            skipped.append((a, "a hand-written TU instantiates it"))
            continue
        r = rows[a]
        if r.name != instance_name(f.cls):
            names.insert(0, (a, instance_name(f.cls)))
        if everything or (only is not None and a in only) or (r.status == "O" and r.name == instance_name(f.cls)):
            keep.append((f, names))
    return keep, cands, skipped


class Model:
    def __init__(self):
        import typegen
        import viewgen

        md = viewgen.Model()
        self.t, self.expr, self.guards = md.t, md.expr, md.guards
        self.hand = typegen.handwritten_addresses()


def cmd_census(md, args) -> None:
    keep, cands, skipped = plan(md, everything=True)
    rows = md.t.rows
    done = [a for a in cands if rows[a].status == "O"]
    print(f"{len(cands)} candidates ({sum(rows[a].sword_size for a in cands)} bytes), "
          f"{len(done)} matched ({sum(rows[a].sword_size for a in done)} bytes), {len(keep)} writable")
    why: dict[str, int] = {}
    for _, w in skipped:
        why[w] = why.get(w, 0) + 1
    for w, n in sorted(why.items(), key=lambda kv: -kv[1]):
        print(f"  not written: {n:4d} {w}")
    if args.verbose:
        for a, w in skipped:
            print(f"    0x{a + BASE:x} {w}")


def cmd_write(md, args) -> None:
    from common import clang_format

    only = {int(x, 16) - BASE for x in args.only.read_text(encoding="utf-8").split()} if args.only else None
    keep, _, _ = plan(md, only, args.all)
    OUT_DIR.mkdir(parents=True, exist_ok=True)
    for old in OUT_DIR.glob("Unk_*.cpp"):
        old.unlink()
    written = []
    for f, _ in keep:
        path = OUT_DIR / f"Unk_{f.addr:x}.cpp"
        path.write_text(source(f, md.expr, cut_top(md, f)), encoding="utf-8", newline="\n")
        written.append(path)
    if written and not clang_format(written):
        print("clang-format isn't on PATH: format the written files before committing them", file=sys.stderr)
    rows = md.t.rows
    with open(args.names, "w", encoding="utf-8", newline="\n") as fh:
        fh.write("Name,Sword,Shield\n")
        for a, n in sorted({a: n for _, ns in keep for a, n in ns}.items()):
            fh.write(f"{n},{rows[a].sword_str},{rows[a].shield_str}\n")
    print(f"{len(keep)} lookups; the names to give in {args.names}", file=sys.stderr)


def main(argv: list[str] | None = None) -> int:
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = ap.add_subparsers(dest="cmd", required=True)
    c = sub.add_parser("census")
    c.add_argument("-v", "--verbose", action="store_true")
    w = sub.add_parser("write")
    w.add_argument("--names", type=Path, required=True)
    g = w.add_mutually_exclusive_group()
    g.add_argument("--only", type=Path, help="addresses to write besides the kept ones")
    g.add_argument("--all", action="store_true", help="write every candidate (a trial)")
    args = ap.parse_args(argv)
    md = Model()
    {"census": cmd_census, "write": cmd_write}[args.cmd](md, args)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
