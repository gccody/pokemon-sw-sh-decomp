"""What a class's destructor thunks address their members from.

In the thunk of a base at t, clang makes `this` (the argument less t) the address of what the class has at
sizeof(class) - t, in the object before the argument's: a member's address there, a member of an array's, or
none (padding, or the middle of a member). Then a member at o is addressed from
- `this`, where a member is at sizeof(class) - t, or an element of an array whose size doesn't divide o;
- the thunk's argument, at o - t, where nothing is there, or an element whose size divides o.
So the thunks say something of a class's size and of members that nothing else tells. The size isn't known: a class
gets one that puts all of these places behind its known members."""
from __future__ import annotations

VECTOR = 16         # the array's elements: a type that has no members at the offsets it doesn't divide


def behind(end, pairs, seen):
    """(size of the class, offsets of members, offsets of arrays of vectors) for a class whose known members end
    at `end`, with destructor thunks at `pairs` that address its members as `seen` says (Env.adjusted), or None."""
    ts = sorted(t for t in pairs if t)
    ways = {t: ([o for (x, o), this in seen.items() if x == t and this],
                [o for (x, o), this in seen.items() if x == t and not this]) for t in ts}
    if not any(this for this, _ in ways.values()):
        return None
    size = (end + VECTOR + ts[-1] + 15) & ~15 if any(this and own for this, own in ways.values()) else (end + ts[-1] + 7) & ~7
    one, rows = set(), set()
    for t, (this, own) in ways.items():
        if this and own:
            if any(o % VECTOR for o in own) or not all(o % VECTOR for o in this) or (size - t) % VECTOR:
                return None
            rows.add(size - t - VECTOR)         # its second element: the first one's address is the array's
        elif this:
            one.add(size - t)
    return size, one, rows


def lay_out(cs, pairs, seen):
    """Gives the class cs[0], on cs[1:], such a size. The offsets of the members it needs."""
    end = max(8, *(c.end() for c in cs))
    found = behind((end + 7) & ~7, pairs, seen)
    if found is None:
        return None
    cs[0].size, one, cs[0].rows = found
    return one
