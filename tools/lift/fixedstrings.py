"""Pia's strings with the buffer in the object (`nn::pia::common::FixedString<N>`, lib/pia/common/Unk_23a2c98.h) on the stack.

The constructor is inline: the vtable, the text's address (the buffer after the members), the buffer's size, a loop that
empties the buffer, unrolled four times, and the two members set again. The destructor is empty, so nothing shows where the
string ends. `FixedStrings` (a part of shape.py's `Shaper`) puts a call of the constructor in the place of all that, and
a `release` where the last block that uses the string ends."""
from __future__ import annotations

import re

from .ir import Val

FIXED = "nn::pia::common::FixedString<"
VTABLES = {0x2456C28: 48, 0x2456E88: 256}
FIXED_STRINGS = tuple(f"{FIXED}{n}>" for n in VTABLES.values())
BUFFER = 0x1C
APART = 1 << 24
SCALAR = {"u8": 1, "bool": 1, "u16": 2, "s32": 4, "u32": 4, "f32": 4, "s64": 8, "u64": 8, "nn::Result": 4}


class FixedStrings:
    """The part of `Shaper` that finds them."""

    def fixed_strings(self):
        found, self.fixed_locals, self.fixed_whole = False, set(), False
        for b in list(self.f.blocks):
            for v in [v for v in b.ops if v.op == "vinit" and v.imm[0] in VTABLES and self.resolve(v.a[0]).op == "local" and not v.imm[1]]:
                if b in self.f.blocks and self.fixed_built(b, v):
                    found = True
        if found:
            self.merge_chains(False)
            self.order()
            self.fixed = True

    def fixed_built(self, b, v) -> bool:
        """Puts the constructor's call in the place of the vtable's store v and all that follows from it."""
        x, n = self.resolve(v.a[0]), VTABLES[v.imm[0]]
        at = self.frame(x)
        mine, want = {}, {(8, 8): None, (0x10, 8): 4 * n, (0x18, 4): 0}
        for e in b.ops:
            if e.op == "store" and (p := self.frame(e.a[0])) is not None and (k := (p + e.imm[0] - at, e.imm[1])) in want:
                mine[k] = e
        if mine.keys() != want.keys() or any(self.list_number(mine[k].a[1]) != y for k, y in want.items() if y is not None) \
                or self.frame(mine[8, 8].a[1]) != at + BUFFER or b.term[0] != "goto":
            return False
        # one byte, the test, three bytes and back
        head = b.succ[0]
        if len(head.pred) != 2 or len(head.phis) != 1 or head.term[0] != "cond" or [e.op for e in head.ops] != ["store"]:
            return False
        rest = next((q for q in head.succ if q.succ == [head] and q.pred == [head]), None)
        phi, test = head.phis[0], self.resolve(head.term[1])
        if rest is None or test.op != "cond" or self.resolve(test.a[0]) is not phi or self.list_number(test.a[1]) != 4 * n:
            return False
        end = next(q for q in head.succ if q is not rest)
        stores = [(e, self.resolve(e.a[0])) for e in (*head.ops, *rest.ops) if e.op == "store"]
        if len(stores) != len(head.ops) + len(rest.ops) or [(e.imm[0], e.imm[1]) for e, _ in stores] != [(BUFFER, 1), (BUFFER + 1, 2), (BUFFER + 3, 1)] \
                or any(self.list_number(e.a[1]) != 0 or p.op != "add" or self.resolve(p.a[0]) is not x or self.resolve(p.a[1]) is not phi for e, p in stores):
            return False
        last = next((e for e in end.ops if e.op == "store" and e.imm[1] == 8 and (p := self.frame(e.a[0])) is not None
                     and p + e.imm[0] == at + 0x14 and self.list_number(e.a[1]) == 0), None)
        if last is None or end.pred != [head] or end.phis:
            return False
        ops = [v, *mine.values()]
        b.ops = [e for e in b.ops if e not in ops]
        b.term, b.succ, end.pred = ("goto",), [end], [b]
        self.f.blocks = [q for q in self.f.blocks if q not in (head, rest)]
        self.order()
        self.fixed_placed(end, last, x, f"{FIXED}{n}>")
        return True

    def fixed_placed(self, b, last, x, name):
        """The constructor's call in the place of the store `last` in b, and the string's end."""
        own = Val("local", (), 8, (x.imm[0] - APART, x.imm[1]), blk=x.blk)      # what else the slot holds is another object
        own.n = last.n - .2
        inside = {q for q in self.f.blocks if self.dominates(b, q)}
        users = []
        for q in inside:
            for e in q.ops:
                if q is b and b.ops.index(e) <= b.ops.index(last):
                    continue
                if any(self.fixed_uses(y, x) for y in e.a):
                    e.a = [self.fixed_moved(y, x, own) for y in e.a]
                    users.append((q, e))
        self.fixed_rest(x)
        c = Val("call", [own], 8, self.env.helper("ctor", name), blk=b)
        c.n, c.pc = last.n, last.pc
        b.ops[b.ops.index(last)] = c
        ends = {q for q, _ in users} or {b}
        alone = not self.fixed_shared(x)
        self.fixed_whole |= alone
        if len(ends) > 1 or alone:      # to the function's end, for all that the frame says
            ends = {q for q in inside if q.term[0] in ("ret", "tail")} or ends
        for q in ends:
            r = Val("release", [own], 8, blk=q)
            k = len(q.ops)
            while k and q.ops[k - 1].op == "release" and self.resolve(q.ops[k - 1].a[0]) in self.fixed_locals:
                k -= 1          # those built before it go after it
            r.n, r.pc = (max([e.n for e in q.ops[:k]] or [c.n]) + q.ops[k].n) / 2 if k < len(q.ops) else max([e.n for e in q.ops] or [c.n]) + .3, c.pc
            q.ops.insert(k, r)
        self.fixed_locals.add(own)

    def fixed_shared(self, x) -> bool:
        """Whether something else is in the slot x too, before or after the string."""
        lo, hi = x.imm[0], x.imm[0] + x.imm[1]
        return any((at := self.frame(y)) is not None and lo <= at < hi for v in self.f.vals() if v.op != "add"
                   for y in (*v.a, *([v.sret] if v.sret is not None else [])))

    def fixed_rest(self, x):
        """The size of what else the slot x holds, when all that uses it says how much it takes: it isn't the string's."""
        most = 0
        for v in self.f.vals():
            for i, y in enumerate(v.a):
                if not self.fixed_uses(y, x) or v.op == "add":
                    continue
                if v.op in ("load", "store") and i == 0:
                    size = v.imm[1]
                elif v.op == "call" and (t := self.param(v, i)) is not None and t[-1] in "*&" and t[:-1].removeprefix("const ") in SCALAR:
                    size = SCALAR[t[:-1].removeprefix("const ")]
                else:
                    return
                most = max(most, self.frame(y) + (v.imm[0] if v.op != "call" else 0) - x.imm[0] + size)
            if v.sret is not None and self.fixed_uses(v.sret, x):
                return
        if most:
            x.imm = x.imm[0], (most + 7) // 8 * 8

    def fixed_uses(self, y, x) -> bool:
        y = self.resolve(y)
        return y is x or y.op == "add" and self.resolve(y.a[0]) is x

    def fixed_moved(self, y, x, own):
        """The address y in the new object."""
        y = self.resolve(y)
        if y is x:
            return own
        if y.op != "add" or self.resolve(y.a[0]) is not x:
            return y
        z = Val("add", [own, y.a[1]], 8, blk=y.blk)
        z.n = y.n + .01
        return z


def returned(text: str, whole: bool) -> str:
    """The results made at the end of a string's scope and returned right after it, returned there. (whole: strings that
    share their place on the stack with nothing, whose scope has the return that follows it.)"""
    while whole and (m := re.search(rf"^( *)\{{\n(\1    {re.escape(FIXED)}.*\n(?:\1    .*\n)+)\1\}}\n(\1return .*;\n)", text, re.M)):
        text = text[:m.start()] + re.sub("^    ", "", m[2], flags=re.M) + m[3] + text[m.end():]
    for name in dict.fromkeys(re.findall(r"^ +[\w:]+ (\w+);$", text, re.M)):
        out = re.sub(rf"^( *)new \(&{name}\) (.+;)\n((?: *}}\n)+) *return {name};\n", r"\1return \2\n\3", text, flags=re.M)
        if out != text and len(re.findall(rf"\b{name}\b", out)) == 1:
            text = re.sub(rf"^ +[\w:]+ {name};\n", "", out, flags=re.M)
    return text
