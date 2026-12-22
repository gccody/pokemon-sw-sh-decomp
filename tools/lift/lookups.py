"""`switch`es that LLVM made a table in a register: `x > 5 ? false : 0x29 >> x & 1` is
`switch (x) { case 0: case 3: case 5: return true; default: return false; }`."""

from __future__ import annotations

from .ir import Block, Val


def bare(v, n):
    """v without what doesn't matter to a value up to n: its width, a mask with room for n."""
    while v.op in ("zext", "trunc") or v.op == "and" and v.a[1].op == "const" and v.a[1].imm & v.a[1].imm + 1 == 0 \
            and v.a[1].imm >= n:
        v = v.a[0]
    return v


def entries(v, x, n):
    """What v, one bit or byte of a constant, is for each x up to n."""
    if v.op == "and" and v.a[1].op == "const" and v.a[1].imm == 1 and v.a[0].op == "lshr":
        v, step, mask = v.a[0], 1, 1
    elif v.op == "lshr" and (y := bare(v.a[1], 8 * n)).op == "shl" and y.a[1].op == "const" and y.a[1].imm == 3:
        step, mask = 8, 0xFF
    else:
        return None
    table, at = v.a
    if step == 8:
        at = bare(at, 8 * n).a[0]
    if table.op != "const" or bare(at, n) is not bare(x, n) or step * (n + 1) > 64:
        return None
    return [table.imm >> step * k & mask for k in range(n + 1)], step


def bit_test(c, n):
    """(x, the bits) when the condition c says that a constant has bit x, or doesn't: `1 << x & 0x28001`."""
    if c.op != "cond" or c.imm[1] not in ("and", "sub") or c.imm[0] not in ("eq", "ne") or c.a[1].op != "const":
        return None
    v, bits = c.a
    if c.imm[1] == "sub":       # `(1 << x & bits) == 0`
        if v.op != "and" or bits.imm != 0 or v.a[1].op != "const":
            return None
        v, bits = v.a
    return (v.a[1], bits.imm) if v.op == "shl" and v.a[0].op == "const" and v.a[0].imm == 1 else None


def joined(a):
    """A bit test and the test of its range in one condition: (x, the successor for the bits, the other, the bits)."""
    c = a.term[1] if a.term[0] == "cond" else None
    if c is None or c.op not in ("lor", "land"):
        return None
    r, t = c.a
    if r.op != "cond" or r.imm != (("hi" if c.op == "lor" else "ls"), "sub") or r.a[1].op != "const" or r.a[1].imm > 63:
        return None
    x, n = r.a[0], r.a[1].imm
    test = bit_test(t, n)
    if test is None or bare(test[0], n) is not bare(x, n) or t.imm[0] != ("eq" if c.op == "lor" else "ne"):
        return None
    on, off = a.succ if c.op == "land" else a.succ[::-1]
    return x, on, off, [test[1] >> k & 1 for k in range(n + 1)]


def lookups(sh):
    """Turns the tables back into switches. True when there were some."""
    done = False
    for a in list(sh.f.blocks):
        if found := joined(a):
            x, on, off, cases = found
            a.term, a.succ, a.cases, a.default = ("switch", x), [off, on], cases, 0
            done = True
            continue
        c = a.term[1] if a.term[0] == "cond" else None
        if c is None or c.op != "cond" or c.imm[1] != "sub" or c.imm[0] not in ("hi", "ls") or c.a[1].op != "const" or c.a[1].imm > 63:
            continue
        x, n = c.a[0], c.a[1].imm
        other, b = a.succ if c.imm[0] == "hi" else a.succ[::-1]
        if len(b.pred) != 1 or b.phis or b is other or other.phis and other not in b.succ:
            continue
        if b.term[0] == "ret" and b.term[1] is not None:
            v = b.term[1]
        elif b.term[0] == "goto" and len(b.succ) == 1:
            i = b.succ[0].pred.index(b)
            v = next((p.a[i] for p in b.succ[0].phis if p.a[i].op in ("and", "lshr") and p.a[i].blk is b), None)
        elif b.term[0] == "cond" and b.term[1].op == "bit" and b.term[1].imm[0] == 0:
            v = Val("and", [b.term[1].a[0], Val("const", (), 4, 1)], 4)
        elif b.term[0] == "cond" and (test := bit_test(b.term[1], n)):
            v = None
        else:
            continue
        if b.term[0] == "cond" and v is None:
            found = bare(test[0], n) is bare(x, n) and ([test[1] >> k & 1 for k in range(n + 1)], 1)
        else:
            found = v is not None and entries(v, x, n)
        if not found or any(o.op in ("store", "call", "atomic") for o in b.ops):
            continue
        values, step = found
        if b.term[0] == "cond":
            on, off = b.succ if b.term[1].imm[1] is True or b.term[1].imm[0] == "ne" else b.succ[::-1]
            if other not in (on, off) or on is off or other.phis and not sh.same_phi(other, a, b):
                continue
            keep = off if other is on else on
            want = 0 if other is on else 1
            j = other.pred.index(b)
            del other.pred[j]
            for p in other.phis:
                del p.a[j]
            keep.pred = [a if p is b else p for p in keep.pred]
            sh.f.blocks.remove(b)
        else:       # the block of the value left over after the default's
            keep = b
            if set(values) - {0, 1}:
                continue
            rest = constant(sh, a, b, other)
            if rest not in (0, 1):
                continue
            want = 1 - rest
            k = Val("const", (), v.w, want)
            if b.term[0] == "ret":
                b.term = ("ret", k)
            else:
                for p in b.succ[0].phis:
                    p.a = [k if y is v else y for y in p.a]
            b.ops = []
            if step == 8:
                sh.table_type = "u8"
        a.term, a.succ, a.cases = ("switch", x), [other, keep], [int(y == want) for y in values]
        a.default = 0
        if not a.cases[0] and b.term[0] == "ret" and other.term[0] == "ret":    # the first case is one, too
            e = Block(b.addr + 1)
            e.term, e.pred, e.succ = ("ret", Val("const", (), v.w, rest)), [a], []
            sh.f.blocks.insert(sh.f.blocks.index(b) + 1, e)
            a.succ.append(e)
            a.cases = [k or 2 for k in a.cases]
        done = True
    if done:
        sh.clean()
    return done


def constant(sh, a, b, other):
    """The constant that the way from a around b gives where b gives its value."""
    if other in b.succ:
        i, j = other.pred.index(a), other.pred.index(b)
        v = next((p.a[i] for p in other.phis if p.a[j].op in ("and", "lshr") and p.a[j].blk is b), None)
    elif other.term[0] == "ret" and not other.ops and b.term[0] == "ret":
        v = other.term[1]
    else:
        v = None
    return v.imm if v is not None and v.op == "const" else None
