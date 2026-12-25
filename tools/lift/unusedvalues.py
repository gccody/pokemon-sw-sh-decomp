"""Values of a switch that its source lists to do what the default does: `{"unused_values": (low, last)}`.

A state machine names its states, also those in which it makes nothing. The compiler merges their block with the
default's, but only after it has given both a frequency, and so the merged one comes earlier in the function.

    case 1:                                            case 1:
        return Unk_1_Next(self);                           return Unk_1_Next(self);
    default:                                 ->        case 2:
        return Unk_239a418_Ref<Unk_239a418>();             return Unk_239a418_Ref<Unk_239a418>();
    case 3:                                            case 3:
        return Unk_2_Next(self);                           return Unk_2_Next(self);
                                                       default:
                                                           return Unk_239a418_Ref<Unk_239a418>();

`low` is the first value listed (None: the smallest one that has a case), `last` puts the default behind the cases."""
from __future__ import annotations

import re

SWITCH = re.compile(r"(?m)^( *)switch \(.*\) \{\n( *)(?:case|default)\b")
VALUE = re.compile(r"\d+|0x[0-9a-f]+")


def unused_values(text: str, low: int | None = 1, last: bool = True) -> str | None:
    """The text with the values between its switches' cases listed, or None when there are none."""
    changed = False
    for m in list(SWITCH.finditer(text))[::-1]:
        ind, at = m[2], text.index("\n", m.start()) + 1
        end = re.compile(rf"(?m)^ {{0,{len(ind)}}}\}}").search(text, at)
        if end is None:
            continue
        body = text[at:end.start()]
        labels = re.findall(rf"(?m)^{ind}case (.*):", body)
        if len(labels) < 3 or not all(VALUE.fullmatch(x) for x in labels):
            continue
        values = {int(x, 0) for x in labels}
        first = min(values) if low is None else min(low, *values)
        # a table with gaps this wide would be a search. Asked before they're listed: a case can be an SDK result code
        if max(values) > 64:
            continue
        gaps = [k for k in range(first, max(values)) if k not in values]
        if not gaps:
            continue
        listed = "".join(f"{ind}case {k if k < 10 else hex(k)}:\n" for k in gaps)
        default = re.search(rf"(?m)^{ind}default:\n((?:{ind} +.*\n|\n)*)", body)
        if default is None:
            if re.search(rf"(?m)^{ind}default:", body):
                continue
            body += f"{listed}{ind}    break;\n"
        elif re.search(r"(?m)^ *[A-Za-z]\w*:$", default[1]):
            # a label can't be there twice
            continue
        else:
            rest = body[default.end():]
            body = body[:default.start()] + listed + default[1] + (rest + default[0] if last else default[0] + rest)
        text = text[:at] + body + text[end.start():]
        changed = True
    return text if changed else None


def ways(text: str) -> list[tuple[int | None, bool]]:
    """The values of the option that give a text of their own."""
    out = {}
    for last in (True, False):
        for low in (1, 0, None):
            if (made := unused_values(text, low, last)) is not None:
                out.setdefault(made, (low, last))
    return list(out.values())
