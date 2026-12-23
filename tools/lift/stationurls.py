"""NEX's station URLs (`nn::nex::StationURL`, lib/nex/include/nn/nex/StationURL.h) on the stack.

Their constructors and their destructor are inline, and long: three maps, a new address and a call that parses the
text if there's only that; the text freed, the address deleted, the maps destroyed. `StationUrls` (a part of
shape.py's `Shaper`) puts a call of the constructor and a `release` in their place, as nexstrings.py does for the
strings, across the blocks that their tests make."""
from __future__ import annotations

import re

from .ir import Val

URL = "nn::nex::StationURL"
VTABLE, ALLOC, ADDRESS, PARSE, COPY, FREE = 0x24510B0, 0x15B6DC0, 0x1618120, 0x15E9B40, 0x15E9900, 0x15B9390
TREES = ((0x48, 0x1611190), (0x30, 0x1611190), (0x18, 0x1610DD0))
MEMBERS = {(o, 8) for o in range(0x18, 0x68, 8)} | {(0x68, 2), (0x6a, 1)}


class StationUrls:
    """The part of `Shaper` that finds them."""

    def station_urls(self):
        """The constructors and destructors of the URLs on the stack, as one operation each."""
        found = False
        for b in list(self.f.blocks):
            for v in [v for v in b.ops if v.op == "vinit" and v.imm[0] == VTABLE]:
                if b in self.f.blocks:
                    found |= self.url_dropped(b, v) or self.url_built(b, v)
        if found:
            self.merge_chains(False)
            self.order()
            self.urls = True

    def url_call(self, v, target):
        return v.op == "call" and v.imm == self.env.base + target

    def url_at(self, x, v, off, size):
        """Whether v reads or writes the member at off of the object x."""
        return v.op in ("load", "store") and v.imm[1] == size and self.list_place(v.a[0], v.imm[0]) == (x[0], x[1] + off)

    def url_next(self, b, call=None):
        """The block where the paths of b's test meet, when one of them is a block of its own; and that block."""
        if b.term[0] != "cond" or len(b.succ) != 2:
            return None, None
        for own, on in (b.succ, b.succ[::-1]):
            if own.pred == [b] and own.term[0] == "goto" and own.succ == [on] and not own.phis:
                return own, on
        return None, None

    def url_cut(self, b, inner, end) -> bool:
        """Takes the blocks between b and end away."""
        if set(end.pred) - {b, *inner} or any(self.used(p) for x in (*inner, end) for p in x.phis):
            return False
        for x in (*inner, end):
            x.phis = []
        b.term, b.succ, end.pred = ("goto",), [end], [b]
        self.f.blocks = [x for x in self.f.blocks if x not in inner]
        return True

    def url_apart(self, x, b):
        """Takes the test of a URL's flag at the end of the block b, and the one after it, apart again: clang had the
        path without a call of the parser skip the second test, with the stores between them on both paths."""
        t = self.resolve(b.term[1]) if b.term[0] == "cond" else None
        if t is None or t.op != "cond" or t.imm[0] not in ("eq", "ne") or not self.url_at(x, self.resolve(t.a[0]), 0x68, 1) or not self.zero(t.a[1]):
            return
        slow, fast = b.succ if t.imm[0] == "eq" else b.succ[::-1]
        if slow.pred != [b] or fast.pred != [b] or slow.term[0] != "cond" or fast.term[0] != "goto" or not slow.ops \
                or not self.url_call(slow.ops[0], PARSE) or [e.imm[:2] for e in fast.ops] != [e.imm[:2] for e in slow.ops[1:] if e.op == "store"] \
                or any(e.op != "store" or not self.url_at(x, e, *e.imm[:2]) for e in fast.ops):
            return
        again, end = self.url_next(slow)
        test = self.resolve(slow.term[1])
        if again is None or fast.succ != [end] or [self.url_call(e, PARSE) for e in again.ops] != [True] or test.op != "cond" \
                or not self.url_at(x, self.resolve(test.a[0]), 0x68, 1) or any(self.used(p) for q in (slow, fast) for p in q.phis):
            return
        # fast goes on from the end of slow's call, with what slow does after it
        fast.ops, slow.ops = slow.ops[1:], slow.ops[:1]
        for e in fast.ops:
            e.blk = fast
        fast.term, fast.succ = slow.term, slow.succ
        slow.term, slow.succ = ("goto",), [fast]
        k = end.pred.index(fast)
        del end.pred[k]
        for p in end.phis:
            del p.a[k]
        end.pred = [fast if q is slow else q for q in end.pred]
        again.pred = [fast]
        fast.pred = [b, slow]
        fast.phis = []

    def url_built(self, b, v) -> bool:
        x = self.list_place(v.a[0], v.imm[1])
        mine = {}
        for e in b.ops:
            if e.op == "store" and len(e.a) == 2 and (p := self.list_place(e.a[0], e.imm[0]))[0] == x[0] and (k := (p[1] - x[1], e.imm[1])) in MEMBERS:
                mine[k] = e
        new, own = b.ops[-1], None
        if mine.keys() != MEMBERS or not self.url_call(new, ALLOC):
            return False
        flags, last = (self.list_number(mine[k].a[1]) for k in ((0x68, 2), (0x6a, 1)))
        own, join = self.url_next(b)
        if own is None or flags != 1 or last not in (0, 1) or [self.url_call(e, ADDRESS) for e in own.ops] != [True]:
            return False
        gone, copied, end = {v, new, *mine.values()}, None, join
        kept = [e for e in join.ops if not (e.op == "store" and self.url_at(x, e, 8, 8))]
        if last == 0:
            copied = next((e for e in kept if e.op == "call"), None)
            if copied is None or not self.url_call(copied, COPY) or self.list_place(copied.a[0]) != x or kept[0] is not copied:
                return False
            inner, at = [own], copied.a[0]
            rest = [e for e in kept if e is not copied]
        else:
            self.url_apart(x, join)
            parse, end = self.url_next(join)
            if parse is None or any(not self.url_at(x, e, 0x68, 1) for e in kept) or [self.url_call(e, PARSE) for e in parse.ops] != [True]:
                return False
            scheme = next((e for e in end.ops if self.url_at(x, e, 0x10, 4) and e.op == "store"), None)
            text = next((e for e in end.ops if self.url_at(x, e, 0x69, 1) and e.op == "store"), None)
            if scheme is None or text is None or self.list_number(scheme.a[1]) != 1 or self.list_number(text.a[1]) != 0:
                return False
            inner, at = [own, join, parse], parse.ops[0].a[0]
            rest = [e for e in end.ops if e is not scheme and e is not text]
        if not self.url_cut(b, inner, end):
            return False
        end.ops = rest
        c = Val("call", [at] + ([copied.a[1]] if copied is not None else []), 8, self.env.helper("ctor", URL + ("&" if copied is not None else "")), blk=b)
        c.n, c.pc = new.n, new.pc
        b.ops = [e for e in b.ops if e not in gone] + [c]
        return True

    def url_dropped(self, b, v) -> bool:
        x = self.list_place(v.a[0], v.imm[1])
        if self.resolve(v.a[0]).op != "local" or v.imm[1]:
            return False
        rest = [e for e in b.ops[b.ops.index(v) + 1:] if not self.url_at(x, e, 0x60, 8)]
        free, near = self.url_next(b)
        if rest or free is None or not any(self.url_call(e, FREE) for e in free.ops) or any(e.op != "load" and not self.url_call(
                e, FREE) and not self.url_at(x, e, 0x60, 8) and not self.url_at(x, e, 0x69, 1) for e in free.ops):
            return False
        gone, end = self.url_next(near)
        if gone is None or any(not self.url_at(x, e, 8, 8) for e in near.ops) or [e.op for e in gone.ops] != ["load", "load", "call"]:
            return False
        ops, trees = list(end.ops), []
        for e in end.ops:
            if len(trees) == 3:
                break
            if e.op == "call":
                off, tree = TREES[len(trees)]
                if not self.url_call(e, tree) or self.list_place(e.a[0]) != (x[0], off):
                    return False
                trees.append(e)
            elif not any(self.url_at(x, e, o + 8, 8) for o, _ in TREES):
                return False
            ops.remove(e)
        if len(trees) != 3 or not self.url_cut(b, [free, near, gone], end):
            return False
        end.ops = ops
        if end.term[0] == "tail" and self.resolve(end.term[1]) is trees[-1]:
            end.term = ("ret", None)
        r = Val("release", [self.resolve(v.a[0])], 8, blk=b)
        r.n, r.pc = v.n, v.pc
        b.ops = [r if e is v else e for e in b.ops if e is v or not self.url_at(x, e, 0x60, 8) or e.n < v.n]
        return True


def destroyed(text: str) -> str:
    """The first virtual function of a URL is its destructor, which has a name there."""
    return re.sub(rf"((?:reinterpret|static)_cast<{URL}\*>\(.*\)|\b\w+)->vf0\(\);$",
                  lambda m: f"{m[1]}->~StationURL();" if URL in m[1] or f"{URL}* {m[1]} = " in text else m[0], text, flags=re.M)
