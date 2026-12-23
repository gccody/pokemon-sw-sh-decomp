"""Locals whose class has a constructor: `{"made": "object"}`, `{"made": "args"}` and `{"made": "value"}`.

    Unk_1_Local30 l0;                       struct Unk_1_Local30 { ... Unk_1_Local30() : field_8(0), field_18(-1) {} };
    l0.field_0 = a1;                        Unk_1_Local30 l0;
    l0.field_8 = 0;               ->        l0.field_0 = a1;
    l0.field_18 = -1;                       f(l0);
    f(l0);

A constructor sets the constants before the function sets the rest, and clang keeps much of that order. Where the rest is
read before the constants are set, it's the constructor's arguments: `Unk_1_Local30 l0(a1);`. What's passed by
value may be a temporary made in the call, `f(Unk_1_Local30(a1))`, whose constructor assigns its argument last."""
from __future__ import annotations

import copy
import re

DECLARED = re.compile(r"^( *)(\w+) (l\d+);\n", re.M)
CONSTANT = re.compile(r"-?(?:0x[0-9a-f]+|\d+(?:\.\d+(?:e[-+]?\d+)?f?)?)|nullptr|true|false|static_cast<\w+>\(-?(?:0x)?[0-9a-f]+\)")
PLAIN = re.compile(r"[^={}]* = [^=].*;|\+\+[^;]*;")


def split(text, m):
    """What a local declared at m starts with: ({offset: constant}, its lines that stay, where they are) or None."""
    ind, _, nm = m.groups()
    rest = text[m.end():]
    if (use := re.search(rf"^.*\b{nm}\b.*\n", rest, re.M)) is None or not re.match(rf"{ind} *{nm}\.field_", use[0]):
        return None
    ind = re.match(" *", use[0])[0]
    at = pos = m.end() + use.start()
    consts, kept = {}, []
    while pos < len(text):
        line = text[pos:text.index("\n", pos) + 1]
        s = line.strip()
        if not line.startswith(ind) or line[len(ind):len(ind) + 1] == " " or not PLAIN.fullmatch(s):
            break
        store = re.fullmatch(rf"{nm}\.field_([0-9a-f]+) = (.*);", s)
        if store is None and re.search(rf"\b{nm}\b", s):
            break
        if store and CONSTANT.fullmatch(store[2]) and not any(re.match(rf" *{nm}\.field_{store[1]}\b", x) for x in kept):
            consts[int(store[1], 16)] = store[2]
        else:
            kept.append(line)
        pos += len(line)
    # nothing after the last store of its own belongs here
    return (consts, kept, at, pos, ind) if consts else None


def with_made(decls, text, how="object"):
    """(the declarations, the text) with such constructors, or None where there's nothing to make."""
    decls = copy.copy(decls)
    decls.structs = dict(decls.structs)
    done = {}
    for m in reversed(list(DECLARED.finditer(text))):
        cls, nm = m[2], m[3]
        x = decls.structs.get(cls)
        if x is None or x.vt or x.slots or x.base or x.copied or cls not in done and any(cls + "(" in k for k in x.methods):
            continue
        if (found := split(text, m)) is None:
            continue
        consts, kept, at, end, ind = found
        own = [re.match(rf" *{nm}\.field_([0-9a-f]+) = (.*);\n", k) for k in kept]
        own = [k for k in own if k]
        after = text[end:]
        inits = ", ".join(f"field_{o:x}({v})" for o, v in sorted(consts.items()))
        if how == "value":
            if len(own) != 1 or len(re.findall(rf"\b{nm}\b", after)) != 1 or not re.search(rf"[(,] ?{nm}[,)]", after) or cls in done:
                continue
            o, v = int(own[0][1], 16), own[0][2]
            if o not in x.items or re.search(r"\[", x.items[o][1]):
                continue
            ty = x.items[o][1].rsplit(" ", 1)[0]
            made = f"{cls}({ty})", f"{cls}({ty} a0) : {inits} {{ field_{o:x} = a0; }}"
            kept = [k for k in kept if not k.lstrip().startswith(nm + ".")]
            after = re.sub(rf"\b{nm}\b", lambda _, t=f"{cls}({v})": t, after)
            decl = ""
        else:
            if not own or done.get(cls, made := (f"{cls}()", f"{cls}() : {inits} {{}}")) != made:
                continue
            decl = f"{ind}{cls} {nm};\n"
            if how == "args":
                if (got := with_args(x, cls, nm, own, inits)) is None or done.get(cls, got[0]) != got[0]:
                    continue
                made, call = got
                kept = [k for k in kept if not k.lstrip().startswith(nm + ".")]
                decl = f"{ind}{cls} {nm}({call});\n"
        head = text[:m.start()] + text[m.end():at]
        if decl and how == "args":
            text = head + "".join(kept) + decl + after
        elif decl:
            head, kept = inlined(head, kept, nm, ind)
        if decl == "" or how != "args":
            text = head + decl + "".join(kept) + after
        done[cls] = made
        x = decls.structs[cls] = copy.copy(x)
        x.methods = {**x.methods, made[0]: made[1]}
    return (decls, text) if done else None


def with_args(x, cls, nm, own, inits):
    """((the constructor's declaration, it), the arguments) for the stores `own` as a constructor's."""
    types, stores, args = [], [], []
    for m in own:
        o = int(m[1], 16)
        if o not in x.items or "[" in x.items[o][1] or len(types) == 4:
            return None
        ty = x.items[o][1].rsplit(" ", 1)[0]
        stores.append(f"field_{o:x} = a{len(types)};")
        types.append(ty)
        args.append(m[2])
    text = ", ".join(f"{t} a{i}" for i, t in enumerate(types))
    return (f"{cls}({', '.join(types)})", f"{cls}({text}) : {inits} {{ {' '.join(stores)} }}"), ", ".join(args)


def inlined(head, kept, nm, ind):
    """A value that's only stored in the local, read where it's stored: after the constructor."""
    whole = "".join(kept)
    while (m := re.search(rf"^{ind}[\w:]+[*&]? (\w+) = ([^\n]*);\n\Z", head, re.M)) and "(" not in re.sub(r"\w+_cast<[^()]*>\(", "", m[2]):
        if len(re.findall(rf"\b{m[1]}\b", whole)) != 1 or not re.search(rf"^ *{nm}\.\w+ = {m[1]};$", whole, re.M):
            break
        whole = re.sub(rf"^( *{nm}\.\w+ = ){m[1]};$", lambda k, m=m: f"{k[1]}{m[2]};", whole, flags=re.M)
        head = head[:m.start()]
    return head, whole.splitlines(keepends=True)
