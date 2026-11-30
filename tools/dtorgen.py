#!/usr/bin/env python3
"""Write the destructors of NEX's and Pia's classes that only destroy their bases.

    python tools/dtorgen.py list                    # the classes, and why the others are left out
    python tools/dtorgen.py write --names n.csv     # lib/nex/dtors, lib/pia/dtors; then funcs.py name --from-file

NEX and Pia (lib/nex, lib/pia) have RTTI, so each class's name and bases are
in its typeinfo. A class whose destructor is declared out of line with an
empty body,

    class X : public B {
    public:
        virtual ~X();
        ...
    };
    X::~X() {}

compiles, wherever that definition is, to

- its base destructor (D2, slot 0 of its vtable): `ret` when every base's
  destructor is inline (its vtable stores are dead), else `b B::~B()` (D2);
- its deleting destructor (D0, slot 1): the D2 inlined, then operator
  delete: `b delete` after a `ret` D2, `bl B::~B() ; ... ; b delete` after a
  `b` one. The class's own `operator delete` is NEX's RootObject's
  (0x71015b6e10, lib/nex/include/nn/nex/RootObject.h); Pia's classes use the
  global one. An abstract class (a pure slot in its vtable) gets the trap
  word instead, since its D0 can't be called;
- its complete destructor (D1), an alias of the D2 (check.py skips those).

They're 4 or 36 bytes, all alike, so only the vtables tell which is whose.
This writes one file per class (the destructor is its key function, and a
base destructor defined in the same file would be inlined), with its bases
declared from the typeinfo (si and vmi, the bases' own bases too), every
base's destructor inline except the one a `b` D2 calls. That base keeps the
class name its D2 has in functions.csv (a placeholder like
`nn::pia::common::Unk_1655760`), else its RTTI name, which it's then given.
A non-polymorphic base other than the first (NonCopyable, ...) is declared
empty; RootObject in that place is lib/nex's stand-in without the vtable
(`Unk_15b6dc0_Object`). The class's other slots are declared as placeholders
`vf<slot>` (pure where its vtable has `__cxa_pure_virtual`), so the vtable
the file emits has the original's length and abstractness. An enclosing class
in the RTTI name (`Packet::Header`) is written as a namespace: it mangles
alike.

A class with a polymorphic second base (one secondary vtable) gets its D1's
and D0's thunks from that vtable too (`_ZThn<offset>_...`); its first base is
then given the size the second base's offset says.

Left out: classes with other secondary vtables, template classes,
a D2 another class's vtable holds too (an inline base destructor the linker
kept one copy of), destructors named otherwise in functions.csv, classes a
hand-written file declares or defines a destructor of (or claims,
tools/claims.py), and any D0 or D2 of another shape. NOT_MATCHING lists the
ones check.py refuses.
"""
from __future__ import annotations

import argparse
import re
import struct
import sys
from dataclasses import dataclass, field
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
from common import BASE, ROOT  # noqa: E402

NEX_OUT = ROOT / "lib" / "nex" / "dtors"
PIA_OUT = ROOT / "lib" / "pia" / "dtors"
NEX_START = 0x1570900  # Sword, relative: the middleware area (data/areas.csv), NEX first
PIA_START = 0x1651510  # Pia's first function (tools/piagen.py)
PIA_END = 0x1750E80
NEX_DELETE = 0x15B6E10  # RootObject's operator delete (_Z11Unk_15b6e10Pv)
ROOT_OBJECT = "N2nn3nex10RootObjectE"

RET, TRAP = 0xD65F03C0, 0xE7FFDEFE
# A D0 that calls the D2, then operator delete: (word, mask) per instruction.
_CALL_D0 = [(0xF81E0FF3, ~0), (0xA9017BFD, ~0), (0x910043FD, ~0), (0xAA0003F3, ~0),
            (0x94000000, 0xFC000000), (0xA9417BFD, ~0), (0xAA1303E0, ~0), (0xF84207F3, ~0),
            (0x14000000, 0xFC000000)]

SI = "_ZTVN10__cxxabiv120__si_class_type_infoE"
VMI = "_ZTVN10__cxxabiv121__vmi_class_type_infoE"
CLASS = "_ZTVN10__cxxabiv117__class_type_infoE"

# Classes whose destructors check.py refuses (Sword D2, relative).
NOT_MATCHING: set[int] = set()


def branch_target(word: int, at: int) -> int | None:
    """The target of a B or BL at `at`."""
    if word & 0x7C000000 != 0x14000000:
        return None
    imm = word & 0x3FFFFFF
    if imm & (1 << 25):
        imm -= 1 << 26
    return at + imm * 4


def d2_kind(code: bytes, at: int) -> tuple[str, int | None] | None:
    """('ret', None) or ('b', target) for a D2's code at `at`, else None."""
    if len(code) != 4:
        return None
    (w,) = struct.unpack("<I", code)
    if w == RET:
        return "ret", None
    if w & 0xFC000000 == 0x14000000:
        return "b", branch_target(w, at)
    return None


def d0_kind(code: bytes, at: int) -> tuple[str, int | None, int | None] | None:
    """('trap', None, None), ('b', None, delete) or ('call', D2, delete) for a D0."""
    words = list(struct.unpack(f"<{len(code) // 4}I", code))
    if words == [TRAP]:
        return "trap", None, None
    if len(words) == 1 and words[0] & 0xFC000000 == 0x14000000:
        return "b", None, branch_target(words[0], at)
    if len(words) == len(_CALL_D0) and all(w & mk == v for w, (v, mk) in zip(words, _CALL_D0)):
        return "call", branch_target(words[4], at + 16), branch_target(words[8], at + 32)
    return None


def rtti_parts(name: str) -> list[str] | None:
    """The source names of a nested RTTI name, `N2nn3pia6common3JobE` ->
    [nn, pia, common, Job]; None for templates and anything else."""
    rest = name[1:-1] if name.startswith("N") and name.endswith("E") else name
    parts = []
    while rest:
        m = re.match(r"\d+", rest)
        if not m:
            return None
        n = int(m.group())
        rest = rest[len(m.group()):]
        part, rest = rest[:n], rest[n:]
        if len(part) != n or not re.fullmatch(r"[A-Za-z_]\w*", part):
            return None
        parts.append(part)
    return parts or None


def nested(parts: list[str]) -> str:
    """The mangled nested name of parts (`N...E`, or a plain name)."""
    enc = "".join(f"{len(p)}{p}" for p in parts)
    return f"N{enc}E" if len(parts) > 1 else enc


def mangle(parts: list[str], what: str) -> str:
    """A destructor's mangled name (`what`: D0, D1, D2)."""
    return f"_ZN{''.join(f'{len(p)}{p}' for p in parts)}{what}Ev"


def dtor_class(name: str) -> list[str] | None:
    """The class of a destructor's mangled name (`_ZN2nn3pia6common11Unk_1655760D2Ev`)."""
    m = re.fullmatch(r"_ZN(.+)D[012]Ev", name)
    return rtti_parts(m.group(1)) if m else None


@dataclass
class TypeInfo:
    name: str | None                      # the RTTI name
    bases: list[tuple[int, int]]          # (typeinfo, offset << 8 | flags): si's one base has 2 (public)


@dataclass
class Vt:
    addr: int                             # address point, relative
    group: int
    typeinfo: int | None
    slots: list                           # function addresses (relative) or a pure virtual's name
    offset_to_top: int = 0


@dataclass
class Decl:
    """A class the file declares: its names, bases (as Decls) and what its
    destructor is (inline, out of line, or the class's own: defined)."""
    parts: list[str]
    bases: list[Decl] = field(default_factory=list)
    dtor: str = "inline"                  # inline, extern, defined, none (a non-polymorphic base)
    slots: list[str] = field(default_factory=list)  # the defined class's placeholder slots
    root_object: bool = False             # NEX's RootObject (from its header)
    stand_in: bool = False                # RootObject's stand-in without the vtable
    size: int = 0                         # the first base's size when a second base follows it (bytes)


@dataclass
class Klass:
    decl: Decl
    rtti: str
    vtable: int
    d2: int
    d0: int
    nex: bool
    names: dict[int, str]                 # relative Sword address -> mangled name
    thunks: tuple[int, ...] = ()          # the D1's and the D0's thunks, from a second base's vtable


@dataclass
class Model:
    vtables: list[Vt]
    typeinfo: dict[int, TypeInfo]
    code: dict[int, bytes]                # function -> its code (relative addresses)
    names: dict[int, str]                 # function -> functions.csv's name
    status: dict[int, str]
    global_delete: int | None             # operator delete(void*), relative
    taken: set[str] = field(default_factory=set)  # unqualified class names hand-written sources declare


def plan(model: Model, refused: dict[str, int] | None = None) -> list[Klass]:
    """The classes to write, from the primary vtables in [NEX_START, PIA_END)."""
    refused = refused if refused is not None else {}
    slot0: dict[int, set[int]] = {}
    for v in model.vtables:
        if v.slots and isinstance(v.slots[0], int):
            slot0.setdefault(v.slots[0], set()).add(v.group)
    by_ti = {}
    for v in model.vtables:
        if v.group == v.addr and v.typeinfo is not None:
            by_ti.setdefault(v.typeinfo, v)
    groups: dict[int, int] = {}
    for v in model.vtables:
        groups[v.group] = groups.get(v.group, 0) + 1
    out = []

    def refuse(why: str) -> None:
        refused[why] = refused.get(why, 0) + 1

    for v in model.vtables:
        if v.group != v.addr or v.typeinfo is None or len(v.slots) < 2:
            continue
        d2, d0 = v.slots[0], v.slots[1]
        if not isinstance(d2, int) or not isinstance(d0, int) or not NEX_START <= d2 < PIA_END:
            continue
        if d2 in NOT_MATCHING:
            refuse("not matching")
            continue
        ti = model.typeinfo.get(v.typeinfo)
        parts = rtti_parts(ti.name) if ti and ti.name else None
        if parts is None:
            refuse("class name")
            continue
        k2 = d2_kind(model.code.get(d2, b""), d2)
        k0 = d0_kind(model.code.get(d0, b""), d0)
        if k2 is None or k0 is None:
            refuse("destructor shape")
            continue
        secs = [s for s in model.vtables if s.group == v.addr and s is not v]
        second = None
        if secs:
            s = secs[0]
            if len(secs) > 1 or len(ti.bases) != 2 or ti.bases[1][1] >> 8 != -s.offset_to_top \
                    or len(s.slots) < 2 or not all(isinstance(x, int) for x in s.slots[:2]):
                refuse("secondary bases")
                continue
            second = -s.offset_to_top
        if slot0[d2] != {v.addr}:
            refuse("shared D2")
            continue
        nex = d2 < PIA_START
        abstract = any(not isinstance(s, int) for s in v.slots)
        if abstract != (k0[0] == "trap"):
            refuse("abstract and D0 disagree")
            continue
        want = {d2: mangle(parts, "D2"), d0: mangle(parts, "D0")}
        if second is not None:
            want[secs[0].slots[0]] = f"_ZThn{second}_" + mangle(parts, "D1")[2:]
            want[secs[0].slots[1]] = f"_ZThn{second}_" + mangle(parts, "D0")[2:]
        if any(model.names.get(f, n) != n or f not in model.names and model.status.get(f) != "U"
               for f, n in want.items()):
            refuse("named otherwise or done")
            continue
        if parts[-1] in model.taken:
            refuse("declared by hand")
            continue
        delete = NEX_DELETE if nex else model.global_delete
        if k0[0] != "trap" and k0[2] != delete:
            refuse("another operator delete")
            continue
        callee = k2[1] if k2[0] == "b" else None
        if k0[0] == "call" and k0[1] != callee or k0[0] == "b" and callee is not None:
            refuse("D0 doesn't call the D2's base")
            continue
        names = dict(want)
        try:
            bases = _bases(model, ti, by_ti, callee, names, top=True, second=second)
        except ValueError as e:
            refuse(str(e))
            continue
        if callee is not None and not any(b.dtor == "extern" for b in bases):
            refuse("the D2's callee isn't the base's")
            continue
        if nex != _has_root_object(bases):
            refuse("RootObject")
            continue
        n = len(v.slots)
        slots = [f"virtual void vf{i}()" + (" = 0" if not isinstance(v.slots[i], int) else "") for i in range(2, n)]
        decl = Decl(parts, bases, "defined", slots)
        if _clash(decl):
            refuse("a name used twice")
            continue
        out.append(Klass(decl, ti.name, v.addr, d2, d0, nex, names,
                         tuple(secs[0].slots[:2]) if second is not None else ()))
    return out


def _bases(model: Model, ti: TypeInfo, by_ti: dict[int, Vt], callee: int | None, names: dict[int, str],
           top: bool, second: int | None = None) -> list[Decl]:
    """The Decls of ti's direct bases (and theirs). `callee` is the D2 a `b`
    D2 calls: the first base's, out of line (only for the top class).
    `second` is the offset of a polymorphic second base (the top class's)."""
    out = []
    for i, (bt, flags) in enumerate(ti.bases):
        if flags & 1:
            raise ValueError("a virtual base")
        b = model.typeinfo.get(bt)
        if b is None or b.name is None:
            raise ValueError("a base's typeinfo")
        at_second = top and i == 1 and second is not None and flags >> 8 == second
        if i > 0 and (bt in by_ti or at_second):
            if not at_second:
                raise ValueError("a polymorphic second base")
            parts = rtti_parts(b.name)
            if parts is None or b.bases:
                raise ValueError("a second base with bases")
            out.append(Decl(parts))
            continue
        if b.name == ROOT_OBJECT:
            out.append(Decl(["nn", "nex", "RootObject"], dtor="none" if i else "inline",
                            root_object=not i, stand_in=bool(i)))
            continue
        parts = rtti_parts(b.name)
        if parts is None:
            raise ValueError("a base's name")
        if i > 0:
            if b.bases:
                raise ValueError("a second base with bases")
            out.append(Decl(parts, dtor="none"))
            continue
        bv = by_ti.get(bt)
        dtor = "inline"
        if top and callee is not None:
            if bv is None or not bv.slots or bv.slots[0] != callee:
                raise ValueError("the D2's callee isn't the base's")
            dtor = "extern"
            have = model.names.get(callee)
            if have:
                parts = dtor_class(have)
                if parts is None or have != mangle(parts, "D2"):
                    raise ValueError("the base's D2 has another kind of name")
            else:
                names[callee] = mangle(parts, "D2")
        out.append(Decl(parts, _bases(model, b, by_ti, None, names, False), dtor))
        if i == 0 and top and second is not None:
            if second <= 8 or second % 8 or _depth_size(out[0]) != 8:
                raise ValueError("the first base's size")
            out[0].size = second
    return out


def _depth_size(d: Decl) -> int:
    """The size the declarations give a class: a vptr (8) for a chain of
    polymorphic classes without fields, else 0 (unknown)."""
    if d.root_object:
        return 8
    if d.stand_in or d.dtor == "none" or d.size or len(d.bases) > 1:
        return 0
    return _depth_size(d.bases[0]) if d.bases else 8


def _has_root_object(bases: list[Decl]) -> bool:
    return any(b.root_object or b.stand_in or _has_root_object(b.bases) for b in bases)


def _walk(d: Decl):
    for b in d.bases:
        yield from _walk(b)
    yield d


def _clash(d: Decl) -> bool:
    """Whether the file would use a name both as a namespace and as a class, or
    declare one class two ways."""
    spaces, classes = set(), {}
    for x in _walk(d):
        if x.root_object or x.stand_in:
            continue
        for i in range(1, len(x.parts)):
            spaces.add(tuple(x.parts[:i]))
        key = tuple(x.parts)
        if classes.setdefault(key, x.dtor) != x.dtor:
            return True
    return bool(spaces & set(classes))


# --------------------------------------------------------------------------- C++
def _qualified(d: Decl) -> str:
    if d.root_object:
        return "nn::nex::RootObject"
    if d.stand_in:
        return "nn::nex::Unk_15b6dc0_Object"
    return "::".join(d.parts)


def _class_text(d: Decl) -> list[str]:
    bases = ", ".join(f"public {_qualified(b)}" for b in d.bases)
    name = d.parts[-1]
    head = f"class {name}" + (f" : {bases}" if bases else "") + " {"
    if d.dtor == "none":
        return [head[:-2] + " {};"] if not d.bases else [head, "};"]
    body = {"inline": f"    virtual ~{name}() {{}}", "extern": f"    virtual ~{name}();",
            "defined": f"    virtual ~{name}();"}[d.dtor]
    lines = [head, "public:", body]
    lines += [f"    {s};" for s in d.slots]
    if d.size:
        lines += ["", f"    u8 _8[{d.size - 8:#x}];"]
    lines.append("};")
    return lines


def _in_namespaces(parts: list[str], body: list[str]) -> list[str]:
    spaces = parts[:-1]
    if not spaces:
        return body
    return [*(f"namespace {s} {{" for s in spaces), *body, *(f"}}  // namespace {s}" for s in reversed(spaces))]


def render_file(k: Klass) -> str:
    out = ["// Scope: common",
           "// Generated by tools/dtorgen.py write: a class's out-of-line empty destructor (its D2",
           "// and D0), with its bases as its typeinfo gives them. Slots vf<slot> are placeholders.",
           f"// RTTI: {k.rtti}"]
    out.append("#include <nn/nex/RootObject.h>" if k.nex else "#include <types.h>")
    out.append("")
    seen: set[tuple] = set()
    for d in _walk(k.decl):
        if d.root_object or d.stand_in or tuple(d.parts) in seen:
            continue
        seen.add(tuple(d.parts))
        out += _in_namespaces(d.parts, _class_text(d)) + [""]
    q = "::".join(k.decl.parts)
    what = "D0, a trap: the class is abstract" if _abstract(k.decl) else "D0"
    head = f"// 0x{k.d2 + BASE:x} (D2), 0x{k.d0 + BASE:x} ({what})"
    if k.thunks:
        head += f"; 0x{k.thunks[0] + BASE:x} and 0x{k.thunks[1] + BASE:x}, their thunks from the second base"
    out += [head, f"{q}::~{k.decl.parts[-1]}() {{}}"]
    return "\n".join(out) + "\n"


def _abstract(d: Decl) -> bool:
    return any(s.endswith("= 0") for s in d.slots)


def file_path(k: Klass) -> Path:
    return (NEX_OUT if k.nex else PIA_OUT) / ("_".join(k.decl.parts) + ".cpp")


# --------------------------------------------------------------------------- the executable
def hand_declared(skip: list[Path]) -> set[str]:
    """Unqualified class names that a source outside `skip` (and outside the
    generators' directories) declares, or defines or declares a destructor of."""
    from units import GENERATED_DIRS

    gen = [ROOT / d for d in GENERATED_DIRS]
    out: set[str] = set()
    for top in ("src", "lib"):
        for p in (ROOT / top).rglob("*"):
            if p.suffix not in (".cpp", ".h", ".hpp", ".cc", ".inc") or not p.is_file() \
                    or any(p.is_relative_to(d) for d in skip):
                continue
            text = p.read_text(encoding="utf-8", errors="replace")
            for m in re.finditer(r"~(\w+)\s*\(", text):
                out.add(m.group(1))
            if any(p.is_relative_to(g) for g in gen):
                continue
            for m in re.finditer(r"\b(?:class|struct)\s+(?:alignas\([^)]*\)\s+)?(\w+)\b[^;{()]*\{", text):
                out.add(m.group(1))
    return out


def load() -> tuple[Model, dict]:
    import vtables as V
    from common import load_module, nso_path, read_functions_csv
    from nx.module import DynInfo
    from nx.nso import Nso
    from segments import c_string

    m = V.load("sword")
    mod = load_module("sword")
    dyn = DynInfo(Nso(nso_path("sword").read_bytes()), m.img, mod["text_end"])
    rows = {f.sword: f for f in read_functions_csv() if f.sword is not None}

    def typeinfo(ti: int) -> TypeInfo:
        p = dyn.slots.get(ti + 8)
        name = c_string(m.img, p, 0, len(m.img)) if isinstance(p, int) else None
        kind = dyn.slots.get(ti)
        bases = []
        if kind == SI and isinstance(dyn.slots.get(ti + 16), int):
            bases = [(dyn.slots[ti + 16], 2)]
        elif kind == VMI:
            (count,) = struct.unpack_from("<I", m.img, ti + 20)
            for i in range(count):
                b = dyn.slots.get(ti + 24 + 16 * i)
                (flags,) = struct.unpack_from("<q", m.img, ti + 32 + 16 * i)
                bases.append((b if isinstance(b, int) else -1, flags))
        elif kind != CLASS:
            name = None
        return TypeInfo(name, bases)

    tis: dict[int, TypeInfo] = {}

    def visit(ti: int) -> None:
        if ti in tis or ti < 0:
            return
        tis[ti] = typeinfo(ti)
        for b, _ in tis[ti].bases:
            visit(b)

    vts = []
    for v in m.vtables:
        g = next((x for x in m.vtables if x.addr == v.group), v) if v.group != v.addr else v
        ti = g.typeinfo
        if ti is not None:
            visit(ti)
        vts.append(Vt(v.addr, v.group, ti if v.group == v.addr else None, v.slots, v.offset_to_top))
    funcs = dict(mod["functions"])
    code = {f: m.img[f:f + funcs[f]] for v in vts for f in v.slots[:2] if isinstance(f, int) and f in funcs}
    model = Model(vts, tis, code, {f: r.name for f, r in rows.items() if r.name},
                  {f: r.status for f, r in rows.items()}, m.delete)
    return model, rows


def cmd(args) -> int:
    import claims

    model, rows = load()
    model.taken = hand_declared([NEX_OUT, PIA_OUT])
    claimed = claims.claimed_classes()
    refused: dict[str, int] = {}
    classes = []
    for k in plan(model, refused):
        if claims.is_claimed("::".join(k.decl.parts), claimed):
            refused["claimed"] = refused.get("claimed", 0) + 1
            continue
        classes.append(k)
    if args.cmd == "list":
        for k in classes:
            print(f"0x{k.d2 + BASE:x} 0x{k.d0 + BASE:x} {'::'.join(k.decl.parts)}")
    else:
        for d in (NEX_OUT, PIA_OUT):
            d.mkdir(parents=True, exist_ok=True)
            for p in d.glob("*.cpp"):
                p.unlink()
        for k in classes:
            file_path(k).write_text(render_file(k), encoding="utf-8", newline="\n")
        from common import clang_format
        clang_format([file_path(k) for k in classes])
        if args.names:
            lines = ["Name,Sword,Shield"]
            for k in classes:
                for f, n in sorted(k.names.items()):
                    r = rows[f]
                    if r.name == n:
                        continue
                    lines.append(f"{n},{f + BASE:#x}," + (f"{r.shield + BASE:#x}" if r.shield is not None else ""))
            args.names.write_text("\n".join(lines) + "\n", encoding="utf-8", newline="\n")
    print(f"{len(classes)} classes; refused: "
          + ", ".join(f"{k} {v}" for k, v in sorted(refused.items(), key=lambda kv: -kv[1])), file=sys.stderr)
    return 0


def main(argv: list[str] | None = None) -> int:
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = ap.add_subparsers(dest="cmd", required=True)
    sub.add_parser("list", help="the classes it writes")
    p = sub.add_parser("write", help="write lib/nex/dtors and lib/pia/dtors")
    p.add_argument("--names", type=Path, help="write Name,Sword,Shield for funcs.py name --from-file")
    args = ap.parse_args(argv)
    return cmd(args)


if __name__ == "__main__":
    raise SystemExit(main())
