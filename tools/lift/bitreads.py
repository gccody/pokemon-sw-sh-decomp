"""A number read bit by bit, from its highest one, by a loop that clang unrolled: `n = n << 1; if (bit(at + i)) n |= 1;`."""
from __future__ import annotations

from .ir import Val

READ = """template <typename T, u64 N>
inline T Unk_ReadBits(const u8* data, u64 at) {
    T number = 0;
    for (u64 i = N; i > 0; --i) {
        u64 bit = at + i - 1;
        number = number << 1;
        if ((data[bit >> 3] & 1 << (bit & 7)) != 0)
            number |= 1;
    }
    return number;
}"""


class BitReads:
    """A part of shape.py's `Shaper`."""

    def bit_reads(self):
        for b in self.f.blocks:
            for v in sorted((v for v in self.all if v.blk is b and v.op == "or"), key=lambda v: -v.n):
                got = []
                if v.op == "or" and (n := self.bits_of(v, b, got)) is not None and n >= 4:
                    first = got[0]
                    loads = [x for *_, x in got]
                    if any(x not in b.ops or sum(y is not None and self.resolve(y) is x for u in self.all for y in u.a) != 1 for x in loads):
                        continue
                    if any(e.op not in ("load",) and loads[0].n < e.n < loads[-1].n for e in b.ops):
                        continue
                    r = Val("hash", [first[1], first[2]], 4, ("bits", 16 if self.short(v) else 32, n), blk=b)
                    r.n, r.pc = max(x.n for x in loads), v.pc
                    b.ops = [e for e in b.ops if e not in loads]
                    b.ops.append(r)
                    b.ops.sort(key=lambda e: e.n)
                    if v.w == 8:
                        v.op, v.a, v.imm = "zext", [r], None
                    else:
                        v.op, v.a = "copy", [r]

    def short(self, v):
        """Whether the number's upper bits are cut off at 16."""
        return any(x.op == "and" and self.resolve(x.a[1]).op == "const" and self.resolve(x.a[1]).imm == 0xFFFE for x in map(self.resolve, v.a))

    def bits_of(self, v, b, got):
        """How many bits v has, the lowest of which is at the lowest place: [(the place, the bytes, the position, the load)] in `got`."""
        v = self.resolve(v)
        while v.op in ("zext", "trunc") or v.op == "and" and self.resolve(v.a[1]).op == "const":
            v = self.resolve(v.a[0])
        if (x := self.bit_at(v, b)) is not None:
            got.append(x)
            return 1
        if v.op != "or":
            return None
        for x, y in (v.a, v.a[::-1]):
            x, y = self.resolve(x), self.resolve(y)
            while x.op in ("zext", "trunc") or x.op == "and" and self.resolve(x.a[1]).op == "const":
                x = self.resolve(x.a[0])
            if x.op != "shl" or self.resolve(x.a[1]).op != "const" or self.resolve(x.a[1]).imm != 1:
                continue
            mine = []
            low = self.bits_of(y, b, mine)
            if low != 1:
                continue
            n = self.bits_of(x.a[0], b, rest := [])
            if n is None or rest[0][0] != mine[0][0] + 1 or rest[0][1] is not mine[0][1] or rest[0][2] is not mine[0][2]:
                return None
            got += mine + rest
            return n + 1
        return None

    def bit_at(self, v, b):
        """`(data[at + k >> 3] & 1 << (at + k & 7)) != 0`: (k, data, at, the load)."""
        c = self.resolve(v.a[0]) if v.op == "bool" else None
        if c is None or c.op != "cond" or c.imm != ("ne", "and"):
            return None
        for m, x in (c.a, c.a[::-1]):
            m, x = self.resolve(m), self.resolve(x)
            if m.op != "shl" or x.op != "load" or x.blk is not b or x.imm[:2] != (0, 1):
                continue
            one, k = self.resolve(m.a[0]), self.resolve(m.a[1])
            if one.op != "const" or one.imm != 1 or k.op != "and" or self.resolve(k.a[1]).imm != 7 or len(x.a) != 2:
                continue
            i = self.resolve(x.a[1])
            p = self.resolve(k.a[0])
            p = self.resolve(p.a[0]) if p.op == "trunc" else p
            if i.op != "lshr" or self.resolve(i.a[1]).imm != 3 or self.resolve(i.a[0]) is not p:
                continue
            start, off = self.based(p)
            return off, self.resolve(x.a[0]), start, x
        return None
