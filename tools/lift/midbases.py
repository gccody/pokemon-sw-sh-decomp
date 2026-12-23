"""A class whose constructor is inline, between a class and the base whose constructor it calls.

An object passed by value has a place on the stack that no lifetime ends. clang gives the function's own objects theirs
first and those of what it inlines after them, further down: in 0x710163a980 the empty object that NEX's job takes is
at `sp`, below the step at `sp + 8`. Where the function itself calls the base's constructor it's at `sp + 0x28`."""
import copy
import re

INIT = re.compile(r"^((?:\w+::)*(\w+)::\2\(.*\)) : ((?:\w+::)*\w+)\((.*)\) \{$", re.M)
OBJECT = r"(?:^|, )(?:\w+::)*\w+\(\)(?=, |$)"


def with_base_between(decls, text):
    """The class with one between it and its base; None without a base's constructor whose arguments are the same
    for every object, a temporary object among them."""
    m = INIT.search(text)
    if m is None or not re.search(OBJECT, m[4]) or re.search(r"\b[A-Za-z_]", re.sub(r"\b(?:true|false|nullptr)\b", "", re.sub(OBJECT, "", m[4]))):
        return None
    cls = m[1].split("(")[0].rsplit("::", 1)[0]
    x = decls.structs.get(cls)
    if x is None or x.base != m[3] or x.between is not None:
        return None
    decls = copy.copy(decls)
    decls.structs = {**decls.structs, cls: (y := copy.copy(x))}
    y.between = m[4]
    return decls, text.replace(m[0], f"{m[1]} {{", 1)
