"""Values the source computed before the `if` around their only use.

An inlined `Normalize(v)` handed to `if (length != 0) x->direction = n;` is computed
in the block of the store: clang sinks it there, after its operands' order was
settled. Written inside the `if`, the Newton steps come out with their operands
exchanged, so the lifter puts the whole expression back above the test.
"""
from __future__ import annotations


def tree(root, blk, ok):
    """(the operations of `blk` that only `root` needs, what they read), or None if `ok` refuses one."""
    inner, leaves, work = {root.n: root}, {}, [root]
    while work:
        v = work.pop()
        for x in v.a:
            if x.n in inner or x.n in leaves:
                continue
            if x.blk is blk and ok(x):
                inner[x.n] = x
                work.append(x)
            else:
                leaves[x.n] = x
    return inner, leaves


def hoist(shape, every=False):
    """Moves vectors that a conditional block computes from what is known before its condition: the
    reciprocal square roots', or `every` one of some length."""
    from .shape import CHEAP, PURE
    work, consts = PURE - CHEAP - {"callres", "rebase"}, ("const", "fconst", "vconst")
    done = 0
    for b in shape.f.blocks:
        if len(b.pred) != 1 or b.pred[0].term[0] != "cond" or b.pred[0] is b:
            continue
        p = b.pred[0]
        here = [v for v in shape.all if v.blk is b and v.op in work and v.fp and v.w == 16]
        roots = [v for v in here if v.uses and all(u.op not in work or u.blk is not b for u in v.uses)
                 and not any(u.op == "phi" for u in v.uses)]
        for r in sorted(roots, key=lambda v: v.n):
            inner, leaves = tree(r, b, lambda x: x.op in work or x.op in consts)
            if any(x.blk is b and x.op not in consts for x in leaves.values()):
                continue
            if any(x.blk is not None and x.blk is not b and not shape.dominates(x.blk, p) for x in leaves.values()):
                continue
            if any(u.n not in inner for v in inner.values() if v is not r for u in v.uses if v.op not in consts):
                continue
            ops = [v for v in inner.values() if v.op not in consts]
            if not any(v.op == "vcall" and v.imm[0].startswith("vrsqrte") for v in ops) and not (every and len(ops) > 2):
                continue
            top = max([v.n for v in shape.all if v.blk is p and v.op != "phi"] + [p.term[1].n])
            for i, v in enumerate(sorted(inner.values(), key=lambda v: v.n)):
                v.blk, v.n = p, top + (i + 1) / 1024 / (1 + done)
            shape.pinned.add(r.n)
            done += 1
    return done
