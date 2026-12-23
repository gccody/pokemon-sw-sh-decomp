"""`bl f ; ldp x29, x30, [sp], #0x10 ; ret`: a call at the end that clang didn't make a tail call.

A function without objects on the stack says something about its result with it. clang jumps to f when
both return the same thing; it calls f when they differ in ways that need no instruction:

    T& g() { return *f(); }         the reference's attributes (nonnull, dereferenceable) aren't the pointer's
    u8 g() { return f(); }          of a u32

memset is called when a loop that clears something was turned into it: that happens after the pass that
marks tail calls."""
from __future__ import annotations

import re

from common import BASE
from nx import argregs as A

EPILOGUE = ("ldp", "ldr")
NARROWER = {"u32": "u8", "s32": "u8", "u64": "u32", "s64": "u32", "u16": "u8", "s16": "u8"}


def untailed(blocks) -> set:
    """The addresses of the calls that only the epilogue and `ret` follow."""
    out = set()
    for b in blocks:
        if not b.insns or b.insns[-1][1] != "ret":
            continue
        for pc, mn, ops in b.insns[-2::-1]:
            if mn in ("bl", "blr"):
                out.add(pc)
            if not (mn in EPILOGUE and ops[-1].startswith(("[sp", "#")) or mn == "add" and ops[0] == "sp"):
                break
    return out


class Untailed:
    """The part of `Shaper` that finds them."""

    def untailed_calls(self, rets):
        """The calls whose results the function returns though it doesn't jump to them."""
        self.untailed, self.cleared = set(), set()
        if self.f.locals or self.f.args.get("x8") is not None and self.f.args["x8"].op == "sret":
            return False
        for b in rets:
            v = self.resolve(b.ret_x0)
            c = v.a[0] if v.op == "callres" else None
            if c is None or c.pc not in self.f.untailed or c.op != "call" or c.sret is not None or not b.ops or b.ops[-1] is not c \
                    or len(c.a) > 8:
                continue
            name = "" if c.snap else self.env.callee(c.imm).name
            if name == "memset":
                self.cleared.add(c.n)
            elif name not in ("memcpy", "memmove"):
                self.untailed.add(c.n)
        return bool(self.untailed)


def narrow(env, addr) -> bool:
    """Whether the function at addr last writes w0, not x0, before it returns."""
    r = addr - BASE
    if r not in env.sizes:
        return False
    last, found = None, set()
    for _, mn, ops in A.decode(env.img, r, env.sizes[r], BASE):
        if mn == "ret":
            found.add(last)
            last = None
        elif mn in ("bl", "blr", "b"):
            last = None
        elif ops and re.fullmatch(r"[wx]0", ops[0]) and not mn.startswith(("st", "cb", "tb", "cmp")):
            last = ops[0][0]
    return "w" in found and "x" not in found


class Results:
    """The part of `Emitter` that writes them."""

    def cleared_loop(self, c):
        """The memset as the loop it was."""
        p, x, n = (self.ex(v, t) for v, t in zip(c.a, ("void*", "u32", "u64")))
        x = f"{c.a[1].imm & 0xFF}" if c.a[1].op == "const" else f"static_cast<u8>({x[0]})"
        return f"for (u64 i = 0; i < {self.p(n, 10)}; ++i) {self.p(self.cast(p, 'u8*'), 16)}[i] = {x};"

    def untailed_type(self, vals):
        """The function's result, None when nothing is special about it. Decides what the calls return too."""
        mine = self.shape.untailed
        calls = [v.a[0] for v in vals if v.op == "callres" and v.a[0].n in mine]
        if not calls or any(v.op != "const" and (v.op != "callres" or v.a[0].n not in mine) for v in vals):
            return None
        first = calls[0]
        ret = self.env.returned(first.imm) if not first.snap else None
        if ret in (None, "void") and not first.snap and (t := self.env.result_width(first.imm)) == "u32":
            ret = t         # its own source couldn't tell
        if ret is None and not first.snap and narrow(self.env, first.imm):
            ret = "u32"
        if ret in NARROWER:
            for c in calls:
                self.ret_override[c.n] = ret
            return NARROWER[ret]
        if ret is not None and ret[-1] not in "*&":
            return None
        self.by_reference = "result" if len(calls) == len(vals) else "call"
        for c in calls:
            self.ret_override[c.n] = "u8*" if self.by_reference == "result" else "u8&"
        return "u8&" if self.by_reference == "result" else "u8*"
