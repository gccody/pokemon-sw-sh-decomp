#!/usr/bin/env python3
"""Battle event handlers that only test and set event variables, written from the executable.

    python tools/eventgen.py census                      # candidates, what's written, why the rest aren't
    python tools/eventgen.py write --names n.csv         # src/unsorted/events, and the names to give
    python tools/eventgen.py write --names n.csv --all   # a trial: every candidate
    python tools/eventgen.py write --names n.csv --only add.txt   # the kept ones and these
    python tools/eventgen.py show 0x710087f650           # one function's lifted C++

The battle event handlers of game/unk_82e410 (`void f(void* self, u8
pokeId)`, src/unsorted/unk_82e410) read the event's variables through the
handler object's leaf accessors (src/unsorted/leaf/Unk_819600.cpp, declared
in src/unsorted/unk_82e410/Params.h) and set others. Many do nothing else:
"when variable 3 is this Pokemon and variable 0x16 is 2, set variable 0x34
to 0x14cd", the same code for many constants. This tool reads such a
handler's instructions symbolically and writes it as C++:

- the arguments: `self` in x0 (the only object any call is given) and the
  Pokemon in w1, a u8 (compared `uxtb`). A handler that reads w2 or more,
  or returns a value, isn't one;
- a call (`bl`) of a known callee (`CALLEES`: the accessors and a few of
  the battle state's helpers that take only the object, the Pokemon and
  constants) with constants, the Pokemon or an earlier call's result as
  its arguments. Its result is used where it's tested (`cmp`, `cbz`, `tbz`
  on a bool), inline when nothing was called in between, else from a local
  variable; a result nothing tests is a call statement;
- a test that leads to an epilogue (callee-saved registers restored, `ret`)
  is `if (<test>) return;`, one that skips a block is `if (<not test>) {
  <block> }`; a tail call (`b`) of a callee ends the handler.

Anything else (another callee, arithmetic, a select, a loop) leaves the
handler unwritten (census says why). The lifting says nothing about whether
clang compiles the C++ to the same instructions: check.py does.

The handlers are written in src/unsorted/events, one file per run of
consecutive candidates (`Unk_<first address>.cpp`): they don't call each
other, so nothing is inlined that the original calls. A handler a
hand-written file defines (an address comment outside the generated
directories) isn't written here. Names are placeholders, `Unk_<address>`
with the handlers' signature (`_Z10Unk_<addr>Pvh`).

A row is kept (written again) when its name is the one written for it and
it's O, m or M; `--only` adds addresses, `--all` writes every candidate. A
trial: `write --all`, name (`tools/funcs.py name --from-file`), check.py,
then `write --only` with the ones that matched (or `check.py --update`
first: the matched ones are kept).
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

OUT_DIR = ROOT / "src" / "unsorted" / "events"
OUT_REL = "src/unsorted/events"
AREAS = ("game/unk_82e410", "game/battle_engine")
KEPT = "OmM"
HEADER = "unsorted/unk_82e410/Params.h"


@dataclass(frozen=True)
class Callee:
    name: str
    self_type: str | None  # what `self` is cast to; None: x0 is an object a call returned
    params: tuple          # the types of the arguments after x0
    ret: str               # "void", "u32", "u16", "u8", "bool" or a pointer
    decl: str = ""         # its declaration, when Params.h doesn't have it
    cast: str = ""         # what the object is cast to (reinterpret_cast), if anything


# Sword offset -> callee (src/unsorted/unk_82e410/Params.h)
CALLEES: dict[int, Callee] = {
    0x819600: Callee("Unk_819600_call", "Unk_819600", ("u32",), "u32"),
    0x819630: Callee("Unk_819630_call", "Unk_819630", (), "u32"),
    0x819640: Callee("Unk_819640_call", "Unk_819640", ("u32", "u32"), "bool"),
    0x819650: Callee("Unk_819650_call", "Unk_819650", ("u8",), "void"),
    0x819660: Callee("Unk_819660_call", "Unk_819660", ("u32", "u32"), "void"),
    0x819690: Callee("Unk_819690_call", "Unk_819690", (), "u16"),
    0x8196a0: Callee("Unk_8196a0_call", "Unk_8196a0", ("u32",), "u32"),
    0x8196b0: Callee("Unk_8196b0_call", "Unk_8196b0", ("u32", "u32"), "void"),
    0x8196c0: Callee("Unk_8196c0_call", "Unk_8196c0", (), "void"),
    0x819a10: Callee("Unk_819a10_call", "Unk_819a10", (), "void"),
    0x819a60: Callee("Unk_819a60_call", "Unk_819a60", ("u8",), "bool"),
    0x819a70: Callee("Unk_819a70_call", "Unk_819a70", (), "void"),
    0x819790: Callee("Unk_819790_call", "Unk_819790", (), "u32"),
    0x8197a0: Callee("Unk_8197a0_call", "Unk_8197a0", ("u8",), "u8"),
    0x8197f0: Callee("Unk_8197f0_call", "Unk_8197f0", ("u8", "u8"), "bool"),
    0x819770: Callee("Unk_819770", "Unk_819600_Self", (), "u8"),
    0x819810: Callee("Unk_819810", "Unk_819600_Self", (), "u8"),
    0x819970: Callee("Unk_819970", "Unk_819600_Self", ("u32",), "bool"),
    0x819a80: Callee("Unk_819a80", "Unk_819600_Self", ("u8",), "u8"),
    0x819ac0: Callee("Unk_819ac0", "Unk_819600_Self", ("u8",), "u8"),
    0x81a310: Callee("Unk_81a310", "Unk_819600_Self", (), "u8"),
    0x81a350: Callee("Unk_81a350", "Unk_819600_Self", ("u8",), "u8"),
    0x8198c0: Callee("Unk_8198c0", "Unk_819600_Self", ("u8",), "u8"),
    0x81acc0: Callee("Unk_81acc0", "Unk_819600_Self", ("u8",), "bool"),
    0x81b5b0: Callee("Unk_81b5b0", "Unk_819600_Self", ("u8",), "bool"),
    0x81b7e0: Callee("Unk_81b7e0", "Unk_819600_Self", ("u8", "u32"), "bool"),
    0x81be40: Callee("Unk_81be40", "Unk_819600_Self", (), "bool"),
    0x81bf40: Callee("Unk_81bf40", "Unk_819600_Self", ("u8",), "u8"),
    0x8196d0: Callee("Unk_8196d0", "Unk_819600_Self", ("u8",), "Unk_7ee6b0*"),
    # The battle Pokemon's (Unk_8196d0's) accessors, as the hand-written files declare them.
    0x7eef50: Callee("Unk_7eef50", None, ("u32",), "u32", "u32 Unk_7eef50(void* self, u32 value);"),
    0x7ef2b0: Callee("Unk_7ef2b0_call", None, (), "bool", "bool Unk_7ef2b0_call(void* self);"),
    0x7ef540: Callee("Unk_7ef540_call", None, (), "bool", "bool Unk_7ef540_call(void* self);"),
    0x7ef4c0: Callee("Unk_7ef4c0", None, ("u32",), "bool", "bool Unk_7ef4c0(const Unk_7ee6b0* poke, u32 condition);"),
    0x7ef6a0: Callee("Unk_7ef6a0", None, (), "u32", "u32 Unk_7ef6a0(const Unk_7ee6b0* poke);"),
    0x7f05a0: Callee("Unk_7f05a0", None, ("u32",), "bool", "bool Unk_7f05a0(const Unk_7ee6b0* poke, u32 flag);"),
    0x7f0670: Callee("Unk_7f0670", None, ("u32",), "bool", "bool Unk_7f0670(const Unk_7ee6b0* poke, u32 type);"),
    0x7f0aa0: Callee("Unk_7f0aa0", None, ("u32",), "bool", "bool Unk_7f0aa0(const Unk_7ee6b0* poke, u32 flag);"),
    0x7f0ba0: Callee("Unk_7f0ba0", None, ("u32",), "u8", "u8 Unk_7f0ba0(const Unk_7ee6b0* poke, u32 index);"),
    0x7ef220: Callee("Unk_7ef220_get", None, (), "bool", "struct Unk_7ef220;\nbool Unk_7ef220_get(const Unk_7ef220* self);",
                     "Unk_7ef220"),
    0x7eef40: Callee("Unk_7eef40_getField70", None, (), "u16",
                     "struct Unk_7eef40;\nu16 Unk_7eef40_getField70(const Unk_7eef40* self);", "Unk_7eef40"),
    0x7f09c0: Callee("Unk_7f09c0_getField76", None, (), "u16",
                     "struct Unk_7f09c0;\nu16 Unk_7f09c0_getField76(const Unk_7f09c0* self);", "Unk_7f09c0"),
}

# condition codes of b.cond
COND = ["eq", "ne", "hs", "lo", "mi", "pl", "vs", "vc", "hi", "ls", "ge", "lt", "gt", "le", "al", "nv"]
NEGATE = {"eq": "ne", "ne": "eq", "hs": "lo", "lo": "hs", "hi": "ls", "ls": "hi",
          "ge": "lt", "lt": "ge", "gt": "le", "le": "gt"}
OPS = {"eq": "==", "ne": "!=", "hs": ">=", "lo": "<", "hi": ">", "ls": "<=",
       "ge": ">=", "lt": "<", "gt": ">", "le": "<="}
SIGNED = {"ge", "lt", "gt", "le"}


class Unsupported(Exception):
    """The handler isn't one this tool writes (the message says why)."""


class Reused(Exception):
    """A call's result is used twice: lift again with it in a local variable."""

    def __init__(self, call_id: int):
        super().__init__(call_id)
        self.call_id = call_id


# --------------------------------------------------------------------------- decoding
def _sext(v: int, bits: int) -> int:
    return v - (1 << bits) if v & (1 << (bits - 1)) else v


def bitmask_imm(n: int, immr: int, imms: int, width: int) -> int | None:
    """The value of a logical immediate (DecodeBitMasks), or None when it's reserved."""
    combined = (n << 6) | (~imms & 0x3F)
    if combined == 0:
        return None
    length = combined.bit_length() - 1
    esize = 1 << length
    if esize > width:
        return None
    levels = esize - 1
    s, r = imms & levels, immr & levels
    if s == levels:
        return None
    welem = (1 << (s + 1)) - 1
    elem = ((welem >> r) | (welem << (esize - r))) & ((1 << esize) - 1)
    out = 0
    for i in range(width // esize):
        out |= elem << (i * esize)
    return out


def decode(w: int, pc: int) -> tuple:
    """One instruction as a tuple ("op", ...), for the instructions the handlers use.
    Registers are numbers (31: zr or sp, by instruction); ("other", w) otherwise."""
    if w == 0xD65F03C0:
        return ("ret",)
    if (w & 0x7C000000) == 0x14000000:                        # b, bl
        return ("bl" if w & 0x80000000 else "b", pc + _sext(w & 0x3FFFFFF, 26) * 4)
    if (w & 0xFF000010) == 0x54000000:                        # b.cond
        return ("bcond", COND[w & 15], pc + _sext((w >> 5) & 0x7FFFF, 19) * 4)
    if (w & 0x7E000000) == 0x34000000:                        # cbz, cbnz
        return ("cbnz" if w & 0x01000000 else "cbz", w & 31, pc + _sext((w >> 5) & 0x7FFFF, 19) * 4,
                bool(w & 0x80000000))
    if (w & 0x7E000000) == 0x36000000:                        # tbz, tbnz
        bit = ((w >> 26) & 0x20) | ((w >> 19) & 31)
        return ("tbnz" if w & 0x01000000 else "tbz", w & 31, bit, pc + _sext((w >> 5) & 0x3FFF, 14) * 4)
    # loads and stores off sp: the frame (stp/ldp, str/ldr, pre/post-indexed or not)
    if (w & 0x3A000000) == 0x28000000 and (w >> 5) & 31 == 31:    # ldp/stp
        return ("frame", bool(w & 0x00400000))
    if (w & 0x3B200000) == 0x38000000 and (w >> 5) & 31 == 31 and (w >> 10) & 1:   # ldr/str pre/post
        return ("frame", bool(w & 0x00400000))
    if (w & 0x3B000000) == 0x39000000 and (w >> 5) & 31 == 31:    # ldr/str unsigned offset
        return ("frame", bool(w & 0x00400000))
    if (w & 0xFF8003FF) == 0x910003FD:                        # add x29, sp, #imm
        return ("frame", False)
    if (w & 0x7F8003FF) == 0x510003FF or (w & 0x7F8003FF) == 0x110003FF:   # sub/add sp, sp, #imm
        if (w >> 5) & 31 == 31:
            return ("frame", False)
    if (w & 0x7FE0FFE0) == 0x2A0003E0:                        # mov wd/xd, wm/xm (orr with zr)
        return ("mov", w & 31, (w >> 16) & 31)
    if (w & 0x1F800000) == 0x12800000:                        # movn, movz (movk isn't one)
        opc = (w >> 29) & 3
        sf = w >> 31
        imm = ((w >> 5) & 0xFFFF) << (16 * ((w >> 21) & 3))
        mask = (1 << (64 if sf else 32)) - 1
        if opc == 2:
            return ("movi", w & 31, imm)
        if opc == 0:
            return ("movi", w & 31, ~imm & mask)
        return ("other", w)
    if (w & 0x7F800000) == 0x32000000 and (w >> 5) & 31 == 31:    # mov wd, #bitmask (orr wzr)
        sf = w >> 31
        v = bitmask_imm((w >> 22) & 1, (w >> 16) & 63, (w >> 10) & 63, 64 if sf else 32)
        return ("movi", w & 31, v) if v is not None else ("other", w)
    if (w & 0x7F800000) == 0x12000000:                        # and wd, wn, #bitmask
        sf = w >> 31
        v = bitmask_imm((w >> 22) & 1, (w >> 16) & 63, (w >> 10) & 63, 64 if sf else 32)
        return ("andi", w & 31, (w >> 5) & 31, v) if v is not None else ("other", w)
    if (w & 0xFF80001F) == 0x7200001F:                        # tst wn, #bitmask
        v = bitmask_imm((w >> 22) & 1, (w >> 16) & 63, (w >> 10) & 63, 32)
        return ("tsti", (w >> 5) & 31, v) if v is not None else ("other", w)
    if (w & 0xFFFFFC00) == 0x53001C00:                        # uxtb wd, wn
        return ("andi", w & 31, (w >> 5) & 31, 0xFF)
    if (w & 0xFFFFFC00) == 0x53003C00:                        # uxth wd, wn
        return ("andi", w & 31, (w >> 5) & 31, 0xFFFF)
    if (w & 0xFF00001F) == 0x7100001F:                        # cmp wn, #imm{, lsl #12}
        imm = ((w >> 10) & 0xFFF) << (12 if w & 0x00400000 else 0)
        return ("cmpi", (w >> 5) & 31, imm)
    if (w & 0xFF00001F) == 0x3100001F:                        # cmn wn, #imm
        imm = ((w >> 10) & 0xFFF) << (12 if w & 0x00400000 else 0)
        return ("cmpi", (w >> 5) & 31, (-imm) & 0xFFFFFFFF)
    if (w & 0xFFE0FC1F) == 0x6B00001F:                        # cmp wn, wm
        return ("cmp", (w >> 5) & 31, (w >> 16) & 31, None)
    if (w & 0xFFE0001F) == 0x6B20001F and (w >> 10) & 7 == 0:   # cmp wn, wm, uxtb/uxth/uxtw
        ext = {0: 8, 1: 16, 2: None}.get((w >> 13) & 7, "other")
        if ext == "other":
            return ("other", w)
        return ("cmp", (w >> 5) & 31, (w >> 16) & 31, ext)
    return ("other", w)


# --------------------------------------------------------------------------- lifting
@dataclass
class Call:
    callee: Callee
    args: list          # expressions
    id: int = 0


@dataclass(frozen=True)
class Cond:
    text: str           # the test
    neg: str            # its negation
    relational: bool    # an ordering, not == or !=

    def negated(self) -> "Cond":
        return Cond(self.neg, self.text, self.relational)


@dataclass
class Lifted:
    body: list                      # statements
    uses_poke: bool = False
    calls: int = 0
    callees: set = field(default_factory=set)


def is_exit(img: bytes, a: int, end: int) -> bool:
    """Whether the code at `a` is an epilogue: the frame restored, then ret."""
    while a < end:
        d = decode(struct.unpack_from("<I", img, a)[0], a)
        if d[0] == "ret":
            return True
        if d[0] != "frame":
            return False
        a += 4
    return False


class Lifter:
    def __init__(self, img: bytes, start: int, size: int, callees: dict[int, Callee] = CALLEES):
        self.img, self.start, self.end = img, start, start + size
        self.callees = callees
        self.reused: set[int] = set()    # calls whose results are used twice: local variables

    def word(self, a: int) -> int:
        if not self.start <= a < self.end:
            raise Unsupported(f"leaves the function at 0x{a + BASE:x}")
        return struct.unpack_from("<I", self.img, a)[0]

    # expressions: ("self",), ("poke",), ("const", v), ("pending", Call, stmts list),
    # ("var", name, type), ("and", mask, expr)
    def use(self, e, stmts: list, also: tuple = ()) -> str:
        """C++ for an expression consumed here: a pending call inline when it's the
        last thing done (together with `also`, the other operands, in order),
        else from a local variable."""
        return self.render(self.settle(e, stmts, also))

    @staticmethod
    def pending_of(e):
        if e[0] == "pending":
            return e[1]
        if e[0] == "and" and e[2][0] == "pending":
            return e[2][1]
        return None

    def settle(self, e, stmts: list, also: tuple = ()):
        """The expression to render for `e`, consumed here (see use)."""
        if e[0] == "and":
            return ("and", e[1], self.settle(e[2], stmts, also))
        if e[0] != "pending":
            return e
        call, owner = e[1], e[2]
        pend = [c for c in map(self.pending_of, (e, *also)) if c is not None]
        tail = owner[-len(pend):]
        if call.id not in self.reused and owner is stmts and len(tail) == len(pend) and all(
                s[0] == "pending" and s[1] is c for s, c in zip(tail, pend)):
            del owner[len(owner) - len(pend)]
            return ("inline", call)
        for i, s in enumerate(owner):          # a local variable, declared where the call was made
            if s[0] == "pending" and s[1] is call:
                name = f"value{self.nvars}" if self.nvars else "value"
                self.nvars += 1
                owner[i] = ("decl", call, name)
                v = ("var", name, call.callee.ret)
                for r, x in list(self.regs.items()):
                    if self.pending_of(x) is call:
                        self.regs[r] = v if x[0] == "pending" else ("and", x[1], v)
                return v
        raise Reused(call.id)

    def render(self, e) -> str:
        k = e[0]
        if k == "poke":
            self.uses_poke = True
            return "pokeId"
        if k == "const":
            v = e[1]
            return str(v) if v < 10 else f"0x{v:x}"
        if k == "inline":
            return self.render_call(e[1])
        if k == "var":
            return e[1]
        if k == "and":
            inner = e[2]
            if e[1] == 0xFF:
                if inner[0] == "poke":
                    return self.render(inner)
                return f"static_cast<u8>({self.render(inner)})"
            if e[1] == 0xFFFF:
                return f"static_cast<u16>({self.render(inner)})"
            raise Unsupported(f"a mask 0x{e[1]:x}")
        if k == "self":
            raise Unsupported("self used as a value")
        raise Unsupported(f"an expression {k}")

    def render_call(self, call: Call) -> str:
        c = call.callee
        if c.self_type is not None:
            args = [f"static_cast<const {c.self_type}*>(self)"] + [self.render(a) for a in call.args]
        else:
            obj = self.render(call.args[0])
            args = [f"reinterpret_cast<const {c.cast}*>({obj})" if c.cast else obj]
            args += [self.render(a) for a in call.args[1:]]
        return f"{c.name}({', '.join(args)})"

    def expr_type(self, e) -> str:
        if e[0] in ("pending", "inline"):
            return e[1].callee.ret
        if e[0] == "var":
            return e[2]
        if e[0] == "poke":
            return "u8"
        if e[0] == "and":
            return "u8" if e[1] == 0xFF else "u16"
        return "u32"

    def call(self, target: int, stmts: list, tail: bool):
        c = self.callees.get(target)
        if c is None:
            raise Unsupported(f"calls 0x{target + BASE:x}")
        args = []
        if c.self_type is not None:
            if self.regs.get(0) != ("self",):
                raise Unsupported("a call isn't given self")
        else:
            obj = self.regs.get(0)
            if obj is None or not self.expr_type(obj).endswith("*"):
                raise Unsupported(f"{c.name} isn't given an object")
            args.append(obj)
        for i, _ in enumerate(c.params):
            e = self.regs.get(1 + i)
            if e is None:
                raise Unsupported(f"argument {i + 1} of {c.name} isn't known")
            args.append(e)
        # pending results given as arguments are consumed in order
        settled = []
        for i, a in enumerate(args):
            if self.pending_of(a) is not None:
                later = tuple(x for x in args[i + 1:] if self.pending_of(x) is not None)
                settled.append(self.settle(a, stmts, later))
            else:
                settled.append(a)
        call = Call(c, settled, self.ncalls)
        self.used.add(c)
        self.ncalls += 1
        if tail:
            stmts.append(("stmt", call))
            return
        stmts.append(("pending", call))
        for r in range(0, 19):
            self.regs.pop(r, None)
        self.regs[0] = ("pending", call, stmts)

    def cond(self, flags, code: str, stmts: list) -> Cond:
        if flags is None:
            raise Unsupported("a branch on flags not set by a compare")
        lhs, rhs = flags
        if code not in OPS:
            raise Unsupported(f"b.{code}")
        a = self.settle(lhs, stmts, (rhs,))
        b = self.settle(rhs, stmts)
        ls, rs = self.render(a), self.render(b)
        signed = code in SIGNED
        if signed and self.expr_type(a) == "u32":
            ls = f"static_cast<s32>({ls})"
        if signed and b[0] != "const" and self.expr_type(b) == "u32":
            rs = f"static_cast<s32>({rs})"
        if b[0] == "const" and b[1] >= 0x80000000:
            rs = str(b[1] - (1 << 32)) if signed else f"0x{b[1]:x}"
        return Cond(f"{ls} {OPS[code]} {rs}", f"{ls} {OPS[NEGATE[code]]} {rs}", code not in ("eq", "ne"))

    def test(self, reg: int, nonzero: bool, stmts: list, bit: int | None = None) -> Cond:
        e = self.regs.get(reg)
        if e is None:
            raise Unsupported("a test of an unknown register")
        t = self.expr_type(e)
        if bit == 31 and t == "u32":        # the sign
            s = f"static_cast<s32>({self.use(e, stmts)})"
            yes, no = f"{s} < 0", f"{s} >= 0"
            return Cond(yes, no, True) if nonzero else Cond(no, yes, True)
        if bit is not None and (bit != 0 or t != "bool"):
            raise Unsupported(f"a test of bit {bit} of a {t}")
        s = self.use(e, stmts)
        if t == "bool":
            yes, no = s, f"!{s}"
        elif t.endswith("*"):
            yes, no = f"{s} != nullptr", f"{s} == nullptr"
        else:
            yes, no = f"{s} != 0", f"{s} == 0"
        return Cond(yes, no, False) if nonzero else Cond(no, yes, False)

    def branch(self, d: tuple, flags, stmts: list, negate: bool) -> Cond:
        """The C++ test of a conditional branch (taken, or not taken with `negate`)."""
        op = d[0]
        if op == "bcond":
            return self.cond(flags, NEGATE.get(d[1], "?") if negate else d[1], stmts)
        nonzero = op in ("cbnz", "tbnz")
        return self.test(d[1], nonzero != negate, stmts, d[2] if op in ("tbz", "tbnz") else None)

    def lift(self) -> Lifted:
        for _ in range(8):
            try:
                return self.lift_once()
            except Reused as e:
                self.reused.add(e.call_id)
        raise Unsupported("results used twice")

    def lift_once(self) -> Lifted:
        self.uses_poke = False
        self.ncalls = 0
        self.nvars = 0
        self.used: set[Callee] = set()
        self.regs: dict[int, tuple] = {0: ("self",), 1: ("poke",)}
        body: list = []
        self.walk(self.start, None, body, 0)
        self.flush(body)
        # A last test that's an ordering (not == or !=) is spelled as the
        # action's condition: clang lays `if (x < n) return; f();` out with the
        # action out of line, and the originals have it inline.
        if len(body) >= 2 and body[-2][0] == "ifret" and body[-2][1].relational and body[-1][0] == "stmt":
            body[-2:] = [("if", body[-2][1].negated(), [body[-1]])]
        return Lifted(body, self.uses_poke, self.ncalls, self.used)

    def flush(self, stmts: list):
        for i, s in enumerate(stmts):
            if s[0] == "pending":
                stmts[i] = ("stmt", s[1])
            elif s[0] == "if":
                self.flush(s[2])

    def walk(self, a: int, stop: int | None, stmts: list, depth: int) -> bool:
        """Lift from `a` until `stop` (True) or the end of a path (False: ret, tail call)."""
        if depth > 8:
            raise Unsupported("too deeply nested")
        flags = None
        steps = 0
        while True:
            if a == stop:
                return True
            steps += 1
            if steps > 400:
                raise Unsupported("too long")
            d = decode(self.word(a), a)
            op = d[0]
            nxt = a + 4
            if op == "ret":
                return False
            if op == "frame":
                if d[1] and is_exit(self.img, a, self.end):
                    return False
                a = nxt
                continue
            if op == "mov":
                src = ("const", 0) if d[2] == 31 else self.regs.get(d[2])
                if src is None:
                    self.regs.pop(d[1], None)
                else:
                    self.regs[d[1]] = src
            elif op == "movi":
                self.regs[d[1]] = ("const", d[2] & 0xFFFFFFFF)
            elif op == "andi":
                src = self.regs.get(d[2])
                if src is not None and d[3] == 1 and self.expr_type(src) == "bool":
                    self.regs[d[1]] = src        # a bool, as an int
                    a = nxt
                    continue
                if src is None or d[3] not in (0xFF, 0xFFFF):
                    raise Unsupported("an and")
                self.regs[d[1]] = ("and", d[3], src) if src[0] != "const" else ("const", src[1] & d[3])
            elif op == "cmpi":
                lhs = self.regs.get(d[1])
                if lhs is None:
                    raise Unsupported("a compare of an unknown register")
                flags = (lhs, ("const", d[2]))
            elif op == "tsti":
                src = self.regs.get(d[1])
                if src is None or d[2] not in (0xFF, 0xFFFF):
                    raise Unsupported("a tst")
                flags = (("and", d[2], src), ("const", 0))
            elif op == "cmp":
                lhs, rhs = self.regs.get(d[1]), self.regs.get(d[2])
                if lhs is None or rhs is None:
                    raise Unsupported("a compare of an unknown register")
                if d[3] == 8:
                    rhs = rhs if rhs[0] == "poke" else ("and", 0xFF, rhs)
                elif d[3] == 16:
                    rhs = rhs if self.expr_type(rhs) == "u16" else ("and", 0xFFFF, rhs)
                flags = (lhs, rhs)
            elif op == "bl":
                self.call(d[1], stmts, tail=False)
                flags = None
            elif op == "b":
                t = d[1]
                if self.start <= t < self.end:
                    if t == stop:
                        return True
                    if is_exit(self.img, t, self.end):
                        return False
                    if t < a:
                        raise Unsupported("a loop")
                    if stop is not None and t > stop:
                        raise Unsupported("a block that joins another path (a select)")
                    a = t
                    continue
                self.call(t, stmts, tail=True)
                return False
            elif op in ("bcond", "cbz", "cbnz", "tbz", "tbnz"):
                t = d[-1] if op != "cbz" and op != "cbnz" else d[2]
                if t <= a:
                    raise Unsupported("a loop")
                if is_exit(self.img, t, self.end):
                    stmts.append(("ifret", self.branch(d, flags, stmts, False)))
                    a = nxt
                    flags = None
                    continue
                if is_exit(self.img, nxt, self.end):
                    stmts.append(("ifret", self.branch(d, flags, stmts, True)))
                    a = t
                    flags = None
                    continue
                # a block skipped when the branch is taken
                c = self.branch(d, flags, stmts, True)
                inner: list = []
                saved = dict(self.regs)
                reached = self.walk(nxt, t, inner, depth + 1)
                if not reached:
                    inner.append(("return",))
                if any(s[0] == "pending" for s in inner):
                    self.flush(inner)
                if not any(s[0] in ("stmt", "decl") for s in inner):
                    raise Unsupported("a test of several conditions (|| or &&)")
                stmts.append(("if", c, inner))
                # what the block didn't change (a path that returns changes nothing after it)
                self.regs = {r: e for r, e in saved.items() if not reached or self.regs.get(r) == e}
                a = t
                flags = None
                continue
            else:
                raise Unsupported(f"an instruction 0x{d[1]:08x}" if op == "other" else f"{op}")
            a = nxt


def lift(img: bytes, start: int, size: int, callees: dict[int, Callee] = CALLEES) -> Lifted:
    """The handler at `start` (a Sword offset), lifted; raises Unsupported."""
    lf = Lifter(img, start, size, callees)
    out = lf.lift()
    out.render = lf      # for render_body
    return out


def render_body(lf: Lifter, stmts: list, indent: str = "    ") -> list[str]:
    out = []
    for s in stmts:
        k = s[0]
        if k == "stmt":
            out.append(f"{indent}{lf.render_call(s[1])};")
        elif k == "decl":
            out.append(f"{indent}{s[1].callee.ret} {s[2]} = {lf.render_call(s[1])};")
        elif k == "ifret":
            out.append(f"{indent}if ({s[1].text})")
            out.append(f"{indent}    return;")
        elif k == "if" and len(s[2]) == 1 and s[2][0][0] == "stmt":
            out.append(f"{indent}if ({s[1].text})")
            out += render_body(lf, s[2], indent + "    ")
        elif k == "if":
            out.append(f"{indent}if ({s[1].text}) {{")
            out += render_body(lf, s[2], indent + "    ")
            out.append(f"{indent}}}")
        elif k == "return":
            out.append(f"{indent}return;")
        else:
            raise Unsupported(f"a statement {k}")
    return out


def placeholder(a: int) -> str:
    """The handler's name: Unk_<Sword offset>."""
    return f"Unk_{a:x}"


def mangled(a: int) -> str:
    n = placeholder(a)
    return f"_Z{len(n)}{n}Pvh"


def render_function(a: int, lifted: Lifted) -> str:
    """The C++ of one handler (its address comment, signature and body)."""
    lf = lifted.render
    body = render_body(lf, lifted.body)
    # render_body may mark the Pokemon used (a call's argument)
    param = "u8 pokeId" if lf.uses_poke else "u8"
    lines = [f"// 0x{a + BASE:x}", f"void {placeholder(a)}(void* self, {param}) {{"] + body + ["}"]
    return "\n".join(lines) + "\n"


FILE_HEAD = """\
// Scope: common
// Battle event handlers that only test and set the event's variables
// (src/unsorted/leaf/Unk_819600.cpp's accessors, Params.h). Placeholder names.
// Written by tools/eventgen.py: regenerate, don't edit.
#include "{header}"
"""


def render_file(funcs: list[tuple[int, Lifted]]) -> str:
    out = [FILE_HEAD.format(header=HEADER)]
    decls = sorted({c.decl for _, f in funcs for c in f.callees if c.decl})
    if decls:
        out.append("\n" + "\n".join(decls) + "\n")
    for a, lifted in funcs:
        out.append("\n" + render_function(a, lifted))
    return "".join(out)


def runs(addrs: list[int], order: list[int]) -> list[list[int]]:
    """The addresses cut into runs of neighbours in `order` (every function's
    address, sorted): a function between two of them that isn't one starts a new run."""
    pos = {a: i for i, a in enumerate(order)}
    out: list[list[int]] = []
    for a in sorted(addrs):
        if out and pos.get(a, -2) == pos.get(out[-1][-1], -10) + 1:
            out[-1].append(a)
        else:
            out.append([a])
    return out


# --------------------------------------------------------------------------- planning
@dataclass
class Plan:
    write: dict = field(default_factory=dict)        # address -> Lifted
    candidates: dict = field(default_factory=dict)   # address -> Lifted
    skipped: list = field(default_factory=list)      # (address, reason)


NAME_OK = re.compile(r"^(?:FUN_[0-9a-f]+)?$")


def plan(img: bytes, rows: dict, hand: set[int], areas_of=lambda a: True,
         only: set[int] | None = None, everything: bool = False,
         callees: dict[int, Callee] = CALLEES) -> Plan:
    """What to write: rows (Sword offset -> row) in the areas, not defined by hand."""
    p = Plan()
    for a, r in sorted(rows.items()):
        if not r.sword_size or not areas_of(a) or r.status not in "UOmM":
            continue
        ours = r.name == mangled(a)
        if a in hand or (r.status == "O" and not ours):
            continue
        try:
            lifted = lift(img, a, r.sword_size, callees)
        except Unsupported as e:
            if r.status == "U":
                p.skipped.append((a, str(e)))
            continue
        if r.name and not ours and not NAME_OK.match(r.name):
            p.skipped.append((a, f"named otherwise ({r.name})"))
            continue
        if lifted.calls == 0:
            p.skipped.append((a, "no calls"))
            continue
        p.candidates[a] = lifted
        if everything or (only is not None and a in only) or (r.status in KEPT and ours):
            p.write[a] = lifted
    return p


def load():
    from common import AreaMap, in_area, load_module, read_areas_csv, read_functions_csv
    from units import is_generated, source_index

    img = load_module("sword")["image"]
    rows = {r.sword: r for r in read_functions_csv() if r.sword is not None}
    amap = AreaMap(read_areas_csv(), "sword")
    index = source_index()
    hand = {a for a, path in index.items() if not path.startswith(OUT_REL + "/") and not is_generated(path)}

    def areas_of(a: int) -> bool:
        return any(in_area(amap.area_of(a), x) for x in AREAS)

    return img, rows, hand, areas_of


def cmd_write(args) -> None:
    from common import clang_format

    img, rows, hand, areas_of = load()
    only = {int(x, 16) - BASE for x in args.only.read_text(encoding="utf-8").split()} if args.only else None
    p = plan(img, rows, hand, areas_of, only, args.all)
    OUT_DIR.mkdir(parents=True, exist_ok=True)
    for old in OUT_DIR.glob("*.cpp"):
        old.unlink()
    order = sorted(rows)
    written = []
    for run in runs(list(p.write), order):
        path = OUT_DIR / f"{placeholder(run[0])}.cpp"
        path.write_text(render_file([(a, p.write[a]) for a in run]), encoding="utf-8", newline="\n")
        written.append(path)
    if written and not clang_format(written):
        print("clang-format isn't on PATH: format the written files before committing them", file=sys.stderr)
    with open(args.names, "w", encoding="utf-8", newline="\n") as fh:
        fh.write("Name,Sword,Shield\n")
        for a in sorted(p.write):
            r = rows[a]
            fh.write(f"{mangled(a)},{r.sword_str},{r.shield_str}\n")
    print(f"{len(p.write)} handlers in {len(written)} files; names in {args.names}", file=sys.stderr)


def cmd_census(args) -> None:
    img, rows, hand, areas_of = load()
    p = plan(img, rows, hand, areas_of, everything=True)
    st: dict[str, int] = {}
    for a in p.candidates:
        st[rows[a].status] = st.get(rows[a].status, 0) + 1
    print(f"{len(p.candidates)} candidates ({sum(rows[a].sword_size for a in p.candidates)} bytes): "
          + ", ".join(f"{n} {s}" for s, n in sorted(st.items())))
    reasons: dict[str, int] = {}
    for _, why in p.skipped:
        key = re.sub(r"0x[0-9a-f]+", "<addr>", why) if not why.startswith("calls") else why
        reasons[key] = reasons.get(key, 0) + 1
    for why, n in sorted(reasons.items(), key=lambda kv: -kv[1])[:args.n]:
        print(f"  not written: {n:4d} {why}")


def cmd_show(args) -> None:
    img, rows, _, _ = load()
    a = int(args.addr, 16)
    a = a - BASE if a >= BASE else a
    try:
        print(render_function(a, lift(img, a, rows[a].sword_size)), end="")
    except Unsupported as e:
        print(f"not written: {e}")


def main(argv: list[str] | None = None) -> int:
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = ap.add_subparsers(dest="cmd", required=True)
    c = sub.add_parser("census")
    c.add_argument("-n", type=int, default=25, help="reasons to list")
    w = sub.add_parser("write")
    w.add_argument("--names", type=Path, required=True, help="where to write the Name,Sword,Shield CSV")
    w.add_argument("--all", action="store_true", help="every candidate (a trial)")
    w.add_argument("--only", type=Path, help="addresses to write besides the kept ones")
    s = sub.add_parser("show")
    s.add_argument("addr")
    args = ap.parse_args(argv)
    {"write": cmd_write, "census": cmd_census, "show": cmd_show}[args.cmd](args)
    return 0


if __name__ == "__main__":
    sys.exit(main())
