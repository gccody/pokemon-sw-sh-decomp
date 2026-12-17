#!/usr/bin/env python3
"""Write the small functions that set up arguments and tail-call a named function.

    python tools/tailgen.py scan [--max 40]                                    # what it can write, and why not
    python tools/tailgen.py write --names n.csv [--only keep.txt] [--max 40]   # src/unsorted/tails

A *tail-call wrapper* here is an unnamed U function of Game Freak's code
(an area under game/, or gflib3, gflnet3, startup) of at most --max bytes,
common to both games, whose code sets up arguments and ends in `b T`, where
T has a free function's name (`_Z<n><name><parameters>`) whose parameters
are builtin types, pointers and references. The set-up is evaluated
symbolically (`evaluate`): moves between registers, integer and
floating-point constants, `add`/`sub` of an immediate, loads through an
argument (any width, sign- or zero-extending) and the address of a string
literal (adrp/add of a NUL-terminated printable string). Each of T's
parameters takes the register AAPCS64 gives it (x0, x1, ... in order for
integers and pointers, s0/d0, s1/d1, ... for floating point), and the
wrapper becomes

    void Unk_<addr>(<parameters>) { <locals> T(<what each register holds>); }

Its parameters are the argument registers the set-up reads: one that only
goes on to one of T's integer parameters has that parameter's type, one
that only goes on as a pointer is `void*`, any other (an address the code
adds to or loads through) is u64. The values loaded from memory are locals,
declared in the order the original loads them: a callable's call operation
reads its by-reference arguments before its own fields, and clang keeps
that order. T is declared as its name spells it, `void T(<parameters>);`
(its return type isn't known, and a tail call doesn't need it), with a
`struct` declaration for each placeholder type it names.

Refused, with the reason `scan` counts: T's name not having a parameter for
a register the set-up writes (a placeholder name that leaves out a
parameter T doesn't use, or a floating-point one), a zero-extension (`mov
wN, wN`: a 32-bit value going to a 64-bit parameter that T's name spells as
32-bit), loads from data or other data addresses (they need the data's
name), templates, function pointers and namespaces in T's parameters, and
any other instruction.

`write` puts the wrappers of one static-initialiser segment
(tools/segments.py) in one file, `src/unsorted/tails/Unk_<first>.cpp`, and
writes their mangled names (Name,Sword,Shield) for `funcs.py name
--from-file`. What it writes is a guess at the source, which check.py
judges: build, check, and rerun `write --only` with the addresses that
match (as tools/leafgen.py and tools/clonegen.py do).
"""
from __future__ import annotations

import argparse
import re
import sys
from collections import Counter
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
from common import BASE, ROOT  # noqa: E402

OUT_DIR = ROOT / "src" / "unsorted" / "tails"
GAME_AREAS = ("game/", "gflib3", "gflnet3", "startup")
MAX_SIZE = 40

# Builtin types as llvm-cxxfilt spells them: (the wrapper's spelling, Itanium code, width).
BUILTINS = {
    "bool": ("bool", "b", 1), "char": ("char", "c", 1), "signed char": ("s8", "a", 1),
    "unsigned char": ("u8", "h", 1), "short": ("s16", "s", 2), "unsigned short": ("u16", "t", 2),
    "int": ("s32", "i", 4), "unsigned int": ("u32", "j", 4), "long": ("s64", "l", 8),
    "unsigned long": ("u64", "m", 8), "long long": ("long long", "x", 8),
    "unsigned long long": ("unsigned long long", "y", 8), "wchar_t": ("wchar_t", "w", 4),
}
FLOATS = {"float": ("f32", "f"), "double": ("f64", "d")}
LOADS = {"ldr": 0, "ldrb": 1, "ldrh": 2, "ldrsw": 4, "ldrsb": 1, "ldrsh": 2}
KEYWORDS = {"const", "void", "unsigned", "signed", "char", "short", "int", "long", "bool", "float",
            "double", "wchar_t"}


class Refused(Exception):
    """What the generator doesn't write, with the reason scan counts."""


# --------------------------------------------------------------------------- T's parameters
def split_params(text: str) -> list[str]:
    """A demangled parameter list's parameters (commas inside parentheses or
    angle brackets don't split)."""
    out, depth, cur = [], 0, ""
    for ch in text:
        depth += ch in "(<"
        depth -= ch in ")>"
        if ch == "," and depth == 0:
            out.append(cur.strip())
            cur = ""
        else:
            cur += ch
    if cur.strip():
        out.append(cur.strip())
    return out


def param_kind(t: str) -> tuple[str, int]:
    """("ptr", 8), ("int", width) or ("fp", width) of a demangled parameter type."""
    if "(" in t or "<" in t or "::" in t:
        raise Refused("type")
    if t.endswith(("*", "&")):
        return ("ptr", 8)
    if t in BUILTINS:
        return ("int", BUILTINS[t][2])
    if t in FLOATS:
        return ("fp", 4 if t == "float" else 8)
    raise Refused("type")


def callee(demangled: str) -> tuple[str, list[str]]:
    """(name, parameter types) of a free function's demangled name."""
    m = re.fullmatch(r"(\w+)\((.*)\)", demangled)
    if not m:
        raise Refused("callee")
    params = [] if m.group(2) in ("", "void") else split_params(m.group(2))
    return m.group(1), params


# --------------------------------------------------------------------------- the set-up
def _imm(s: str) -> int:
    return int(s.strip().lstrip("#"), 0)


def _key(reg: str) -> str:
    """A register's key: x for w (the same register), s for d."""
    return {"w": "x", "d": "s"}.get(reg[0], reg[0]) + reg[1:]


def evaluate(ins: list[tuple[str, str]], cstring) -> tuple[dict, dict]:
    """(register -> value, register written -> index of the instruction that
    made the value it holds: a move passes its source's on, -1 for an
    argument) after the set-up `ins` ((mnemonic, operands) as capstone
    prints them). Values: ("arg", n) the n-th integer argument register,
    ("farg", n) a floating-point one, ("const", v), ("fconst", v), ("add",
    value, k), ("load", address value, width, signed), ("str", text)."""
    regs: dict = {}
    for n in range(8):
        regs[f"x{n}"] = ("arg", n)
        regs[f"s{n}"] = ("farg", n)
    wrote: dict = {}
    made: dict = {}

    def read(r: str):
        if r in ("wzr", "xzr"):
            return ("const", 0)
        v = regs.get(_key(r))
        if v is None:
            raise Refused("register")
        return v

    def write(r: str, v, at: int, source: str | None = None) -> None:
        regs[_key(r)] = v
        wrote[_key(r)] = made.get(_key(source), -1) if source else at
        made[_key(r)] = wrote[_key(r)]

    for at, (mn, op) in enumerate(ins):
        ops = [o.strip() for o in re.split(r",(?![^\[]*\])", op)] if op else []
        if mn == "mov" and len(ops) == 2:
            d, s = ops
            if s.startswith("#"):
                write(d, ("const", _imm(s) & (0xFFFFFFFF if d[0] == "w" else (1 << 64) - 1)), at)
            elif d[0] == "w" and s == d:
                raise Refused("zero-extension")
            else:
                write(d, read(s), at, None if s in ("wzr", "xzr") else s)
        elif mn == "movk" and len(ops) in (2, 3):
            v = read(ops[0])
            shift = int(ops[2].split("#")[1]) if len(ops) == 3 else 0
            if v[0] != "const":
                raise Refused("instruction")
            write(ops[0], ("const", v[1] & ~(0xFFFF << shift) | _imm(ops[1]) << shift), at)
        elif mn in ("add", "sub") and len(ops) in (3, 4) and ops[2].startswith("#"):
            k = _imm(ops[2]) << (12 if len(ops) == 4 and ops[3] == "lsl #12" else 0)
            if len(ops) == 4 and ops[3] != "lsl #12":
                raise Refused("instruction")
            v = read(ops[1])
            if v[0] == "page" and mn == "add":
                s = cstring(v[1] + k)
                if s is None:
                    raise Refused("data")
                write(ops[0], ("str", s), at)
            elif v[0] in ("arg", "add", "load"):
                write(ops[0], ("add", v, k if mn == "add" else -k), at)
            else:
                raise Refused("instruction")
        elif mn == "adrp" and len(ops) == 2:
            write(ops[0], ("page", _imm(ops[1])), at)
        elif mn in LOADS and len(ops) == 2 and ops[0][0] in "wx":
            m = re.fullmatch(r"\[(\w+)(?:, #(-?(?:0x[0-9a-f]+|\d+)))?\]", ops[1])
            if not m:
                raise Refused("instruction")
            base = read(m.group(1))
            if base[0] not in ("arg", "add", "load"):
                raise Refused("data")
            k = int(m.group(2), 0) if m.group(2) else 0
            width = LOADS[mn] or (8 if ops[0][0] == "x" else 4)
            write(ops[0], ("load", ("add", base, k) if k else base, width, mn.startswith("ldrs")), at)
        elif mn == "fmov" and len(ops) == 2 and ops[0][0] in "sd":
            if ops[1] in ("wzr", "xzr"):
                write(ops[0], ("fconst", 0.0), at)
            elif ops[1].startswith("#"):
                write(ops[0], ("fconst", float(ops[1][1:])), at)
            else:
                raise Refused("instruction")
        else:
            raise Refused("instruction")
    return regs, wrote


# --------------------------------------------------------------------------- C++
def _hex(v: int) -> str:
    return str(v) if v < 10 else f"0x{v:x}"


def _int_literal(v: int, t: str) -> str:
    spelling, _, width = BUILTINS[t]
    v &= (1 << 8 * width) - 1
    if t == "bool":
        return "true" if v else "false"
    if spelling.startswith("s") or t in ("char", "long long"):
        if v >> (8 * width - 1):
            v -= 1 << 8 * width
        return str(v) if -10 < v < 10 else (f"-0x{-v:x}" if v < 0 else f"0x{v:x}")
    return _hex(v)


def _float_literal(v: float, t: str) -> str:
    text = repr(float(v))
    return text + "f" if t == "float" else text


def _pointer(t: str) -> str:
    """The pointer type a pointer or reference parameter's value is cast to."""
    return t[:-1] + "*" if t.endswith("&") else t


def _value(v, bases: set[int]) -> str:
    """A u64-valued expression for a value the set-up computes."""
    if v[0] == "arg":
        bases.add(v[1])
        return f"p{v[1]}"
    if v[0] == "const":
        return _hex(v[1])
    if v[0] == "add":
        base = _value(v[1], bases)
        return f"{base} + {_hex(v[2])}" if v[2] >= 0 else f"{base} - {_hex(-v[2])}"
    if v[0] == "load":
        t = {1: "8", 2: "16", 4: "32", 8: "64"}[v[2]]
        return f"*reinterpret_cast<const {'s' if v[3] else 'u'}{t}*>({_value(v[1], bases)})"
    raise Refused("value")


def wrapper(addr: int, demangled: str, ins: list[tuple[str, str]], cstring) -> tuple[str, str, set[str]]:
    """(T's declaration, the wrapper's definition, the placeholder types T
    names) for the function at `addr` (Sword, with BASE) whose set-up is
    `ins` and whose tail call goes to T, `demangled`."""
    name, params = callee(demangled)
    kinds = [param_kind(t) for t in params]
    regs, wrote = evaluate(ins, cstring)
    ni = nf = 0
    slots = []   # (T's parameter type, kind, register)
    for t, (kind, _) in zip(params, kinds):
        if kind == "fp":
            slots.append((t, kind, f"s{nf}"))
            nf += 1
        else:
            slots.append((t, kind, f"x{ni}"))
            ni += 1
    if ni > 8 or nf > 8:
        raise Refused("type")
    used = {r for _, _, r in slots}
    if any(re.fullmatch(r"[xs][0-7]", r) and r not in used for r in wrote):
        raise Refused("unconsumed")

    # What each argument register of the wrapper is: passed on (to which
    # parameter types), or an address base.
    passed: dict[int, set[str]] = {}
    fpassed: dict[int, str] = {}
    bases: set[int] = set()
    args, local_vars = [], []
    for t, kind, reg in slots:
        v = regs[reg]
        if kind == "fp":
            if v[0] == "farg":
                fpassed[v[1]] = t
                args.append(f"f{v[1]}")
            elif v[0] == "fconst":
                args.append(_float_literal(v[1], t))
            else:
                raise Refused("value")
            continue
        if v[0] == "farg":
            raise Refused("value")
        if v[0] == "arg":
            passed.setdefault(v[1], set()).add(t)
            args.append((v[1], t, kind))
        elif v[0] == "const":
            if kind == "ptr":
                if v[1]:
                    raise Refused("value")
                args.append("nullptr")
            else:
                args.append(_int_literal(v[1], t))
        elif v[0] == "str":
            if t != "char const*":
                raise Refused("value")
            args.append(f'"{v[1]}"')
        elif v[0] == "page":
            raise Refused("data")
        else:
            expr = _value(v, bases)
            if kind == "ptr":
                cast = f"reinterpret_cast<{_pointer(t)}>({expr})"
                expr = f"*{cast}" if t.endswith("&") else cast
            else:
                expr = f"static_cast<{BUILTINS[t][0]}>({expr})"
            local = f"v{len(local_vars)}"
            if t.endswith("&"):
                args.append(expr)
            else:
                local_vars.append((wrote.get(reg, -1), f"{BUILTINS[t][0] if kind == 'int' else t} {local} = {expr};"))
                args.append(local)

    # The wrapper's parameters.
    types: dict[int, str] = {}
    for n in set(passed) | bases:
        ts = passed.get(n, set())
        if n in bases or len(ts) > 1:
            types[n] = "u64"
        else:
            (t,) = ts
            types[n] = "void*" if param_kind(t)[0] == "ptr" else BUILTINS[t][0]
    call_args = []
    for a in args:
        if isinstance(a, tuple):
            n, t, kind = a
            have = types[n]
            if kind == "ptr":
                cast = f"static_cast<{_pointer(t)}>(p{n})" if have == "void*" else \
                    f"reinterpret_cast<{_pointer(t)}>(p{n})"
                call_args.append(f"*{cast}" if t.endswith("&") else cast)
            else:
                call_args.append(f"p{n}" if have == BUILTINS[t][0] else f"static_cast<{BUILTINS[t][0]}>(p{n})")
        else:
            call_args.append(a)
    sig = [f"{types[n]} p{n}" if n in types else "u64" for n in range(max(types, default=-1) + 1)]
    sig += [f"{FLOATS[fpassed[n]][0]} f{n}" if n in fpassed else "f32"
            for n in range(max(fpassed, default=-1) + 1)]
    short = f"{addr - BASE:x}"
    body = "".join(f"    {s}\n" for _, s in sorted(local_vars))
    definition = (f"// 0x{addr:x}\nvoid Unk_{short}({', '.join(sig)}) {{\n{body}"
                  f"    {name}({', '.join(call_args)});\n}}\n")
    idents = set(re.findall(r"[A-Za-z_]\w*", " ".join(params))) - KEYWORDS
    return f"void {name}({', '.join(params)});", definition, idents


def mangle(definition: str) -> str:
    """The mangled name of a wrapper `definition` wrapper() wrote: its
    parameters are builtins (u64, u32, ..., f32) and void*."""
    m = re.search(r"^void (Unk_[0-9a-f]+)\((.*)\) \{$", definition, re.M)
    codes = {spelling: code for spelling, code, _ in BUILTINS.values()}
    codes.update({spelling: code for spelling, code in FLOATS.values()})
    out, seen_pv = [], False
    for p in split_params(m.group(2)):
        t = p.rsplit(" ", 1)[0] if " p" in p or " f" in p else p
        if t == "void*":
            out.append("S_" if seen_pv else "Pv")
            seen_pv = True
        else:
            out.append(codes[t])
    return f"_Z{len(m.group(1))}{m.group(1)}{''.join(out) or 'v'}"


# --------------------------------------------------------------------------- the executable
def demangle(names: list[str]) -> list[str]:
    import shutil
    import subprocess

    exe = shutil.which("llvm-cxxfilt") or next((str(p) for p in ROOT.glob("toolchain/*/bin/llvm-cxxfilt*")), None)
    if exe is None:
        raise SystemExit("llvm-cxxfilt isn't on PATH (tools/get_llvm.py puts one in toolchain/)")
    out = subprocess.run([exe], input="\n".join(names), capture_output=True, text=True, check=True).stdout
    return out.splitlines()


def written_here(out_dir: Path = OUT_DIR) -> set[int]:
    """Sword offsets of the functions an earlier write put in out_dir (their
    address comments): named since, but still this generator's."""
    import units

    out: set[int] = set()
    for p in out_dir.glob("Unk_*.cpp"):
        out.update(units.address_comments(p.read_text(encoding="utf-8")))
    return out


def candidates(max_size: int, only: set[int] | None):
    """(Sword offset, row, set-up instructions, T's row) of each function
    that ends in a tail call to a named free function: unnamed and U, or
    written by an earlier write (written_here)."""
    import capstone

    from common import AreaMap, load_module, read_areas_csv, read_functions_csv

    img = load_module("sword")["image"]
    rows = {f.sword: f for f in read_functions_csv() if f.sword is not None}
    amap = AreaMap(read_areas_csv(), "sword")
    mine = written_here()
    md = capstone.Cs(capstone.CS_ARCH_ARM64, capstone.CS_MODE_ARM)
    out = []
    for f, r in sorted(rows.items()):
        size = r.size("sword") or 0
        if size > max_size or r.scope != "common" or r.shield is None:
            continue
        if not (r.status == "U" and not r.name or f in mine):
            continue
        if only is not None and f not in only:
            continue
        area = amap.area_of(f) or ""
        if not area.startswith(GAME_AREAS):
            continue
        ins = list(md.disasm(img[f:f + size], f + BASE))
        if len(ins) * 4 != size or ins[-1].mnemonic != "b":
            continue
        t = rows.get(int(ins[-1].op_str.lstrip("#"), 16) - BASE)
        if t is None or not re.match(r"_Z\d", t.name):
            continue
        out.append((f, r, [(i.mnemonic, i.op_str) for i in ins[:-1]], t))
    return img, out


def c_string(img: bytes):
    def read(addr: int) -> str | None:
        off = addr - BASE
        end = img.find(b"\0", off) if 0 <= off < len(img) else -1
        if end < 0 or end - off > 256:
            return None
        raw = img[off:end]
        if not all(0x20 <= b < 0x7F for b in raw):
            return None
        return raw.decode().replace("\\", "\\\\").replace('"', '\\"')
    return read


def generate(max_size: int, only: set[int] | None):
    img, cands = candidates(max_size, only)
    dem = demangle([t.name for *_, t in cands])
    written, why = [], Counter()
    for (f, r, ins, _), d in zip(cands, dem):
        try:
            decl, definition, idents = wrapper(f + BASE, d, ins, c_string(img))
        except Refused as e:
            why[str(e)] += 1
            continue
        if r.name and r.name != mangle(definition):
            why["renamed"] += 1
            continue
        written.append((f, r, decl, definition, idents))
    return written, why


def render(entries: list[tuple]) -> str:
    idents = sorted(set().union(*(e[4] for e in entries)))
    decls = sorted({e[2] for e in entries})
    out = ["// Scope: common",
           "// Functions that set up arguments and tail-call a named function",
           "// (tools/tailgen.py, generated: rewrite, don't edit). Placeholder names;",
           "// each callee is declared as its name spells it.",
           "#include <types.h>", ""]
    out += [f"struct {i};" for i in idents] + ([""] if idents else [])
    out += decls + [""]
    out += [e[3] for e in sorted(entries, key=lambda e: e[0])]
    return "\n".join(out).rstrip("\n") + "\n"


def main(argv: list[str] | None = None) -> int:
    import bisect

    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = ap.add_subparsers(dest="cmd", required=True)
    s = sub.add_parser("scan")
    s.add_argument("--max", type=int, default=MAX_SIZE)
    w = sub.add_parser("write")
    w.add_argument("--names", type=Path, required=True)
    w.add_argument("--only", type=Path)
    w.add_argument("--max", type=int, default=MAX_SIZE)
    args = ap.parse_args(argv)
    only = None
    if getattr(args, "only", None):
        only = {int(x, 16) - BASE for x in args.only.read_text(encoding="utf-8").split()}
    written, why = generate(args.max, only)
    if args.cmd == "scan":
        print(f"{len(written)} written, refused: {dict(why.most_common())}")
        return 0

    import vtables as vt
    from common import clang_format

    starts = vt.segment_starts(vt.load("sword"))
    files: dict[int, list] = {}
    for e in written:
        files.setdefault(starts[bisect.bisect_right(starts, e[0]) - 1], []).append(e)
    OUT_DIR.mkdir(parents=True, exist_ok=True)
    for old in OUT_DIR.glob("Unk_*.cpp"):
        old.unlink()
    paths = []
    for es in files.values():
        es.sort(key=lambda e: e[0])
        path = OUT_DIR / f"Unk_{es[0][0]:x}.cpp"
        path.write_text(render(es), encoding="utf-8", newline="\n")
        paths.append(path)
    if not clang_format(paths):
        print("clang-format isn't on PATH: format the written files before committing them", file=sys.stderr)
    with open(args.names, "w", encoding="utf-8", newline="\n") as fh:
        fh.write("Name,Sword,Shield\n")
        for _, r, _, definition, _ in sorted(written, key=lambda e: e[0]):
            fh.write(f"{mangle(definition)},{r.sword_str},{r.shield_str}\n")
    print(f"{len(written)} functions in {len(files)} files", file=sys.stderr)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
