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
ROWS = "Unk_Rows"             # what Unk_RowsOf returns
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
    if named(v, "vext") and v.imm[1] == 1 and all(y.op == "vlow" for y in v.a) and v.a[0].a[0] is v.a[1].a[0]:
        return v.a[0].a[0], (1, 0)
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


def place(v):
    """Base, first and last byte, of an access without an index."""
    return (v.a[0], v.imm[0], v.imm[0] + v.imm[1]) if len(v.a) == 1 + (v.op == "store") else None


def apart(v, at):
    """Whether v surely leaves alone what's at `at`."""
    if v.op not in ("load", "store"):
        return v.op != "call"
    p = place(v)
    return p is not None and p[0] is at[0] and (p[1] >= at[2] or at[1] >= p[2])


def shuffled(v, lanes):
    """(x, y), for the vector of those lanes of x (0 to 3) and y (4 to 7)."""
    if v.op != "vcombine" or not all(named(h, "vtbl4") and h.a[2].op == "vconst" for h in v.a) or v.a[0].a[:2] != v.a[1].a[:2]:
        return None
    return v.a[0].a[:2] if v.a[0].a[2].imm + v.a[1].a[2].imm == bytes(4 * k + i for k in lanes for i in range(4)) else None


def twice(v, of):
    """of(x), for x + x."""
    return of(v.a[0]) if v.op == "fadd" and v.a[0] is v.a[1] else None


def row_of(v):
    """(q, k), for the row k of the matrix that the rotation q is."""
    row = None
    for k, lanes, rest in ((0, (0, 4, 5, 3), (0, 6, 4, 1)), (1, (6, 1, 7, 3), (0, 6, 4, 1)), (2, (4, 5, 2, 3), (2, 5, 7, 7))):
        if (p := shuffled(v, lanes)) and (r := shuffled(p[1], rest)):
            row = k
            break
    if row is None:
        return None
    diagonal, (total, less) = p[0], r
    if total.op != "fadd" or less.op != "fsub" or diagonal.op != "fsub" or not is_const(diagonal.a[0], floats(1, 1, 1, 0)):
        return None
    ab = less.a
    if set(map(id, total.a)) != set(map(id, ab)):
        return None

    def masked(x):
        m = either(x, "vandq", anything, lambda y: y if is_const(y, XYZ) else None)
        return m and m[0]
    u = twice(ab[0], lambda x: either(x, "fmul", lambda y: order(y, (1, 2, 0, 3)), anything))
    if u is None or u[0] is not u[1] or (q := masked(u[0])) is None:
        return None
    w = either(twice(ab[1], lambda x: x) or ab[1], "fmul", lambda y: order(y, (2, 0, 1, 3), u[0]), lambda y: y if y.op == "vdup" else None)
    if w is None or (n := w[1].a[0]).op != "lane" or n.imm != 3 or n.a[0] is not q:
        return None
    def squared(lanes):
        return lambda x: twice(x, lambda y: (z := square(y)) is not None and order(z, lanes, u[0]))
    return (q, row) if either(diagonal.a[1], "fadd", squared((2, 2, 1, 3)), squared((1, 0, 0, 3))) else None


def scale(row, k):
    """The vector whose lane k the row's only reader takes."""
    u = row.uses[0] if len(row.uses) == 1 else None
    y = u and either(u, "fmul", lambda x: x if x is row else None, lambda x: x.a[0] if x.op == "vdup" and x.a[0].op == "lane" else None)
    return y[1].a[0] if y and y[1].imm == k else None


def rows(shape):
    """`Unk_RowsOf(q, scale)`: the matrix of a rotation, each row times a lane of the scale if it's read for that only."""
    found = {}
    for v in sorted(shape.all, key=lambda v: v.n):
        if v.op == "vcombine" and (r := row_of(v)):
            found.setdefault(r[0].n, {}).setdefault(r[1], v)
    for three in found.values():
        if len(three) != 3:
            continue
        vs = [three[k] for k in range(3)]
        q = row_of(vs[0])[0]
        s = scale(vs[0], 0)
        if s is None or any(scale(v, k) is not s for k, v in enumerate(vs)):
            s = None
        else:
            vs = [v.uses[0] for v in vs]
        a = [q] if s is None else [q, s]
        first = min(vs, key=lambda v: v.n)
        if not all(x.blk is first.blk or shape.dominates(x.blk, first.blk) for x in a) or any(
                v.blk is not first.blk and not shape.dominates(first.blk, v.blk) for v in vs):
            continue
        whole = Val("vhelp", a, 16, "Unk_RowsOf", True, first.blk)
        whole.vt, whole.n = ROWS, max([x.n for x in a if x.blk is first.blk] + [0]) + 1 / 64
        if not any(x.blk is first.blk for x in a):
            whole.n = first.n - 1 / 64
        for v, name in zip(vs, "xyz"):
            v.op, v.a, v.imm, v.vt, v.w, v.fp = "vrow", [whole], name, F4, 16, True
        late_loads(shape, whole)
        shape.clean()


def late_loads(shape, whole):
    """What only a store reads that comes after the matrix is loaded after it, too: the matrix is made of its
    arguments first, in the registers that come first."""
    b = whole.blk
    for v in [v for v in b.ops if v.op == "load" and v not in whole.a and len(v.uses) == 1]:
        s = v.uses[0]
        if s.op != "store" or s.blk is not b or not v.n < whole.n < s.n or (at := place(v)) is None:
            continue
        i, k = b.ops.index(v), next((i for i, x in enumerate(b.ops) if x.n > whole.n), len(b.ops))
        if all(x.op != "store" or apart(x, at) for x in b.ops[i + 1:k]) and not any(x.op == "call" for x in b.ops[i + 1:k]):
            b.ops.insert(k, v)
            b.ops.remove(v)
            v.n = whole.n + 1 / 64


KINDS = ((("Unk_Normalize", normalized), ("Unk_Multiply", multiplied), ("Unk_Cross", crossed), ("Unk_Sum", of_lanes)),
         (("Unk_Conjugate", conjugated), ("Unk_LengthSq", lambda v: [x] if (x := length_sq(v)) is not None else None)),
         (("Unk_Rotate", rotated), ("Unk_Length", length)))


def rotations(shape):
    """Finds the calls, the largest functions first."""
    known = {}
    for v in sorted(shape.all, key=lambda v: v.n):      # a call's result has a view of its own wherever it's read
        if v.op == "fview" and v.w == 16:
            first = known.setdefault((v.a[0].n, v.imm, v.vt), v)
            if first is not v and (first.blk is v.blk or shape.dominates(first.blk, v.blk)):
                v.op, v.a, v.imm = "copy", [first], None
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
    rows(shape)


def loads_after(shape):
    """What is added to a result of the math, or multiplied with it, and read when its arguments were there already,
    is read after it: `v = Unk_Rotate(a, b); x = p->field_0 + v;`. Gives what needs a variable then: the results, and
    those of calls that what is read for an argument to their left comes after."""
    out = set()
    for h in [v for v in shape.all if v.op == "vhelp" or v.w == 16 and v.op in ("fadd", "fsub", "fmul")]:
        for i, y in enumerate(h.a):
            r = y.a[0] if y.op == "fview" else y
            if r.op == "callres" and any(x.op == "load" and x.n > r.n for x in h.a[:i]):
                out.add(r.n)
    for h in [v for v in shape.all if v.op == "vhelp" and len(v.uses) == 1]:
        u, b = h.uses[0], h.blk
        if u.op not in ("fadd", "fsub", "fmul") or u.blk is not b:
            continue
        x = u.a[0] if u.a[1] is h else u.a[1]
        if x.op != "load" or x.blk is not b or len(x.uses) != 1 or not x.n < h.n or (at := place(x)) is None or any(
                y.blk is b and (y.a[0] if y.op == "fview" else y).n > x.n for y in h.a):
            continue
        i, k = b.ops.index(x), next((i for i, y in enumerate(b.ops) if y.n > h.n), len(b.ops))
        if all(y.op != "call" and (y.op != "store" or apart(y, at)) for y in b.ops[i + 1:k]):
            b.ops.insert(k, x)
            b.ops.remove(x)
            x.n = h.n + 1 / 64
            out.add(h.n)
    return out


def far_stores(shape):
    """A store to where the block stored before, with no read in between, belongs behind the block's math.

    Clang drops the first of two such stores unless they are a hundred instructions of its own apart, as they are
    around a product of rotations: `flags |= 4; field = Unk_Rotate(a, b); flags &= ~8;`. Both come out early."""
    math = {v.blk for v in shape.all if v.op == "vhelp"}
    for b in shape.f.blocks:
        if b not in math:
            continue
        for s in [v for v in b.ops if v.op == "store" and place(v)]:
            at, k = place(s), b.ops.index(s)
            first = next((i for i in range(k - 1, -1, -1) if b.ops[i].op == "store" and place(b.ops[i]) == at), None)
            rest = b.ops[k + 1:]
            if first is not None and rest and all(apart(v, at) for v in b.ops[first + 1:k] + rest):
                b.ops = b.ops[:k] + rest + [s]
                s.n = max(v.n for v in b.ops) + 1 / 64
