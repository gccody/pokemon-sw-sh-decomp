"""NEX's pseudo-global variables (RTTI: N2nn3nex20PseudoGlobalVariableIbEE ...), which have an instance for each context.

    T* p0;                                                       T* p0 = Unk_PseudoGlobal<T>(&Unk_27f38c0);
    if (Unk_27f3838 != 0) {
        u32 v0 = *Unk_6a5230(Unk_27f3830);
        if (v0 != 0) {
            p0 = &static_cast<T*>(Unk_27f38c0.field_10)[v0];
        } else {
            p0 = reinterpret_cast<T*>(Unk_27f38c0.field_18);
        }
    } else {
        p0 = reinterpret_cast<T*>(Unk_27f38c0.field_18);
    }

lib/nex/include/nn/nex/PseudoGlobalVariable.h has the class: the instances at 0x10, the value without contexts at 0x18. The
accessor's two ways to that value are one `return`; written out as two, clang makes a `csel` of the inner one."""
from __future__ import annotations

import re

from .instances import INDEX, KEY, SEVERAL

INSTANCES, VALUE = 0x10, 0x18
PSEUDO_GLOBAL = f"""// The calling context's instance of a pseudo-global variable
template <class T>
inline T* Unk_PseudoGlobal(void* variable) {{
    if (Unk_{SEVERAL:x} != 0) {{
        u32 index = *Unk_{INDEX:x}(reinterpret_cast<void*>(Unk_{KEY:x}));
        if (index != 0) {{
            return *reinterpret_cast<T**>(static_cast<u8*>(variable) + {INSTANCES:#x}) + index;
        }}
    }}
    return reinterpret_cast<T*>(static_cast<u8*>(variable) + {VALUE:#x});
}}"""
ASKED = re.compile(rf"( *)if \(Unk_{SEVERAL:x} (!=|==) 0\) \{{")
INDEXED = re.compile(rf" *(?:u32 )?(v\d+) = \*Unk_{INDEX:x}\(Unk_{KEY:x}\);")


def variable(value: str, ty: str) -> str | None:
    """The variable's address, from that of its value."""
    if m := re.fullmatch(rf"reinterpret_cast<{re.escape(ty)}\*>\(reinterpret_cast<u64>\((reinterpret_cast<Unk_Stride<0x[0-9a-f]+>\*>\(&\w+\) \+ \w+)\) \+ {VALUE:#x}\)", value):
        return m[1]
    m = re.fullmatch(rf"(?:&(Unk_\w+)\.field_(\w+)|reinterpret_cast<{re.escape(ty)}\*>\(&?(Unk_\w+)\.field_(\w+)\))", value)
    if m is None or (at := int(m[2] or m[4], 16) - VALUE) < 0:
        return None
    return f"&{m[1] or m[3]}" if at == 0 else f"reinterpret_cast<u8*>(&{m[1] or m[3]}) + {at:#x}"


def instance(lines: list[str], i: int) -> tuple[int, str, str, str] | None:
    """(the line behind the lookup at i, what it assigns, the element's type, the variable's address)."""
    if (m := ASKED.fullmatch(lines[i])) is None:
        return None
    pad, block = m[1], lines[i + 1:i + 10]
    if m[2] == "==":        # the value first
        block = [*block[2:8], "", block[0], block[8]]
        behind = lines[i + 2:i + 3]
    else:
        behind = block[6:7]
    if len(block) < 9 or behind != [f"{pad}}} else {{"] or block[8] != f"{pad}}}" or (v := INDEXED.fullmatch(block[0])) is None:
        return None
    inner = f"{pad}    "
    if [block[1], block[3], block[5]] != [f"{inner}if ({v[1]} != 0) {{", f"{inner}}} else {{", f"{inner}}}"] or block[4].strip() != block[7].strip():
        return None
    x = re.fullmatch(rf" *(p\d+) = (?:&static_cast<([^;]+?)\*>\((.+)\.field_\w+\)\[{v[1]}\]|static_cast<(u8)\*>\((.+)\.field_\w+\) \+ (?:static_cast<u64>\({v[1]}\)|{v[1]}));", block[2])
    y = re.fullmatch(r" *(p\d+) = (.+);", block[4])
    if x is None or y is None or x[1] != y[1] or (at := variable(y[2], ty := x[2] or x[4])) is None:
        return None
    later = next((z for z in lines[i + 10:] if re.search(rf"\b{v[1]}\b", z)), None)
    if later is not None and not re.match(rf" *(?:u32 )?{v[1]} = (?!.*\b{v[1]}\b)", later):
        return None
    return i + 10, x[1], ty, at


def pseudo_globals(func: str) -> str | None:
    """The function with these lookups as calls of the accessor, None when it has none."""
    lines, out, i = func.split("\n"), [], 0
    while i < len(lines):
        if (found := instance(lines, i)) is None:
            out.append(lines[i])
            i += 1
            continue
        pad = lines[i][:len(lines[i]) - len(lines[i].lstrip())]
        i, name, ty, at = found
        declared = out and re.fullmatch(rf" *(.+\*) {name};", out[-1])
        if declared:
            out.pop()
        out.append(f"{pad}{declared[1] + ' ' if declared else ''}{name} = Unk_PseudoGlobal<{ty}>({at});")
    return "\n".join(out) if len(out) != len(lines) else None
