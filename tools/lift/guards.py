"""The end of a function written as a guard before the rest of it.

`if (c) { ...; return x; } rest; return y;` and `if (!c) { rest; return y; } ...; return x;` are the same blocks, and
clang orders them by what's likely, not by the source. What differs is the order of the objects passed by value: each
has its own place on the stack, the first of the source the highest one (0x7101574230: the error at sp + 0x38, the
copy of the result at sp + 8)."""
import re

from .edits import negated

OBJECT = re.compile(r"(?<![\w:.>])(?:\w+::)*[A-Z]\w*\((?!\*)[^;]*\)\)?;$|\((?:.*, )?l\d+[,)]")


def guarded(text):
    """The text with the last branch that returns after the end it skips; None where nothing passes an object."""
    lines = text.rstrip("\n").split("\n")
    if lines[-1] != "}":
        return None
    ends = [i for i, x in enumerate(lines) if x == "    }"]
    if not ends or any(re.match(r"\s*(?:\w+:$|goto |case |default:)", x) for x in lines):
        return None
    end = ends[-1]
    start = next((i for i in range(end - 1, 0, -1) if re.match(r"    \S", lines[i])), None)
    m = start and re.fullmatch(r"    if \((.*)\) \{", lines[start])
    inside, rest = lines[start + 1:end] if m else [], lines[end + 1:-1]
    if not m or not rest or not re.match(r"        return\b", inside[-1]):
        return None
    if not all(any(OBJECT.search(x) for x in part) for part in (inside, rest)):
        return None
    if not rest[-1].startswith("    return"):
        rest = [*rest, "    return;"]
    if inside[-1] == "        return;":
        inside = inside[:-1]
    return "\n".join([*lines[:start], f"    if ({negated(m[1])}) {{", *("    " + x if x else x for x in rest), "    }",
                      *(x[4:] if x.startswith("    ") else x for x in inside), "}"]) + "\n"
