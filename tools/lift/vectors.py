"""Vectors: `float32x4_t` values and what `arm_neon.h` does with them.

Game Freak's code is built with -mno-implicit-float, so clang never makes a
vector of anything else there: a `ldr q0` is a `float32x4_t` that the source
read, and a struct holding one is copied through two general registers, the
second half first. The math functions are SDK's inline ones (sums as
`vadd_f32(high, low)` and `vpadd_f32`, lanes reordered by `vtbl2_u8`).

`step` decodes the instructions for ir.py. A register holds one value: a scalar,
all of a vector (w 16) or its two low lanes (w 8). `vt` tells what lanes a value
of a vector operation has; what reads it as others converts it (`reinterpret`).
`expr` writes the values for emit.py.
"""
from __future__ import annotations

import re
import struct

from .ir import COND_INV, LiftError, Val, imm_of

REG = re.compile(r"v(\d+)\.(4s|2s|16b|8b|2d|8h|4h|1d)")
LANE = re.compile(r"v(\d+)\.([sdbh])\[(\d+)\]")
LIST1 = re.compile(r"\{v(\d+)\.([sd])\}\[(\d+)\]")
FULL = {"4s", "16b", "2d", "8h"}

F4, F2, U4, U2, B16, B8 = "float32x4_t", "float32x2_t", "uint32x4_t", "uint32x2_t", "uint8x16_t", "uint8x8_t"
S4, D2 = "int32x4_t", "float64x2_t"
SHORT = {F4: "f32", F2: "f32", U4: "u32", U2: "u32", B16: "u8", B8: "u8", S4: "s32", D2: "f64"}
WIDE = {F4, U4, B16, S4, D2}
OPS = {"lane", "vlow", "vhigh", "vdup", "vset", "vcombine", "vcall", "vconst", "vfma", "vlanes", "vhelp", "vrow"}
# operations with a name of their own: mnemonic -> (4s, 2s)
NAMED = {"frsqrte": "vrsqrte", "frsqrts": "vrsqrts", "frecpe": "vrecpe", "frecps": "vrecps", "fsqrt": "vsqrt",
         "fabs": "vabs", "fmin": "vmin", "fmax": "vmax", "fminnm": "vminnm", "fmaxnm": "vmaxnm", "faddp": "vpadd",
         "fminp": "vpmin", "fmaxp": "vpmax", "fabd": "vabd", "zip1": "vzip1", "zip2": "vzip2", "uzp1": "vuzp1",
         "uzp2": "vuzp2", "trn1": "vtrn1", "trn2": "vtrn2", "frintm": "vrndm", "frintp": "vrndp", "frintz": "vrnd"}
ARITH = {"fadd", "fsub", "fmul", "fdiv"}
COMPARE = {"fcmeq": "vceq", "fcmgt": "vcgt", "fcmge": "vcge", "fcmlt": "vclt", "fcmle": "vcle"}
CONDITION = {"vceq": "eq", "vcgt": "gt", "vcge": "ge", "vclt": "mi", "vcle": "ls"}


def is_vector(mn, ops) -> bool:
    return any(o[0] in "v{bh" and (o[0] in "v{" or o[1:].isdigit()) for o in ops) or mn == "movi"


def new(b, op, a, w, imm=None, vt=None):
    v = b.new(op, a, w, imm, fp=True)
    v.vt = vt
    return v


def raw(b, n):
    return b.read(b.cur, f"d{n}")


def wide(b, n):
    """All of the vector register n."""
    v = raw(b, n)
    if v.w == 16:
        if v.op == "const16":
            return new(b, "vconst", (), 16, v.imm, F4)
        v.fp = True
        return v
    if v.op in ("arg", "phi", "callres", "undef"):
        return b.new("fview", [v], 16, fp=True)
    if v.op == "fconst" and not v.imm:
        return new(b, "vconst", (), 16, bytes(16), F4)
    if v.w == 4 and v.fp and v.vt is None:      # only its lane 0 can matter: `vdupq_n(x) + vdupq_n(x)`, one lane of it read
        return new(b, "vdup", [v], 16, vt=F4)
    raise LiftError("lanes of " + v.op)


def low(b, n):
    """The two low lanes of the register n."""
    v = raw(b, n)
    if v.w == 16:
        v = wide(b, n)
        if v.op == "vcall" and v.imm == ("vextq", 2) and v.a[0] is v.a[1]:
            return new(b, "vhigh", [v.a[0]], 8, vt=F2)
        if v.op == "vcombine":
            return v.a[0]
        return new(b, "vlow", [v], 8, vt=F2)
    if v.vt is not None and v.w == 8:
        return v
    if v.op == "fconst" and v.w == 8:
        return new(b, "vconst", (), 8, struct.pack("<d", v.imm), F2)
    if v.op == "load" and v.w == 8 and v.fp:
        return new(b, "vcall", [v], 8, ("vld1", None), F2)
    if v.op == "bits" and v.w == 8:
        return new(b, "vcall", [v.a[0]], 8, ("vcreate", None), F2)
    if v.op in ("arg", "phi", "callres", "undef"):
        return new(b, "vlow", [wide(b, n)], 8, vt=F2)
    raise LiftError("two lanes of " + v.op)


def base_of(b, n):
    """The register n for a lane to be set in: a scalar is lane 0 of a vector whose others aren't set yet."""
    v = raw(b, n)
    if v.w == 4 and not (v.op in ("phi", "callres", "arg", "undef") and not v.vt):
        return new(b, "vlane0", [v], 16, vt=F4)
    if v.w == 8 and v.vt is not None:
        return new(b, "vlane0", [new(b, "lane", [v], 4, 0), new(b, "lane", [v], 4, 1)], 16, vt=F4)
    if v.op == "arg" and b.kind_of(v.imm) == "f32":
        return new(b, "vlane0", [b.get(f"s{n}")], 16, vt=F4)
    return wide(b, n)


def lanes_of(v, real):
    """(what v's lanes were set in, {lane: scalar})."""
    out = {}
    while v.op == "vset":
        out.setdefault(v.imm, real(v.a[1]))
        v = real(v.a[0])
    if v.op == "vlane0":
        for k, x in enumerate(v.a):
            out.setdefault(k, real(x))
    return v, out


def views(vals, real):
    """Reads of a register (`fview`) whose value turned out to be no phi but one value, or a phi of
    values of one width: the value itself, its first lane or its first two."""
    from .ir import Val as V
    width: dict = {}
    phis = [v for v in vals if v.op == "phi" and (v.fp or v.imm and v.imm[0] == "d")]
    for v in phis:
        width[v.n] = None
    again = True
    while again:
        again = False
        for v in phis:
            ws = set()
            for x in map(real, v.a):
                if x.n in width:
                    ws.add(width[x.n])
                elif x.op == "const16" or x.op == "vconst" and x.w == 16:
                    ws.add(16)
                elif x.op not in ("undef", "init", "arg", "callres", "fview"):
                    ws.add(x.w)
            ws.discard(None)
            w = ws.pop() if len(ws) == 1 else 0 if ws else None
            if w != width[v.n] and width[v.n] != 0:
                width[v.n] = w
                again = True
    for v in phis:
        if width[v.n] == 16:
            v.w, v.fp = 16, True
    for v in vals:
        if v.op != "fview":
            continue
        x = real(v.a[0])
        w = width.get(x.n) if x.op == "phi" else None if x.op in ("arg", "callres", "undef", "init") else x.w
        if not w:
            continue
        if w == v.w:
            v.op, v.a = "copy", [x]
            if x.op == "phi":
                x.w, x.fp = w, True
        elif w == 16 and x.op in ("const16", "vconst"):
            v.op, v.a, v.imm = "fconst", [], struct.unpack_from("<f" if v.w == 4 else "<d", x.imm)[0]
        elif w == 16 and v.w == 4:
            v.op, v.a, v.imm = "lane", [x], 0
        elif w == 16 and v.w == 8:
            v.op, v.a, v.vt = "vlow", [x], F2
        elif w == 8 and x.vt is not None and v.w == 4:
            v.op, v.a, v.imm = "lane", [x], 0
        elif w == 4 and v.w == 16:
            v.op, v.a, v.vt = "vlane0", [x], F4
        elif w == 8 and v.w == 16 and x.vt is not None:
            v.op, v.vt = "vlane0", F4
            v.a = [V("lane", [x], 4, k, True, v.blk) for k in range(2)]
            for k, y in enumerate(v.a):
                y.pc, y.n = v.pc, v.n - 0.5 + k / 8


def settle(vals, real):
    """Vectors made of four scalars (or two), lane by lane, as one value."""
    from .ir import Val as V
    for v in vals:
        if v.op not in ("vset", "vlow", "vlane0") or v.op == "vlow" and real(v.a[0]).op not in ("vset", "vlane0"):
            continue
        n = 2 if v.op == "vlow" else 4
        base, lanes = lanes_of(real(v.a[0]) if v.op == "vlow" else v, real)
        if base.op == "fview" and set(range(1, n)) <= lanes.keys() and 0 not in lanes and real(base.a[0]).op in ("arg", "callres", "phi"):
            x = V("fview", [base.a[0]], 4, None, True, base.blk)
            x.pc, x.n = base.pc, base.n + 0.5
            lanes[0] = x
        if all(k in lanes for k in range(n)):
            v.op, v.a, v.imm = "vlanes", [lanes[k] for k in range(n)], None
        elif v.op == "vlow":
            continue


def defined(vals, real):
    """Refuses vectors with lanes that nothing set."""
    for v in vals:
        if v.op == "vlane0" or v.op == "vset" and real(v.a[0]).op == "undef":
            raise LiftError("a vector's lanes undefined")


def lane(b, n, k, w=4):
    """Lane k of the register n as a scalar."""
    v = raw(b, n)
    if w == 4 and v.w == 4 and not k:
        return v
    if w == 4 and v.w == 8 and v.vt is not None and k < 2:
        return new(b, "lane", [v], 4, k)
    if v.w != 16 and v.op in ("arg", "phi", "callres") and not k and w == 4:
        return b.get(f"s{n}")
    v = wide(b, n)
    if w == 8:
        return new(b, "lane", [v], 8, k)
    while v.op == "vset" and v.a[0].w == 16 and v.imm != k:
        v = v.a[0]
    if v.op == "vset" and v.imm == k:
        return v.a[1]
    if v.op == "vlane0" and k < len(v.a):
        return v.a[k]
    if v.op == "vdup":
        return v.a[0]
    if v.op == "vconst":
        return b.new("fconst", (), 4, struct.unpack_from("<f", v.imm, 4 * k)[0], fp=True)
    return new(b, "lane", [v], 4, k)


def operand(b, o):
    """A vector operand: a register's lanes, or one lane for all."""
    if m := REG.fullmatch(o):
        return wide(b, m[1]) if m[2] in FULL else low(b, m[1])
    if m := LANE.fullmatch(o):
        return lane(b, m[1], int(m[3]), 4 if m[2] == "s" else 8)
    return b.get(o)


def compare(b, name, x, y):
    return new(b, "vcall", [x, y], x.w, (name + "q" * (x.w == 16), None), U4 if x.w == 16 else U2)


def loose(b, n):
    """The register n for a comparison of which one lane counts: the scalar, or a vector."""
    v = raw(b, n)
    if v.w == 8 and v.vt is not None:
        return new(b, "lane", [v], 4, 0)
    return v if v.w == 4 else wide(b, n)


def first(b, v):
    """The lane 0 of v, a vector or a scalar already."""
    if v.w == 4:
        return v
    if v.op == "vdup":
        return v.a[0]
    if v.op == "vconst":
        return b.new("fconst", (), 4, struct.unpack_from("<f", v.imm)[0], fp=True)
    return new(b, "lane", [v], 4, 0)


def mask(b, v):
    """The condition of which v is the mask in every lane, or None."""
    if v.op == "vmask":
        return v.a[0]
    return None


def select(b, m, x, y):
    """`m ? x : y`, of whole vectors where the mask is one condition's."""
    c = mask(b, m)
    if c is not None:
        return b.new("select", [c, x, y], 16, fp=True)
    return new(b, "vcall", [m, x, y], 16, ("vbslq", None), F4)


def held(b, v):
    """v, or the number that a register holds on all ways here. A loop keeps the bytes that its `tbl`s pick by in one:
    its phi has no values yet, but what it had before the loop."""
    found, seen, work = {}, set(), [v]
    while work:
        x = b.resolve(work.pop())
        if x.n in seen:
            continue
        seen.add(x.n)
        if x.op == "phi":
            work += x.a or [p.regs[x.imm] for p in x.blk.pred if x.imm in p.regs]
        elif x.op == "fconst":
            found[struct.pack("<d", x.imm)] = x
        else:
            return v
    return found.popitem()[1] if len(found) == 1 else v


def swizzle(b, mn, ops, dst, arr):
    """tbl: bytes picked from one or two vectors."""
    regs = re.findall(r"v(\d+)\.16b", ops[1])
    m = REG.fullmatch(ops[2])
    if arr != "8b" or len(regs) not in (1, 2):
        raise LiftError(mn)
    idx = held(b, raw(b, m[1]))
    if idx.op != "fconst" or idx.w != 8:
        raise LiftError(mn + " by a variable")
    k = new(b, "vconst", (), 8, struct.pack("<d", idx.imm), B8)
    return new(b, "vcall", [*(wide(b, r) for r in regs), k], 8, ("vtbl" + str(2 * len(regs)), None), B8)


def step(b, mn, ops) -> bool:
    """Decodes one instruction; False when it isn't a vector's."""
    if not ops or not is_vector(mn, ops):
        return False
    d = ops[0]
    if mn == "movi" and d[0] == "d" and not int(ops[1][1:], 0):
        return False
    m = REG.fullmatch(d)
    dst, arr = (m[1], m[2]) if m else (None, None)
    w = 16 if arr in FULL else 8

    def put(v):
        b.write(b.cur, f"d{dst}", v)
        return True

    if mn in b.LOADS and d[0] in "bh":
        size = 1 if d[0] == "b" else 2
        base, off, idx = b.address(ops[1], ops[2] if len(ops) > 2 else None)
        if base.op == "sp" or base.op == "addr":
            raise LiftError("vector load")
        v = b.effect(b.new("load", [base] + ([idx] if idx is not None else []), 4, (off, size, False)))
        v.vt = f"i{8 * size}"
        b.write(b.cur, "d" + d[1:], v)
        return True
    if mn in ("sshll", "ushll") and ops[2] == "#0" and (m2 := REG.fullmatch(ops[1])):
        v = raw(b, m2[1])
        if mn == "sshll" and m2[2] == "2s" and v.op == "load" and v.fp and v.w == 4:     # an int, to become a double
            return put(b.new("bits", [b.new("sext", [b.integer(v)], 8, 32)], 8, fp=True))
        if v.vt not in ("i8", "i16", "i32") or v.op != "load" or v.fp:
            raise LiftError(mn)
        v.imm = (*v.imm[:2], mn == "sshll")
        return put(v)
    if mn == "mov" and (m2 := LANE.fullmatch(d)):          # into one lane
        n, kind, k = m2[1], m2[2], int(m2[3])
        s = LANE.fullmatch(ops[1])
        dst = n
        if kind == "d" and s and k == 1:
            x, y = low(b, n), low(b, s[1]) if s[3] == "0" else None
            if y is None:
                y = new(b, "vhigh", [wide(b, s[1])], 8, vt=F2)
            return put(new(b, "vcombine", [x, y], 16, vt=F4))
        if kind != "s":
            raise LiftError("mov " + ",".join(re.sub(r"\d+", "#", o) for o in ops))
        x = lane(b, s[1], int(s[3])) if s else b.new("bits", [b.get(ops[1])], 4, fp=True)
        return put(new(b, "vset", [base_of(b, n), x], 16, k, F4))
    if mn in ("mov", "umov") and (m2 := LANE.fullmatch(ops[1])):        # one lane out
        if d[0] == "s":
            b.put(d, lane(b, m2[1], int(m2[3])))
        elif d[0] in "wx" and m2[2] in "sd":
            x = lane(b, m2[1], int(m2[3]), 4 if m2[2] == "s" else 8)
            b.put(d, b.new("bits", [x], 4 if d[0] == "w" else 8))
        else:
            raise LiftError("lane")
        return True
    if mn == "mov" and m and (m2 := REG.fullmatch(ops[1])):
        v = raw(b, m2[1])
        return put(v)
    if mn == "dup" and m:
        if (m2 := LANE.fullmatch(ops[1])):
            v = raw(b, m2[1])
            no = v.op == "vcall" and v.imm[0].removesuffix("q") == "vmvn"         # `!(x >= y)`, true for a NaN
            v = b.resolve(v.a[0]) if no else v
            if v.op == "vcall" and v.imm[0].removesuffix("q") in CONDITION and m2[3] == "0" and w == 16:
                x, y = (first(b, a) for a in v.a)
                cc = CONDITION[v.imm[0].removesuffix("q")]
                c = b.new("cond", [x, y], 4, (COND_INV[cc] if no else cc, "fcmp"))
                return put(new(b, "vmask", [c], 16, vt=U4))
            x = lane(b, m2[1], int(m2[3]), 4 if m2[2] == "s" else 8)
            if m2[2] != "s":
                raise LiftError("dup of a double")
            return put(new(b, "vdup", [x], w, vt=F4 if w == 16 else F2))
        x = b.get(ops[1])
        if x.op == "neg" and x.a[0].op == "bool":
            return put(new(b, "vmask", [x.a[0].a[0]], 16, vt=U4))
        if ops[1][0] != "w" or arr not in ("4s", "2s"):
            raise LiftError("dup")
        if x.op == "const" and plausible(x.imm):
            x = b.new("fconst", (), 4, struct.unpack("<f", x.imm.to_bytes(4, "little"))[0], fp=True)
        elif x.op == "const":
            return put(new(b, "const16", (), 16, x.imm.to_bytes(4, "little") * 4)) if w == 16 else put(
                new(b, "vconst", (), 8, x.imm.to_bytes(4, "little") * 2, F2))
        return put(new(b, "vdup", [x], w, vt=(F4 if x.fp else U4) if w == 16 else F2 if x.fp else U2))
    if mn == "movi" and m or mn == "fmov" and m and ops[1].startswith("#"):
        if mn == "fmov":
            x = struct.pack("<f", float(ops[1][1:]))
        else:
            x = int(ops[1][1:], 0)
            sh = ops[2].split() if len(ops) > 2 else None
            if arr in ("2d", "1d"):
                return put(new(b, "const16", (), 16, x.to_bytes(8, "little") * 2)) if w == 16 else False
            if arr not in ("4s", "2s") or sh and sh[0] != "lsl":
                raise LiftError("movi")
            x = (x << (int(sh[1][1:]) if sh else 0)).to_bytes(4, "little")
        if w == 16:
            c = b.new("const16", (), 16, x * 4)
            return put(c)
        return put(new(b, "vconst", (), 8, x * 2, F2))
    if mn.startswith("ld1") and "{" in d or mn == "ld1r":
        base, off, idx = b.address(ops[1], ops[2] if len(ops) > 2 else None)
        if base.op == "sp" or idx is not None:
            raise LiftError(mn)
        if mn == "ld1r" and (m2 := re.fullmatch(r"\{v(\d+)\.(4s|2s)\}", d)):
            s = b.effect(b.new("load", [base], 4, (off, 4, False), fp=True))
            dst = m2[1]
            return put(new(b, "vdup", [s], 16 if m2[2] == "4s" else 8, vt=F4 if m2[2] == "4s" else F2))
        if (m2 := LIST1.fullmatch(d)) and m2[2] == "s":
            s = b.effect(b.new("load", [base], 4, (off, 4, False), fp=True))
            dst, k = m2[1], int(m2[3])
            return put(new(b, "vset", [base_of(b, dst), s], 16, k, F4))
        raise LiftError(mn)
    if mn == "st1" and (m2 := LIST1.fullmatch(d)) and m2[2] == "s":
        x = lane(b, m2[1], int(m2[3]))
        base, off, idx = b.address(ops[1], ops[2] if len(ops) > 2 else None)
        if base.op == "sp" or idx is not None:
            raise LiftError(mn)
        b.effect(b.new("store", [base, x], 4, (off, 4, False), True))
        return True
    if not m:                                               # a scalar's operation with a lane, or a pair's sum
        if d[0] == "s" and mn in ("fmul", "fmla", "fmls", "fmulx") and (m2 := LANE.fullmatch(ops[2])):
            p = b.new("fmul", [b.get(ops[1]), lane(b, m2[1], int(m2[3]))], 4, fp=True)
            if mn == "fmla":
                p = b.new("fadd", [b.get(d), p], 4, fp=True)
            elif mn == "fmls":
                p = b.new("fsub", [b.get(d), p], 4, fp=True)
            b.put(d, p)
            return True
        if d[0] == "s" and mn == "faddp" and (m2 := REG.fullmatch(ops[1])):
            x = low(b, m2[1])
            b.put(d, b.new("fadd", [new(b, "lane", [x], 4, 0), new(b, "lane", [x], 4, 1)], 4, fp=True))
            return True
        if mn in ("addv", "uaddlv", "faddv"):
            raise LiftError(mn)
        raise LiftError(f"{mn} of lanes")
    if arr not in ("4s", "2s", "16b", "8b"):
        raise LiftError(f"{mn} {arr}")
    ft, ut = (F4, U4) if w == 16 else (F2, U2)
    if mn in ARITH and arr in ("4s", "2s"):
        x, y = operand(b, ops[1]), operand(b, ops[2])
        if y.w == 4:
            y = new(b, "vdup", [y], w, vt=ft)
        return put(new(b, mn, [x, y], w, vt=ft))
    if mn == "fneg":
        return put(new(b, mn, [operand(b, ops[1])], w, vt=ft))
    if mn in ("fmla", "fmls"):
        x, y = operand(b, ops[1]), operand(b, ops[2])
        if y.w == 4:
            y = new(b, "vdup", [y], w, vt=ft)
        old = wide(b, dst) if w == 16 else low(b, dst)
        return put(new(b, "vfma", [old, x, y], w, "vfma" if mn == "fmla" else "vfms", ft))
    if mn in COMPARE and arr in ("4s", "2s"):
        name = COMPARE[mn]
        r = REG.fullmatch(ops[1])
        if ops[2].startswith("#"):
            return put(compare(b, name, operand(b, ops[1]), new(b, "vconst", (), w, bytes(w), ft)))
        q = REG.fullmatch(ops[2])
        x, y = loose(b, r[1]), loose(b, q[1])
        v = new(b, "vcall", [x, y], w, (name + "q" * (w == 16), None), ut)
        if x.w == 4 or y.w == 4:
            v.vt = None             # one lane is all that counts: `dup` or refuse
        return put(v)
    if mn in NAMED:
        a = [operand(b, o) for o in ops[1:]]
        if mn == "faddp" and w == 8 and len(a) == 2 or mn != "faddp" or w == 16:
            return put(new(b, "vcall", a, w, (NAMED[mn] + "q" * (w == 16), None), ft))
    if mn in ("and", "orr", "eor", "bic", "orn") and arr in ("16b", "8b") and len(ops) == 3 and ops[1][0] == ops[2][0] == "v":
        name = {"and": "vand", "orr": "vorr", "eor": "veor", "bic": "vbic", "orn": "vorn"}[mn]
        x, y = operand(b, ops[1]), operand(b, ops[2])
        for m1, z in ((x, y), (y, x)):
            if name == "vand" and w == 16 and mask(b, m1) is not None:
                return put(select(b, m1, z, new(b, "vconst", (), 16, bytes(16), F4)))
        return put(new(b, "vcall", [x, y], w, (name + "q" * (w == 16), None), ut))
    if mn in ("mvn", "not"):
        return put(new(b, "vcall", [operand(b, ops[1])], w, ("vmvn" + "q" * (w == 16), None), ut))
    if mn in ("bsl", "bit", "bif") and w == 16:
        n1, n2 = (REG.fullmatch(o)[1] for o in ops[1:])
        a, y = wide(b, n1), wide(b, n2)
        old = wide(b, dst)
        return put(select(b, old, a, y) if mn == "bsl" else select(b, y, a, old) if mn == "bit" else select(b, y, old, a))
    if mn == "ext":
        k = imm_of(ops[3])
        x, y = operand(b, ops[1]), operand(b, ops[2])
        if k % 4:
            raise LiftError("ext of bytes")
        return put(new(b, "vcall", [x, y], w, ("vextq" if w == 16 else "vext", k // 4), ft))
    if mn == "tbl":
        return put(swizzle(b, mn, ops, dst, arr))
    if mn in ("scvtf", "ucvtf", "fcvtzs", "fcvtzu"):
        x = operand(b, ops[1])
        s = "s" if mn[0] == "s" or mn.endswith("s") else "u"
        if mn.endswith("cvtf"):
            return put(new(b, "vcall", [x], w, (f"vcvt{'q' * (w == 16)}_f32_{s}32", ""), ft))
        return put(new(b, "vcall", [x], w, (f"vcvt{'q' * (w == 16)}_{s}32_f32", ""), S4 if s == "s" else U4))
    raise LiftError(f"{mn} {arr}")


# ---- C++
def reinterpret(text, ty, want):
    """The text of a value with other lanes."""
    if ty == want or want is None:
        return text
    if (ty in WIDE) != (want in WIDE):
        raise LiftError(f"{ty} as {want}")
    return f"vreinterpret{'q' if ty in WIDE else ''}_{SHORT[want]}_{SHORT[ty]}({text})"


def constant(v, want=None):
    """(text, type) of a vector constant."""
    ty = want or v.vt or F4
    if v.w == 16 and ty in (F4, U4, S4):
        ws = struct.unpack("<4I", v.imm)
        fs = struct.unpack("<4f", v.imm)
        if ty == F4 and all(plausible(x) for x in ws):
            from .emit import Emitter
            t = [Emitter.fconst(x, 4) for x in fs]
            return (f"vdupq_n_f32({t[0]})" if len(set(ws)) == 1 else f"{F4}{{{', '.join(t)}}}"), F4
        t = [f"{x:#x}" if x > 9 else str(x) for x in ws]
        t = f"vdupq_n_u32({t[0]})" if len(set(ws)) == 1 else f"{U4}{{{', '.join(t)}}}"
        return reinterpret(t, U4, ty), ty
    if v.w == 8 and ty == F2:
        ws = struct.unpack("<2I", v.imm)
        if all(plausible(x) for x in ws):
            from .emit import Emitter
            t = [Emitter.fconst(x, 4) for x in struct.unpack("<2f", v.imm)]
            return (f"vdup_n_f32({t[0]})" if len(set(ws)) == 1 else f"{F2}{{{', '.join(t)}}}"), F2
    if v.w == 8 and ty == B8:
        return f"{B8}{{{', '.join(map(str, v.imm))}}}", B8
    raise LiftError("vector constant")


def plausible(w):
    """Whether a word looks like a float the source could contain."""
    from .bulk import plausible as p
    return w == 0x80000000 or p(w)


def arg(e, v, want):
    """The operand v as a vector of the type want."""
    if v.op == "vconst":
        t, ty = constant(v, want)
        return t, 16, ty
    x = e.ex(v)
    if x[2] == want:
        return x
    if x[2] not in SHORT:
        raise LiftError(f"{x[2]} as {want}")
    return reinterpret(x[0], x[2], want), 16, want


def expr(e, v):
    """The expression for a value of one of OPS, or for arithmetic of vectors."""
    op, a = v.op, v.a
    q = "q" if v.w == 16 else ""
    ft = F4 if q else F2
    if op == "vconst":
        t, ty = constant(v)
        return t, 16, ty
    if op in ARITH or op == "fneg":
        x = arg(e, a[0], ft)
        if op == "fneg":
            return f"-{e.p(x, 15)}", 15, ft
        sym, pr = {"fadd": ("+", 12), "fsub": ("-", 12), "fmul": ("*", 13), "fdiv": ("/", 13)}[op]
        y = arg(e, a[1], ft)
        return f"{e.p(x, pr)} {sym} {e.p(y, pr + 1)}", pr, ft
    if op == "lane":
        w4 = a[0].w == 16
        if v.w == 8:
            raise LiftError("a double's lane")
        return f"vget{'q' if w4 else ''}_lane_f32({arg(e, a[0], F4 if w4 else F2)[0]}, {v.imm})", 16, "f32"
    if op in ("vlow", "vhigh"):
        return f"vget_{op[1:]}_f32({arg(e, a[0], F4)[0]})", 16, F2
    if op == "vdup":
        if a[0].op == "lane" and a[0].a[0].w == 16 and a[0].n not in e.names:
            return f"vdup{q}_laneq_f32({arg(e, a[0].a[0], F4)[0]}, {a[0].imm})", 16, ft
        if not a[0].fp:
            return f"vdup{q}_n_u32({e.num(a[0], 4, False)[0]})", 16, U4 if q else U2
        return f"vdup{q}_n_f32({e.ex(a[0])[0]})", 16, ft
    if op == "vset":
        return f"vset{q}_lane_f32({e.ex(a[1])[0]}, {arg(e, a[0], ft)[0]}, {v.imm})", 16, ft
    if op == "vlanes":
        return f"{ft}{{{', '.join(e.ex(x)[0] for x in a)}}}", 16, ft
    if op == "vcombine":
        return f"vcombine_f32({arg(e, a[0], F2)[0]}, {arg(e, a[1], F2)[0]})", 16, F4
    if op == "vfma":
        y = a[2]
        xs = [arg(e, x, ft)[0] for x in a[:2]]
        args = ", ".join(xs)
        if y.op == "vdup" and y.n not in e.names and y.a[0].fp:
            s = y.a[0]
            if s.op == "lane" and s.a[0].w == 16 and s.n not in e.names:
                args = ", ".join(f"({t})" if "{" in t else t for t in xs)     # a macro
                return f"{v.imm}{q}_laneq_f32({args}, {arg(e, s.a[0], F4)[0]}, {s.imm})", 16, ft
            return f"{v.imm}{q}_n_f32({args}, {e.ex(s)[0]})", 16, ft
        return f"{v.imm}{q}_f32({args}, {arg(e, y, ft)[0]})", 16, ft
    if op == "vcall":
        return call(e, v, ft, q)
    if op == "vhelp":
        e.math = True
        return f"{v.imm}({', '.join(arg(e, x, F4)[0] for x in a)})", 16, F4 if v.vt == F4 else v.vt or "f32"
    if op == "vrow":
        return f"{e.ex(a[0])[0]}.{v.imm}", 16, F4
    raise LiftError("render " + op)


def call(e, v, ft, q):
    name, k = v.imm
    a = v.a
    ut = U4 if q else U2
    if v.vt is None:
        raise LiftError("a lane's comparison")
    if name in ("vtbl2", "vtbl4"):
        halves = []
        for x in a[:-1]:
            t = arg(e, x, F4)[0]
            halves += [f"vreinterpret_u8_f32(vget_{h}_f32({t}))" for h in ("low", "high")]
        table = f"uint8x8x{len(halves)}_t{{{{{', '.join(halves)}}}}}"
        return f"{name}_u8({table}, {constant(a[-1], B8)[0]})", 16, B8
    if name.startswith("vcvt"):
        want = ft if name.endswith("_f32") else {"s": S4, "u": U4}[name[name.index("f32_") + 4]]
        return f"{name}({arg(e, a[0], want)[0]})", 16, v.vt
    if name == "vld1":
        return f"vld1_f32(reinterpret_cast<const f32*>(&{e.ex(a[0])[0]}))", 16, F2
    if name == "vcreate":
        return f"vcreate_f32({e.num(a[0], 8, False)[0]})", 16, F2
    if name.startswith("vbsl"):
        return f"{name}_f32({arg(e, a[0], ut)[0]}, {arg(e, a[1], ft)[0]}, {arg(e, a[2], ft)[0]})", 16, ft
    ty = ut if v.vt in (U4, U2) and not name.startswith(("vce", "vcg", "vcl")) else ft
    ts = [arg(e, x, ty)[0] for x in a] + ([str(k)] if k is not None else [])
    if k is not None:       # a macro: the commas of an initialiser aren't its own
        ts = [f"({t})" if "{" in t else t for t in ts]
    return f"{name}_{SHORT[ty]}({', '.join(ts)})", 16, v.vt


# ---- structs that hold a vector
STRUCT = "struct Unk_Vector { float32x4_t value; };"


def copies(f, real):
    """A struct of one vector copied: `ldr x8, [x1, #8] ; str x8, [x0, #8] ; ldr x8, [x1] ; str x8, [x0]`,
    the second half first. One load and store of 16 bytes, which emit.py writes as the struct's copy."""
    users: dict[int, int] = {}
    for v in f.vals():
        for x in v.a:
            users[real(x).n] = users.get(real(x).n, 0) + 1

    def half(t):
        """(store, load) of 8 bytes copied."""
        if t.op != "store" or len(t.a) != 2 or t.imm[1] != 8 or t.fp:
            return None
        x = real(t.a[1])
        return (t, x) if x.op == "load" and len(x.a) == 1 and x.imm[1] == 8 and users.get(x.n) == 1 and x.blk is t.blk else None
    for b in f.blocks:
        halves = [h for t in b.ops if (h := half(t))]
        for (t1, x1), (t2, x2) in zip(halves, halves[1:]):
            if real(t1.a[0]) is not real(t2.a[0]) or real(x1.a[0]) is not real(x2.a[0]) or t1 not in b.ops \
                    or t1.imm[0] != t2.imm[0] + 8 or x1.imm[0] != x2.imm[0] + 8 or not x1.n < t1.n < x2.n < t2.n:
                continue
            between = [e for e in b.ops if x1.n < e.n < t2.n and e not in (t1, t2, x1, x2) and e.op != "load"]
            # a constructor's other members, which clang stores in between
            if any(e.op != "store" or len(e.a) != 2 or real(e.a[0]) is not real(t1.a[0]) or real(x1.a[0]) is real(t1.a[0])
                   or e.imm[0] < t1.imm[0] + 8 and t2.imm[0] < e.imm[0] + e.imm[1] for e in between):
                continue
            if between:
                x1, x2, t1, t2 = x2, x1, t2, t1
            ld = Val("load", x1.a, 16, (min(x1.imm[0], x2.imm[0]), 16, False), True, b)
            st = Val("store", [t1.a[0], ld], 16, (min(t1.imm[0], t2.imm[0]), 16, False), True, b)
            ld.n, ld.pc, st.n, st.pc, st.vt = x1.n, x1.pc, t1.n, t1.pc, "copy"
            if between:
                ld.n = t1.n - 0.5
                b.ops.insert(b.ops.index(t1), x1 := b.ops.pop(b.ops.index(x1)))
            b.ops[b.ops.index(x1)], b.ops[b.ops.index(t1)] = ld, st
            b.ops = [e for e in b.ops if e not in (x2, t2)]


# ---- parameters
def spilled(mn, ops):
    """(register, slot) of the q registers that an instruction moves to the stack or back."""
    if mn not in ("str", "ldr", "stur", "ldur", "stp", "ldp") or ops[0][0] != "q":
        return []
    at = re.fullmatch(r"\[(sp|x29)(?:,? #(-?\w+))?\]", " ".join(ops[2 if mn in ("stp", "ldp") else 1:]).replace(", ", " "))
    if at is None:
        return []
    off = int(at[2] or "0", 0)
    return [(int(o[1:]), f"{at[1]}{off + 16 * k}") for k, o in enumerate(ops[:2 if mn in ("stp", "ldp") else 1])]


def parameters(insns, start, end, callee):
    """The parameters in v0..v7 that a function's instructions read, as types: `f32`, `f64` or
    `float32x4_t`, up to the last one read. `callee(address)`: the same for a function it calls."""
    from nx import argregs as A
    if not insns:
        return []
    succ = A._blocks(insns, start, end)
    seen: dict[int, set] = {}
    inserted: dict[int, set] = {}       # entry register -> the lanes set in it
    states = {0: {i: frozenset({i}) for i in range(8)}}
    work = [0]
    taken = {f"{ops[1]}{'-' if mn == 'sub' else ''}{int(ops[2][1:], 0) if len(ops) > 2 else 0}" for _, mn, ops in insns     # `add x2, sp, #0x10`
             if mn in ("add", "sub", "mov") and len(ops) > 1 and ops[1] in ("sp", "x29") and ops[0][0] == "x" and ops[0] != "x29"
             and (len(ops) == 2 or ops[2][0] == "#")}

    def use(state, n, kind):
        for t in state.get(n, ()):
            # a vector whose other lanes were all put in: one float of it is the parameter's
            seen.setdefault(t, set()).add("f32" if kind == F4 and {1, 2, 3} <= inserted.get(t, set()) else kind)
    while work:
        i = work.pop()
        state = dict(states[i])
        _, mn, ops = insns[i]
        ops = [o.strip() for o in ops]
        store = mn.startswith(("st", "fcmp", "fccmp"))
        copied = None
        slots = spilled(mn, ops)
        if slots:                           # a register put away whole tells nothing of its type, unless it's for its address
            for n, at in slots:
                if store:
                    state[at] = state.get(n, frozenset())
                    if at in taken:         # a variable of its own
                        use(state, n, F4)
                else:
                    state[n] = state.get(at, frozenset())
            ops = []
        for k, o in enumerate(ops):
            dest = not store and (k == 0 or k == 1 and mn.startswith(("ldp", "ldnp")))
            if m := re.fullmatch(r"([bhsdq])(\d+)", o):
                if not dest or mn in ("fmla", "fmls"):
                    use(state, int(m[2]), {"s": "f32", "d": "f64", "q": F4}.get(m[1], "f32"))
            elif m := REG.fullmatch(o):
                if mn == "mov" and not dest:
                    copied = state.get(int(m[1]), frozenset())
                elif not dest or mn in ("fmla", "fmls", "bsl", "bit", "bif"):
                    use(state, int(m[1]), F4 if m[2] != "8b" else F2)
            elif m := LANE.fullmatch(o) or re.fullmatch(r"\{v(\d+)\.([sd])\}\[(\d+)\]", o):
                if dest:
                    for t in state.get(int(m[1]), ()):
                        inserted.setdefault(t, set()).add(int(m[3]) if m[2] == "s" else 4)
                else:
                    use(state, int(m[1]), "f32" if m[3] == "0" and m[2] == "s" else F4)
        if mn in ("bl", "b") and (t := A.target(ops)) is not None and (mn == "bl" or not start <= t < end):
            for n, ty in enumerate(callee(t)):
                use(state, n, ty)
        if mn in ("bl", "blr"):
            state = {n: x for n, x in state.items() if isinstance(n, str) or 8 <= n < 16}
        elif not store:
            for o in ops[:2 if mn.startswith(("ldp", "ldnp")) else 1]:
                if (m := re.fullmatch(r"[bhsdq](\d+)|v(\d+)\.\w+", o)) is not None:
                    state[int(m[1] or m[2])] = copied or frozenset()
        for j in succ.get(i, []):
            old = states.get(j)
            new = state if old is None else {r: old.get(r, frozenset()) | state.get(r, frozenset()) for r in {*old, *state}}
            if new != old:
                states[j] = new
                work.append(j)
    for t, ls in inserted.items():
        seen.setdefault(t, set()).add("f32" if {1, 2, 3} <= ls else F4)
    out = []
    for n in range(max(seen, default=-1) + 1):
        ks = seen.get(n, {"f32"})
        out.append(F4 if ks & {F4, F2} else "f64" if "f64" in ks else "f32")
    return out
