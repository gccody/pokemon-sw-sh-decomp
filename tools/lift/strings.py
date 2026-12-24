"""gflib3's strings (`Unk_d0c0_String`, src/unsorted/Unk_d0c0.h): references to a string object.

`Unk_d0c0_String("...")` and the functions that return one by value build it in a stack slot, and its
destructor, which is inline, drops the object's reference like refs.py's class does. Most are made for one
call of `Unk_5cfaf0`, whose result is a hashed name (labels.py):

    f(x, Unk_d0c0_String("...").Unk_5cfaf0());

where both temporaries last to the end of the statement. `Strings` (a part of shape.py's `Shaper`) says which
slots hold one (`strings`); refs.py has their lives and scopes and temps.py folds them into the calls."""
from __future__ import annotations

from .closures import CALLABLE
from .fixedstrings import FIXED_STRINGS
from .nexlists import LISTS
from .nexstrings import STRING as NEX_STRING
from .stationurls import URL

STRING = "Unk_d0c0_String"
OBJECTS = (STRING, NEX_STRING, URL, *LISTS, *FIXED_STRINGS, CALLABLE)        # the classes whose objects live as strings do
METHODS = {
    f"{STRING}({STRING}&&)": f"{STRING}({STRING}&& other) : m_ptr(other.m_ptr) {{ other.m_ptr = nullptr; }}",
    f"~{STRING}()": f"""~{STRING}() {{
        if (m_ptr != nullptr) {{
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }}
    }}"""}


class Strings:
    """The part of `Shaper` that finds them."""

    def string_slot(self, v):
        """The stack slot in which the effect v builds a string, None for others."""
        if not self.o["strings"] or v.op != "call":
            return None
        if v.sret is None:
            x = self.resolve(v.a[0]) if (self.constructs(v) or self.copies(v)) in OBJECTS else None
        else:
            x, cal = self.resolve(v.sret), self.callee_of(v)
            ret = cal.ret if cal is not None else ""
            if ret not in OBJECTS and (ret or not self.is_string(x)):
                return None
        return x if x is not None and x.op == "local" else None

    def string_slots(self) -> dict:
        """offset in the frame -> the slot, of each string that is dropped: what a call returns is one when its name
        says so, or when one of the class's functions is called on it."""
        self.strings = {x.n: STRING for b in self.f.blocks for v in b.ops if v.op == "call" and (cal := self.callee_of(v)) is not None
                        and cal.cls == STRING and not cal.static and (x := self.resolve(v.a[0])).op == "local"} | self.nex_ends
        ends = {self.resolve(v.a[0]).n for b in self.f.blocks for v in b.ops if v.op == "release"}
        slots, kinds = {}, {}
        for v in [v for b in self.f.blocks for v in b.ops]:
            if (x := self.string_slot(v)) is not None and x.n in ends:
                slots[x.n] = x
                kinds[x.n] = self.constructs(v) or self.copies(v) if v.sret is None else (cal := self.callee_of(v)) is not None and cal.ret or self.strings[x.n]
        self.strings = kinds        # value number -> class
        return {self.frame(x): x for x in slots.values()}

    def whole_object(self, x) -> bool:
        """Whether the stack object x is one whose members the function may use as well."""
        return self.strings.get(x.n) == CALLABLE

    def is_string(self, x) -> bool:
        """Whether the stack object x is one."""
        return x.n in self.strings

    def outlasts(self, b, c, end) -> bool:
        """Whether the string or name that the call c uses is still there after the statement: what comes before its end is
        more than the call that takes c's result, and what's built for that one."""
        rest = [v for v in b.ops[b.ops.index(c) + 1:b.ops.index(end)] if v.op not in ("load", "release")]
        return bool(rest) and (c.sret is None or self.resolve(c.sret) not in map(self.resolve, rest[-1].a)
                               or any(self.builder(v) is None for v in rest[:-1]))
