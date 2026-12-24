"""Pia's lists of nodes that sit inside their elements, and the elements a class owns.

A list keeps the node's offset in its elements, so that the node of one is a sum of a word and an address: `offset + element`, in
that order in the instructions (`add x2, x9, x8`), where an address with an index behind it is the element's first. And a class
deletes what it owns through a function that takes a `void*`: the member's own type is a class, so that the test of the member
and `delete`'s stay two."""
from __future__ import annotations

import re

SUM = re.compile(r"(reinterpret_cast<[\w:]+_node\*>\()reinterpret_cast<u8\*>\((\w+)\) \+ ((?:\w+->)*field_\w+)\)")
OWNED = re.compile(r"^( *)void\* (\w+) = (?:\w+->)*(field_\w+);\n\1if \(\2 != nullptr\) \{\n(?:.*\n)*?\1    (Unk_\w+)\(\2\);", re.M)


def offset_first(func: str) -> str | None:
    """The function with the nodes' offsets first in their sums, None when it has none."""
    new = SUM.sub(r"\1\3 + reinterpret_cast<u64>(\2))", func)
    return new if new != func else None


def itemtypes(decls, func: str) -> dict:
    """{(class, offset): the type} of the `void*` members that the function deletes."""
    out = {}
    for m in OWNED.finditer(func):
        at = [(nm, o) for nm, x in decls.structs.items() for o, (_, what) in x.items.items() if what == f"void* {m[3]}"]
        if len(at) == 1:
            out[at[0]] = f"struct {m[4]}_arg0*"
    return out


def with_item_types(decls, func: str):
    """The declarations with those members' types, None when there are none."""
    if not (found := itemtypes(decls, func)):
        return None
    for (nm, o), ty in found.items():
        size, what = decls.structs[nm].items[o]
        decls.structs[nm].items[o] = size, ty + what[len("void*"):]
    return decls, func


NODE = r"reinterpret_cast<(?P<{0}>[\w:]+_node)\*>"
FREED = re.compile(
    rf"^( *)(?P<list>[^;\n]*?)->Unk_1658120\({NODE.format('n1')}\((?P<e>[^;\n]*)\)\);\n\1(?P<pool>[^;\n]*?)->Unk_16580f0\({NODE.format('n2')}\((?P=pool)\), "
    rf"{NODE.format('n3')}\((?:(?P<o1>(?:\w+->)*field_\w+) \+ reinterpret_cast<u64>\((?P<e1>\w+)\)|reinterpret_cast<u8\*>\((?P<e2>\w+)\) \+ (?P<o2>(?:\w+->)*field_\w+)|"
    r"(?P<e3>static_cast<u8\*>\(\w+\) - 0x10) \+ (?P<o3>(?:\w+->)*field_\w+))\)\);\n", re.M)
FREE = """// Pia's pool: an element goes from the list of those in use to the free ones behind it.
struct Unk_1658120_Element {
    u64 node[2];
    u8 object[0x8];
};
struct Unk_1658120_Pool {
    u64 used[3];
    u64 free[2];
    u32 count;
    s32 offset;
};
template <typename Node, typename List>
inline void Unk_1658120_Free(List* list, u64 element) {
    Unk_1658120_Pool* pool = reinterpret_cast<Unk_1658120_Pool*>(list);
    list->Unk_1658120(reinterpret_cast<Node*>(element));
    reinterpret_cast<List*>(pool->free)->Unk_16580f0(reinterpret_cast<Node*>(pool->free), reinterpret_cast<Node*>(element + pool->offset));
}"""
DESTROYED = re.compile(r"(?:^ *[^;\n]*->(?:~\w+|vf0)\(\);\n)+\Z", re.M)


def beside(*members) -> bool:
    """Whether these are a pool's two lists and the offset in the second one, of one object."""
    found = [re.search(r"((?:\w+->)*)field_([0-9a-f]+)\)?$", x) for x in members]
    if None in found or len({x[1] for x in found}) != 1:
        return False
    used, free, offset = (int(x[2], 16) for x in found)
    return (free, offset) == (used + 0x18, used + 0x2c)


def unused(text: str) -> str:
    """The first pointer's name after those in the text."""
    used = re.findall(r"\bp(\d+)\b", text)
    return f"p{max(map(int, used), default=-1) + 1}"


def opened(func: str, at: int, element: str) -> int:
    """Where the innermost block around `at` that knows the element starts to: behind what sets it, or behind the loop's head."""
    lines, starts, pos = func[:at].split("\n")[:-1], [], 0
    for x in lines:
        starts.append(pos)
        pos += len(x) + 1
    depth = len(re.match(" *", func[at:])[0])
    for x, start in zip(reversed(lines), reversed(starts)):
        ind = len(x) - len(x.lstrip())
        if ind > depth:
            continue
        if re.match(rf" *(?:[\w:]+\* )?{element} = ", x) or ind < depth and re.match(r" *(?:while|for|do)\b.*\{$", x):
            return start + len(x) + 1
        depth = min(depth, ind)
    return at


def with_freed(func: str, early: bool = True) -> str | None:
    """The function with the elements that it puts back in their pools by the objects in them, None when it has none. early: an
    object's address is taken where its element is known, before what's tested."""
    found = False
    for m in reversed(list(FREED.finditer(func))):
        element = m["e1"] or m["e2"] or m["e3"]
        if element != m["e"] or not beside(m["list"], m["pool"], m["o1"] or m["o2"] or m["o3"]):
            continue
        found, before, at = True, "", m.start()
        if m["e3"]:
            object_ = re.sub(r"^static_cast<u8\*>\((\w+)\) - 0x10$", r"\1", element)
        else:
            object_ = f"reinterpret_cast<Unk_1658120_Element*>({element})->object"
            if early and (at := opened(func, m.start(), element)) != m.start():
                nm = unused(func)
                ind = re.match(" *", func[at:])[0]
                before, object_ = f"{ind}u8* {nm} = {object_};\n", nm
        node, ends = f"reinterpret_cast<u64>({object_}) - 0x10", DESTROYED.search(func, 0, m.start())
        if ends:                # the element's own address is made before its object is destroyed
            nm = unused(before + func)
            func = func[:ends.start()] + f"{m[1]}u64 {nm} = {node};\n" + func[ends.start():]
            node, moved = nm, len(m[1]) + len(f"u64 {nm} = {node};\n")
        else:
            moved = 0
        start, end = m.start() + moved, m.end() + moved
        call = f"{m[1]}Unk_1658120_Free<{m['n2']}>({m['list']}, {node});\n"
        func = func[:at] + before + func[at:start] + call + func[end:]
    return func if found else None
