"""Vector math that the game's inline functions do: sums of lanes, lengths, normalisation, quaternions.

A four-lane vector's helpers leave a fixed set of operations: `ext ; fadd ; faddp` is the sum of the lanes, two
Newton steps after `frsqrte` and a mask of `fcmeq #0` a normalisation, and `tbl` with constant bytes the lanes
that a product of two quaternions reorders. Written out from the instructions, the operations are in the order
clang scheduled them in; as calls of inline functions they come in the source's order again, each lane order made
anew wherever it's used (clang merges them, as it did in the original).

`rotations` replaces the last operation of each by an `vhelp` value, whose `imm` is the function's name.
"""
from __future__ import annotations

import struct

from .ir import Val

F4 = "float32x4_t"
HEADER = "gflib3/Unk_VectorMath.h"
SCALAR = {"Unk_Sum", "Unk_Length"}


def floats(*x):
    return struct.pack("<4f", *x)


SIGN, OPPOSITE = floats(1, 1, 1, -1), floats(-1, -1, -1, 1)
XYZ = struct.pack("<4I", 0xFFFFFFFF, 0xFFFFFFFF, 0xFFFFFFFF, 0)


def named(v, name):
    return v.op == "vcall" and v.imm[0] == name


def is_const(v, data):
    return v.op in ("vconst", "const16") and v.w == 16 and v.imm == data


def either(v, op, f, g):
    """The results of f and g for the two operands of v in one order or the other, if neither is None."""
    if v.op != op and not named(v, op):
        return None
    for x, y in (v.a[:2], v.a[1::-1]):
        if (p := f(x)) is not None and (q := g(y)) is not None:
            return p, q
    return None


def same(x, y):
    """Whether two values are one: a constant is made anew wherever it's read."""
    return x is y or x.op in ("vconst", "const16") and y.op in ("vconst", "const16") and x.w == y.w and x.imm == y.imm


def anything(v):
    return v


def summed(v):
    """x, for the two lanes that `faddp` makes of the sum of x's halves."""
    if named(v, "vpadd") and v.a[0] is v.a[1]:
        r = either(v.a[0], "fadd", lambda x: x.a[0] if x.op == "vhigh" else None, lambda x: x.a[0] if x.op == "vlow" else None)
        if r and r[0] is r[1]:
            return r[0]
    return None


def square(v):
    return v.a[0] if v.op == "fmul" and v.a[0] is v.a[1] else None


def length_sq(v):
    """x, for the vector of its squared length."""
    if v.op == "vcombine" and v.a[0] is v.a[1] and (s := summed(v.a[0])) is not None:
        return square(s)
    return None


def step(v, square):
    """r, for the next Newton step from it to the reciprocal of the root of `square`."""
    r = either(v, "fmul", anything, lambda x: x if named(x, "vrsqrtsq") else None)
    if r is None or not (t := either(r[1], "vrsqrtsq", lambda x: x if x is r[0] else None, lambda x: either(
            x, "fmul", lambda y: y if y is r[0] else None, lambda y: y if y is square else None))):
        return None
    return t[0]


def normalized(v):
    m = either(v, "vandq", lambda x: x if x.op == "fmul" else None, lambda x: x.a[0] if named(x, "vmvnq") else None)
    if m is None or not (z := either(m[1], "vceqq", lambda x: x if x.op == "vcombine" else None, lambda x: x if is_const(x, bytes(16)) else None)):
        return None
    square = z[0]
    x = length_sq(square)
    if x is None:
        return None

    def root(r):
        for _ in range(2):
            r = step(r, square)
            if r is None:
                return None
        return r if named(r, "vrsqrteq") and r.a[0] is square else None
    return [x] if either(m[0], "fmul", lambda y: y if y is x else None, root) else None


def half(v):
    """(x, lanes) of two lanes picked from x; x is bytes for a constant's."""
    if v.op in ("vlow", "vhigh"):
        return v.a[0], (0, 1) if v.op == "vlow" else (2, 3)
    if v.op == "vconst":
        return v.imm, None
    if not named(v, "vtbl2") or v.a[1].op != "vconst":
        return None
    k = v.a[1].imm
    if any(k[i] % 4 != i % 4 or k[i] // 4 != k[i // 4 * 4] // 4 for i in range(8)) or max(k) > 15:
        return None
    x, lanes = v.a[0], (k[0] // 4, k[4] // 4)
    if x.op == "vcombine" and all(y.op in ("vlow", "vhigh") for y in x.a) and x.a[0].a[0] is x.a[1].a[0]:   # merged with another order
        of = [2 * (y.op == "vhigh") + k for y in x.a for k in (0, 1)]
        x, lanes = x.a[0].a[0], tuple(of[k] for k in lanes)
    return x, lanes


def order(v, lanes, of=None):
    """x, for its lanes in that order (`of`: x, when it's known)."""
    if v.op != "vcombine":
        return None
    hs = [half(y) for y in v.a]
    if None in hs:
        return None
    xs = [h[0] for h in hs if h[1] is not None]
    if not xs or any(not same(x, xs[0]) for x in xs) or of is not None and not same(xs[0], of):
        return None
    for h, want in zip(hs, (lanes[:2], lanes[2:])):
        if h[1] is not None:
            if h[1] != want:
                return None
        elif xs[0].op not in ("vconst", "const16") or b"".join(xs[0].imm[4 * k:4 * k + 4] for k in want) != h[0]:
            return None
    return xs[0]


def multiplied(v):
    if v.op != "vfma" or v.imm != "vfms":
        return None

    def orders(p, q, n, m):
        for x, y in ((p, q), (q, p)):
            if (b := order(x, n)) is not None and (a := order(y, m)) is not None:
                return a, b
        return None
    ab = orders(v.a[1], v.a[2], (2, 0, 1, 2), (1, 2, 0, 2))
    if ab is None:
        return None
    a, b = ab
    r = v.a[0]
    for n, m in (((1, 2, 0, 1), (2, 0, 1, 1)), ((0, 1, 2, 0), (3, 3, 3, 0))):
        if r.op != "vfma" or r.imm != "vfma":
            return None
        k = next((i for i in (1, 2) if is_const(r.a[i], SIGN)), None)
        if k is None or (p := r.a[3 - k]).op != "fmul" or (ab := orders(*p.a, n, m)) is None or not (same(ab[0], a) and same(ab[1], b)):
            return None
        r = r.a[0]
    return [a, b] if either(r, "fmul", lambda x: x if same(x, a) else None, lambda x: order(x, (3, 3, 3, 3), b)) else None


def conjugated(v):
    r = either(v, "fmul", anything, lambda x: x if is_const(x, OPPOSITE) else None)
    return [r[0]] if r else None


def crossed(v):
    if v.op != "vfma" or v.imm != "vfms" or v.a[0].op != "fmul":
        return None
    yzx, zxy = (1, 2, 0, 3), (2, 0, 1, 3)
    for x, y in ((v.a[1], v.a[2]), (v.a[2], v.a[1])):
        a, b = order(x, zxy), order(y, yzx)
        if a is not None and b is not None and either(v.a[0], "fmul", lambda x, a=a: order(x, yzx, a), lambda x, b=b: order(x, zxy, b)):
            return [a, b]
    return None


def is_help(v, name):
    return v.a if v.op == "vhelp" and v.imm == name else None


def rotated(v):
    r = either(v, "vandq", lambda x: is_help(x, "Unk_Multiply"), lambda x: x if is_const(x, XYZ) else None)
    if r is None:
        return None
    p, q = r[0]
    inner = is_help(p, "Unk_Multiply")
    c = inner and is_help(inner[0], "Unk_Conjugate")
    return [inner[1], q] if c and same(c[0], q) else None


def length(v):
    if v.op == "lane" and v.imm == 0 and v.w == 4 and named(v.a[0], "vsqrtq"):
        x = is_help(v.a[0].a[0], "Unk_LengthSq")
        return x and [x[0]]
    return None


def of_lanes(v):
    if v.op == "lane" and v.imm == 0 and v.w == 4 and (x := summed(v.a[0])) is not None:
        return [x]
    return None


def lanes(shape):
    """`float32x2_t{x, 0.0f}`: one lane set in the half of a constant."""
    for v in shape.all:
        if v.op != "vlow" or (x := v.a[0]).op != "vset" or x.imm > 1 or x.a[0].op not in ("vconst", "const16"):
            continue
        zero = Val("fconst", (), 4, struct.unpack_from("<f", x.a[0].imm, 4 * (1 - x.imm))[0], True, v.blk)
        zero.n = v.n
        v.op, v.a, v.imm = "vlanes", [x.a[1], zero] if x.imm == 0 else [zero, x.a[1]], None
    shape.clean()


KINDS = ((("Unk_Normalize", normalized), ("Unk_Multiply", multiplied), ("Unk_Cross", crossed), ("Unk_Sum", of_lanes)),
         (("Unk_Conjugate", conjugated), ("Unk_LengthSq", lambda v: [x] if (x := length_sq(v)) is not None else None)),
         (("Unk_Rotate", rotated), ("Unk_Length", length)))


def rotations(shape):
    """Finds the calls, the largest functions first."""
    lanes(shape)
    for kinds in KINDS:
        n, known = 0, {}
        for v in sorted(shape.all, key=lambda v: v.n):
            if not (v.fp or v.vt) or v.op == "vhelp":
                continue
            for name, find in kinds:
                if (a := find(v)) is not None:
                    v.op, v.a, v.imm, v.vt = "vhelp", list(a), name, None if name in SCALAR else F4
                    v.w, v.fp = 4 if name in SCALAR else 16, True
                    n += 1
                    # one result, however often it's read
                    first = known.setdefault((name, *(x.imm if is_const(x, x.imm) else x.n for x in a)), v)
                    if first is not v and (first.blk is v.blk or shape.dominates(first.blk, v.blk)):
                        v.op, v.a, v.imm = "copy", [first], None
                    break
        if n:
            shape.clean()
