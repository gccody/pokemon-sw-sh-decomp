"""NEX's reads of a stream (nn::nex::ByteStream): the inline functions of nn/nex/ByteStream.h in place of what they do."""
from __future__ import annotations

import copy
import re

HEADER = "<nn/nex/ByteStream.h>"
STREAM, BUFFER = "nn::nex::ByteStream", "nn::nex::Buffer"
PROVIDED = {STREAM, BUFFER, "nn::nex::qBuffer", "nn::nex::RefCountedObject", "nn::nex::RootObject"}
MEMBERS = {"8": "m_error", "10": "m_buffer", "18": "m_pos", "69": "m_noHeader"}
PARTS = {"10": "m_data", "18": "m_size", "28": "m_offset"}
DATA = r"static_cast<u8\*>\(reinterpret_cast<void\*>\(%s->m_data \+ %s->m_offset\)\)"
BUF = r"(?:stream->m_buffer|\w+)"
# the four bytes of a length, read one by one
FEW = r"(?P<few>if \(!?\(?(?:stream->m_buffer->m_size|\w+->m_size|\w+) - (?P<v>\w+) (?:<= 3|< 4|> 3\))\) \{\n(?P=i)    stream->m_error = true;\n)"
LENGTH = re.compile(rf"""(?m)^(?P<i> *){FEW}(?P<out>(?P=i)    return;\n(?P=i)\}}\n|(?P=i)\}} else \{{\n)"""
                    rf"""(?P<j> *)(?P<t>[\w:]+)\* (?P<p>\w+) = reinterpret_cast<(?P=t)\*>\({DATA % ((BUF,) * 2)} \+ (?P=v)\);
(?P<bytes>(?:(?P=j)u8 \w+ = (?P=p)->field_[0-3];\n){{4}})(?P=j)stream->m_pos = (?P=v) \+ 4;\n""")
# a scalar; the variables that hold the position, the size and whether it failed are the inline function's
AT = r"(?:\w+|\(\w+ \+ \w+\)|\w+ \+ \w+)"
SHORT = rf"(?:{BUF}->m_size|\w+) (?:- {AT} (?:<= \w+|< \w+)|== {AT})|!\((?:{BUF}->m_size|\w+) - {AT} > \w+\)"
ENOUGH = rf"(?:{BUF}->m_size|\w+) (?:- {AT} (?:> \w+|>= \w+)|!= {AT})"
FAILED = "%s    stream->m_error = true;\n%s    (?P<%s>[^\n]+) = (?:0|false|nullptr);\n(?P<%s>(?:%s    \\w+ = [^\n]+;\n)*)"
SEEN = r"(?:%s(?:u64 \w+ = (?:stream->m_pos|(?:stream->m_buffer|\w+)->m_size)|stream->m_pos = [^\n]+);\n|%s\+\+stream->m_pos;\n)*"
GOT = rf"%s(?P=to) = (?:\*reinterpret_cast<\w+\*>\({DATA % ((BUF,) * 2)} \+ {AT}\)|{DATA % ((BUF,) * 2)}\[{AT}\]);\n"
IN, J = "(?P=i)", "(?P=i)    "
RETURNED = re.compile(rf"(?m)^(?P<i> *)if \((?:{SHORT})\) \{{\n{FAILED % (IN, IN, 'to', 'none', IN)}{J}return;\n{IN}\}}\n{GOT % IN}{SEEN % (IN, IN)}")
FAIL = re.compile(rf"(?m)^(?P<i> *)if \((?:{SHORT})\) \{{\n{FAILED % (IN, IN, 'to', 'none', IN)}{IN}\}} else \{{\n"
                  rf"{GOT % J}{SEEN % (J, J)}(?P<some>(?:{J}\w+ = [^\n]+;\n)*){IN}\}}\n")
READ = re.compile(rf"(?m)^(?P<i> *)if \((?:{ENOUGH})\) \{{\n(?={J}(?P<to>[^\n]+?) = ){GOT % J}{SEEN % (J, J)}(?P<some>(?:{J}\w+ = [^\n]+;\n)*)"
                  rf"{IN}\}} else \{{\n{J}stream->m_error = true;\n{J}(?P=to) = (?:0|false|nullptr);\n(?P<none>(?:{J}\w+ = [^\n]+;\n)*){IN}\}}\n")
END = re.compile(r"""(?m)^(?P<i> *)u64 (?P<e>\w+) = (?P<a>\w+) \+ (?P<n>\w+);
(?:(?P=i)if \([^\n]*\b(?P=e)\b[^\n]*\) \{
(?P=i)    stream->m_error = true;
(?P=i)    return;
(?P=i)\}
(?P=i)stream->m_pos = (?P=e);
|(?P=i)if \([^\n]*\b(?P=e)\b[^\n]*\) \{
(?P=i)    stream->m_pos = (?P=e);
(?P=i)    return;
(?P=i)\}
(?P=i)stream->m_error = true;
|(?P=i)if \([^\n]*\b(?P=e)\b[^\n]*\) \{
(?P=i)    stream->m_(?:pos = (?P=e)|error = true);
(?P=i)\} else \{
(?P=i)    stream->m_(?:pos = (?P=e)|error = true);
(?P=i)\}
)""")
# the structure's version and length, unless the stream has none
START = re.compile(r"""(?m)^    u8 (?P<no>\w+) = stream->m_noHeader;
(?P<decls>(?:    [\w:*]+ \w+;\n)*)    if \((?P=no) != 0\) \{
(?:        u64 (?P<pos>\w+) = stream->m_pos;
)?(?:        if \(stream->m_error(?: != 0)?\) \{
            return;
        \}
)?(?P<none>(?:        \w+ = \w+;\n)*)    \} else \{
(?P<read>        nn::nex::ReadField\(stream, [^\n]+\);
)        if \(stream->m_error(?: != 0)?\) \{
            return;
        \}
        u32 (?P<n>\w+);
        if \(!nn::nex::ReadLength\(stream, (?P=n)\)\) \{
            return;
        \}
(?P<some>(?:        \w+ = [^\n]+;\n)*)    \}
(?:    u64 (?P<then>\w+) = stream->m_pos;\n)?""")


CHECK = """    if (stream->m_error) {
        return;
    }
"""


def named(func: str) -> str | None:
    """The function with the stream's members and its buffer's by their names; None: it reads others."""
    m = re.search(r"(?m)^ *(?:\*&)?(\w+|static_cast<[\w:]+\*>\(a\d\))->field_18 = \w+ \+ 4;", func)
    if m is None:
        return None
    at = m[1]
    if "(" in at:
        arg = at[-3:-1]
    elif re.fullmatch(r"a\d", at):         # the parameter has the stream's type already
        arg, top = at, func.index("{\n") + 2
        func = func[:top] + re.sub(rf"\b{at}\b", "stream", func[top:])
    else:
        m = re.search(rf"(?m)^    [\w:]+\* {at} = (?:static|reinterpret)_cast<[\w:]+\*>\((a\d)\);\n", func)
        if m is None:
            return None
        arg = m[1]
        func = func[:m.start()] + func[m.end():]
        func = re.sub(rf"(?:reinterpret_cast|static_cast)<{STREAM}\*>\((?:{at}|{arg})\)|\b{at}\b", "stream", func)
    func = re.sub(rf"static_cast<{STREAM}\*>\({arg}\)", "stream", func)
    if "stream->field_10;" not in func or not set(re.findall(r"\bstream->field_(\w+)", func)) <= MEMBERS.keys():
        return None
    func = re.sub(r"\bstream->field_(\w+)", lambda k: f"stream->{MEMBERS[k[1]]}", func)
    func = func.replace("*&stream->", "stream->")
    for member in ("m_error", "m_pos", "m_buffer"):
        func = direct(func, f"&stream->{member}", f"stream->{member}")
    kinds = set(re.findall(r"([\w:]+)\* \w+ = stream->m_buffer;", func))
    for kind in kinds:
        func = re.sub(rf"(?<![\w:]){kind}\*(?= \w+(?:;| =))", f"{BUFFER}*", func)
    for nm in set(re.findall(rf"{BUFFER}\* (\w+)(?: =|;)", func)) | {"stream->m_buffer"}:
        if not set(re.findall(rf"(?<!\w){nm}->field_(\w+)", func)) <= PARTS.keys():
            return None
        func = re.sub(rf"(?<!\w){nm}->field_(\w+)", lambda k, nm=nm: f"{nm}->{PARTS[k[1]]}", func)
    func = direct(func, "stream->m_buffer", "stream->m_buffer", joined=True)
    func = direct(func, r"stream->m_buffer->m_size", "stream->m_buffer->m_size", joined=True)
    func = re.sub(r"(\bstream->m_error = )([01]);", lambda k: k[1] + ("true;" if k[2] == "1" else "false;"), func)
    top = func.index("{\n") + 2
    value = arg if f"{STREAM}* {arg}" in func[:top] else f"static_cast<{STREAM}*>({arg})"
    return f"{func[:top]}    {STREAM}* stream = {value};\n{func[top:]}"


def direct(func: str, value: str, instead: str, joined=False) -> str:
    """Without the variables that only ever hold this value; `joined`: only those that paths choose."""
    sets = {}
    for nm, v in re.findall(r"(?m)^ *(?:[\w:]+[*]* )?([pv]\d+) = ([^\n]+);$", func):
        sets.setdefault(nm, set()).add(v)
    buffers = set(re.findall(rf"{BUFFER}\* (\w+) = stream->m_buffer;", func))

    def is_(v):
        return v == value or v.endswith("->m_size") and value.endswith("->m_size") and v[:-8] in buffers
    same = {n for n, vs in sets.items() if any(is_(v) or v in sets for v in vs)}
    while bad := {n for n in same if any(not is_(v) and v not in same for v in sets[n])}:
        same -= bad
    for nm in sorted(same):
        if joined and not re.search(rf"(?m)^    [\w:]+\*? {nm};$", func):
            continue
        func = re.sub(rf"(?m)^ *(?:[\w:]+[*]* )?{nm}(?: = [^\n]+)?;\n", "", func)
        func = re.sub(rf"\(\*{nm}\)|\*{nm}\b" if value[0] == "&" else rf"\b{nm}\b", instead, func)
    return func


def unused(func: str) -> str:
    """Without the loads of the stream's buffer and position, and the variables, that nothing reads any more."""
    while True:
        ms = [m for m in re.finditer(r"(?m)^ *(?:nn::nex::Buffer\*|u64) (\w+)(?: = (?:stream->m_(?:buffer|pos|buffer->m_size)|\w+->m_size))?;\n", func)
              if len(re.findall(rf"\b{m[1]}\b", func)) == 1]
        if not ms:
            return func
        func = func[:ms[-1].start()] + func[ms[-1].end():]


def lengths(func: str) -> str:
    n = 0
    while m := LENGTH.search(func):
        if m["out"].strip().startswith("return") and m["i"] != m["j"]:
            break
        parts = re.findall(r"u8 (\w+) = ", m["bytes"])
        rest = func[m.end():]
        whole = r"[^\n;]*?".join(rf"\b{p}\b" for p in parts)
        e = re.search(rf"(?m)^( *)((?:u64 )?)(\w+) = \(+static_cast<u64>\({whole}[^\n;]*;\n", rest)
        if e and e[2]:
            nm = e[3]
            rest = rest[:e.start()] + rest[e.end():]
            rest = re.sub(rf"static_cast<u32>\({nm}\)", nm, rest)
        elif e:
            nm = f"length{n or ''}"
            rest = f"{rest[:e.start()]}{e[1]}{e[3]} = {nm};\n{rest[e.end():]}"
        else:
            break
        i, n = m["i"], n + 1
        rest = re.sub(rf"\b{m['v']} \+ 4\b", "stream->m_pos", rest)
        out = f"{i}    return;\n{i}}}\n" if m["i"] == m["j"] else None
        if out:
            made = f"{i}u32 {nm};\n{i}if (!nn::nex::ReadLength(stream, {nm})) {{\n{out}"
        else:
            made = f"{i}u32 {nm};\n{i}if (nn::nex::ReadLength(stream, {nm})) {{\n"
        func = func[:m.start()] + made + rest
    return func


def started(func: str) -> str:
    m = START.search(func)
    if not m:
        return func
    none, some = (dict(re.findall(r"(\w+) = ([^\n]+);", m[k])) for k in ("none", "some"))
    size = next((k for k, v in none.items() if v == "0" and some.get(k) == m["n"]), m["n"])
    pos = m["then"] or next((k for k, v in none.items() if v == m["pos"]), m["pos"] or "start")
    left = "".join(x for x in re.findall(r" +[^\n]+;\n", m["decls"]) if x.split()[-1][:-1] not in (size, pos))
    made = f"""    bool {m["no"]} = stream->m_noHeader;
    u32 {size} = 0;
{left}    if (!{m["no"]}) {{
{m["read"]}        if (stream->m_error) {{
            return;
        }}
        if (!nn::nex::ReadLength(stream, {size})) {{
            return;
        }}
    }}
    u64 {pos} = stream->m_pos;
{"" if m["then"] else CHECK}"""
    return func[:m.start()] + made + func[m.end():].replace(f"{m['no']} != 0", m["no"])


def scalar(m) -> str:
    """One read, and what its outcome gave: `bool failed = !ReadField(...)`."""
    none, some = (dict(re.findall(r"(\w+) = ([^\n]+);", m[k])) for k in ("none", "some"))
    flag = next((k for k, v in none.items() if v in ("true", "1") and some.get(k) in ("false", "0")), None)
    return f"{m['i']}{f'{flag} = !' if flag else ''}nn::nex::ReadField(stream, {m['to']});\n" + kept(m)


def kept(m) -> str:
    """The loads among a read's statements, for what follows."""
    return "".join(f"{m['i']}{x.strip()}\n" for x in re.findall(r" *u64 \w+ = [^\n]+;", m[0]))


def reads(func: str) -> str:
    func = lengths(func)
    func = FAIL.sub(scalar, func)
    func = READ.sub(scalar, func)
    func = RETURNED.sub(lambda m: f"{m['i']}if (!nn::nex::ReadField(stream, {m['to']})) {{\n{m['i']}    return;\n{m['i']}}}\n" + kept(m), func)
    func = re.sub(r"(ReadField\(stream, [^\n]+(?:\n *return;\n *\}\n|\n)(?:(?! *(?:if|stream))[^\n]+;\n)?) *stream->m_pos (?:= \w+ \+|\+=) \w+;\n", r"\1", func)
    func = unused(direct(func, "&stream->m_error", "stream->m_error"))
    func = unused(started(func))
    return unused(END.sub(lambda m: f"{m['i']}nn::nex::EndStructure(stream, {m['a']}, {m['n']});\n", func))


def with_reads(decls, func: str):
    """(declarations, function) with the reads as calls."""
    if "0xffffffff00ffffff |" not in func:
        return decls, func
    new = named(func)
    if new is None or (made := reads(new)) == new:
        return decls, func
    d = copy.copy(decls)
    d.includes = {*d.includes, HEADER}
    for table in ("structs", "raw", "types"):
        have = getattr(d, table)
        gone = {k for k in have if k in PROVIDED or re.fullmatch(r"\w+_(?:S\d+|Self|Self_10|Arg\d|Arg\d_10)", k)
                and not re.search(rf"\b{k}\b", made)}
        setattr(d, table, have - gone if isinstance(have, set) else {k: v for k, v in have.items() if k not in gone})
    return d, made
