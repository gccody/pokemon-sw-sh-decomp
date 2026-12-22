"""Blocks around the stack objects whose place another object gets later.

clang gives two objects one place in the frame only when their lives don't meet, and an object lives to the end
of the block that declares it. So `T r = f(); if (r.value) return r; return T(0);` with both `T`s in one place says

    {
        T r = f();
        if (r.value) return r;
    }
    return T(0);

as a macro that returns early writes it. `Blocks` works on the emitter's statements: tuples that end with their path."""
from __future__ import annotations

import re

LISTS = {"if": (2, 3), "loop": (1,), "dowhile": (1,), "while": (2,), "scope": (1,), "inline": (1,), "construct": (2,), "layer": (1,)}


class Blocks:
    """A part of emit.py's `Emitter`."""

    def note_temps(self, s, here):
        """Notes where in the frame the temporaries of the statement s are."""
        laid = self.shape.laid
        if not laid:
            return
        seen, work, out = set(), [x for x in s[1:] if hasattr(x, "op")], set()
        while work:
            v = work.pop()
            if v is None or v.n in seen or len(seen) > 64:
                continue
            seen.add(v.n)
            if v.n in laid:
                out.add(laid[v.n])
            if v.op == "load" and v.n in self.shape.mat and len(seen) > 1:
                continue
            work += [*v.a, v.sret]
        if out:
            self.temps_at[here] = out

    def last_mention(self, nm, at, inside):
        """The index, in the list whose statements' paths start with `at`, of the last statement that needs nm:
        one that names it, or a pointer into it (`inside`: name -> the locals that hold one)."""
        names, work = {nm}, [nm]
        while work:
            for x in inside.get(work.pop(), ()):
                if x not in names:
                    names.add(x)
                    work.append(x)
        k = len(at)
        ps = [p for x in names for p, _ in self.places.get(x, ())]
        return max(p[k] for p in ps if p[:k] == at) if all(p[:k] == at for p in ps) else None

    def in_blocks(self, out, decl):
        """`out` with the blocks: ("braces", statements, names declared before it, path)."""
        if not self.offsets:
            return out
        inside, later = {}, {}
        for s in self.flat(out):
            if s[0] == "def" and s[2][-1:] == "*":
                for x in re.findall(r"&(?:\(&)?([lc]\d+)\b", s[3]):
                    inside.setdefault(x, set()).add(s[1])
        for nm, at in self.offsets.items():
            for p, _ in self.places.get(nm, ()):
                later.setdefault(at, []).append((p, nm))
        for p, ats in self.temps_at.items():
            for at in ats:
                later.setdefault(at, []).append((p, None))

        def walk(ss, at):
            ss = [self.with_lists(s, walk) for s in ss]
            new, i = [], 0
            while i < len(ss):
                here = ss[i][-1]
                if here[:-1] != at:
                    return ss
                ends = []
                for nm, (first, _) in decl.items():
                    if first != here or nm not in self.offsets:
                        continue
                    j = self.last_mention(nm, at, inside)
                    if j is not None and any(p == (*at, j) for p in self.ended.get(nm, ())) and any(
                            s[-1][len(at)] > j and not (s[0] == "text" and re.match("return|$", s[1])) for s in ss):
                        ends.append(j)
                    elif j is not None and any(p > (*at, j, 1 << 30) and x != nm for p, x in later[self.offsets[nm]]):
                        ends.append(j)
                if not ends:
                    new.append(ss[i])
                    i += 1
                    continue
                j = max(ends)
                part = [s for s in ss[i:] if s[-1][len(at)] <= j]
                outer = [nm for nm, (first, _) in decl.items() if first[:-1] == at and here[-1] <= first[-1] <= j and any(
                    p > (*at, j, 1 << 30) for p, _ in self.places.get(nm, ()))]
                if any(nm in self.once for nm in outer) or i + len(part) == len(ss):
                    new.append(ss[i])
                    i += 1
                    continue
                for nm in outer:
                    decl[nm] = here, False
                new.append(("braces", part, outer, here))
                i += len(part)
            return new
        return walk(out, ())

    @staticmethod
    def flat(ss):
        for s in ss:
            yield s
            for y in Blocks.lists_of(s):
                yield from Blocks.flat(y)

    @staticmethod
    def lists_of(s):
        return [y for _, y in s[2]] if s[0] == "switch" else [s[k] for k in LISTS.get(s[0], ()) if s[k]]

    @staticmethod
    def with_lists(s, walk):
        """The statement s with its lists through `walk(statements, the path they start with)`."""
        if s[0] == "switch":
            return (*s[:2], [(k, walk(y, y[0][-1][:-1]) if y else y) for k, y in s[2]], *s[3:])
        ks = LISTS.get(s[0], ())
        return tuple(walk(x, x[0][-1][:-1]) if k in ks and x else x for k, x in enumerate(s)) if ks else s
