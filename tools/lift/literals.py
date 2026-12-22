"""String literals copied by the word: `memcpy(p, "text", n)`, and the `memset` of the rest of the buffer."""

from __future__ import annotations

from .ir import Val

EFFECTS = ("call", "atomic", "vinit", "getter", "unfunc", "release", "clear", "copy16")


def pieces(n, lo):
    """The bytes a store of n bytes at lo writes."""
    return range(lo, lo + n)


def literals(sh):
    """Makes calls of the stores that copy string literals. True when there were some."""
    env, done = sh.env, False
    plt = {n: a + env.base for a, n in env.dyn.plt.items() if n in ("memcpy", "memset")}
    for b in sh.f.blocks:
        found = {}
        for v in b.ops:
            if v.op == "load" and len(v.a) == 1 and v.a[0].op == "addr" and not v.fp and env.is_text(v.a[0].imm):
                found.setdefault(v.a[0].imm, []).append(v)
        for at, loads in found.items():
            stores = [v.uses[0] if len(v.uses) == 1 else None for v in loads]
            if any(s is None or s.op != "store" or s.blk is not b or len(s.a) != 2 or s.a[1] is not v or s.imm[1] != v.imm[1]
                   for s, v in zip(stores, loads)):
                continue
            to = {(s.a[0].n, s.imm[0] - v.imm[0]) for s, v in zip(stores, loads)}
            if len(to) != 1:
                continue
            base, first = stores[0].a[0], to.pop()[1]
            size = env.img.index(0, at - env.base) - (at - env.base)
            text = env.img[at - env.base:at - env.base + size + 1]
            copied = {k for s in stores for k in pieces(s.imm[1], s.imm[0] - first)}
            zeros, clear = [], set()
            for s in b.ops:
                if s.op != "store" or len(s.a) != 2 or s.a[0] is not base or s.a[1].op != "const" or s.imm[0] < first:
                    continue
                where = pieces(s.imm[1], s.imm[0] - first)
                value = (s.a[1].imm & (1 << 8 * s.imm[1]) - 1).to_bytes(s.imm[1], "little")
                if where.stop <= size + 1 and text[where.start:where.stop] == value and any(value):
                    stores.append(s)
                    copied |= set(where)
                elif not any(value) and where.start >= size:
                    zeros.append((where, s))
            n = len(copied)
            if copied != set(range(n)) or n not in (size, size + 1):
                continue
            for where, s in sorted(zeros, key=lambda x: x[0].start):
                if where.start <= max(clear, default=n - 1) + 1:
                    clear |= set(where)
                    stores.append(s)
            if n == size and len(clear) == 1:
                n, clear = n + 1, set()
            i, j = min(map(b.ops.index, stores)), max(map(b.ops.index, stores))
            if any(v.op in EFFECTS or v.op == "store" and v not in stores for v in b.ops[i:j]):
                continue
            calls = [("memcpy", Val("addr", (), 8, at), n)]
            if clear:       # of the whole buffer: LLVM leaves the text out
                calls.insert(0, ("memset", Val("const", (), 4, 0), max(clear) + 1))
            for k, (name, x, count) in enumerate(calls):
                p = base
                if first:
                    p = Val("add", [base, Val("const", (), 8, first)], 8, blk=b)
                c = Val("call", [p, x, Val("const", (), 8, count)], 8, plt[name], blk=b)
                c.n, c.pc = b.ops[i].n + k / 4, b.ops[i].pc
                p.n = p.n if p is base else c.n - 0.125
                calls[k] = c
            b.ops[i:j + 1] = calls + [v for v in b.ops[i:j + 1] if v not in stores]
            done = True
    if done:
        sh.clean()
    return done
