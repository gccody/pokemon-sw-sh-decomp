"""The hash of a name computed inline: 64-bit FNV-1a, from the game's own basis (or going on from another hash)."""
from __future__ import annotations

from .ir import Val
from .tables import Tables

PRIME, BASIS = 0x100000001B3, 0xCBF29CE484222645
HASH = """inline u64 Unk_Hash(const char* name, u64 hash = 0xcbf29ce484222645) {
    for (; *name != '\\0'; ++name)
        hash = (hash ^ static_cast<u8>(*name)) * 0x100000001b3;
    return hash;
}"""


class Hashes:
    """A part of shape.py's `Shaper`."""

    def hashed(self):
        """The loop over a string's characters and the test of the first before it: one value, `hash` of
        (the string; the hash before it)."""
        for b in list(self.f.blocks):
            if b in self.f.blocks and b.term[0] == "cond" and b in b.succ and len(b.pred) == 2 and len(b.ops) == 1 \
                    and len(b.phis) >= 3:
                self.hash(b)

    def not_zero(self, b, v):
        """(the successor of b where v isn't 0, the other), None for another test."""
        t = self.resolve(b.term[1]) if b.term[0] == "cond" else None
        if t is None or t.op != "cond" or t.imm[0] not in ("eq", "ne") or self.resolve(t.a[0]) is not v or not self.zero(t.a[1]):
            return None
        return b.succ if t.imm[0] == "ne" else b.succ[::-1]

    def hash(self, b):
        c, back = b.ops[0], b.pred.index(b)
        t = self.not_zero(b, c)
        if c.op != "load" or c.imm[:2] != (0, 1) or t is None or t[0] is not b:
            return
        at = self.resolve(c.a[0])

        def entry(p):
            return self.resolve(p.a[1 - back])

        def next_(p):
            return self.resolve(p.a[back])
        if at not in b.phis or self.based(next_(at)) != (at, 1):
            return
        ch = next((p for p in b.phis if next_(p) is c), None)
        h = next((p for p in b.phis if next_(p).op == "mul"), None)
        if ch is None or h is None:
            return
        k = [self.resolve(x) for x in next_(h).a]
        x = next((y for y in k if y.op == "xor"), None)
        if x is None or not any(y.op == "const" and y.imm == PRIME for y in k):
            return
        k = [self.resolve(y) for y in x.a]
        byte = k[k[0] is h]
        while byte.op in ("trunc", "zext") or byte.op == "and" and self.resolve(byte.a[1]).imm == 0xFF:
            byte = self.resolve(byte.a[0])
        if h not in k or byte is not ch:
            return
        # the test of the first character
        first, e, last = entry(ch), b.pred[1 - back], b
        while not e.ops and not e.phis and e.term[0] == "goto" and len(e.pred) == 1:
            last, e = e, e.pred[0]
        t = self.not_zero(e, first)
        start, off = self.based(entry(at))
        if t is None or first.op != "load" or first.imm[1] != 1:
            return
        if self.based(first.a[0], first.imm[0]) != (start, off - 1):
            sums = Tables(self)         # the same sum, added up in another order or from another counter of the loop
            sums.counters()
            d = sums.total(entry(at)).minus(sums.address(first))
            if d.t or d.c != 1:
                return
            start, off = self.resolve(first.a[0]), first.imm[0] + 1
        out, over = self.way(b, next(s for s in b.succ if s is not b))
        none, before = self.way(e, t[1])
        if t[0] is not last or none is not out or over is before:
            return
        i, j = out.pred.index(before), out.pred.index(over)
        mine = [p for p in out.phis if self.resolve(p.a[j]) is next_(h) and self.resolve(p.a[i]) is entry(h)]
        inside = {*b.phis, c, next_(h), next_(at), x}
        for p in out.phis:
            if p not in mine and self.resolve(p.a[i]) is not self.resolve(p.a[j]) and self.used(p):
                return
        if any(v not in inside and v.op != "phi" and any(self.resolve(y) in inside for y in v.a)
               and v not in k and v.blk is not b for v in self.f.vals()):
            return
        name = Val("add", [start, Val("const", (), 8, off - 1)], 8, blk=e) if off != 1 else start
        v = Val("hash", [name, entry(h)], 8, blk=e)
        v.n, v.pc = c.n, c.pc
        for p in mine:
            p.a[i] = v
        for p in out.phis:
            del p.a[j]
            if len(p.a) == 1:
                p.op = "copy"
        out.phis = [p for p in out.phis if p.op == "phi"]
        del out.pred[j]
        out.pred[out.pred.index(before)] = e
        e.term, e.succ = ("goto",), [out]
        if first in e.ops and not any(u is not v and any(self.resolve(y) is first for y in u.a) for u in self.f.vals()):
            e.ops.remove(first)
        e.ops.append(v)
        self.unreachable()

    def way(self, b, s):
        """Where the edge from b to s ends, past empty blocks: (block, the one before it)."""
        while not s.ops and not s.phis and s.pred == [b] and s.term[0] == "goto" and s.succ[0] is not s:
            b, s = s, s.succ[0]
        return s, b
