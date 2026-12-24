"""Pia's deadlines: the time now and the ticks of some milliseconds, `now + *Unk_165c6b0() * 2000`.

0x710165c6b0 returns the address of the number of ticks in a millisecond, which the frequency's class keeps. The time is kept as a
word whose type nothing shows, so that the sum looks like an address in an array of 2000 bytes each. Its product is made where
the source has it: before the call that reads the clock (`early`), or in the sum."""
from __future__ import annotations

import re

READ = r"\*Unk_165c6b0\(\)"
SUM = re.compile(rf"static_cast<Unk_Stride<(0x[0-9a-f]+)>\*>\(([\w.>-]+(?:\(\))?)\) \+ (\w+|{READ})(?=[;)])")


def with_ticks(text: str, how: str) -> str | None:
    """The text with its deadlines as sums of times, None when it has none. how: "early" or "late"."""
    found = False
    for m in reversed(list(SUM.finditer(text))):
        k, now, ticks = int(m[1], 16), m[2], m[3]
        if ticks.startswith("*"):
            made = f"reinterpret_cast<void*>(reinterpret_cast<u64>({now}) + {ticks} * {k})"
        else:
            read = re.search(rf"^( *)(u64 )?{ticks} = {READ};$", text, re.M)
            if read is None:
                continue
            made = f"reinterpret_cast<void*>(reinterpret_cast<u64>({now}) + {ticks}{'' if how == 'early' else f' * {k}'})"
        text = text[:m.start()] + made + text[m.end():]
        if how == "early" and not ticks.startswith("*"):
            text = text[:read.end() - 1] + f" * {k}" + text[read.end() - 1:] if read.end() <= m.start() else text
        found = True
    return text if found else None
