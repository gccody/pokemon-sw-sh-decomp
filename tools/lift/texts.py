"""`char name[100] = {}; strcpy(name, "literal");`: clang clears what's after the literal's bytes and copies those
in a few moves."""
from __future__ import annotations

from .ir import Val


class Texts:
    """A part of shape.py's `Shaper`."""

    def texts(self):
        """The stores that fill a local array with a literal and zeros as one effect, `text` of (the array;
        the literal's address, the array's size)."""
        for b in self.f.blocks:
            into = {}
            for v in b.ops:
                if v.op in ("store", "copy16", "clear") and (v.op != "store" or len(v.a) == 2) and (
                        at := self.frame(v.a[0])) is not None:
                    into.setdefault(self.root_local(v.a[0]).n, []).append((at + (v.imm[0] if v.op == "store" else 0), v))
            for ws in into.values():
                self.text(b, ws)

    def root_local(self, v):
        return self.based(v)[0]

    def text(self, b, ws):
        first = next((i for i, (_, v) in enumerate(ws) if v.op != "clear" and self.piece(v)), None)
        if first is None:
            return
        lit, at = self.piece(ws[first][1]), ws[first][0]
        # all that's written before anything else touches the array
        local = self.root_local(ws[0][1].a[0])
        base = self.frame(local)
        start = lit - (at - base)
        known, mine = {}, []
        begun = b.ops.index(ws[0][1])
        for v in b.ops[begun:]:
            here = [x for x in (*v.a, v.sret) if x is not None and self.based(x)[0] is local]
            if not here:
                continue
            w = next((o for o, x in ws if x is v), None)
            if w is None or len(here) > 1:
                break
            data = self.written(v)
            if data is None or w < base:
                break
            for i, c in enumerate(data):
                known[w - base + i] = c
            mine.append(v)
        size = len(known)
        if size < 8 or set(known) != set(range(size)) or not any(self.piece(v) for v in mine if v.op != "clear"):
            return
        data = bytes(known[i] for i in range(size))
        n = data.find(b"\0")
        lit = self.env.img[start - self.env.base:start - self.env.base + n]
        if n < 1 or any(data[n:]) or lit != data[:n]:
            return
        t = Val("text", [local], size, (start, size), blk=b)
        t.n, t.pc = mine[0].n, mine[0].pc
        b.ops[b.ops.index(mine[0])] = t
        gone = set(mine)
        reads = {self.resolve(v.a[1]) for v in mine if v.op == "store"}
        b.ops = [v for v in b.ops if v not in gone]
        left = {self.resolve(x) for v in self.f.vals() for x in v.a}
        b.ops = [v for v in b.ops if v not in reads or v in left]

    def piece(self, v):
        """The address in rodata of what v copies, None for another write."""
        x = self.resolve(v.a[1])
        off = 0
        if v.op == "store":
            if x.op != "load" or len(x.a) != 1 or x.imm[1] != v.imm[1]:
                return None
            off, x = x.imm[0], x.a[0]
        at = self.address_of(x)
        return at + off if at is not None and self.env.is_rodata(at + off) else None

    def written(self, v):
        if v.op == "clear":
            return bytes(v.imm)
        if (at := self.piece(v)) is not None:
            n = v.imm[1] if v.op == "store" else v.imm
            return self.env.img[at - self.env.base:at - self.env.base + n]
        x = self.resolve(v.a[1])
        if v.op != "store" or x.op != "const":
            return None
        n = v.imm[1]
        return (x.imm & (1 << 8 * n) - 1).to_bytes(n, "little")
