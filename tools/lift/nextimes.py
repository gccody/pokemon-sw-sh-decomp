"""NEX's current time: one object that either of two functions returns, by whether the network's clock is used.

    if (Unk_244f0f0 != 0) {                                      T2 l2;
        T1 l0 = Unk_15bde80(0);                                  if (Unk_244f0f0 != 0) {
    } else {                                                         new (&l2) T1(Unk_15bde80(0));
        T2 l1 = Unk_15be030();                                   } else {
    }                                                                new (&l2) T2(Unk_15be030());
    u64 l2;                                                      }
    u64 v0 = l2;                                                 u64 v0 = *reinterpret_cast<u64*>(&l2);

Each function has a placeholder class for what it returns, which made three objects of the one slot, and the one that's read
was never written."""
from __future__ import annotations

import re

NETWORK, OF_NETWORK, OF_SYSTEM = "Unk_244f0f0", "Unk_15bde80", "Unk_15be030"
ASKED = re.compile(rf"( *)if \({NETWORK} != 0\) \{{\n *([\w:]+) (l\d+) = ({OF_NETWORK}\([^;\n]*\));\n\1\}} else \{{\n *([\w:]+) (l\d+) = ({OF_SYSTEM}\(\));\n\1\}}\n")


def read(name: str) -> str:
    return f"*reinterpret_cast<u64*>(&{name})"


def is_read(line: str, name: str) -> bool:
    """Whether the line does nothing with the object but read its number, or make it from one of the two functions."""
    line = re.sub(rf"\*reinterpret_cast<u64\*>\(&{name}\)|\b{name}\.field_0\b(?! =[^=])|(?<== ){name}(?=;)", "", line)
    return re.fullmatch(rf" *new \(&{name}\) [\w:]+\((?:{OF_NETWORK}|{OF_SYSTEM})\(.*\)\);", line) is not None or re.search(rf"\b{name}\b", line) is None


def with_times(func: str) -> str | None:
    """The function with these as one object, None when it has none that's read without having been written."""
    found, at = False, 0
    while (m := ASKED.search(func, at)) is not None:
        at = m.end()
        pad, network, a, asked, system, b, told = m.groups()
        name = next((x for x in re.findall(r"\bl\d+\b", func[m.end():]) if x not in (a, b)), None)
        if name is None or any(len(re.findall(rf"\b{x}\b", func)) != 1 for x in (a, b)):
            continue
        declared = re.search(rf"^( *)[\w:]+ {name};\n", func, re.M)
        if declared is None or not all(is_read(x, name) for x in (func[:declared.start()] + func[declared.end():]).split("\n")):
            continue
        made = f"{pad}if ({NETWORK} != 0) {{\n{pad}    new (&{name}) {network}({asked});\n{pad}}} else {{\n{pad}    new (&{name}) {system}({told});\n{pad}}}\n"
        rest = func[m.end():]
        if declared.start() < m.start():
            before = func[:declared.start()] + f"{declared[1]}{system} {name};\n" + func[declared.end():m.start()]
        else:
            before = func[:m.start()] + f"{pad}{system} {name};\n"
            rest = func[m.end():declared.start()] + func[declared.end():]
        rest = re.sub(rf"\b{name}\.field_0\b|(?<== ){name}(?=;)", read(name), rest)
        func, at, found = before + made + rest, len(before) + len(made), True
    return func if found else None
