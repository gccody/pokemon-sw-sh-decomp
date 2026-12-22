"""What the source computed or stored before the call it's for, told by where the instructions are."""
from __future__ import annotations

CALLS = ("call", "made")

WIDER = ("zext", "sext", "bool")


class Early:
    """A part of shape.py's `Shaper`."""

    def early_conversions(self):
        """`and x1, x21, #1 ; add x0, x8, #0x60 ; bl f`: the flag was made a u64 before the address of f's first
        argument was, by an inline function that takes it as one. Written in the call, it comes after."""
        for b in self.f.blocks:
            for c in b.ops:
                if c.op != "call" or c.snap:
                    continue
                for i, x in enumerate(c.a):
                    if x.w == 8 and x.uses == [c] and x.blk is b and (x.op in WIDER or x.op == "and" and x.a[1].op == "const") and any(
                            y.op == "add" and y.a[1].op == "const" and y.a[0].op == "load" and y.uses == [c] and y.blk is b and y.pc and x.pc
                            and y.a[0].pc < x.pc < y.pc for y in c.a[:i]):
                        self.pinned.add(x.n)

    def wide_results(self):
        """`bl f ; sxtw x20, w0 ; bl g ; str x20, [sp, #8]`: `s64 n = f(); g(); p.field_8 = n;`. With an s32 the
        conversion comes where the value is used."""
        for r in self.all:
            if r.op != "callres" or r.fp or len(r.uses) != 1:
                continue
            v = r.uses[0]
            if v.op == "trunc" and v.w == 4 and len(v.uses) == 1:
                v = v.uses[0]
            if v.op not in ("sext", "zext") or v.w != 8 or not v.uses or v.n in self.pinned:
                continue
            c, b = r.a[0], v.blk
            if b not in self.f.blocks or c.blk not in self.f.blocks or any(u.op == "phi" for u in v.uses):
                continue
            marks = [e.n for e in b.ops if e.op in CALLS] + [end for n, end in self.lapsed.items() if any(e.n == n for e in b.ops)]
            if any(u.blk is not b or any(v.n < n < u.n for n in marks) for u in v.uses):
                v.blk, v.n = c.blk, v.a[0].n + 0.25
                self.pinned.discard(r.n)
                self.pinned.add(v.n)

    def member_order(self):
        """The stores that fill a struct on the stack for the next call, by its members' order: the scheduler takes
        them out of it."""
        for b in self.f.blocks:
            for c in [c for c in b.ops if c.op == "call"]:
                for x in {self.resolve(x) for x in c.a if self.resolve(x).op == "local"}:
                    i = b.ops.index(c)
                    run = []
                    while i and (e := b.ops[i - 1]).op in ("load", "store") and len(e.a) == (1 if e.op == "load" else 2):
                        if self.resolve(e.a[0]) is x:
                            if e.op == "load":
                                break
                            run.insert(0, e)
                        elif e.op == "store" and self.frame(e.a[0]) is None:
                            break
                        i -= 1
                    self.sort_stores(b, run)

    def init_order(self):
        """Runs of three stores or more to one object, by its members' order: a constructor's. What it stores to
        another object of a known place comes after them: `next = head; ...; head = this;`."""
        def key(e):
            x = self.resolve(e.a[0])
            return (x.op, x.imm) if x.op in ("addr", "got") else x.n
        for b in self.f.blocks:
            runs, run, others = [], [], []
            for e in b.ops:
                if e.op == "store" and len(e.a) == 2 and (not run or key(e) == key(run[0])):
                    run.append(e)
                elif e.op == "store" and len(e.a) == 2 and isinstance(key(e), tuple) and isinstance(key(run[0]), tuple):
                    others.append(e)
                elif e.op != "load" or run and e.a and key(e) == key(run[0]):
                    runs.append((run, others))
                    run, others = [e] if e.op == "store" and len(e.a) == 2 else [], []
            runs.append((run, others))
            for run, others in runs:
                if len(run) > 2 and self.sort_stores(b, run):
                    n = max(e.n for e in run)
                    for k, e in enumerate(others):
                        b.ops.remove(e)
                        e.n = n + (k + 1) / 1024
                    at = max(b.ops.index(e) for e in run) + 1
                    b.ops[at:at] = others

    @staticmethod
    def sort_stores(b, run):
        """The stores `run` of the block b by their offsets, where the last one is."""
        order = sorted(run, key=lambda e: e.imm[0])
        if order == run or any(p.imm[0] + p.imm[1] > q.imm[0] for p, q in zip(order, order[1:])):
            return False
        end = run[-1]
        b.ops = [e for e in b.ops if e is end or e not in run]
        i, n = b.ops.index(end), end.n
        b.ops[i:i + 1] = order
        for k, e in enumerate(order):
            e.n = n - (len(order) - 1 - k) / 64
        return True
