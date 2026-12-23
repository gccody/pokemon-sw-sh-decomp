"""Vectors made of their floats: `{x, y, z, 0.0f}`.

    vsetq_lane_f32(z, vsetq_lane_f32(y, vsetq_lane_f32(x, vdupq_n_f32(0.0f), 0), 1), 2)

is one instruction for each lane, as the original has them, but arm_neon.h's macros compute z first, then y and x. Where the original
computes x, y and z in that order and sets the lanes behind them, the source had the three floats. `listed` is a pass over a lifted
function's text (`{"lanes": True}`)."""
from __future__ import annotations

SET = "vsetq_lane_f32("
ZERO = "vdupq_n_f32(0.0f)"


def arguments(text: str, at: int) -> tuple[list[str], int]:
    """(the arguments of the call whose bracket opens in front of `at`, the position behind it)."""
    out, depth, k = [], 0, at
    while True:
        c = text[k]
        if c in "([{":
            depth += 1
        elif c in ")]}" and depth:
            depth -= 1
        elif c == ")" or c == "," and not depth:
            out.append(text[at:k].strip())
            at = k + 1
            if c == ")":
                return out, at
        k += 1


def lanes(text: str, at: int) -> tuple[list[str], int] | None:
    """(the floats, the position behind it) of the nested calls at `at` that set lanes 0, 1, 2 (and 3) of zero."""
    args, end = arguments(text, at + len(SET))
    if len(args) != 3 or args[2] not in ("0", "1", "2", "3"):
        return None
    n = int(args[2])
    if args[1] == ZERO:
        return ([args[0]], end) if n == 0 else None
    inner = lanes(args[1], 0) if args[1].startswith(SET) else None
    return ([*inner[0], args[0]], end) if inner and len(inner[0]) == n and inner[1] == len(args[1]) else None


def listed(text: str) -> str:
    """The text with a list for each such vector of three or four floats, two of them computed."""
    at = text.find(SET)
    while at >= 0:
        r = lanes(text, at)
        if r and len(r[0]) > 2 and sum(not x.replace("_", "").replace(".", "").isalnum() for x in r[0]) > 1:
            new = f"float32x4_t{{{', '.join([*r[0], '0.0f'][:4])}}}"
            text = text[:at] + new + text[r[1]:]
            at += len("float32x4_t{")
        else:
            at += len(SET)
        at = text.find(SET, at)
    return text
