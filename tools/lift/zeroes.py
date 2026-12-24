"""Objects cleared whole: `T x = {}`, or `new T()` of a class without a constructor of its own.

clang writes a memset of up to 128 bytes out as stores of zeros, the last bytes first:

    stp xzr, xzr, [x0, #0x20] ; stp xzr, xzr, [x0, #0x10] ; stp xzr, xzr, [x0]

Members that are set after that keep their stores, even those that write zeros again. When the source sets the members one
by one, clang drops what's written twice."""
from __future__ import annotations

from .ir import Val

PAIRS = 0x200       # what `stp` can't reach: each word there has a store of its own


def units(ops):
    """The stores of one instruction as one: [offset, size, the stores]."""
    out = []
    for off, v in ops:
        if out and out[-1][2][-1].pc == v.pc and out[-1][0] + out[-1][1] == off:
            out[-1][1] += v.imm[1]
            out[-1][2].append(v)
        else:
            out.append([off, v.imm[1], [v]])
    return out


def overlapped(us):
    """The units that a memset makes whose size isn't a multiple of its stores': the last bytes come first, with a store
    that overlaps the one before them. clang pairs the others as it likes."""
    (at, size, _), best = us[0], 0
    for n, (o, k, _) in enumerate(us[1:], 2):
        rest = us[1:n]
        lo, hi = min(u[0] for u in rest), max(u[0] + u[1] for u in rest)
        if k not in (8, 16) or o >= at or sum(u[1] for u in rest) > hi - lo:
            break
        if at < hi < at + size and sum(u[1] for u in rest) == hi - lo:
            best = n
    return us[:best]


def falling(us):
    """The units among us, from the first on, that a memset makes: each ends where the one before starts, and all but
    the first are of 16 bytes, or the last of 8. What 8 bytes don't fill starts it (0xb bytes: 1, 2, 8). Between them may
    be members that are set again."""
    run, hi = us[:1], us[0][0] + us[0][1]
    for u in us[1:]:
        (lo, size, _), (at, k, _) = run[-1], u
        end = at + k
        if lo <= at and end <= hi:
            continue
        if end != lo and not (len(run) == 1 and size < 16 and lo < end < lo + size) or k not in (8, 16) and not size < k < 8 or len(run) > 1 and size == 8 and lo < PAIRS:
            break
        run.append(u)
    return run if run[-1][1] >= 8 else us[:1]


class Zeroes:
    """A part of shape.py's `Shaper`."""

    def cleared_whole(self):
        for b in self.f.blocks:
            run: dict[int, tuple] = {}
            for v in [*b.ops, None]:
                if v is not None and v.op == "vinit" and self.entered:
                    continue            # moved up or down between them
                if v is None or v.op != "load" and v.op in self.effects and v.op != "store":
                    for base, ws in run.values():
                        self.cleared_runs(b, base, units(ws))
                    run = {}
                elif v.op == "store" and len(v.a) == 2 and self.zero(v.a[1]) and not v.fp:
                    base, off = self.based(v.a[0])
                    run.setdefault(base.n, (base, []))[1].append((off + v.imm[0], v))

    def cleared_runs(self, b, base, us):
        while us:
            run = overlapped(us) or falling(us)
            if len(run) > 1:
                self.clear_run(b, base, run)
            us = us[us.index(run[-1]) + 1:]

    def clear_run(self, b, base, us):
        lo, hi = min(u[0] for u in us), max(o + k for o, k, _ in us)
        mine = [v for u in us for v in u[2]]
        first, last = mine[0], mine[-1]
        for v in b.ops:         # what another store wrote there in between
            if first.n < v.n < last.n and v.op == "store" and v not in mine and not self.zero(v.a[1]):
                at, off = self.based(v.a[0])
                if at is base and (len(v.a) != 2 or off + v.imm[0] < hi and lo < off + v.imm[0] + v.imm[1]):
                    return
        d = base
        if lo:
            d = Val("add", [base, Val("const", (), 8, lo & (1 << 64) - 1)], 8, blk=b)
            d.n = first.n - 0.5
        c = Val("clear", [d], hi - lo, hi - lo, blk=b)
        c.n, c.pc = first.n, first.pc
        gone = set(mine)
        if any(v.op == "vinit" and v.a[0] is base and first.n < v.n < last.n for v in b.ops):
            c.n = last.n            # an object's vptrs come before its members
            first = last
        b.ops = [c if v is first else v for v in b.ops if v is first or v not in gone]

    def zeroes_twice(self):
        """What clang would have joined with the zeros it wrote just before wasn't next to them in the source, or
        those aren't an integer's."""
        for b in self.f.blocks:
            group = []
            for v in [*b.ops, None]:
                if v is not None and v.op in ("store", "clear") and (v.op == "clear" or len(v.a) == 2):
                    group.append(v)
                elif v is None or v.op in self.effects:
                    self.set_again(b, group)
                    group = []

    def spot(self, v):
        """(base, first byte, end) of what the store or memset v writes."""
        base, off = self.based(v.a[0])
        off, n = (off, v.imm) if v.op == "clear" else (off + v.imm[0], v.imm[1])
        return base, off, off + n

    def set_again(self, b, group):
        blank = [v.op == "clear" or self.zero(v.a[1]) and not v.fp for v in group]
        spots = [self.spot(v) for v in group]

        def inside(i, j):
            """Whether group[j] writes to a part of what group[i] does."""
            (x, lo, hi), (y, at, end) = spots[i], spots[j]
            return x is y and lo <= at and end <= hi and (at, end) != (lo, hi)

        late = []
        for i, v in enumerate(group):
            if not blank[i]:
                continue
            js = [j for j in range(i + 1, len(group)) if inside(i, j)]
            if v.op == "clear":
                if all(blank[i:]):
                    continue
                for j in js:
                    k = next((k for k in range(i + 1, len(group)) if not blank[k]), None)
                    if blank[j] and j < k and not self.read_between(b, spots[j], group[j], group[k]) and not any(j < m <= k and self.meet_spots(spots[j], spots[m]) for m in range(len(group))):
                        late.append((group[j], group[k]))
            elif js and v.imm[1] in (4, 8) and any(self.resolve(group[j].a[1]).op == "const" for j in js if group[j].op == "store") \
                    and not any(spots[k] == spots[i] for k in range(i + 1, len(group))):
                if v.imm[1] == 4:
                    v.a[1], v.fp = Val("fconst", (), 4, 0.0, True), True
                else:
                    self.null_pointers.add(v.n)
        for v, after in late[::-1]:
            b.ops.remove(v)
            b.ops.insert(b.ops.index(after) + 1, v)
            v.n = after.n + (v.n - group[0].n + 1) / (1 << 20)

    def read_between(self, b, spot, v, after):
        """Whether what's at the spot is read after v and before `after`."""
        return any(e.op == "load" and v.n < e.n < after.n and self.meet_spots(spot, self.spot(e)) for e in b.ops)

    @staticmethod
    def meet_spots(x, y):
        return x[0] is y[0] and x[1] < y[2] and y[1] < x[2]
