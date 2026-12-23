"""The payload of a message that Pia's packet reader gives (Unk_173e5e0, lib/pia/common/Unk_173e1e0.cpp).

    u8 v0 = p->field_38;                                 f(reinterpret_cast<void*>(reinterpret_cast<u64>(
    s32 v1 = !(v0 & 1) ? 1 : 1 + 1;                          reinterpret_cast<const Unk_173e5e0_Message*>(p)->Data())));
    s32 v2 = (v0 & 2) == 0 ? v1 : v1 + 2;
    s32 v3 = (v0 & 4) == 0 ? v2 : v2 + 4;
    u64 v4 = p->field_8;
    s32 v5 = (v0 & 8) == 0 ? v3 : v3 + 8;
    f(reinterpret_cast<void*>(v4 + static_cast<u64>(static_cast<u32>((v0 & 0x10) == 0 ? v5 : v5 + 8))));

The header's size depends on its flags, and the function that adds it up is inline: the message's address is read
before the flags, which shows in the registers. A pass over a lifted function's text.
"""
from __future__ import annotations

import re

NAME = "Unk_173e5e0_Message"
MESSAGE = f"""// A message that a packet's reader gives, with what lib/pia/common/Unk_173e1e0.cpp has inline.
struct {NAME} {{
    u32 Size() const {{
        u32 size = 1;
        if (field_38 & 1) {{
            size += 1;
        }}
        if (field_38 & 2) {{
            size += 2;
        }}
        if (field_38 & 4) {{
            size += 4;
        }}
        if (field_38 & 8) {{
            size += 8;
        }}
        if (field_38 & 0x10) {{
            size += 8;
        }}
        return size;
    }}
    const u8* Data() const {{ return field_8 + Size(); }}

    u32 field_0;
    const u8* field_8;
    u8 _10[0x28];
    u8 field_38;
}};"""
FLAGS = r"^ *(?:u8 )?(\w+) = (\w+)->field_38;$"
FIRST = r"(?:s32 |u32 )?(\w+) = (?:!\({0} & 1\) \? 1 : (?:1 \+ 1|2)|{0} & 1 \? (?:1 \+ 1|2) : 1);"
STEP = r"(?:s32 |u32 )?(\w+) = \({0} & {1}\) == 0 \? {2} : {2} \+ {1};"


def payloads(func: str) -> tuple[str, bool]:
    """The function with the sizes and the payloads of messages as calls, and whether there were some."""
    lines, found = func.split("\n"), False
    for i, line in enumerate(func.split("\n")):
        m = re.match(FLAGS, line)
        if m and (new := one(lines, i, m[1], m[2])):
            lines, found = new, True
    return "\n".join(x for x in lines if x is not None), found


def one(lines: list, i: int, flags: str, message: str) -> list | None:
    """The lines with the size computed from the flags that line i reads, None when it isn't."""
    gone, name = [], None
    for j in range(i + 1, min(i + 16, len(lines))):
        x = (lines[j] or "").strip()
        step = len(gone)
        if step < 4:
            m = re.fullmatch(FIRST.format(flags) if not step else STEP.format(flags, 1 << step, name), x)
            if m:
                gone.append(j)
                name = m[1]
                continue
        size = f"({flags} & 0x10) == 0 ? {name} : {name} + 8"
        if step == 4 and size in x:
            break
        if x.endswith("}"):
            return None
    else:
        return None
    out = list(lines)
    who = f"reinterpret_cast<const {NAME}*>({message})"
    for k, x in enumerate(out):
        if x and k >= j:
            x = re.sub(rf"(\w+) \+ static_cast<u64>\(static_cast<u32>\({re.escape(size)}\)\)",
                       lambda m: f"reinterpret_cast<u64>({who}->Data())" if data(lines, m[1], message, i) else m[0], x)
            out[k] = x.replace(f"({size})", f"({who}->Size())")
    for k in gone:
        out[k] = None
    text = "\n".join(x for x in out if x)
    for name in {re.search(r"(\w+) = ", lines[k])[1] for k in [i, *gone]} | {
            m[1] for x in lines[i - 1:j] if x and (m := re.match(rf" *(?:u64 )?(\w+) = {message}->field_8;$", x))}:
        k = next(k for k, x in enumerate(lines) if x and re.search(rf"\b{name} = ", x))
        used = len(re.findall(rf"\b{name}\b", text)) - (out[k] is not None)
        if used and k in gone:
            return None
        if not used:
            out[k] = None
    return out


def data(lines: list, name: str, message: str, i: int) -> bool:
    """Whether the variable is the message's address, read next to the flags in line i."""
    return any(x and re.fullmatch(rf" *(?:u64 )?{name} = {message}->field_8;", x) for x in lines[max(0, i - 3):i + 12])


def with_payloads(decls, func: str):
    func, found = payloads(func)
    if found:
        decls.raw[NAME] = MESSAGE
    return decls, func
