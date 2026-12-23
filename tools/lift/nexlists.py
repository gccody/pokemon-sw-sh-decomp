"""NEX's lists (`nn::nex::qList`, a `std::list` with NEX's allocator) on the stack, and what's put at a list's end.

A list is a node of two links, to itself at first, and a count. Its destructor is inline, `clear()`'s loop, and so
is `push_back`: a new node whose links are cleared, set and only then joined to the last one's. `NexLists` (a part of
shape.py's `Shaper`) puts a call of the constructor and a `release` in the place of the first two, as nexstrings.py
does for the strings, and one of `push_back` in the place of the last."""
from __future__ import annotations

import re

from .ir import Val

LIST = "nn::nex::qList<"
ALLOC, FREE = 0x15B9340, 0x15B9390
PUSH, POP, CLEAR = "Unk_PushBack", "Unk_PopFront", "Unk_ClearList"
NODE = 0x10         # where the element is in a node
SCALARS = {8: "u64", 4: "u32", 2: "u16", 1: "u8"}
ELEMENTS = ("nn::nex::StationURL",)      # the classes whose copies are inline too (stationurls.py)
LISTS = tuple(f"{LIST}{e}>" for e in (*SCALARS.values(), "nn::nex::RootObject", *ELEMENTS))


class NexLists:
    """The part of `Shaper` that finds them."""

    def nex_lists(self):
        pushed, self.whole_lists = {}, set()
        for b in self.f.blocks:
            for v in list(b.ops):
                if v in b.ops and v.op == "call" and v.imm == self.env.base + ALLOC and (p := self.list_pushed(b, v)) is not None:
                    pushed.setdefault(self.resolve(p[0]).n, []).append((b, p))
        built, dropped = {}, {}
        for b in self.f.blocks:
            for v in b.ops:
                if v.op == "store" and v.imm[:2] == (0, 8) and (x := self.resolve(v.a[0])).op == "local" and self.resolve(v.a[1]) is x \
                        and (own := self.list_made(b, x, v)) is not None:
                    built.setdefault(x.n, []).append((b, own))
            if (d := self.list_dropped(b)) is not None:
                dropped.setdefault(d[0].n, []).append((b, *d))
        found = False
        for n, ds in dropped.items():
            if len(built.get(n, ())) != 1:
                continue
            x = ds[0][1]
            element = next((e for *_, e in ds if e), None)
            sizes = {p[2] for _, p in pushed.get(n, ())}
            if element is None:
                element = sizes.pop() if len(sizes) == 1 else "u64"
            elif sizes:
                element = sizes.pop()
            self.list_joined(x, f"{LIST}{element}>", built[n][0], ds)
            found = True
        for n, ps in pushed.items():
            for b, (x, _, size, value, gone) in ps:
                if self.resolve(x).op == "local" and n not in dropped:
                    continue
                local = self.resolve(x).op == "local"
                c = Val("call", [x, value], 8, self.env.helper("push_back" if local else PUSH, f"{LIST}{size}>"), blk=b)
                self.pushed_lists |= set() if local else {f"{LIST}{size}>"}
                last = max(gone, key=lambda e: e.n)
                c.n, c.pc = last.n, last.pc
                b.ops = [c if e is last else e for e in b.ops if e is last or e not in gone]
                found = True
        known = {self.list_place(x): size for ps in pushed.values() for _, (x, _, size, *_) in ps}
        for b in list(self.f.blocks):
            for v in list(b.ops):
                if v in b.ops and v.op == "call" and v.imm == self.env.base + FREE and (p := self.list_popped(b, v)) is not None:
                    x, element, gone = p
                    n = self.resolve(x).n
                    if len(made := built.get(n, ())) == 1 and n not in dropped:     # empty at its end: nothing is left of its destructor
                        self.list_joined(self.resolve(x), f"{LIST}{element}>", made.pop(), ())
                    known.setdefault(self.list_place(x), element)
                    self.list_call(b, x, POP, element, gone)
                    found = True
        for b in list(self.f.blocks):
            if b in self.f.blocks and (d := self.list_dropped(b, known)) is not None:
                x, count, blocks, end, _ = d
                self.list_cut(b, blocks, end)
                self.list_call(b, x, CLEAR, known[self.list_place(x)], {count})
        if found:
            self.order()
            self.listed = True

    def list_call(self, b, x, what, element, gone):
        """A call of one of the list's functions for the operations that are its inline copy."""
        name = f"{LIST}{element}>"
        what = what if self.resolve(x).n not in self.whole_lists else "clear" if what == CLEAR else "pop_front"
        c = Val("call", [x], 8, self.env.helper(what, name), blk=b)
        last = max(gone, key=lambda e: e.n)
        c.n, c.pc = last.n, last.pc
        b.ops = [c if e is last else e for e in b.ops if e is last or e not in gone]
        self.pushed_lists |= {name}
        if b.term[0] == "tail" and b.term[1] in gone:
            b.term = "tail", c

    def list_popped(self, b, free):
        """(the list, the element's class, the operations) of a `pop_front`."""
        n = self.resolve(free.a[0])
        k = b.ops.index(free)
        if n.op != "load" or n.imm[1] != 8 or n not in b.ops:
            return None
        at = self.list_place(n.a[0], n.imm[0])
        at = at[0], at[1] - 8
        ops = b.ops[b.ops.index(n):k + 1]
        links = [e for e in ops if e.op in ("load", "store") and e.imm[1] == 8]
        prev = next((e for e in links if e.op == "load" and e.imm[0] == 0 and self.resolve(e.a[0]) is n), None)
        nexts = [e for e in links if e.op == "load" and e.imm[0] == 8 and self.resolve(e.a[0]) is n]
        count = next((e for e in links if e.op == "store" and self.list_place(e.a[0], e.imm[0]) == (at[0], at[1] + 0x10)), None)
        stores = [e for e in links if e.op == "store" and e is not count]
        if prev is None or len(nexts) != 2 or count is None or len(stores) != 2:
            return None
        one, two = stores
        less = self.resolve(count.a[1])
        was = self.resolve(less.a[0]) if less.op in ("add", "sub") else None
        if was is None or was.op != "load" or self.list_place(was.a[0], was.imm[0]) != (at[0], at[1] + 0x10) or self.list_number(less.a[1]) != (
                1 if less.op == "sub" else (1 << 64) - 1) or (one.imm[0], self.resolve(one.a[0]), self.resolve(one.a[1])) != (8, prev, nexts[0]) \
                or (two.imm[0], self.resolve(two.a[0]), self.resolve(two.a[1])) != (0, nexts[1], prev):
            return None
        gone = {n, prev, *nexts, *stores, count, was, free}
        rest, element = [e for e in ops if e not in gone], "u64"
        if rest:
            if (element := self.list_destroyed(rest, n)) is None:
                return None
            gone |= set(rest)
        if any(v not in gone and v.op != "phi" and v is not less and any(self.resolve(y) in (n, was) for y in v.a) and v.blk is not b for v in self.f.vals()):
            return None
        x = n.a[0]
        if n.imm[0] != 8:
            x = Val("add", [n.a[0], Val("const", (), 8, n.imm[0] - 8)], 8, blk=b)
            x.n = n.n - .1
        return x, element, gone

    def list_destroyed(self, ops, node):
        """The class of the element that the operations destroy, None when they do something else."""
        if [e.op for e in ops] != ["load", "load", "call"]:
            return None
        table, slot, call = ops
        if self.list_place(table.a[0], table.imm[0]) != (node.n, NODE) or slot.imm[:2] != (0, 8) or self.resolve(slot.a[0]) is not table \
                or len(call.a) != 2 or self.resolve(call.a[0]) is not slot or self.list_place(call.a[1]) != (node.n, NODE):
            return None
        return "nn::nex::RootObject"

    def list_made(self, b, x, v):
        """The three stores of a list's constructor, None when they aren't."""
        mine = [v]
        for off in (8, 0x10):
            s = next((e for e in b.ops if e.op == "store" and e.imm[:2] == (off, 8) and self.resolve(e.a[0]) is x and abs(b.ops.index(e) - b.ops.index(v)) < 8
                      and (self.zero(e.a[1]) if off == 0x10 else self.resolve(e.a[1]) is x)), None)
            if s is None:
                return None
            mine.append(s)
        return mine

    def list_dropped(self, b, known=None):
        """(the list, its count's load, the blocks of clear()'s loop, where they end, the elements' class) of a
        destructor whose test of the count ends b."""
        test = self.resolve(b.term[1]) if b.term[0] == "cond" else None
        if test is None or test.op != "cond" or test.imm[0] != "eq" or not self.zero(test.a[1]):
            return None
        count = self.resolve(test.a[0])
        if count.op != "load" or count.imm[1] != 8 or count not in b.ops:
            return None
        x, at = self.resolve(count.a[0]), self.list_place(count.a[0], count.imm[0])
        at = at[0], at[1] - 0x10
        if known is None and (x.op != "local" or count.imm[0] != 0x10) or known is not None and at not in known:
            return None
        end, cut = b.succ
        if cut.pred != [b] or [e.op for e in cut.ops] != ["load"] * 4 + ["store", "load", "store", "store"] or cut.term[0] != "cond" or cut.succ[0] is not end:
            return None
        first = cut.ops[1]
        if [self.list_place(e.a[0], e.imm[0]) for e in (cut.ops[0], first, cut.ops[7])] != [(at[0], at[1] + o) for o in (0, 8, 0x10)]:
            return None
        if count.imm[0] != 0x10:
            x = Val("add", [count.a[0], Val("const", (), 8, count.imm[0] - 0x10)], 8, blk=b)
            x.n = count.n - .1
        loop, blocks = cut.succ[1], [cut]
        if not loop.ops and loop.term[0] == "goto":
            blocks.append(loop)
            loop = loop.succ[0]
        if set(loop.succ) != {loop, end} or len(loop.pred) != 2 or loop.term[0] != "cond":
            return None
        blocks.append(loop)
        phi = next((p for p in loop.phis if any(self.resolve(y) is first for y in p.a)), None)
        ops = [e for e in loop.ops if not (e.op == "load" and e.imm[:2] == (8, 8) and self.resolve(e.a[0]) is phi)]
        if phi is None or not ops or ops[-1].op != "call" or ops[-1].imm != self.env.base + FREE or self.resolve(ops[-1].a[0]) is not phi:
            return None
        element, ops = "", ops[:-1]
        if ops:
            element = self.list_destroyed(ops, phi)
            if element is None:
                return None
        return x, count, blocks, end, element

    def list_pushed(self, b, new):
        """(the list, the new node, the element's size, the element, the operations) of a `push_back` of a number."""
        size = self.resolve(new.a[0])
        if size.op != "const":
            return None
        node, k = None, b.ops.index(new)
        rest = b.ops[k + 1:]
        for e in rest:
            if e.op == "store" and (y := self.resolve(e.a[0])).op == "callres" and self.resolve(y.a[0]) is new:
                node = y
                break
        if node is None:
            return None
        mine = [e for e in rest if e.op == "store" and len(e.a) == 2 and self.resolve(e.a[0]) is node]
        at = {}
        for e in mine:
            at.setdefault(e.imm[0], []).append(e)
        made = next((e for e in rest if e.op == "call" and (k := self.copies(e)) in ELEMENTS and self.list_place(e.a[0]) == (node.n, NODE)), None)
        if at.keys() != ({0, 8} if made else {0, 8, NODE}) or any(len(q) != 1 + (o == 0) for o, q in at.items()) or self.list_number(at[0][0].a[1]) != 0 \
                or not made and size.imm != 0x18:
            return None
        last, head = self.resolve(at[0][1].a[1]), at[8][0].a[1]
        value, h = made or at[NODE][0], self.list_place(head)
        if last.op != "load" or last.imm[1] != 8 or h is None or (self.list_place(last.a[0], last.imm[0]) != h):
            return None
        gone = {new, *mine, last, value}
        joined = next((e for e in rest if e.op == "store" and e.imm[:2] == (8, 8) and self.resolve(e.a[0]) is last and self.resolve(e.a[1]) is node), None)
        ends = next((e for e in rest if e.op == "store" and self.resolve(e.a[1]) is node and self.list_place(e.a[0], e.imm[0]) == h), None)
        count = next((e for e in rest if e.op == "store" and e.imm[1] == 8 and self.list_place(e.a[0], e.imm[0]) == (h[0], h[1] + 0x10)), None)
        if joined is None or ends is None or count is None:
            return None
        plus = self.resolve(count.a[1])
        was = self.resolve(plus.a[0]) if plus.op == "add" else None
        if was is None or getattr(self.resolve(plus.a[1]), "imm", 0) != 1 or was.op != "load" or self.list_place(was.a[0], was.imm[0]) != (h[0], h[1] + 0x10):
            return None
        gone |= {joined, ends, count, was}
        if any(self.resolve(y) in (node, last, was, plus) for v in self.f.vals() if v not in gone and v is not plus and v.op != "phi" and v is not node and (made is None or v is not self.resolve(made.a[0])) for y in v.a):
            return None
        lo, hi = rest.index(min(gone - {new}, key=lambda e: e.n)), rest.index(max(gone, key=lambda e: e.n))
        if any(e.op != "load" and e not in gone for e in rest[:hi]):
            return None
        del lo
        return head, new, self.copies(made) if made else SCALARS[value.imm[1]], value.a[1], gone

    def list_number(self, x):
        """The number that x is, None when it isn't one."""
        x = self.resolve(x)
        while x.op in ("trunc", "zext"):
            x = self.resolve(x.a[0])
        return x.imm if x.op == "const" else None

    def list_place(self, x, off=0):
        """(value number, offset) of an address."""
        x = self.resolve(x)
        while x.op == "add" and self.resolve(x.a[1]).op == "const":
            off += self.resolve(x.a[1]).imm
            x = self.resolve(x.a[0])
        return x.n, off

    def list_cut(self, b, blocks, end):
        """Takes the blocks of clear()'s loop away."""
        k = [end.pred.index(q) for q in (b, *blocks) if q in end.pred]
        for p in end.phis:
            p.a = [y for i, y in enumerate(p.a) if i not in k[1:]]
        end.pred = [q for i, q in enumerate(end.pred) if i not in k[1:]]
        b.term, b.succ = ("goto",), [end]
        self.f.blocks = [q for q in self.f.blocks if q not in blocks]

    def list_joined(self, x, name, made, ds):
        b, own = made
        self.whole_lists.add(x.n)
        c = Val("call", [x], 8, self.env.helper("ctor", name), blk=b)
        first = min(own, key=lambda e: e.n)
        c.n, c.pc = first.n, first.pc
        b.ops = [c if e is first else e for e in b.ops if e is first or e not in own]
        for b, _, count, blocks, end, _ in ds:
            self.list_cut(b, blocks, end)
            r = Val("release", [x], 8, blk=b)
            r.n, r.pc = count.n, count.pc
            b.ops = [r if e is count else e for e in b.ops]


def iterated(text: str) -> str:
    """What goes through such a list by its links, with the list's iterators: `T* p = l.field_8;` is `l.begin()`,
    `p->field_8` the next one, `&l` in a comparison `l.end()` and the count's place in a node the element."""
    text = re.sub(PUSH + r"<([^()]+)>\((.+?), (?=[^,]+\);$)", r"reinterpret_cast<\1*>(\2)->push_back(", text, flags=re.M)
    text = re.sub(rf"({POP}|{CLEAR})<([^()]+)>\((.+)\);$", lambda m: f"reinterpret_cast<{m[2]}*>({m[3]})->{'clear' if m[1] == CLEAR else 'pop_front'}();", text, flags=re.M)
    for of, name in re.findall(rf"^ *{re.escape(LIST)}([\w:]+)> (\w+);$", text, re.M):
        kind = f"{LIST}{of}>"
        text = re.sub(rf"(?<![>\w])\(&{name}\)->", f"{name}.", text)
        ptr, its = re.escape(kind) + r"\*", set()
        first = rf"\*reinterpret_cast<{ptr}\*>\(reinterpret_cast<u8\*>\(&{name}\) \+ 0x8\)"
        text = re.sub(rf"\b{ptr} (\w+) = {first};", lambda m: its.add(m[1]) or f"{kind}::iterator {m[1]} = {name}.begin();", text)  # noqa: B023
        while its:
            some = "|".join(sorted(its))
            was = len(its)
            text = re.sub(rf"\b{ptr} (\w+) = ({some});", lambda m: its.add(m[1]) or f"{kind}::iterator {m[1]} = {m[2]};", text)  # noqa: B023
            text = re.sub(rf"^( *){ptr} (\w+) = \*reinterpret_cast<{ptr}\*>\(reinterpret_cast<u8\*>\(({some})\) \+ 0x8\);\n\1\3 = \2;$", r"\1++\3;", text, flags=re.M)
            text = re.sub(rf"^( *){ptr} (\w+) = \*reinterpret_cast<{ptr}\*>\(reinterpret_cast<u8\*>\(({some})\) \+ 0x8\);$",
                          lambda m: its.add(m[2]) or f"{m[1]}{kind}::iterator {m[2]} = {m[3]};\n{m[1]}++{m[2]};", text, flags=re.M)  # noqa: B023
            if len(its) == was:
                break
        if its:
            some = "|".join(sorted(its))
            text = re.sub(rf"&{name} ([!=]=) ({some})\b", rf"{name}.end() \1 \2", text)
            text = re.sub(rf"\b({some}) ([!=]=) &{name}\b", rf"\1 \2 {name}.end()", text)
            text = re.sub(rf"([\w:]+\*) (\w+) = ({some})->size\(\);", r"\1 \2 = reinterpret_cast<\1>(*\3);", text)
            text = re.sub(rf"\b({some})->size\(\)", r"*\1", text)
            text = re.sub(rf"reinterpret_cast<{of}\*>\(reinterpret_cast<u8\*>\(({some})\) \+ 0x10\)", r"&*\1", text)
    return text


def retyped(text: str, functions: dict) -> str:
    """Casts of what the functions return, a `void*` where a header declares them."""
    for name, kind in functions.items():
        out, at = "", 0
        for m in re.finditer(rf"(?<![\w>(] )(?<!cast<{re.escape(kind)}>\()\b{name}\(", text):
            if m.start() < at or text[:m.start()].rpartition("\n")[2].strip() == "":
                continue
            depth, i = 1, m.end()
            while depth:
                depth += (text[i] == "(") - (text[i] == ")")
                i += 1
            out += text[at:m.start()] + f"static_cast<{kind}>({text[m.start():i]})"
            at = i
        text = out + text[at:]
    return text
