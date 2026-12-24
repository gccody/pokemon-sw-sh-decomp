"""`items.at(i)`, which clang inlines.

    if (static_cast<u64>(items.end - items.begin) <= i) items.__throw_out_of_range();
    use(items.begin[i]);                                                                    use(items.at(i));

The members are read in another order than by these statements, and the index is computed before them."""
from __future__ import annotations

from .ir import Val

THROW = 0x71017E99E0        # std::__1::__vector_base_common<true>::__throw_out_of_range()


class VectorAts:
    """A part of shape.py's `Shaper`."""

    def vector_ats(self):
        """Each such access as one effect, `vectorat`: the item's address, of the vector's address and the index."""
        done = False
        for b in list(self.f.blocks):
            while b in self.f.blocks and b.term[0] == "cond" and b.succ[0] is not b.succ[1] and any(
                    self.vector_at(b, b.succ[i], b.succ[1 - i], i == 0) for i in (0, 1)):
                done = True
        if done:
            self.unreachable()
            self.order()
        return done

    def thrower(self, b, s):
        """The address of the vector whose error is thrown on the way from b to s."""
        while s.term[0] == "goto" and not s.ops and len(s.succ) == 1 and not s.phis and len(s.succ[0].succ) == 0:
            b, s = s, s.succ[0]
        if s.term[0] != "noreturn" or len(s.ops) != 1 or (c := s.ops[0]).op != "call" or c.imm != THROW or not c.a:
            return None
        v = self.resolve(c.a[0])
        return self.resolve(v.a[s.pred.index(b)]) if v.op == "phi" and v.blk is s else v

    def same_index(self, x, y, deep=0):
        """Whether x and y are the same number."""
        x, y = self.resolve(x), self.resolve(y)
        if x is y:
            return True
        return deep < 8 and x.op == y.op and x.op not in ("load", "phi", "call", "callres", "undef") and x.op not in ("vectorindex", "vectorfind") \
            and x.w == y.w and x.imm == y.imm and len(x.a) == len(y.a) and (x.a or x.op == "const") and all(
                self.same_index(p, q, deep + 1) for p, q in zip(x.a, y.a))

    def item_count(self, v, at):
        """(the first item's load, the size of one), if v is how many items the vector at `at` has."""
        r = self.resolve
        v, inverse, shift = r(v), 1, 0
        if v.op == "mul" and r(v.a[1]).op == "const":
            v, inverse = r(v.a[0]), r(v.a[1]).imm
        if v.op == "ashr" and r(v.a[1]).op == "const":
            v, shift = r(v.a[0]), r(v.a[1]).imm
        if v.op != "sub" or inverse % 2 == 0:
            return None
        end, begin = r(v.a[0]), r(v.a[1])
        if not self.first_and_end(begin, end, at):
            return None
        size = pow(inverse, -1, 1 << 64) << shift
        return (begin, size) if size < 0x10000 else None

    def first_and_end(self, begin, end, at):
        return all(x.op == "load" and x.imm[1] == 8 and len(x.a) == 1 and self.based(x.a[0], x.imm[0]) == (at[0], at[1] + k)
                   for x, k in ((begin, 0), (end, 8)))

    def vector_at(self, b, throw, on, when) -> bool:
        r = self.resolve
        at = self.thrower(b, throw)
        t = r(b.term[1])
        if at is None or t.op != "cond" or t.imm[1] != "sub":
            return False
        at = self.based(at)
        cc = t.imm[0] if when else {"ls": "hi", "hi": "ls", "hs": "lo", "lo": "hs", "eq": "ne", "ne": "eq"}.get(t.imm[0])
        x, y = r(t.a[0]), r(t.a[1])
        if cc == "hs":
            x, y, cc = y, x, "ls"
        if cc == "eq":                      # the first one
            begin = next((p for p, q in ((x, y), (y, x)) if self.first_and_end(p, q, at)), None)
            if begin is None or not self.o["vectorats"] == "first":
                return False
            size, i = 8, Val("const", [], 8, 0)
        elif cc == "ls" and (got := self.item_count(x, at)) is not None:
            (begin, size), i = got, y
        else:
            return False
        c = Val("const", [], 8, at[1])
        node = Val("vectorat", [Val("add", [at[0], c], 8) if at[1] else at[0], i], 8, size, blk=b)
        node.n, node.pc = t.n, (b.ops[-1].pc if b.ops else b.addr)

        def scaled(v):
            v = r(v)
            if v.op == "shl" and r(v.a[1]).op == "const" and 1 << r(v.a[1]).imm == size:
                return self.same_index(v.a[0], i)
            if v.op == "mul" and r(v.a[1]).op == "const" and r(v.a[1]).imm == size:
                return self.same_index(v.a[0], i)
            return size == 1 and self.same_index(v, i) or v.op == i.op == "const" and v.imm == i.imm * size

        for v in list(self.f.vals()):
            if v is node:
                continue
            if v.op == "add" and r(v.a[0]) is begin and scaled(v.a[1]):
                v.op, v.a, v.imm = "copy", [node], None
            elif v.op in ("load", "store") and r(v.a[0]) is begin and len(v.a) == (2 if v.op == "load" else 3) and scaled(v.a[-1]):
                v.a = [node, *v.a[1:-1]]
            elif v.op in ("load", "store") and r(v.a[0]) is begin and len(v.a) == (1 if v.op == "load" else 2) and i.op == "const" and \
                    i.imm * size <= v.imm[0] < (i.imm + 1) * size:
                v.a, v.imm = [node, *v.a[1:]], (v.imm[0] - i.imm * size, *v.imm[1:])
        b.ops = [*b.ops, node]
        k = throw.pred.index(b)
        del throw.pred[k]
        for phi in throw.phis:
            del phi.a[k]
            if len(phi.a) == 1:
                phi.op = "copy"
        throw.phis = [phi for phi in throw.phis if phi.op == "phi"]
        b.term, b.succ = ("goto",), [on]
        if self.o["vectorats"] == "joined":
            self.run_on(b, on)
        return True

    def run_on(self, b, on):
        """on's operations in b, if nothing else leads to it: one expression may have both."""
        if b.succ != [on] or on.pred != [b] or on.phis or on is self.f.entry or on is b:
            return
        for v in self.f.vals():
            if v.blk is on:
                v.blk = b
        b.ops += on.ops
        b.term, b.succ = on.term, on.succ
        for k, v in vars(on).items():           # what it returns
            if k not in vars(b) or k.startswith("ret_"):
                setattr(b, k, v)
        for s in on.succ:
            s.pred = [b if x is on else x for x in s.pred]
        self.f.blocks = [x for x in self.f.blocks if x is not on]


def item(size):
    """A type of that size."""
    return f"u{size * 8}" if size in (1, 2, 4) else f"Unk_Item<{size:#x}>" if size % 8 == 0 else f"Unk_Stride<{size:#x}>"


def expr(v, vector, i, ty):
    return f"reinterpret_cast<{ty}>(&reinterpret_cast<std::vector<{item(v.imm)}>*>({vector})->at({i}))"
