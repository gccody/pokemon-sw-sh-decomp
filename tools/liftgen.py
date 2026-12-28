#!/usr/bin/env python3
"""Write placeholder C++ for functions with branches, loops and calls.

    python tools/liftgen.py scan --max 256                   # what it can lift, and why not the rest
    python tools/liftgen.py try 0x7100795a20 --show          # one function: its C++ and how it compares
    python tools/liftgen.py search --max 256 --out found.pickle   # every variant of every candidate, compiled
    python tools/liftgen.py write found.pickle               # its matches as files, their names in functions.csv
    python tools/liftgen.py unwrite addresses.txt            # functions out of those files, unnamed and U again

Where leafgen.py lifts straight-line code (and a few shapes with one or two
branches), this lifts whole control-flow graphs: tools/lift/ir.py makes SSA
of the instructions, shape.py structures it into if/else and loops, emit.py
types it and prints C++. The result is a guess at how the source spelled the
function; every spelling variant is compiled alone with the area's flags and
compared with the original by check.py's own compare(), and only what matches
is kept. What the lifter doesn't model it refuses (LiftError).
"""
from __future__ import annotations

import argparse
import difflib
import functools
import gc
import json
import multiprocessing
import os
import pickle
import re
import shlex
import signal
import struct
import subprocess
import sys
import tempfile
from functools import cache
from collections import Counter
from dataclasses import replace
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import check  # noqa: E402
from common import BASE, ROOT, AreaMap, in_area, read_areas_csv  # noqa: E402
from lift import arms, arranged, callmembers, edits, fitted, inlineds, inserts, search, unrolled, unrolls  # noqa: E402
from lift.bytefields import with_setters  # noqa: E402
from lift.emit import Decls, Emitter  # noqa: E402
from lift.byforward import by_forward  # noqa: E402
from lift.blockcopies import constructed  # noqa: E402
from lift.bounded import bounded  # noqa: E402
from lift.beside import flat, merged, parted, path, picks, shows, units  # noqa: E402
from lift.assigned import HELPERS as ASSIGNERS, assigned  # noqa: E402
from lift.thunked import thunked  # noqa: E402
from lift.setbytes import set_bytes  # noqa: E402
from lift.checked import with_checks  # noqa: E402
from lift.current import with_current  # noqa: E402
from lift.conditions import either, with_joined  # noqa: E402
from lift.counted import counted  # noqa: E402
from lift.enumerated import enumerated  # noqa: E402
from lift.equals import EQUAL, equals  # noqa: E402
from lift.fors import dos, fors, ranges  # noqa: E402
from lift.copiedbools import with_bools  # noqa: E402
from lift.newarrays import heap_first, with_arrays  # noqa: E402
from lift.nexlists import ALLOC as NEX_ALLOC, FREE as NEX_FREE, iterated, retyped  # noqa: E402
from lift.fixedstrings import returned  # noqa: E402
from lift.stationurls import destroyed  # noqa: E402
from lift.nexreads import with_reads  # noqa: E402
from lift.outcomes import begun, dropped, passed, scoped, with_cases  # noqa: E402
from lift.env import FP, NODE, Env  # noqa: E402
from lift.oneexit import oneexit  # noqa: E402
from lift.outscoped import outscoped  # noqa: E402
from lift.wholecopies import with_whole_copies  # noqa: E402
from lift.owned import HELPERS as OWNERS, owned  # noqa: E402
from lift.ascending import ascending  # noqa: E402
from lift.foretold import foretold, ways as foretellings  # noqa: E402
from lift.heldparts import held_part, ways as part_ways  # noqa: E402
from lift.realowners import real_owners  # noqa: E402
from lift.fulls import HELPERS as FULLS, PASSED, fulls  # noqa: E402
from lift.aftercases import after_cases  # noqa: E402
from lift.apiece import apiece  # noqa: E402
from lift.contexts import with_context  # noqa: E402
from lift.codetemps import CODE, as_header, asked_in_arms, by_name, code_first, handed, with_temporaries  # noqa: E402
from lift.temps import PASS  # noqa: E402
from lift.spawns import BY_VALUE, TEMPORARY  # noqa: E402
from lift.askedthere import asked_there  # noqa: E402
from lift.fallout import run_on  # noqa: E402
from lift.headers import with_headers  # noqa: E402
from lift.leafwise import leafwise  # noqa: E402
from lift.nexsteps import CLASS as STEP_CLASS, STEP, with_job_steps  # noqa: E402
from lift.nextimes import with_times  # noqa: E402
from lift.pseudoglobals import PSEUDO_GLOBAL, pseudo_globals  # noqa: E402
from lift.nodesums import FREE, itemtypes, offset_first, with_freed, with_item_types  # noqa: E402
from lift.ticks import with_ticks  # noqa: E402
from lift.guards import guarded  # noqa: E402
from lift.keys import HEADER as KEYS, keyed  # noqa: E402
from lift.pieces import with_pieces  # noqa: E402
from lift.payloads import with_payloads  # noqa: E402
from lift.posts import appended, posts  # noqa: E402
from lift.safestrings import with_strings  # noqa: E402
from lift.shared import shareable, with_shared  # noqa: E402
from lift.shifts import with_shifts  # noqa: E402
from lift.steps import with_steps  # noqa: E402
from lift.templates import Instances  # noqa: E402
from lift.holders import held  # noqa: E402
from lift.ir import Builder, Fewer, LiftError, Twice  # noqa: E402
from lift.leftregs import LeftOver  # noqa: E402
from lift.distances import with_distances  # noqa: E402
from lift.nulltwins import REFERENCE, one_way  # noqa: E402
from lift.cleared import with_cleared  # noqa: E402
from lift.dead import without_dead  # noqa: E402
from lift.gaps import with_gaps  # noqa: E402
from lift.nested import ADDRESS, HOWS, nested  # noqa: E402
from lift.placed import raw_memory  # noqa: E402
from lift.readagain import tables_reread  # noqa: E402
from lift.pointed import pointed  # noqa: E402
from lift.refs import CLASS, COUNT, YIELDING, null_copies  # noqa: E402
from lift.twice import twice  # noqa: E402
from lift.unusedvalues import unused_values, ways as unused_ways  # noqa: E402
from lift.bundles import with_defaults  # noqa: E402
from lift.tallied import tallied  # noqa: E402
from lift.throughrefs import through  # noqa: E402
from lift.lanes import listed  # noqa: E402
from lift.namedliterals import with_named_literals  # noqa: E402
from lift.locks import ALIVE, alive  # noqa: E402
from lift.lowresults import with_low_results  # noqa: E402
from lift.vectorfinds import with_real_vector  # noqa: E402
from lift.made import with_made  # noqa: E402
from lift.namedlambdas import named_lambdas  # noqa: E402
from lift.midbases import with_base_between  # noqa: E402
from lift.randoms import with_random  # noqa: E402
from lift.reloads import reloads  # noqa: E402
from lift.rows import with_rows  # noqa: E402
from lift.sided import with_sided  # noqa: E402
from lift.smallvars import groups as small_groups, small  # noqa: E402
from lift.statics import objects  # noqa: E402
from lift.numbered import numbered as in_order  # noqa: E402
from lift.optionals import HELPER as OPTIONAL  # noqa: E402
from lift.reshaped import THREADLOCK  # noqa: E402
from lift.sectionlocks import with_section_locks  # noqa: E402
from lift.snug import snug  # noqa: E402
from lift.spelled import ITEMS, TAKEN, bracketed, spelled, spellings  # noqa: E402
from lift.sums import summed  # noqa: E402
from lift.tallies import tallied as items_tallied  # noqa: E402
from lift.typeslots import typed as typeslots  # noqa: E402
from lift.uniform import with_uniform  # noqa: E402
from lift.unvector import HEADER as VECTOR_HEADER, OWN, OWN_TEXT, SIZE as VECTOR_SIZE, from_itself, unvector, vector_members  # noqa: E402
from lift.views import FIND, views  # noqa: E402
from lift.wordbits import first_bytes, with_words  # noqa: E402

ENV: Env | None = None
SYMS = None
ORIG = ORIG2 = None
LAST = [None]     # the last Emitter
GRAPHS = [None, None, None]     # the last function with a `mut`: its key, graph and Shaper
BUILT: dict = {}  # the last function's graphs, by the options that building one depends on
FLAGS: dict[str, list[str]] = {}

# area -> a source whose compile command the area's code uses
MODELS = {"": "src/unsorted/leaf/", "wwise": "lib/wwise/", "middleware/nex": "lib/nex/",
          "middleware/pia": "lib/pia/", "nlib": "lib/nlib/", "middleware-nw": "lib/nx_middleware/"}

# gflib3's root class (Unk_236d378, src/gflib3/Unk_239a418.h) has members up to its objects' second vtable: scalars,
# which a thunk's `this` may land on
ROOT_FIELDS = tuple(range(8, 0x48, 8))
VARIANTS = [
    {},
    {"neat": False},
    {"holes": True},
    {"holes": "behind"},
    {"inline_loads": False},
    {"typed": True},
    {"holes": "all"},
    {"inline_loads": False, "inline_calls": False},
    {"whiles": False},
    {"returns": False},
    {"guards": True},
    {"ors": 1},
    {"ors": 2},
    {"ors": 3},
    {"ors": 4},
    {"ors": 5},
    {"ors": 6},
    {"ors": 7},
    {"ors": 8},
    {"ors": 9},
    {"ors": 10},
    {"ors": 11},
    {"ors": 12},
    {"flip": 1},
    {"flip": 2},
    {"flip": 3},
    {"each": 2},
    {"each": 4},
    {"each": 8},
    {"ret": "x0"},
    {"ret": "d0"},
    {"ret": "void"},
    {"ret": "void", "returns": False},
    {"plain": True},
    {"sink": False},
    {"objects": False},
    {"steps": False},
    {"copies": True},
    {"order": False},
    {"consts": "wide"},
    {"consts": "narrow"},
    {"orient": False},
    {"laid": False, "spans": False},
    {"bytes": False},
    {"undup": False},
    {"handles": False},
    {"views": False},
    {"twice": 1},
    {"twice": 2},
    {"one": 1},
    {"one": 2},
    {"one": 3},
    {"neat": False, "orient": False},
    {"pre": False},
    {"tails": False},
    {"ivs": False},
    {"unrotate": False},
    {"early": False},
    {"vptrs": False},
    {"arms": False},
    {"slots": False},
    {"last": True},
    {"trees": False},
    {"lives": False},
    {"tests": False},
    {"hashes": False},
    {"hinted": True},
    {"whole_args": False},
    {"whole_args": True},
    {"whole_args": "made"},
    {"extended": "all"},
    {"extended": False},
    {"short": True},
    {"keyed": "made"},
    {"keyed": False},
    {"copy": 0},
    {"copy": 0x10},
    {"nests": False},
    {"pins": False},
    {"refs": False},
    {"current": False},
    {"ambient": False},
    {"emptied": False},
    {"valued": False},
    {"closing": False},
    {"byval": True},
    {"rvalues": "own"},
    {"rvalues": "all"},
    {"inlined": False},
    {"args": True},
    {"args": "late"},
    {"joined": False},
    {"heads": True},
    {"pass": True},
    {"inside": True},
    {"invoke": False},
    {"invoke": False, "addresses": False},
    {"aborts": False},
    {"aborts": "late"},
    {"addresses": False},
    {"inner": False},
    {"pairs": False},
    {"scaled": False},
    {"bases": False},
    {"assign": False},
    {"ways": False},
    {"geps": True},
    {"narrow": False},
    {"again": True},
    {"again": False},
    {"fresh": False},
    {"recursion": False},
    {"parts": False},
    {"ended": False},
    {"titles": False},
    {"regained": False},
    {"downcasts": False},
    {"index": True},
    {"masks": False, "lookups": False},
    {"calls": False},
    {"calls": "swap"},
    {"voids": False},
    {"alias": False},
    {"spots": False},
    {"flags": False},
    {"rbool": True},
    {"rings": False},
    {"within": False},
    {"unvector": True},
    {"holders": False},
    {"loads": False},
    {"slotted": False},
    {"members": False},
    {"sums": True},
    {"sums": True, "unvector": True},
    {"moves": True},
    {"moves": True, "inside": True},
    {"counts": False},
    {"ends": False},
    {"zeros": False},
    {"widened": False},
    {"delegates": False},
    {"counts": False, "index": True},
    {"scalars": False},
    {"blocks": "sorted"},
    {"blocks": False},
    {"wholes": False},
    {"rets": False},
    {"results": False},
    {"vecs": False},
    {"hoist": False},
    {"hoist": "all"},
    {"webs": False},
    {"rvalues": False},
    {"strides": False},
    {"arrays": False},
    {"second": False},
    {"zeroes": False},
    {"owners": False},
    {"moves": False},
    {"sized": False},
    {"braces": False},
    {"built": False},
    {"ends": False},
    {"rows": False},
    {"elems": False},
    {"masked": False},
    {"exits": False},
    {"carried": False},
    {"ahead": False},
    {"unless": False},
    {"words": True},
    {"halves": True},
    {"halves": "all"},
    {"split": True},
    {"split": "all"},
    {"phis": True},
    {"phis": "ahead"},
    {"far": False},
    {"members": True},
    {"casts": True},
    {"bottoms": True},
    {"fors": True},
    {"owned": "pointers"},
    {"owned": "blocks"},
    {"owned": "both"},
    {"owned": False},
    {"counted": True},
    {"counted": "u8"},
    {"counted": "u16"},
    {"counted": "u32"},
    {"counted": "s32"},
    {"counted": "u64"},
    {"dos": False},
    {"math": False},
    {"waits": False},
    {"keys": False},
    {"fulls": False},
    {"keys": "chain"},
    {"bytes": True},
    {"ranges": False},
    {"posts": True},
    {"unthread": True, "goto": True},
    {"returns": False, "unthread": True, "goto": True},
    {"undup": False, "unthread": True, "goto": True},
    {"subs": True},
    {"olds": True},
    {"scoped": True},
    {"declare": False},
    {"lookups": False},
    {"pointers": True},
    {"prebase": False},
    {"prebase": True},
    {"turned": False, "undup": False},
    {"jumps": False},
    {"meeting": False},
    {"lived": False},
    {"finished": False},
    {"placed": False},
    {"onward": False},
    {"unthread": True},
    {"unthread": True, "goto": True, "recalled": "all"},
    {"evens": False},
    {"goto": True},
    {"wide": False},
    {"inits": False},
    {"inits": "all"},
]


# The middleware area's two libraries: the first function of Pia, after the last of NEX.
PIA = 0x7101652940
MIDDLEWARE = range(0x7101570900, 0x7101750EA0)
NEW = "inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }"


def area_at(areas, addr: int) -> str:
    """The area of the function at addr, NEX and Pia told apart. PiaNex, the part of Pia that calls NEX, was built
    with NEX's options: what holds the code of NEX's containers is NEX's."""
    a = areas.area_of(addr - BASE) or ""
    return a if a != "middleware" else "middleware/pia" if addr >= PIA and not nex_container(addr) else "middleware/nex"


def nex_container(addr: int) -> bool:
    """Whether the function allocates or frees a node or a buffer of NEX's containers itself."""
    return addr - BASE in ENV.sizes and not {NEX_ALLOC, NEX_FREE}.isdisjoint(t - BASE for t in called_addresses(addr))


LEAST = """template <typename T>
inline const T& Unk_{}(const T& a, const T& b) {{
    return {} ? b : a;
}}
"""


def nex_header(name: str, seen: set) -> str:
    """The NEX header `name` and those it includes, without comments: as lib/nex declares it, for a file that isn't NEX's."""
    if name in seen:
        return ""
    seen.add(name)
    text = re.sub(r"^#pragma once\n", "", (ROOT / "lib/nex/include/nn/nex" / name).read_text(), flags=re.M)
    text = re.sub(r"[ \t]*//[^\n]*", "", text)
    return re.sub(r"^#include <nn/nex/(\w+\.h)>\n", lambda m: nex_header(m[1], seen), text, flags=re.M)


def own_new(text: str, area: str) -> str:
    """The text with what the area's include path doesn't have declared by the file itself: NEX's classes, and the placement
    new, `std::min` and `std::max` where the library has no libc++."""
    if area != "middleware/nex" and "#include <nn/nex/" in text:
        seen: set = set()
        text = re.sub(r"^#include <nn/nex/(\w+\.h)>\n", lambda m: nex_header(m[1], seen), text, flags=re.M)
        lines = text.split("\n")
        text = "\n".join(x for i, x in enumerate(lines) if x or i and lines[i - 1])
    if area.split("/")[0] in ("wwise", "middleware-nw") or area == "middleware/pia":
        if "#include <algorithm>\n" in text and not re.search(r"\bstd::(?!m(?:in|ax)<)", text):
            own = "".join(LEAST.format(n, c) for n, c in (("Min", "b < a"), ("Max", "a < b")) if f"std::{n.lower()}<" in text)
            text = re.sub(r"\bstd::(m)(in|ax)<", r"Unk_M\2<", text.replace("#include <algorithm>\n", "", 1))
            k = max(m.end() for m in re.finditer(r"^#include .*\n", text, re.M))
            text = text[:k] + own + text[k:]
        lines = text.splitlines(keepends=True)
        if "#include <new>\n" in lines:
            lines.remove("#include <new>\n")
            k = max(i for i, x in enumerate(lines) if x.startswith("#include")) + 1
            lines.insert(k, f"\n{NEW}\n")
            text = "".join(lines)
    return text


INSTANCES = Instances()


def build_instances(jobs=None, make=True):
    """The table of vector's members (lift/templates.py), for NEX's allocator and the game's."""
    INSTANCES.build({"nex": model_command("middleware/nex"), "own": model_command("game"),
                     "heap": model_command("game")}, jobs, make)


def limit_memory(size: int):
    """Let this process and its children each have no more than so many bytes: a pass that runs away on one function then ends with a
    MemoryError, a failure of that function, and not with the system's killer. Nothing where the system has no such limit (Windows)."""
    try:
        import resource
    except ImportError:
        return
    hard = resource.getrlimit(resource.RLIMIT_AS)[1]
    if hard == resource.RLIM_INFINITY or size < hard:
        try:
            resource.setrlimit(resource.RLIMIT_AS, (size, hard))
        except (OSError, ValueError):
            pass        # macOS doesn't have this one


def setup():
    global ENV, SYMS, ORIG, ORIG2
    limit_memory(MEMORY)
    ENV = Env()
    SYMS = check.load_symbol_tables(ENV.rows)
    ORIG = check.Original("sword")
    ORIG2 = check.Original("shield")
    ENV.result_width(BASE)      # read once, for all workers
    ENV.told(BASE)


def model_command(area: str) -> list[str]:
    """The compile command of the area's code, without its input and output."""
    if area not in FLAGS:
        cc = json.loads((ROOT / "build" / "sword" / "compile_commands.json").read_text())
        top = area.split("/")[0]
        want = "/" + MODELS.get(area, MODELS.get(top, MODELS[""]))
        e = next(e for e in cc if want in e["file"] and e["file"].endswith(".cpp"))
        cmd = shlex.split(e["command"])
        i = cmd.index("-o")
        del cmd[i:i + 2]
        i = cmd.index("-c")
        del cmd[i:i + 2]
        FLAGS[area] = [c for c in cmd if not c.startswith("-Wall")] + ["-w"]
    return FLAGS[area]


def graph(addr: int, code: bytes, *how):
    """The function's graph, to be changed: a copy of the one built for the first options that need it."""
    if BUILT.get("addr") != addr:
        BUILT.clear()
        BUILT["addr"] = addr
    key = how, ENV.longer()
    if key not in BUILT:
        try:
            BUILT[key] = Builder(code, addr, ENV, *how).run()
        except LiftError as e:
            BUILT[key] = e
    if isinstance(BUILT[key], LiftError):
        raise BUILT[key].with_traceback(None)
    return BUILT[key].clone()


def decoded(addr: int) -> list:
    from nx import argregs as A
    return A.decode(ENV.img, addr - BASE, ENV.sizes[addr - BASE], BASE)


def resize(addr: int, opts):
    """Gives the function at addr the integer parameters of `opts` (`widths`: (index, type) of each other one), and
    its callees theirs (`given`: (address, `widths`) of each)."""
    ENV.give(())
    if (opts or {}).get("widths"):
        ENV.widths[addr - BASE] = dict(opts["widths"])
    else:
        ENV.widths.pop(addr - BASE, None)
    ENV.give((opts or {}).get("given", ()))


def lift(addr: int, opts=None):
    """(declarations, function) for the function at addr (absolute)."""
    size = ENV.sizes[addr - BASE]
    code = ENV.img[addr - BASE:addr - BASE + size]
    opts = dict(opts or {})
    if "insert" in opts:
        LAST[0] = inserts.Lifted(opts)
        return inserts.lift(addr, decoded(addr), ENV, opts)
    if "instance" in opts:
        d = Decls()
        return d, INSTANCES.source(addr, opts["instance"], d)
    resize(addr, opts)
    while True:
        (ENV.typed.add if opts.get("typed") else ENV.typed.discard)(addr - BASE)
        ENV.wider.pop(addr - BASE, None)
        if "wider" in opts:
            ENV.wider[addr - BASE] = opts["wider"]
        # the graph is the same for every `mut`
        key = (addr, ENV.longer(), tuple(sorted((k, v) for k, v in opts.items() if k != "mut")))
        if GRAPHS[0] == key:
            f, shape = GRAPHS[1:]
        else:
            GRAPHS[0] = None
            f, shape = graph(addr, code, opts.get("undup", True), opts.get("tails", True), opts.get("copy", 0x18),
                             opts.get("vecs", True), opts.get("split", False), opts.get("casts", False) or opts.get("downcasts", True) and "object",
                             opts.get("elems", True), opts.get("handles", True)), None
        LAST[0] = e = Emitter(f, ENV, dict(opts), shape)
        if opts.get("mut") and e.shape.ready is None:
            GRAPHS[:] = key, f, e.shape
        try:
            r = e.run()
            if opts.get("sectionlocks", True) and (made := with_section_locks(*r, opts.get("sectionlocks") == "named")) is not None:
                r = made
                e.more += [] if "sectionlocks" in opts else [{"sectionlocks": "named"}, {"sectionlocks": False}]
            if opts.get("outcomes", True):
                r = r[0], passed(begun(iterated(destroyed(scoped(r[1])))), e.offsets)
                if (inner := dropped(r[1])) != r[1]:
                    e.more += [] if "outcomes" in opts else [{"outcomes": "whole"}]
                    r = r if opts.get("outcomes") == "whole" else (r[0], inner)
            if e.shape.fixed:
                r = r[0], returned(r[1], e.shape.fixed_whole)
            if e.shape.voided:
                r = r[0], retyped(r[1], e.shape.voided)
            if f.tables and opts.get("copied_cases", True):
                r = r[0], with_cases(r[1], f.tables)
            if opts.get("strings", True):
                r = with_strings(*r, ENV.data_names)
            if opts.get("jobs", True):
                r = with_steps(*r)
            if opts.get("payloads", True):
                r = with_payloads(*r)
            if opts.get("arrays", True):
                r = with_arrays(*r)
            if opts.get("heap_first", True) and (made := heap_first(r[1])) != r[1]:
                r = r[0], made
                e.more += [] if "heap_first" in opts else [{"heap_first": False}]
            if opts.get("copied_bools", True):
                r = with_bools(*r)
            if opts.get("reads", True):
                r = with_reads(*r)
            if e.owned and "typed" not in opts and ENV.typable(addr, opts.get("plain")):
                opts["typed"] = True    # what these compile to shows that it isn't `void*` (lift/owners.py)
                continue
            if "Unk_Titled" in r[0].raw:
                entitled(r[0])
            if opts.get("moves"):
                r = with_assignments(*r)
            if opts.get("twins", True):
                r = with_one_way(*r, opts.get("twins") == "held", e.more if "twins" not in opts else [])
            if opts.get("owned", True):
                r = with_references(*r, opts.get("owned", True))
                r = with_handles(*r)
            if opts.get("bounded", True):
                r = with_bounds(*r)
            if (made := constructed(r[1])) != r[1]:
                if opts.get("blockcopies"):
                    r[0].includes.add("<new>")
                    r = r[0], made
                else:
                    e.more.append({"blockcopies": "made"})
            if (made := pointed(r[1])) != r[1]:
                if opts.get("pointed"):
                    r = r[0], made
                else:
                    e.more.append({"pointed": True})
            r = with_lambdas(*r)
            if opts.get("views", True):
                r = with_lookups(*r)
            if opts.get("ors"):
                r = r[0], with_joined(r[1], opts["ors"])
            if opts.get("twice"):
                r = r[0], twice(r[1], opts["twice"])
            if opts.get("one"):
                r = r[0], oneexit(r[1], opts["one"])
            if opts.get("posts"):
                r = r[0], posts(r[1])
            if opts.get("dos", True):
                r = r[0], dos(r[1])
            if opts.get("ranges", True):
                r = r[0], ranges(r[1])
            if opts.get("fors"):
                r = r[0], fors(r[1])
            if e.shape.headed:
                e.more.append({"topped": False})
            if e.shape.chosen:
                e.more.append({"bytest": False})
            if opts.get("typeslots", True):
                r = typeslots(*r) or r[0], r[1]
            if opts.get("setters", True) and (made := with_setters(*r)) is not None:
                r = made
                e.more += [] if "setters" in opts else [{"setters": False}]
            r = with_real_vector(*r) or r
            if "vectorats" not in opts and ("->at(" in r[1] or "__throw_out_of_range" in r[1]):
                e.more += [{"vectorats": "joined"}, {"vectorats": "first"}, {"vectorats": False}]
            if "vectorfinds" not in opts and "Unk_Key" in r[1]:
                e.more += [{"vectorfinds": "items"}, {"vectorfinds": False}]
            if opts.get("currents", True) and (made := with_current(*r)) is not None:
                r = made
                e.more += [] if "currents" in opts else [{"currents": False}]
            if "namedliterals" not in opts and with_named_literals(*r, True) is not None:
                e.more += [{"namedliterals": "passed"}]
            if opts.get("namedliterals", True) and (made := with_named_literals(*r, opts.get("namedliterals") == "passed")) is not None:
                r = made
                e.more += [] if "namedliterals" in opts else [{"namedliterals": False}]
            if opts.get("read_again"):
                r = r[0], tables_reread(r[1], opts["read_again"] == "tables") or r[1]
            elif "read_again" not in opts:
                some, every = tables_reread(r[1]), tables_reread(r[1], True)
                e.more += [{"read_again": "vectors"}] * (some is not None) + [{"read_again": "tables"}] * (every != some)
            if opts.get("pieces", True) and (made := with_pieces(*r)) is not None:
                r = made
                e.more += [] if "pieces" in opts else [{"pieces": False}]
            if opts.get("tallies", True):
                func, helpers = items_tallied(r[1], opts.get("tallies", True))
                if helpers:
                    r[0].raw |= helpers
                    r = r[0], func
                    e.more += [] if "tallies" in opts else [{"tallies": "wide"}, {"tallies": "turned"}, {"tallies": False}]
            if (rows := with_rows(*r)) is not None:
                if opts.get("rows"):
                    r = rows
                else:
                    e.more.append({"rows": True})
            if opts.get("random", True) and (made := with_random(*r, opts.get("random"))) is not None:
                r = made
                e.more += [] if "random" in opts else [{"random": False}]
            if "random" not in opts and with_random(*r, "all") is not None:
                e.more.append({"random": "all"})
            if opts.get("uniform", True) and (made := with_uniform(*r, opts.get("uniform"))) is not None:
                r = made
                e.more += [] if "uniform" in opts else [{"uniform": False}, {"uniform": "steps"}]
            if opts.get("defaults", True) and (made := with_defaults(*r)) is not None:
                r = made
                e.more += [] if "defaults" in opts else [{"defaults": False}]
            for how in ("object", "args", "value"):
                if opts.get("made") == how:
                    r = with_made(*r, how) or r
                elif not opts.get("made") and with_made(*r, how) is not None:
                    e.more.append({"made": how})
            if opts.get("spelled"):
                r = r[0], spelled(r[1], opts["spelled"])
                if "Unk_Take(" in r[1]:
                    r[0].raw = {**r[0].raw, "Unk_Take": TAKEN}
                if "Unk_ReadOptional<" in r[1]:
                    r[0].raw = {**r[0].raw, "Unk_Optional": OPTIONAL}
                if "Unk_ItemsAt<" in r[1]:
                    r[0].raw = {**r[0].raw, "Unk_ItemsAt": ITEMS}
                if "Unk_ThreadLock " in r[1]:
                    r[0].raw = {**r[0].raw, "Unk_ThreadLock": THREADLOCK}
                e.more += [{"spelled": f"{opts['spelled']}+{x}"} for x in spellings(r[1]) if "+" not in x]      # one on top of the other
            else:
                e.more += [{"spelled": x} for x in spellings(r[1])]
            if opts.get("yields"):
                r[0].raw = {k: YIELDING if x == CLASS else x for k, x in r[0].raw.items()}
            elif "&&>(*" in r[1] and CLASS in r[0].raw.values():       # a reference moved out of a member or a parameter
                e.more.append({"yields": True})
            if opts.get("checked"):
                r = with_checks(*r) or r
            elif "checked" not in opts and with_checks(*r) is not None:
                e.more.append({"checked": True})
            for low in ((ty, own) for ty in ("u8", "u16") for own in (False, True)):
                if opts.get("low_results") == low:
                    r = with_low_results(*r, *low) or r
                elif "low_results" not in opts and with_low_results(*r, *low) is not None:
                    e.more.append({"low_results": low})
            if opts.get("sided"):
                r = with_sided(*r) or r
            elif with_sided(*r) is not None:
                e.more.append({"sided": True})
            if (made := in_order(r[1])) != r[1]:
                r = (r[0], made) if opts.get("in_order") else r
                e.more += [] if "in_order" in opts else [{"in_order": True}]
            for k in (1, 2):
                if (made := apiece(r[1], k == 2)) != r[1]:
                    e.more += [] if "apiece" in opts else [{"apiece": k}]
                    if opts.get("apiece") == k:
                        r = r[0], made
                        break
            if addr in MIDDLEWARE:
                given = opts.get("shared", ())
                e.more += [{"shared": (*given, x)} for x in shareable(*r) if x not in given] if len(given) < 2 else []
                r = with_shared(*r, given) or r if given else r
            if (made := enumerated(r[0].text(), r[1], addr)) is not None:
                if opts.get("enumerated"):
                    r[0].raw["enum"], r = made[0], (r[0], made[1])
                else:
                    e.more.append({"enumerated": True})
            if opts.get("counted"):
                r = r[0], counted(r[1], opts["counted"])
            if n := len(small_groups(r[1])):
                e.more += [] if "small" in opts else [{"small": k} for k in (False, *(range(n) if 1 < n < 8 else ()))]
                r = r[0], small(r[1], opts.get("small", "all")) or r[1]
            if (t := appended(r[1])) != r[1]:
                r = (r[0], t) if opts.get("appended") else r
                e.more += [] if "appended" in opts else [{"appended": True}]
            if opts.get("vargs") == "bool":                 # the variables that are passed, too
                r = r[0], re.sub(r"^( +)u8 (l\d+;)$", r"\1bool \2", r[1], flags=re.M)
            if (t := through(r[1])) != r[1]:
                if "through" not in opts:
                    e.more += [{"through": True, **k} for k in ({}, *({"rolled": k} for k in unrolled.ways(r[0].text(), t)))]
                r = with_class(r[0], t) if opts.get("through") else r
            if (t := either(r[1])) != r[1]:
                r = (r[0], t) if opts.get("either") else r
                e.more += [] if "either" in opts else [{"either": True}]
            if (t := listed(r[1])) != r[1]:
                r = (r[0], t) if opts.get("lanes") else r
                e.more += [] if "lanes" in opts else [{"lanes": True}]
            if (t := tallied(r[1])) != r[1]:
                for k in (True, "sums") if "tallied" not in opts else ():
                    t = tallied(r[1], k)
                    e.more += [{"tallied": k, **x} for x in ({}, *({"rolled": w} for w in unrolled.ways(r[0].text(), t)))]
                r = (r[0], tallied(r[1], opts["tallied"])) if opts.get("tallied") else r
            if (t := reloads(r[1])) != r[1]:
                if "reloads" not in opts:
                    e.more += [{"reloads": True, **k} for k in ({}, *({"rolled": k} for k in unrolled.ways(r[0].text(), t)))]
                r = (r[0], t) if opts.get("reloads") else r
            if (t := unrolled.chained(r[0].text(), r[1])) != r[1]:
                r = (r[0], t) if opts.get("chained") else r
                e.more += [] if "chained" in opts else [{"chained": True}]
            if (ways := unrolled.ways(r[0].text(), r[1])):
                r = (r[0], unrolled.applied(r[0].text(), r[1], opts["rolled"])) if "rolled" in opts else r
                e.more += [] if "rolled" in opts else [{"rolled": k} for k in ways]
            if opts.get("chained") or "rolled" in opts:
                r = unrolled.arrayed(*r)
            if opts.get("equals", True):
                r = with_comparisons(*r)
            if opts.get("slotted", True):
                r = with_own_slots(*r)
            if opts.get("snug"):
                r = snug(*r) or r[0], r[1]
            if opts.get("holders", True):
                r = with_holders(*r, opts.get("loads", True))
                if opts.get("members", True):
                    r = with_callables(*r)
            if opts.get("bytes"):
                r = r[0], by_bytes(r[1])
            if opts.get("fulls", True):
                r = with_fulls(*r)
            if "Unk_113e530_Instance<" in r[1]:
                r = with_objects(*r)
            if opts.get("keys", True):
                r = with_keys(*r, opts.get("keys") == "chain")
            r = with_vectors(addr, *r) if opts.get("unvector") else r
            r = with_sums(*r) if opts.get("sums") else r
            if "<nn/util.h>" in r[0].includes:
                without_os(r[0])
            r = r[0], bracketed(r[1])
            if opts.get("shifts", True) and (made := with_shifts(*r)) is not None:
                r = made
                e.more += [] if "shifts" in opts else [{"shifts": False}]
            if opts.get("distances", True) and (made := with_distances(*r)) is not None:
                r = made
                e.more += [] if "distances" in opts else [{"distances": False}]
            r = r[0], without_dead(r[1])
            if opts.get("cleared", True) and (made := with_cleared(*r)) is not None:
                r = made
                e.more += [] if "cleared" in opts else [{"cleared": False}]
            if opts.get("nested"):
                r = with_nested(*r, opts["nested"])
            else:
                e.more += [{"nested": how} for how in HOWS if nested(r[1], how) is not None]
            if (made := raw_memory(*r, opts.get("raw_memory") == "own")) is not None:
                r = made if opts.get("raw_memory") else r
                e.more += [] if "raw_memory" in opts else [{"raw_memory": True}, {"raw_memory": "own"}]
            if (made := null_copies(*r)) is not None:
                r = (made, r[1]) if opts.get("null_copies") else r
                e.more += [] if "null_copies" in opts else [{"null_copies": True}]
            if (made := thunked(*r)) is not None:
                r = made if opts.get("thunked") else r
                e.more += [] if "thunked" in opts else [{"thunked": True, "typed": True}]
            if (made := set_bytes(*r)) is not None:
                r = set_bytes(*r, opts["set_bytes"]) if opts.get("set_bytes") else r
                e.more += [] if "set_bytes" in opts else [{"set_bytes": 1}, {"set_bytes": 2}]
            if opts.get("arms"):
                r = r[0], arms.moved(r[1], opts["arms"])
            if (made := with_base_between(*r)) is not None:
                r = made if opts.get("between") else r
                e.more += [] if "between" in opts else [{"between": True}]
            if with_ticks(r[1], "late") is not None:
                r = (r[0], with_ticks(r[1], opts["ticks"])) if "ticks" in opts else r
                e.more += [] if "ticks" in opts else [{"ticks": "early"}, {"ticks": "late"}]
            if (made := asked_there(r[1])) is not None:
                r = (r[0], made) if opts.get("askedthere") else r
                e.more += [] if "askedthere" in opts else [{"askedthere": True}]
            if (made := with_freed(r[1], opts.get("freed") != "late")) is not None:
                if opts.get("freed", True):
                    r[0].raw = {**r[0].raw, "Unk_1658120_Free": FREE}
                    r = r[0], made
                e.more += [] if "freed" in opts else [{"freed": "late"}, {"freed": False}]
            if (made := offset_first(r[1])) is not None:
                r = (r[0], made) if opts.get("nodesums", True) else r
                e.more += [] if "nodesums" in opts else [{"nodesums": False}]
            if opts.get("itemtypes") and (made := with_item_types(*r)) is not None:
                r = made
            elif "itemtypes" not in opts and itemtypes(*r):
                e.more += [{"itemtypes": True}]
            r = r[0], re.sub(r"^( *[\w:]+(?:<[^\n;=()]*>)? l\d+)\(\);$", r"\1;", r[1], flags=re.M)        # an object, not a function
            if (made := with_times(r[1])) is not None:
                if opts.get("nextimes", True):
                    r[0].includes.add("<new>")
                    r = r[0], made
                e.more += [] if "nextimes" in opts else [{"nextimes": False}]
            if (made := pseudo_globals(r[1])) is not None:
                if opts.get("pseudoglobals", True):
                    r[0].bodies = {**r[0].bodies, "Unk_PseudoGlobal": PSEUDO_GLOBAL}
                    r = r[0], made
                e.more += [] if "pseudoglobals" in opts else [{"pseudoglobals": False}]
            if (made := with_job_steps(r[1])) is not None:
                if opts.get("jobsteps", True):
                    r[0].includes.add("<nn/nex/RootObject.h>")
                    r[0].types |= {STEP, STEP.removesuffix("::Step")}
                    r[0].inners[STEP] = STEP_CLASS
                    r = r[0], made
                e.more += [] if "jobsteps" in opts else [{"jobsteps": False}]
            if (made := with_temporaries(r[1], opts.get("codetemps") != "told")) is not None:
                if opts.get("codetemps", True):
                    helpers = {k: v for k, v in (("Unk_Temporary", TEMPORARY), ("Unk_ByValue", BY_VALUE)) if k in made}
                    r[0].raw |= helpers
                    if CODE in made and as_header(r[0], made):
                        r[0].structs = {k: v for k, v in r[0].structs.items() if k != CODE}
                        r[0].includes.add(f"<nn/nex/{CODE}.h>")
                        made = by_name(made)
                    r = r[0], made
                e.more += [] if "codetemps" in opts else [{"codetemps": "told"}, {"codetemps": False}]
            if (made := code_first(r[1])) is not None:
                r = (r[0], made) if opts.get("codefirst", True) else r
                e.more += [] if "codefirst" in opts else [{"codefirst": False}]
            if (made := handed(r[1])) is not None:
                if opts.get("handed"):
                    r[0].raw["Unk_Pass"] = PASS
                    r = r[0], made
                e.more += [] if "handed" in opts else [{"handed": True}]
            if (made := with_whole_copies(*r)) is not None:
                r = made if opts.get("whole_copies") else r
                e.more += [] if "whole_copies" in opts else [{"whole_copies": True}]
            if (made := real_owners(*r, addr, opts.get("real_owner") != "cast")) is not None:
                r = made if opts.get("real_owner") else r
                e.more += [] if "real_owner" in opts else [{"real_owner": True}, {"real_owner": "cast"}]
            if (made := by_forward(*r, addr)) is not None:
                r = made if opts.get("by_forward") else r
                e.more += [] if "by_forward" in opts else [{"by_forward": True}]
            if "unused_values" in opts:
                r = r[0], unused_values(r[1], *opts["unused_values"]) or r[1]
            else:
                e.more += [{"unused_values": w} for w in unused_ways(r[1])]
            if (made := {k: x for k, t in r[0].bodies.items() if (x := ascending(t)) != t}) or ascending(r[1]) != r[1]:
                e.more += [] if "ascending" in opts else [{"ascending": True}, *([{"ascending": "own"}] if made and ascending(r[1]) != r[1] else [])]
                if opts.get("ascending"):
                    r[0].bodies = {**r[0].bodies, **(made if opts["ascending"] is True else {})}
                    r = r[0], ascending(r[1])
            texts, classes = {"": r[1], **r[0].bodies}, r[0].text()
            if "foretold" in opts and (name := (*opts["foretold"], "")[3]) in texts:
                texts[name] = foretold(classes, texts[name], opts["foretold"][:3])
                r[0].bodies = {k: texts[k] for k in r[0].bodies}
                r = r[0], texts[""]
            elif "foretold" not in opts:
                words = [int.from_bytes(code[i:i + 4], "little") for i in range(0, len(code), 4)]
                e.more += [{"foretold": (*w, k) if k else w} for k, t in texts.items() for w in foretellings(classes, t, words)]
            if "held_part" not in opts:
                e.more += [{"held_part": k} for k in part_ways(*r)]
            else:
                r = held_part(*r, opts["held_part"]) or r
            if (made := asked_in_arms(r[1])) is not None:
                r = (r[0], made) if opts.get("askedarms") else r
                e.more += [] if "askedarms" in opts else [{"askedarms": True}]
            if (made := with_context(*r)) is not None:
                r = made if opts.get("context", True) else r
                e.more += [] if "context" in opts else [{"context": False}]
            if made := leafwise(r[1]):
                r = (r[0], made[opts["leafwise"] % len(made)]) if "leafwise" in opts else r
                e.more += [] if "leafwise" in opts else [{"leafwise": i} for i in range(min(len(made), 6))]
            if made := run_on(r[1]):
                r = (r[0], made[opts["fallout"] % len(made)]) if "fallout" in opts else r
                e.more += [] if "fallout" in opts else [{"fallout": i} for i in range(min(len(made), 4))]
            if made := after_cases(r[1]):
                r = (r[0], made[opts["aftercase"] % len(made)]) if "aftercase" in opts else r
                e.more += [] if "aftercase" in opts else [{"aftercase": i} for i in range(min(len(made), 8))]
            r = with_headers(*r)
            r = r[0], outscoped(r[1]) or r[1]
            if (made := guarded(r[1])) is not None:
                r = (r[0], made) if opts.get("guarded") else r
                e.more += [] if "guarded" in opts else [{"guarded": True}]
            if opts.get("gaps", True) and (made := with_gaps(*r, opts.get("gaps", True))) is not None:
                r = made
                e.more += [] if "gaps" in opts else [{"gaps": "pointer"}, {"gaps": False}]
            if opts.get("words"):
                r = (with_words(*r, opts["words"]) or r[0]), r[1]
            elif "edits" not in opts:
                e.more += [{"words": (x,)} for x in first_bytes(*r)]
            return edits.apply(*r, opts["edits"]) if opts.get("edits") else r
        except edits.Gone:
            raise LiftError("changes of another text") from None
        except LiftError as x:
            if isinstance(x, Twice) and x.at not in opts.get("place", ()):
                opts["place"] = (*opts.get("place", ()), x.at)
            elif isinstance(x, Fewer) and (fewer := dict(opts.get("fewer", ())) | x.calls) != dict(opts.get("fewer", ())):
                opts["fewer"] = tuple(sorted(fewer.items()))
            elif isinstance(x, LeftOver) and (given := x.options(opts.get("given", ()))) != opts.get("given", ()):
                opts["given"] = given
                resize(addr, opts)
            elif (more := wider(addr, x)) is not None:
                opts["wider"] = more
            elif str(x).startswith("goto") and "unthread" not in opts:
                opts["unthread"] = True
            elif str(x).startswith("goto") and "dup" not in opts:
                opts["dup"] = 60        # a longer shared tail: clang merges the copies
            elif str(x).startswith("latch") and not opts.get("late"):
                opts["late"] = True     # the loop's variables step after its test
            elif str(x).startswith("latch") and opts.get("meeting", True):
                opts["meeting"], opts["late"] = False, False
            elif str(x) == "reference out of its scope" and opts.get("picks", True):
                opts["picks"] = False   # `x = c ? f() : Ref<T>();` whose ways don't meet before the release
            elif str(x).startswith("a name") and opts.get("names", True):
                opts["names"] = False   # used by more than one call
            elif str(x).startswith("a string") and opts.get("strings", True):
                opts["strings"] = False
            elif str(x).startswith("type getter") and opts.get("types", True):
                opts["types"] = False   # its class's type getter isn't written with it
            elif str(x).startswith(("goto", "loop exits")) and not opts.get("goto"):
                opts["goto"] = True
                opts["dup"] = 8
            elif e.shape.hashed_objects and opts.get("names", True):
                opts["names"] = False
            elif e.plans and opts.get("inlined", True) is True:
                opts["inlined"] = False
            elif e.shape.entered and opts.get("current", True) is True:
                opts["current"] = False
            else:
                raise


def entitled(decls):
    """The helper that sets a title with the name that the string class has for its pointer here."""
    if re.search(r"^struct Unk_d0c0_String \{\n(?:    .*\n)*?    void\* m_ptr;", decls.text(), re.M):
        decls.raw["Unk_Titled"] = decls.raw["Unk_Titled"].replace("string.field_0", "string.m_ptr")


def with_nested(decls, func: str, how: str):
    """The function with the references that one statement uses made in it (lift/nested.py)."""
    func = nested(func, how) or func
    if "Unk_TakeAddress(" in func:
        decls.raw = {**decls.raw, "Unk_TakeAddress": ADDRESS}
    return decls, func


def with_one_way(decls, func: str, objects: bool, more: list):
    """The function with what clang wrote for a null reference, too, once (lift/nulltwins.py). `more`: gets the other
    ways to write it."""
    once = one_way(func)
    held_ = one_way(func, True)
    more += [{"twins": x} for x, made in ((False, once), ("held", held_)) if made and (made != once or not x)]
    if objects and held_ is not None:
        once = held_
        if "Unk_LockHandle<" in held_:
            decls.raw = {**decls.raw, "Unk_LockHandle": REFERENCE}
    return decls, once or func


def with_assignments(decls, func: str):
    """The function with the members that take over what calls return assigned as such (lift/assigned.py)."""
    func, found = assigned(func)
    if found:
        decls.raw |= {n: ASSIGNERS[n] for n in found} | {"Unk_239a418_Count": COUNT}
        if "Unk_Assign" in found:
            decls.raw["Unk_239a418_Ref"] = CLASS
            for nm in [nm for nm in decls.structs if nm.startswith("Unk_239a418_Ref<")]:
                del decls.structs[nm]
                decls.types.add(nm)
    return decls, func


@cache
def brings(header: str) -> str:
    """The project's header that an include names, with those it includes; "" for another."""
    path = ROOT / "src" / header
    if not path.exists():
        return ""
    text = path.read_text()
    return text + "".join(brings(x) for x in re.findall(r'^#include "(.+)"', text, re.M))


def with_class(decls, func: str):
    """The function and its declarations with the class of the references."""
    decls.raw["Unk_239a418_Count"] = COUNT
    if not any("class Unk_239a418_Ref " in brings(x.strip('"')) for x in decls.includes):
        decls.raw["Unk_239a418_Ref"] = CLASS
        for nm in [nm for nm in decls.structs if nm.startswith("Unk_239a418_Ref<")]:
            del decls.structs[nm]
            decls.types.add(nm)
    return decls, func


def with_handles(decls, func: str):
    """The function with the test of a weak reference's handle written as the lock behind it reads it (lift/locks.py)."""
    if (new := alive(func)) != func:
        decls.raw = {"Unk_IsAlive": ALIVE, **decls.raw}
    return decls, new


def with_bounds(decls, func: str):
    """The function with the values that it keeps between two bounds by reference as calls (lift/bounded.py)."""
    func, found = bounded(func)
    decls.raw = {**found, **decls.raw} if found else decls.raw
    return decls, func


def with_references(decls, func: str, how):
    """The function with the references that clang keeps in registers as objects (lift/owned.py). `how`: "pointers" makes
    them from the pointers that members hold, "blocks" has none as a temporary, "both"."""
    func, found = owned(func, how not in ("pointers", "both"), how not in ("blocks", "both"))
    if found:
        decls.raw["Unk_239a418_Count"] = COUNT
        if "Unk_239a418_Ref" in found and not any("class Unk_239a418_Ref " in brings(x.strip('"')) for x in decls.includes):
            decls.raw["Unk_239a418_Ref"] = CLASS
            for nm in [nm for nm in decls.structs if nm.startswith("Unk_239a418_Ref<")]:
                del decls.structs[nm]
                decls.types.add(nm)
        decls.raw |= {n: (OWNERS | ASSIGNERS)[n] for n in found if n != "Unk_239a418_Ref"}
        for nm in [nm for nm in decls.structs if nm.endswith("_48")]:       # their counters, which nothing calls now
            if nm not in func:
                del decls.structs[nm]
                decls.types.discard(nm)
    return decls, func


def with_lambdas(decls, func: str):
    """The function with the lambdas that hold a reference and are made into callables later as variables
    (lift/namedlambdas.py)."""
    if (func := named_lambdas(func)) is None:
        raise LiftError("a copied reference of a lambda")
    return decls, func


def with_lookups(decls, func: str):
    """The function with the views it finds by name found by `std::find_if` (lift/views.py)."""
    func, found = views(func)
    if found:
        decls.raw |= {"Unk_239a418_Count": COUNT, "Unk_HashedName": FIND}
        decls.includes |= {"<algorithm>", "<vector>"}
    return decls, func


def with_comparisons(decls, func: str):
    """The function with the names it compares compared by an inline function (lift/equals.py)."""
    func, found = equals(func)
    if found:
        decls.raw["Unk_Equal"] = EQUAL
    return decls, func


def with_holders(decls, func: str, loads=True):
    """The function with what holders do with their objects called (lift/holders.py)."""
    func, found = held(func, loads)
    more = {}
    for k, b in decls.bodies.items():
        decls.bodies[k], x = held(b, loads)
        more |= x
    decls.raw |= found | more
    for k in found | more:
        decls.structs.pop(k, None)
    if "Unk_Drop" in found | more:
        decls.ext = {k: x for k, x in decls.ext.items() if not k.startswith("Unk_5e2bc0(")}
    if "Unk_Load" in found | more:
        decls.ext = {k: x for k, x in decls.ext.items() if not k.startswith(("Unk_5e2930(", "Unk_5e26a0("))}
        decls.types.discard("Unk_239a418")
    return decls, func


def with_callables(decls, func: str):
    """The function with the callables it assigns assigned as such, members of their classes (lift/callmembers.py)."""
    func = callmembers.assigned(func)
    if "Unk_Callable" not in decls.raw:
        return decls, func
    if "Unk_Hold(" in func:
        decls.raw["Unk_Callable_Assign"] = callmembers.ASSIGN
        decls.includes.add("<new>")
    func, found = callmembers.members(func, decls.structs)
    for s, offsets in found.items():
        for at in offsets:
            callmembers.retyped(decls.structs[s], at)
    return decls, func


def with_sums(decls, func: str):
    """The function with the members' addresses that it passes on after another use written as sums (lift/sums.py)."""
    arrays = {(s, o) for s, d in decls.structs.items() for o, (n, x) in d.items.items() if x.endswith("]") or n == 0}
    return decls, summed(func, arrays, callmembers.classes(func))


def with_own_slots(decls, func: str):
    """The function with its parameters passed on by reference as they are, not copied for a cast of their value."""
    for f in [m[1] for x in decls.ext.values() if (m := re.search(r"\b(\w+)\(const char\* const&\)", x))]:
        func = re.sub(rf"\b{f}\(reinterpret_cast<const char\*>\((a\d+)\)\)", rf"{f}(reinterpret_cast<const char* const&>(\1))", func)
    return decls, func


@functools.cache
def shared_names() -> frozenset[str]:
    """What the vectors' allocator's header defines, and those that it includes."""
    seen, todo, out = set(), [VECTOR_HEADER.strip('"')], set()
    while todo:
        p = ROOT / "src" / todo.pop()
        if p in seen or not p.exists():
            continue
        seen.add(p)
        text = p.read_text()
        out |= set(re.findall(r"^(?:struct|class) (\w+)(?: final)?(?: : .*)? ?(?:\{|$)", text, re.M))
        todo += re.findall(r'^#include "(.+)"', text, re.M)
    return frozenset(out)


def by_bytes(func: str) -> str:
    """The object that an interface is a part of, by a pointer to bytes and not by a number: clang keeps the one and the
    other in the same registers only where the address is a `getelementptr` of it."""
    return re.sub(r"(_cast<\w+\*>\()reinterpret_cast<u64>\((\w+)\) - (?=0x[0-9a-f]+\))", r"\1reinterpret_cast<u8*>(\2) - ", func)


def with_fulls(decls, func: str):
    """The function with the temporaries of one full expression made there (lift/fulls.py)."""
    func, found, classes = fulls(func)
    decls.raw.update((k, FULLS[k]) for k in found)
    for (cls, name), ref in classes.items():
        decls.ext.update((k, v.replace(f"{cls} {name}(", f"{ref} {name}(", 1)) for k, v in decls.ext.items() if v.startswith(f"{cls} {name}("))
    if PASSED + "(" in func:
        raise LiftError("by-value argument of a reference")
    return decls, func


def with_objects(decls, func: str):
    """The function that returns a static weak reference's object, as the reference that the lock gives (lift/statics.py)."""
    made = objects(func)
    if made is None:
        return decls, func
    func, lock, result = made
    decls.raw[lock] = FULLS[lock]
    decls.structs.pop(result, None)
    return decls, func


def with_keys(decls, func: str, chain: bool):
    """The function with the keys it passes made where it passes them (lift/keys.py)."""
    func, found = keyed(func, chain)
    if found:
        decls.includes.add(KEYS)
    return decls, func


def without_os(decls):
    """Leaves out what <nn/os.h> declares, which a header of `decls` includes."""
    os = (ROOT / "include/nn/os.h").read_text()
    decls.ext = {k: x for k, x in decls.ext.items() if not (
        (m := re.match(r"namespace nn \{ namespace (?:os|diag) \{ [^(]*?(\w+)\(", x)) and re.search(rf"\b{m[1]}\(", os))}
    decls.types.discard("nn::os::TlsSlot")


def with_vectors(addr: int, decls, func: str):
    """The function with the vectors it destroys destroyed as such (lift/unvector.py)."""
    prefix = f"Unk_{addr - BASE:x}"
    func, elements = unvector(func, prefix)
    bodies = {}
    for k, b in decls.bodies.items():
        bodies[k], more = unvector(b, f"{prefix}_{len(bodies)}")
        elements |= more
    if not elements:
        return decls, func
    decls.includes.add("<vector>")
    decls.bodies = {**elements, **bodies}
    texts, found = {None: func, **decls.bodies}, {}
    for k, b in texts.items():
        texts[k], more = vector_members(b, callmembers.classes(b))
        if k in elements and more:
            texts[k] = from_itself(texts[k])
        found |= more
    func = texts.pop(None)
    decls.bodies = texts
    for (s, at), vector in found.items():
        if s not in decls.structs:
            raise LiftError("a vector in a class that isn't declared")
        callmembers.retyped(decls.structs[s], at, VECTOR_SIZE, f"union {{\n        {vector} field_{at:x};\n    }}")
        e = re.search(r"\w+", vector.removeprefix("std::vector<"))[0]
        put = decls.bodies.pop(e)
        known = [x for x in decls.ext.values() if (m := re.search(r"\b(\w+)\(", x)) and re.search(rf"\b{m[1]}\(", put)]
        decls.raw[f"{e}_Vector"] = "\n".join([*known, put])
    if set(shared_names()) & {*decls.structs, *decls.raw} or "nn::os::TlsSlot" in decls.types or "GetCurrentThread(" in func:
        def own(x):
            return x.replace("Unk_2771620_Allocator<", f"{OWN}<")
        func = own(func)
        decls.bodies = {k: own(x) for k, x in decls.bodies.items()}
        decls.raw = {OWN: OWN_TEXT} | {k: own(x) for k, x in decls.raw.items()}
        for x in decls.structs.values():
            x.items = {o: (n, own(y)) for o, (n, y) in x.items.items()}
        return decls, func
    decls.includes.add(VECTOR_HEADER)
    without_os(decls)
    return decls, func


def wider(addr: int, error) -> tuple | None:
    """The parameters of a named placeholder with the one that `error` says its code reads besides."""
    need = getattr(error, "arg", None)
    if need is None or not ENV.widenable(addr):
        return None
    s = ENV.own(addr)
    if s.cls and not s.static and need[0][0] == "x":
        need = (f"x{int(need[0][1:]) - 1}", *need[1:])
    return tuple(_widen(s.params, need)) if len(s.params) < 12 else None


def text_of(addr: int, decls, func: str, beside=()) -> str:
    """The function's source; `beside`: {address: definition} of what's defined with it."""
    return f"#include <types.h>\n{decls.text()}\n" + "".join(f"\n// {a:#x}\n{f}" for a, f in sorted({**dict(beside), addr: func}.items()))


BESIDE: dict = {}       # (address, options) -> its (declarations, function), of what's defined beside others


def beside(opts) -> dict:
    """{address: (declarations, function)} of what the options `with` define beside the function."""
    out, args = {}, (opts or {}).get("given", ())
    for a, how in flat((opts or {}).get("with", ())).items():
        if args:
            how = (*(x for x in how if x[0] != "given"), ("given", tuple(sorted({**dict(args), **dict(dict(how).get("given", ()))}.items()))))
        key = a, how
        if key not in BESIDE:
            last = LAST[0]
            try:
                BESIDE[key] = lift(a, dict(how))
            except (LiftError, *ERRORS) as e:
                BESIDE[key] = LiftError(f"beside: {e}")
            LAST[0] = last
        if isinstance(BESIDE[key], LiftError):
            raise BESIDE[key].with_traceback(None)
        out[a] = BESIDE[key]
    return out


def spelled_out(addr: int, opts) -> str:
    """The text of the function at addr, with what's beside it."""
    more = beside(opts)
    return with_beside(addr, *lift(addr, opts), more)


def with_beside(addr: int, decls, func: str, more) -> str:
    decls = merged(decls, more.values())
    if decls is None:
        raise LiftError("beside: declarations that contradict each other")
    return text_of(addr, decls, func, {a: f for a, (_, f) in more.items()})


def compile_text(text: str, area: str, tmp: Path) -> tuple[Path | None, str]:
    src, obj = tmp / "t.cpp", tmp / "t.o"
    src.write_text(text)
    r = subprocess.run(model_command(area) + ["-o", str(obj), "-c", str(src)], capture_output=True, text=True,
                       cwd=tmp)
    if r.returncode:
        return None, r.stderr
    return obj, ""


_TRAP_BRK = struct.pack("<I", 0xD4200020)
_TRAP_NX = struct.pack("<I", 0xE7FFDEFE)


def given_row(symbol: str):
    """The function that a placeholder's symbol means with the types that the option `given` gives it."""
    return next((ENV.by_addr[a] for a in ENV.given if ENV.symbol(a + BASE) == symbol), None)


def unnamed_row(symbol: str):
    """The unnamed function a placeholder symbol means: `Unk_<addr>(...)`, one of
    Unk_New's, or a constructor of a class named by its vtable."""
    m = re.match(r"_Z(?:N7Unk_New)?(\d+)(?=Unk_)|_ZN(\d+)(?=Unk_[0-9a-f]+C[12]E)", symbol)    # or the constructor of a class with that name
    if m:                       # cut by its length: the `f` of a first f32 is a hexadecimal digit too
        m = re.fullmatch(r"Unk_([0-9a-f]+)", symbol[m.end():m.end() + int(m.group(1) or m.group(2))])
        f = ENV.by_addr.get(int(m.group(1), 16)) if m else None
        if f is not None or not symbol.startswith("_ZN") or symbol.startswith("_ZN7Unk_New"):
            return f if f is not None and not f.name else None
    a = INSTANCES.names.get(symbol)     # a container's member
    if a is not None:
        f = ENV.by_addr.get(a - BASE)
        return f if f is not None and not f.name else None
    # a constructor or destructor
    a = ENV.structor_names.get(symbol.replace("C1E", "C2E"))
    if a is None and not symbol.startswith("_ZTh"):
        a = ENV.structor_names.get(symbol.replace("D1E", "D2E"))
    return ENV.by_addr[a] if a is not None and not ENV.by_addr[a].name else None


def promised(addr: int, opts) -> dict[str, int]:
    """{symbol: address} of what the definition of the function at addr compiles to, spelled with opts:
    a destructor's D0 and thunks, and what else its class's vtable brings (lift/classes.py)."""
    opts = opts or {}
    p = None if opts.get("plain") else ENV.classes.plan(addr - BASE, opts.get("types", True), opts.get("dtor", True))
    return p.syms if p is not None else {}


def compare(obj: Path, addr: int, opts=None) -> tuple[bool, float, list[str], object]:
    """(matches, similarity, errors, compiled function). A destructor matches when all that
    its definition compiles to does: the D2, the D0 and the thunks. So does a member of a class
    with its bases."""
    row = ENV.by_addr[addr - BASE]
    o = opts or {}
    if o.get("given") or ENV.given:
        resize(addr, o)
    if row.name and (o.get("typed") and ENV.typable(addr) or "wider" in o):      # it gets another name (`write` says which)
        if o.get("typed"):
            ENV.typed.add(addr - BASE)
        if "wider" in o:
            ENV.wider[addr - BASE] = o["wider"]
            resize(addr, o)         # not the widths of the last variant that was lifted
        row = replace(row, name=ENV.symbol(addr))
    elif row.name and (opts or {}).get("widths"):
        resize(addr, opts)
        row = replace(row, name=ENV.symbol(addr))
    cfs = check.read_object(obj, "t.cpp")
    for cf in cfs:
        if (row.name in (cf.name, *cf.aliases)) if row.name else unnamed_row(cf.name) is row:
            break
    else:
        return False, 0.0, ["no function compiled"], None
    ok, sim, errors = compare_one(cf, row, cfs)
    syms = promised(addr, opts) if ok else {}
    if syms:
        by = {n: c for c in cfs for n in (c.name, *c.aliases)}
        for name, a in syms.items():
            if name not in by:
                ok, errors = False, [f"{name} isn't compiled"]
            elif a != addr - BASE:
                ok, s, e = compare_one(by[name], ENV.by_addr[a], cfs)
                if not ok:
                    errors = [f"{name}: {x}" for x in e]
            if not ok:
                return False, 0.99, errors, cf
    return ok, sim, errors, cf


def family_score(obj: Path, addr: int, opts=None) -> float:
    """How much of what the destructor's definition compiles to is right: the sum over its functions."""
    cfs = check.read_object(obj, "t.cpp")
    by = {n: c for c in cfs for n in (c.name, *c.aliases)}
    out = 0.0
    for name, a in promised(addr, opts).items():
        if name in by:
            ok, s, _ = compare_one(by[name], ENV.by_addr[a], cfs)
            out += 1.0 if ok else min(s, 0.99) - 0.5
    return out


def compare_one(cf, row, cfs) -> tuple[bool, float, list[str]]:
    by_name, by_addr, data = SYMS
    extra = {}
    for c in cfs:
        for r in c.relocs.values():
            f = None if r.sym in by_name else unnamed_row(r.sym) or given_row(r.sym)
            if f is not None:
                extra[r.sym] = f
    if cf.name not in by_name:
        extra[cf.name] = row        # its jump tables point into itself: without its address they pass unverified
    names = {**by_name, **extra} if extra else by_name
    cf.code = cf.code.replace(_TRAP_BRK, _TRAP_NX)
    res = check.compare(cf, row, ORIG, (names, by_addr, data), lambda n: n)
    for name, a in res.unknown:
        m = re.fullmatch(r"(?:_ZTV\d+)?Unk_([0-9a-f]+)", name)
        if m and int(m.group(1), 16) != a:
            res.ok = False
            res.errors.append(f"{name} is at {a + BASE:#x}")
    if res.ok and row.shield is not None:
        r2 = check.compare(cf, row, ORIG2, (names, by_addr, data), lambda n: n)
        if not r2.ok:
            res.ok = False
            res.errors = ["shield: " + x for x in r2.errors]
    mine = struct.unpack(f"<{len(cf.code) // 4}I", cf.code)
    o = ENV.img[row.sword:row.sword + row.sword_size]
    theirs = struct.unpack(f"<{len(o) // 4}I", o)
    return res.ok, 1.0 if res.ok else difflib.SequenceMatcher(None, mine, theirs, autojunk=False).ratio(), res.errors


ERRORS = (RecursionError, KeyError, IndexError, ValueError, AttributeError, TypeError, StopIteration)


def in_class(addr: int, area: str) -> tuple:
    """How the destructors are spelled that go in the class of the function at addr (lift/bodies.py): the options that
    each matched with, or came nearest with, on its own."""
    p = ENV.classes.plan(addr - BASE)
    if p is None or p.chain is None or addr - BASE in ENV.destroys:
        return ()
    at, out = p.chain[1], {}
    while at in ENV.destroys and ENV.destroys[at] not in out:
        r = attempt(at + BASE, area)[1]
        if 0.7 <= r[1] < 0.99:
            r = attempt(at + BASE, area, None, 40)[1]
        if len(r) < 5 or not r[4]:
            how = {}
        else:
            how = {k: v for k, v in r[4].items() if k not in ("holes", "types", "dtor")}
        out[ENV.destroys[at]] = tuple(sorted(how.items()))
        try:
            lift(at + BASE, {**how, "types": False})
        except (LiftError, *ERRORS):
            break
        if LAST[0].base_call is None:
            break
        at = LAST[0].base_call.imm - BASE
        if ENV.destroys.get(at) not in p.chain[4]:
            break
    return tuple(sorted(out.items()))


def resized(run, best):
    """Tries the best spelling with its integer parameters as other types, one parameter after the other: what a
    caller leaves in a register's high bits, and which copies clang makes, depends on them. The result once one is
    complete (`run`)."""
    for i, t in enumerate(best()[2].sig.params if isinstance(best()[2], Emitter) else ()):
        opts, addr = best()[4], best()[2].f.addr
        if t not in INTS or not ENV.resizable(addr, opts.get("plain")) or opts.get("insert") or "instance" in opts:
            continue
        if t == "u64" and ENV.matched_callers(addr - BASE):       # retype.py has their declarations changed
            continue
        have = dict(opts.get("widths", ()))
        some = INTS[:4] if ENV.matched_callers(addr - BASE) else INTS
        r = run([{**opts, "widths": tuple(sorted({**have, i: x}.items()))} for x in some if x != t])
        if r is not None:
            return r
    return None


INTS = ("bool", "u8", "u16", "u32", "u64")


def narrowed(run, best):
    """Tries the best spelling with integer parameters of its callees as the `bool`, `u8` or `u16` that these's own
    code allows (env.narrower): a caller writes a narrow argument in another order, and extends it or doesn't. The
    result once one is complete (`run`)."""
    opts = best()[4]
    if "insert" in opts or "instance" in opts:
        return None
    # what the other callers of each show, one by one and all of it (lift/returned.py)
    told = {t: x for t in sorted(called_addresses(best()[2].f.addr)) if (x := ENV.told(t))}
    ways = [*({t: x} for t, x in told.items() if len(told) > 1), told] if "given" not in opts else []
    r = run([{**opts, "given": tuple((t, tuple(sorted(x.items()))) for t, x in w.items())} for w in ways if w])
    if r is not None:
        for g in r[4]["given"] if len(r[4]["given"]) > 1 else ():       # each is another function's name to change
            less = tuple(x for x in r[4]["given"] if x is not g)
            r = less and run([{**r[4], "given": less}]) or r
        return r
    for _ in range(4):
        n, opts = best()[0], best()[4]
        have = {t: dict(types) for t, types in opts.get("given", ())}
        ways = [{**have, t: {**have.get(t, {}), i: x}} for t in sorted(called_addresses(best()[2].f.addr))
                for i, some in ENV.narrower(t).items() for x in some if have.get(t, {}).get(i) != x]
        r = run([{**opts, "given": tuple((t, tuple(sorted(x.items()))) for t, x in sorted(w.items()))} for w in ways[:40]])
        if r is not None:
            return r
        if best()[0] <= n:
            return None
    return None


def ordered(addr: int, best, target, codes, whole):
    """Tries the best spelling's `switch`es with their cases in other orders (lift/arms.py), one move after the other as
    long as they bring the code closer: (the result if one is complete, the best one's row of `scored` or None)."""
    score, _, e, text, opts = best
    if "insert" in opts or "instance" in opts or "edits" in opts or " switch (" not in text:
        return None, None
    at, seen, took = text.index(f"\n// {addr:#x}\n"), {text}, None
    while score < 1.0:
        new = [(m, text[:at] + arms.moved(text[at:], [m])) for m in arms.moves(text[at:])]
        new = [x for i, x in enumerate(new) if x[1] not in seen and x[1] not in [y[1] for y in new[:i]]]
        seen |= {x[1] for x in new}
        top = None
        got = [c for k in range(0, len(new), search.WIDTH) for c in codes([x[1] for x in new[k:k + search.WIDTH]])]
        for (m, t), cd in zip(new, got):
            n = target.score(cd) if cd is not None else 0.0
            how = {**opts, "arms": (*opts.get("arms", ()), m)}
            if n == 1.0:
                if (r := whole(t, how)) is not None and r[0]:
                    return r, None
                n = 0.999
            if n > score:
                score, top = n, (n, cd, e, t, how)
        if top is None:
            break
        took, text, opts = top, *top[3:]
    return None, took


INLINED = 96        # bytes: a smaller callee would be inlined if it were in the same file
NEAR = 0x10000      # bytes: a callee further away is hardly in the same file


def callee_job(x):
    """(address, its options, whether it matches), options None where its body shows its callers nothing."""
    addr, area = x
    BESIDE.clear()
    for QUICK[0] in (True, False):          # every spelling only of one whose body tells something
        _, r = _job((addr, area))
        if len(r) < 5 or r[3] is None or len(r) < 5:      # no text, or one written without options
            break
        with tempfile.TemporaryDirectory(prefix="lift") as d:
            src = Path(d) / "t.cpp"
            src.write_text(r[3])
            ir = subprocess.run([*model_command(area), "-S", "-emit-llvm", "-o", "-", str(src)], capture_output=True, text=True, cwd=d)
        if not shows(ir.stdout):
            break
        if {"typed", "wider", "widths", "instance"} & {*r[4]} or "edits" in r[4] and not r[0]:
            continue
        how = tuple(sorted(r[4].items()))
        if r[0] or not QUICK[0] and r[1] >= 0.5:
            return addr, how, r[0]
    return addr, None, False


def callees(cands, areas, jobs, near=False) -> dict[int, tuple]:
    """{address: options} of the matching functions close to the ones that call them (`cands`) whose bodies show clang
    something, from build/cache/lift-beside.pickle and what that lacks. `near`: also of those that don't match."""
    from common import CACHE
    path = CACHE / "lift-beside.pickle"
    have = pickle.loads(path.read_bytes()) if path.exists() else {}
    want = set()
    for a, _ in cands:
        for t in called_addresses(a):
            row = ENV.by_addr.get(t - BASE)
            if t != a and abs(t - a) < NEAR and row and row.scope == "common" and row.sword_size >= INLINED and (near or row.status == "O"):
                want.add(t)
    todo = [(a, area_at(areas, a)) for a in sorted(want) if a not in have or not have[a][1] and ENV.by_addr[a - BASE].status == "O" and have[a][0]]
    for _, area in todo:
        model_command(area)
    with multiprocessing.Pool(jobs) as pool:
        for i, (a, *how) in enumerate(pool.imap_unordered(callee_job, todo, chunksize=4)):
            have[a] = how
            if i % 500 == 499 or i == len(todo) - 1:
                path.write_bytes(pickle.dumps(have))
                print(f"callees: {i + 1}/{len(todo)}", flush=True)
    return {a: have[a][0] for a in want if have[a][0] is not None and (near or have[a][1])}


def attempt_beside(addr: int, area: str, r, some: dict, budget: int):
    """The result of `attempt` for a near miss `r` with callees defined beside it (lift/beside.py): `some` is
    {address: options} of those there are."""
    opts = r[4]
    near = [(t, some[t]) for t in sorted(called_addresses(addr)) if t in some and t != addr]
    target = search.Target(ENV.img[addr - BASE:addr - BASE + ENV.sizes[addr - BASE]])
    texts = {}
    for x in near:
        try:
            texts[x] = own_new(spelled_out(addr, {**opts, "with": (x,)}), area)
        except (LiftError, *ERRORS):
            pass
    with tempfile.TemporaryDirectory(prefix="lift") as d:
        def codes(ts, names=frozenset()):
            return [c and c.replace(_TRAP_BRK, _TRAP_NX) for c in search.batch(ts, model_command(area), area, Path(d), names)]

        first = codes([r[3]])[0]
        got = codes([*texts.values()], {path(ENV.symbol(a)) for a in flat(texts)})
    if first is None:
        return addr, r
    alone = {x[0]: target.score(c) for x, c in zip(texts, got) if c is not None and c != first}
    best = r
    for pick in picks(target.score(first), alone):
        new = attempt(addr, area, None, budget, {"with": tuple((a, some[a]) for a in pick)})[1]
        if new[0]:
            return addr, new
        if new[1] > best[1]:
            best = new
    return addr, best


def attempt(addr: int, area: str, variants=None, budget: int = 0, given=None):
    """Every variant of one function: (addr, (matches, similarity, why, text, options)).
    A batch per compiler run, then what a small change of the best one brings (search.py),
    up to `budget` spellings. `given`: options that every one has."""
    inside = in_class(addr, area)
    given = {**(given or {}), **({"bodies": inside} if inside else {})}
    why, seen, scored, broken, parted, strings, unnamed, closures = "", set(), [], [], False, False, False, False
    flagged = set()             # the parameters that only bit 0 is read of
    ENV.wider.clear()
    ENV.typed.clear()           # what the last function was called with is no evidence for this one
    code = ENV.img[addr - BASE:addr - BASE + ENV.sizes[addr - BASE]]
    small = len(code) <= 4 * search.SMALL           # one other instruction changes most of the score
    target = search.Target(code)
    cmd = model_command(area)
    others = {path(ENV.symbol(a)) for a in flat(given.get("with", ()))}

    def lifted(opts):
        """(text, emitter) of one variant."""
        nonlocal why, parted, strings, unnamed, closures
        opts = {**given, **opts}
        try:
            text = spelled_out(addr, opts)
            parted |= LAST[0].shape.parted
            strings |= bool(LAST[0].shape.strings)
            flagged.update(LAST[0].flagged)
            unnamed |= LAST[0].shape.unnamed
            closures |= bool(LAST[0].shape.captured)
            return own_new(text, area), LAST[0], LAST[0].opts
        except LiftError as e:
            why = why or "lift: " + str(e)
        except ERRORS as e:
            why = why or f"bug: {type(e).__name__} {e}"

    with tempfile.TemporaryDirectory(prefix="lift") as d:
        tmp = Path(d)

        def codes(texts):
            return [c and c.replace(_TRAP_BRK, _TRAP_NX) for c in search.batch(texts, cmd, area, tmp, others)]

        def whole(text, opts):
            """check.py's own comparison of one text."""
            obj, err = compile_text(text, area, tmp)
            if obj is None:
                return None
            ok, sim, errors, _ = compare(obj, addr, opts)
            r = (ok, 1.0 if ok else min(sim, 0.999), "; ".join(errors[:3]), text, opts)
            if not ok and sim == 0.99:          # the function itself does: without its class's other ones
                for o in ({"types": False}, *([] if inside else [{"dtor": False}, {"types": False, "dtor": False}])):
                    o = {**opts, **o}
                    if promised(addr, o) == promised(addr, opts) or not (x := lifted(o)):
                        continue
                    obj = compile_text(x[0], area, tmp)[0]
                    if obj and compare(obj, addr, o)[0]:
                        return True, 1.0, "", x[0], x[2]
            return r

        def holes(opts):
            """The members to declare apart (`holes`) for the thunks of a destructor that matches itself."""
            def score(took):
                r = lifted({**opts, "holes": took})
                obj = r and compile_text(r[0], area, tmp)[0]
                if not obj:
                    return None, 0.0
                ok, sim, errors, _ = compare(obj, addr, r[2])
                return (ok, 1.0 if ok else 0.99, "; ".join(errors[:3]), r[0], r[2]), family_score(obj, addr, r[2])

            if lifted({**opts, "holes": True}) is None:
                return None
            every = LAST[0].maybe_holes
            first = {(), LAST[0].took_holes, tuple(every)}
            if 0x48 in ENV.pairs.get(ENV.destroys.get(addr - BASE), ()) or inside:
                first |= {tuple(sorted({*ROOT_FIELDS, *k})) for k in first}
            best = max(((k, *score(k)) for k in sorted(first)), key=lambda x: x[2])
            for _ in range(6):
                if best[1] is None or best[1][0] or len(every) > 40:
                    return best[1]
                more = [(k, *score(k)) for o in every for k in [tuple(sorted({*best[0]} ^ {o}))]]
                top = max(more, key=lambda x: x[2], default=best)
                if top[2] <= best[2]:
                    break
                best = top
            return best[1]

        def nested(opts):
            """The members to put in a struct of their own (`nest`), or `holes`, for the same thunks."""
            for o in getattr(LAST[0], "maybe_nests", ())[:12] if lifted(opts) else ():
                for x in ({**opts, "nest": o}, {**{k: v for k, v in opts.items() if k != "mut"}, "nest": o}):
                    if (r := lifted(x)) and (obj := compile_text(r[0], area, tmp)[0]) and compare(obj, addr, r[2])[0]:
                        return True, 1.0, "", r[0], r[2]
            return holes(opts)

        def run(group):
            """Scores a group of options; the result, once one is complete."""
            new = []
            for opts in group:
                r = lifted(opts)
                if r is not None and r[0] not in seen:
                    seen.add(r[0])
                    new.append((r[2], *r[:2]))
            for k in range(0, len(new), search.WIDTH):
                part = new[k:k + search.WIDTH]
                for (opts, text, e), cd in zip(part, codes([x[1] for x in part])):
                    if cd is None:
                        broken.append(opts)
                        continue
                    n = target.score(cd)
                    if n == 1.0 and (r := whole(text, opts)) is not None:
                        if r[0]:
                            return r
                        n = 0.999
                    scored.append((n, cd, e, text, opts))
            return None

        if not variants and (made := inserts.candidates(decoded(addr))):
            r = run(made)
            if r is not None:
                return addr, r
            why, scored[:], broken[:] = "", [], []
        for i in [] if variants or ENV.by_addr[addr - BASE].name else INSTANCES.find(
                code, ENV.loads(addr), [ENV.by_addr[t].name for _, t in ENV.branches(addr - BASE) if t in ENV.by_addr]):
            o = {"instance": i}
            r = whole(own_new(text_of(addr, *lift(addr, o)), area), o)
            if r is not None and r[0]:
                return addr, r
        if not variants and FITTED[0] and not ENV.by_addr[addr - BASE].name and fitted.likely(ENV, addr):
            i = fitted.instance(addr, code, [x[1:] for x in decoded(addr)], cmd, tmp, ENV)
            if i is not None and (r := whole(own_new(text_of(addr, *lift(addr, {"instance": i})), area), {"instance": i})) and r[0]:
                return addr, r
        group = variants or VARIANTS
        if not variants and addr - BASE in ENV.destroys:
            group = [{**o, "plain": True} for o in group] if PLAIN[0] else [o for o in group if "plain" not in o]
        if inside:
            group = [o for o in group if "plain" not in o]
        for k in range(3):
            if k == 2 and (variants or not parted) or k and QUICK[0]:
                break
            part = [group[:4], group[4:], [{**o, "apart": False} for o in group]][k]
            if k and not variants and LAST[0] is not None and not LAST[0].shape.locked:
                part = [o for o in part if "joined" not in o]
            if k == 1 and not variants and closures:
                part = [*part, *({**o, "closures": False} for o in part)]
            r = run(part)
            if r is None and not k and not variants and strings:
                r = run([{**o, "strings": "named"} for o in group[:2]])      # local variables, not temporaries
            if r is None and not k and not variants and unnamed:
                r = run([{**o, "temps": x} for x in (True, "value") for o in group[:2]])
            if r is None and not k and not variants and closures:
                r = run([{**o, "closures": False} for o in group[:2]])      # a callable written member by member
            if r is None and not k and not variants and flagged and ENV.widenable(addr):
                ENV.wider.pop(addr - BASE, None)
                r = run([{**scored[0][4], "wider": tuple("bool" if i in flagged else t for i, t in enumerate(
                    scored[0][4].get("wider") or ENV.own(addr).params))}] if scored else [])
            if r is None and not k and not variants and scored and getattr(LAST[0], "fret", None) in ("u32", "s32"):
                # `mov w0, w19` is a number's conversion to 64 bits too, which a call at the end isn't a tail call for
                r = run([{**max(scored, key=lambda x: x[0])[4], "rtype": "u64"}])
            if r is None and not k and not variants and LAST[0] is not None and LAST[0].spellings:
                r = run([{**o, **x} for x in LAST[0].spellings for o in [LAST[0].opts]])     # a form of its own
                if r is None:
                    break
            if r is None and not k and not variants and LAST[0].more:
                r = run(on_top(LAST[0].more, part[0], LAST[0].opts))
            for _ in range(3 if r is None and not k and not variants and scored else 0):      # loops, one on top of the other
                top = max(scored, key=lambda x: x[0])
                r = run([{**top[4], **x} for x in top[2].more if {"rolled", "chained", "reloads", "lanes", "tallied", "either", "vargs", "through", "spelled"} & {*x}])
                if r is not None or max(x[0] for x in scored) == top[0]:
                    break
            if r is None and not k and not variants and scored:
                best = max(scored, key=lambda x: x[0])
                if best[4] and "guarded" not in best[4] and guarded(best[3]) is not None:
                    r = run([{**best[4], "guarded": True}])
            if r is not None:
                return addr, r
            if not k and not seen:
                if variants or addr - BASE not in ENV.ctors:
                    return addr, (False, -1.0, why, None)
                # a constructor that isn't one class's: a function that gives the object its classes
                group = [{**o, "plain": True} for o in group if "plain" not in o]
                r = run(group[:4])
                if r is not None:
                    return addr, r
                if not seen:
                    return addr, (False, -1.0, why, None)
            if scored and max(x[0] for x in scored) < 0.45 and not small:
                r = run([{**o, "hinted": True} for o in group[:1]])       # a type getter left as a call
                if r is not None:
                    return addr, r
                if max(x[0] for x in scored) < 0.45:
                    break           # not a question of spelling
        if not scored:
            text = next(iter(seen), None)
            if text is None:
                return addr, (False, -1.0, why, None)
            _, err = compile_text(text, area, tmp)
            first = next((x for x in err.splitlines() if "error:" in x), err[:200])
            return addr, (False, -0.5, "compile: " + first.split("error:")[-1].strip(), text)
        # what changed something, on top of the best
        for _ in range(2):
            best = max(scored, key=lambda x: x[0])
            if variants or QUICK[0] or best[0] < 0.6 and not small or len(scored) + len(broken) < 2:
                break
            r = run([{**best[4], **o} for o in [x[4] for x in sorted(scored, key=lambda x: -x[0])[:24]] + broken[:16]])
            if r is not None:
                return addr, r
            if max(x[0] for x in scored) == best[0]:
                break
        for again in (numbered, fitting) if not variants else ():
            if (o := again(addr, max(scored, key=lambda x: x[0]))) is not None and (r := run([o])) is not None:
                return addr, r
        first = max(scored, key=lambda x: x[0])
        if not variants and (r := resized(run, lambda: max(scored, key=lambda x: x[0]))) is not None:
            return addr, r
        if NARROW[0] and not variants and (first[0] >= 0.6 or small) and (r := narrowed(run, lambda: max(scored, key=lambda x: x[0]))) is not None:
            return addr, r
        best = max(scored, key=lambda x: x[0])
        if not variants and best[0] >= 0.5:
            r, new = ordered(addr, best, target, codes, whole)
            if r is not None:
                return addr, r
            if new is not None:
                scored.append(new)
                best = new
        n, cd, e, text, opts = best
        # the order of a constructor's statements
        tops = {x[3]: x for x in sorted(scored[::-1], key=lambda x: x[0]) if x[0] >= 0.75 and (arranged.HEAD.search(x[3]) or arranged.runs(x[3]))}
        for x in [] if variants or not ARRANGED[0] else list(tops.values())[:-4:-1]:
            k, t = arranged.arrange(x[3], x[1], target, codes, ARRANGED[0] // (1 if x is best else 2))
            how = arranged.changes(x[3], t, addr) if k == 1.0 else None
            if k == 1.0 and (r := whole(t, {**x[4], "edits": (*x[4].get("edits", ()), *how)} if how else x[4])) is not None and r[0]:
                return addr, r
            if k > n:
                n, text, opts = k, t, x[4]
        for o in {id(x): x[4] for x in (first, best)}.values() if budget and best[0] >= 0.5 else ():
            if (r := edited(addr, area, o, target, codes, whole, True)) is not None:
                return addr, r
        if not variants and (r := looped(addr, area, best[4], target, codes, whole)) is not None:
            return addr, r
        if budget and (best[0] >= 0.7 or small):
            c = search.climb(lifted, best[4], (*best[:3], addr, best[3]), target, codes, budget)
            if small and c[0] < 1.0 and first is not best:      # the parameters may be right as they were
                c = max(c, search.climb(lifted, first[4], (*first[:3], addr, first[3]), target, codes, budget), key=lambda x: x[0])
            if c[0] > n or c[0] == best[0]:
                n, opts, text = c
        if budget and 0.7 <= n < 1.0 and "insert" not in opts and "instance" not in opts and "edits" not in opts:
            r = edited(addr, area, opts, target, codes, whole)
            if r is not None:
                return addr, r
        r = whole(text, opts)
        if r and not r[0] and "_ZTh" in r[2] and (inside or budget and addr - BASE in ENV.destroys):
            r = nested(opts) or r
        return addr, r or (False, n, "", text, opts)


def numbered(addr: int, best):
    """The options of the best spelling with the function's first parameter a number, not the `void*` that a placeholder's name says; None
    where it isn't one. clang makes a member's address from a `void*` in bytes, and then picks offsets or steps through them
    where the original, whose parameter has a type, picks addresses. A number made a pointer gives that code too."""
    opts = best[4]
    ENV.typed.discard(addr - BASE)
    ENV.wider.pop(addr - BASE, None)
    params = ENV.own(addr).params
    if "wider" in opts or params[:1] != ["void*"] or not ENV.widenable(addr):
        return None
    return {**{k: v for k, v in opts.items() if k != "typed"}, "wider": ("u64", *params[1:])}


def fitting(addr: int, best):
    """The options of the best spelling with the locals' classes as small as they can be (lift/snug.py), None where they are."""
    if "snug" in best[4] or "insert" in best[4] or "_Local" not in best[3]:
        return None
    return {**best[4], "snug": True}


EDITS = 1500        # spellings of `edited`, per function


def edited(addr: int, area: str, opts, target, codes, whole, few=False):
    """The result of small changes of what the options opts give (lift/edits.py) that matches, or None. `few`: only
    those that no score leads to, one at a time."""
    made: list = [None]

    def text(decls, func):
        return own_new(with_beside(addr, decls, func, more), area)

    def matches(e):
        r = whole(text(*edits.apply(decls, func, e)), {**opts, "edits": e})
        if r and r[0]:
            made[0] = r
        return bool(made[0])

    def unnamed(v):
        m = re.search(r"\bUnk_([0-9a-f]+)\(", v)
        return bool(m and (row := ENV.by_addr.get(int(m[1], 16))) and not row.name)

    try:
        more = beside(opts)
        decls, func = lift(addr, opts)
    except (LiftError, *ERRORS):
        return None
    if few:
        lines = func.split("\n")
        made_ = [(e,) for e in edits.arranged(lines, edits.body(lines))] + inlineds.spots(lines, edits.body(lines))
        for e, code in zip(made_, codes([text(*edits.apply(decls, func, e)) for e in made_]) if made_ else ()):
            if code is not None and target.score(code) == 1.0 and matches(e):
                break
        return made[0]
    code = codes([text(decls, func)])[0]
    if code is not None:
        edits.climb(decls, func, text, code, target, codes, EDITS, unnamed, matches)
    return made[0]


def looped(addr: int, area: str, opts, target, codes, whole):
    """The result of what the options opts give that matches with its unrolled loops as loops (lift/unrolls.py), or
    None. A loop that isn't one yet makes most of the function differ: no score is too low to try."""
    if {"insert", "instance", "edits"} & set(opts):
        return None
    try:
        more = beside(opts)
        decls, func = lift(addr, opts)
    except (LiftError, *ERRORS):
        return None
    done: tuple = ()
    top = 0.0
    for _ in range(4):
        d, f = edits.apply(decls, func, done)
        found = unrolls.spots(d, f, edits.body(f.split("\n")))[:12]
        if not found:
            return None
        made = [(*done, *e) for e in found]
        texts = [own_new(with_beside(addr, *edits.apply(decls, func, e), more), area) for e in made]
        scored = [(target.score(c), e, t) for e, t, c in zip(made, texts, codes(texts)) if c is not None]
        for n, e, t in scored:
            if n == 1.0 and (r := whole(t, {**opts, "edits": e})) is not None and r[0]:
                return r
        n, e, _ = max(scored, key=lambda x: x[0], default=(0.0, done, ""))
        if n <= top:
            return None
        top, done = n, e
    return None


def on_top(more, *bases):
    """The options that only one function has, on top of each of the bases: every one on the first of them first."""
    out = []
    for o in ({**base, **x} for base in bases for x in more):
        if o not in out:
            out.append(o)
    return out


def _needs(addr):
    """`_shows`, or nothing where it takes too long."""
    if not hasattr(signal, "SIGALRM"):
        return _shows(addr)
    signal.signal(signal.SIGALRM, _late)
    signal.alarm(20)
    try:
        return _shows(addr)
    except TimeoutError:
        return addr, None
    finally:
        signal.alarm(0)


def _shows(addr):
    """The argument register the function at addr reads that its inferred signature lacks."""
    try:
        lift(addr)
        e = LAST[0]
        for found, kind in ((e.pointer_args, "void*"), (e.wide_args, "u64"), (e.bool_args, "bool"), (e.narrow_args, "u32"), (e.small_args, "")):
            if kind == "void*" and ENV.by_addr[addr - BASE].name:       # a named one's code is the same either way
                continue
            r = found()
            if r:
                regs = e.sig.regs()     # by register: order.py moves the floats
                types = {int(regs[i][1:]): kind or r[i] for i in r if regs[i][0] == "x"}
                return addr, (types, "types", 0) if types else None
    except LiftError as e:
        return addr, getattr(e, "arg", None)
    except TimeoutError:
        raise
    except Exception:  # noqa: BLE001
        pass
    return addr, None


def _widen(sig: list[str], need) -> list[str]:
    """The parameter types `sig` with what the code needs (`_needs`)."""
    r, kind, w = need
    sig = list(sig)
    if kind == "types":
        ints = [i for i, t in enumerate(sig) if t not in FP]
        for i, t in r.items():
            sig[ints[i]] = t
        return sig
    n = int(r[1:])
    if r[0] == "x":
        ints = [t for t in sig if t not in FP]
        fps = sig[len(ints):]
        while len(ints) <= n:
            last = len(ints) == n
            ints.append("u64" if not last else {"ptr": "void*", "w": "u32", "x": "u64"}.get(kind, kind))
        return ints + fps
    k0 = sum(t in FP for t in sig)
    return sig + [{4: "f32", 16: "float32x4_t"}.get(w, "f64")] * (n + 1 - k0)


def refine(out: Path | None = None, jobs: int | None = None, rounds: int = 8, only=None):
    """Extend the inferred signatures by what the lifter sees the code read
    (arguments passed on through virtual calls, floating-point ones). `out`: a CSV of the names that
    placeholders with a wrong one should have (`tools/retype.py --from-file`)."""
    from common import CACHE
    for a in ENV.calls:
        f = ENV.by_addr.get(a)
        if f is None or not f.name or f.scope != "common":
            continue
        try:
            s = ENV.own(a + BASE)
        except LiftError:
            continue
        if not s.variadic:
            ENV.retype(a, ENV.shown(s.params, 1 if s.cls and not s.static else 0, a))
    for a in ENV.walkers():
        if ENV.by_addr[a].name and (only is None or a + BASE in only):
            ENV.retype(a, [NODE, *ENV.own(a + BASE).params[1:]])
    print(f"calls: {len(ENV.retyped)} placeholders to rename", flush=True)
    todo = [f.sword + BASE for f in ENV.rows if f.sword is not None and f.scope == "common" and f.status == "U"
            and f.sword_size <= 0x1000 and (only is None or f.sword + BASE in only)]
    stuck = set()
    for k in range(rounds):
        changed = []
        with multiprocessing.Pool(jobs) as pool:
            for a, need in pool.imap_unordered(_needs, todo, chunksize=32):
                if need is None or a in stuck:
                    continue
                if not ENV.by_addr[a - BASE].name:
                    ENV.inferred[a - BASE] = _widen(ENV.inferred[a - BASE], need)
                else:
                    s = ENV.own(a)
                    if isinstance(need[0], str) and s.cls and not s.static:
                        need = (f"x{int(need[0][1:]) - 1}", *need[1:]) if need[0][0] == "x" else need
                    elif s.cls and not s.static:
                        need = ({i - 1: t for i, t in need[0].items() if i}, *need[1:])
                    if not ENV.retype(a - BASE, _widen(s.params, need)):
                        stuck.add(a)
                        continue
                changed.append(a)
        print(f"round {k}: {len(changed)} signatures changed", flush=True)
        (CACHE / "lift-signatures2.pickle").write_bytes(pickle.dumps(ENV.inferred))
        if not changed:
            break
        # next round: what was extended (it may need more), and its callers
        changed = set(changed)
        again = changed | {c + BASE for a in changed for c, *_ in ENV.calls.get(a - BASE, ())}
        todo = [a for a in todo if a in again]
    if out is not None:
        names = {a: n for a in ENV.retyped if (n := ENV.renamed(a)) and n != ENV.by_addr[a].name}
        out.write_text("Address,Name\n" + "".join(f"{a + BASE:#x},{n}\n" for a, n in sorted(names.items())))
        print(f"{len(names)} names in {out}")
    return 0


def candidates(args):
    areas = AreaMap(read_areas_csv(), "sword")
    out = []
    only = {int(x, 16) for x in args.only.read_text().split()} if args.only else None
    skip = set()
    for p in args.skip or ():
        skip |= pickle.loads(p.read_bytes()).keys()
    if getattr(args, "whole", False):       # the classes' anchors, whatever their state
        anchors = [a for fs in ENV.classes.anchors().values() for a in fs[:4] if only is None or a + BASE in only]
        only = {a + BASE for a in anchors if ENV.classes.adopt(a)}
        args.status = "UOMm"
    # what one definition compiles to: its D2 is the candidate
    if not args.plain:
        skip |= {a + BASE for _, syms in ENV.families.values() for a in syms.values() if a not in ENV.destroys}
        skip |= {a + BASE for x in ENV.classes.members for a in ENV.classes.plan(x).syms.values() if a != x} - {
            a + BASE for a in ENV.classes.members}
    for f in ENV.rows:
        if f.status not in args.status or f.scope != "common" or f.sword is None:
            continue
        if only is not None and f.sword + BASE not in only or f.sword + BASE in skip:
            continue
        if not args.min <= f.sword_size <= args.max:
            continue
        area = area_at(areas, f.sword + BASE)
        if args.area and not any(in_area(area, g) for g in args.area):
            continue
        out.append((f.sword + BASE, area))
    return out


# ---- files
HEAD = """// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
"""


def out_dir(area: str, root: Path = ROOT) -> Path:
    return root / {"wwise": "lib/wwise/lifted", "middleware/nex": "lib/nex/lifted", "middleware/pia": "lib/pia/lifted",
                   "middleware-nw": "lib/nx_middleware/lifted"}.get(area, "src/unsorted/lifted")


def out_dirs(root: Path = ROOT) -> set[Path]:
    return {out_dir(a, root) for a in ("", "wwise", "middleware/nex", "middleware/pia", "middleware-nw")}


def function_named(addr: int, name: str) -> bool:
    """Whether the function is called `name`: not a member of a class of that name, `<name>_read`..."""
    row = ENV.by_addr.get(addr - BASE) if ENV is not None else None
    return row is None or not row.name or bool(re.match(rf"_Z{len(name)}{name}(?=[A-Z]|[a-z])", row.name))


class OutFile:
    """One source file being filled: functions that don't call each other and
    whose declarations agree."""

    def __init__(self, first: int):
        self.first, self.decls, self.funcs = first, None, []
        self.defs, self.calls, self.beside = set(), set(), {}

    def add(self, addr, decls, func, calls, beside=frozenset()) -> bool:
        """`beside`: the callees that must be defined in the same file (lift/beside.py)."""
        if addr in self.calls or calls & self.defs != beside or len(self.funcs) >= 60:
            return False
        name = f"Unk_{addr - BASE:x}"
        d = decls if self.decls is None else self.decls.merged(decls)
        if d is None or function_named(addr, name) and any(name == n for n in (*d.structs, *d.types)):
            return False
        for a in self.defs:
            n = f"Unk_{a - BASE:x}"
            if (n in decls.structs or n in decls.types) and function_named(a, n):
                return False
        self.decls = d
        self.funcs.append((addr, decls, func, calls))
        self.defs.add(addr)
        self.calls |= calls - beside
        self.beside[addr] = beside
        return True

    def add_all(self, unit) -> bool:
        """Adds functions (`add`'s arguments) that belong together, or none of them."""
        had = self.decls, self.funcs[:], {*self.defs}, {*self.calls}, dict(self.beside)
        if all(self.add(*x) for x in unit):
            return True
        self.decls, self.funcs, self.defs, self.calls, self.beside = had
        return False

    def text(self) -> str:
        body = "\n".join(f"// {a:#x}\n{f}" for a, _, f, _ in self.funcs)
        inc = "".join(f"#include {x}\n" for x in sorted(self.decls.includes))
        d = self.decls.text(fwd=True)
        d = "\n".join(x for x in d.splitlines() if not x.startswith("#include"))
        return own_new(f"{HEAD}{inc}\n{d}\n\n{body}", self.area)


def declared(a: int, opts) -> str | None:
    """The name of an unnamed function whose parameters get other types than its signature has: `opts` say so, or the
    lift does (a pointer that a list's nodes are compared with isn't declared `void*`)."""
    from dataclasses import replace
    if "insert" in opts:
        types = inserts.params(opts, a, ENV)
    elif "instance" in opts or "whole" in opts:
        return None
    else:
        try:
            lift(a, opts)
        except (LiftError, *ERRORS):
            return None
        e = LAST[0]
        types = [e.argtype[r] if r in e.free else t for r, t in zip(e.own_regs(), e.sig.params)]
        if len(types) != len(e.sig.params) or types == e.sig.params:
            return None
    return ENV.mangle(replace(ENV.own(a), params=types))


def called_addresses(addr: int) -> set[int]:
    from nx import argregs as A
    out = set()
    for _, mn, ops in A.decode(ENV.img, addr - BASE, ENV.sizes[addr - BASE], BASE):
        if mn in ("bl", "b") and (t := A.target(ops)) is not None:
            out.add(t)
    return out


def still_named(before: dict[int, str], rows: dict, texts) -> dict[int, str]:
    """The placeholders that writing took away from functions which some source goes on calling by them, or
    defining: a class that would have named them wasn't written after all."""
    lost = {a: n for a, n in before.items() if not rows[a].name and re.fullmatch(rf"_Z\d+Unk_{a:x}\D.*", n)}
    if lost:
        said = {int(x, 16) for t in texts for x in re.findall(r"\bUnk_([0-9a-f]+)\b", t)}
        lost = {a: n for a, n in lost.items() if a in said}
    return lost


def besides(found: dict, have: dict) -> dict[int, frozenset]:
    """{function: the callees to define beside it} of the matches `found`, which gets those callees: they come out of the
    generated files (`have`: {address: file}) that they're in. A function whose callee must stay where it is, is left
    out: another source defines it, or its file has a function that needs it there."""
    out, own = {}, {*found}
    for a in sorted(found):
        some = flat(found[a].get("with", ()))
        for b in some:
            p = have.get(b)
            row = ENV.by_addr[b - BASE]
            if p is None and row.status != "U":
                print(f"{a:#x} matches beside {row.name}, which another source defines: a merge by hand")
            elif b not in found and p is not None and any(b in called_addresses(x) for x, q in have.items() if q == p and x != b):
                print(f"{a:#x} matches beside {row.name}, which {p.name} has with a caller of it: a merge by hand")
            else:
                continue
            del found[a]
            break
        else:
            for x in (a, *some) if some else ():
                out[x] = out.get(x, frozenset()) | frozenset(some) & called_addresses(x)
    for a in [a for a in out if a in found]:
        for b, how in flat(found[a].get("with", ())).items():
            if b not in own:        # else it matches, as its caller may not have known
                found[b] = dict(how)
    return {a: x for a, x in out.items() if x}


def cmd_write(args) -> int:
    """Files for the matches of `search` runs, and the names they need in functions.csv."""
    import claims
    import leafgen as L
    from common import clang_format, write_functions_csv
    areas = AreaMap(read_areas_csv(), "sword")
    found, whole = {}, {}
    before = {a: r.name for a, r in ENV.by_addr.items() if r.name}
    have = {int(m[1], 16): p for d in out_dirs() if d.exists() for p in d.glob("*.cpp")     # check.py hasn't seen it yet
            for m in re.finditer(r"^// 0x(71[0-9a-f]{8})\b", p.read_text(encoding="utf-8"), re.M)}
    for p in args.results:
        for a, r in pickle.loads(p.read_bytes()).items():
            if r[0] and r[4].get("whole"):
                whole.setdefault(a, r[4])
            elif r[0] and ENV.by_addr[a - BASE].status == "U" and a not in have:
                found.setdefault(a, r[4])
    alone = {*found}
    needs = besides(found, have)
    # one anchor per class: the one that brings the most, then the smallest
    news = {}
    theirs = claims.claimed_classes()
    for a, o in whole.items():
        g = ENV.classes.owner(a - BASE)
        if g is not None and claims.is_claimed(ENV.class_name(g), theirs):
            print(f"{a:#x}: {ENV.class_name(g)} is claimed by another source")
        elif ENV.classes.adopt(a - BASE):
            n = sum(ENV.by_addr[x].status == "U" for x in {*promised(a, o).values()} - {a - BASE})
            news.setdefault(ENV.classes.plan(a - BASE).group, []).append((n, -ENV.sizes[a - BASE], a))
    found.update({a: whole[a] for x in news.values() for n, _, a in [max(x)] if n})
    # a class some source claims (tools/claims.py) has its members written there
    for a in list(found):
        try:
            sig = ENV.own(a, found[a].get("plain"))
        except LiftError:
            continue
        if sig.kind and sig.cls and claims.is_claimed(sig.cls, theirs):
            print(f"{a:#x}: {sig.cls} is claimed by another source")
            del found[a]
    # a placeholder that has a name, `void*` first, and isn't one: its callers are to be told
    ENV.typed |= {a - BASE for a in found if found[a].get("typed")}
    ENV.wider.update({a - BASE: found[a]["wider"] for a in found if "wider" in found[a]})
    for a in found:
        resize(a, found[a])
    given, by_name = {}, SYMS[0]
    told = {}       # callees that have to get another name for a caller's sake, and those callers
    for a in sorted(found):
        if found[a].get("given"):
            resize(a, found[a])
            for t, _ in found[a]["given"]:
                row, n = ENV.by_addr[t - BASE], ENV.symbol(t)
                if row.name and row.name != n:
                    told.setdefault((t, n), []).append(a)
                elif not row.name and n not in by_name:
                    row.name = given[t] = n
                    by_name[n] = row
    ENV.give(())
    names = {a: n for a in sorted(found) if ENV.by_addr[a - BASE].name and (
        found[a].get("typed") and ENV.typable(a) or {"wider", "widths"} & {*found[a]}) and (n := ENV.symbol(a)) != ENV.by_addr[a - BASE].name}
    wait = {a for x in told.values() for a in x if a in found}
    names.update({t: n for (t, n), _ in sorted(told.items(), key=lambda x: len(x[1]))})      # what most of them want
    if names:
        out = ROOT / "build" / "cache" / "lift-retypes.csv"
        out.write_text("Address,Name\n" + "".join(f"{a:#x},{n}\n" for a, n in names.items()))
        print(f"{len(names)} functions match, or have {len(wait)} callers that do, under another name: tools/retype.py --from-file {out.relative_to(ROOT)} --apply, "
              "then write again")
        for a in names.keys() & found.keys() | wait:
            found.pop(a, None)
            ENV.typed.discard(a - BASE)
            ENV.wider.pop(a - BASE, None)
            ENV.widths.pop(a - BASE, None)
    # what a destructor's definition compiles to besides it isn't written again
    for a in list(found):
        if a in found and (syms := promised(a, found[a])):
            for x in syms.values():
                if x != a - BASE:
                    found.pop(x + BASE, None)
    # out of the generated files that have them
    moved = {x + BASE for a, o in found.items() for x in ENV.classes.moved(a - BASE, o)}
    renamed = {x + BASE for x in ENV.classes.renamed}
    gone, _ = take_out(moved, ROOT, renamed)
    for a in gone:
        ENV.by_addr[a - BASE].status = "U"
        if a not in moved:
            ENV.by_addr[a - BASE].name = ""
    if gone - moved:
        (ROOT / "build" / "cache" / "lift-again.txt").write_text("".join(f"{a:#x}\n" for a in sorted(gone - moved)))
        print(f"{len(moved)} functions moved here from other generated files; {len(gone - moved)} that call them by a name "
              "they lose are undecompiled again: search build/cache/lift-again.txt")
    # callees that go into their callers' files
    for a in [a for a in needs if a not in found or needs[a] - found.keys()]:
        needs.pop(a)
        found.pop(a, None)
    wanted = {b for x in needs.values() for b in x}
    found = {a: o for a, o in found.items() if a in alone or a in wanted or a in whole}
    take_out(wanted & have.keys(), ROOT, set())
    # every function's name first, so that the files that call it agree on it
    for a in sorted(found):
        row = ENV.by_addr[a - BASE]
        if not row.name:
            if a - BASE in ENV.ctors and isinstance(_lift_job((a, found[a]))[1], str):
                found[a] = {**found[a], "plain": True}
            i = found[a].get("instance")
            name = declared(a, found[a]) or (INSTANCES.symbol(a, i) if i else ENV.symbol(a, found[a].get("plain")))
            if name in by_name:
                del found[a]
                print(f"{a:#x}: {name} is taken")
                continue
            row.name = given[a] = name
            by_name[name] = row
    ENV.dem.prime(list(given.values()))
    seg = L.segment_of(sorted(found))
    dropped: list[int] = []
    groups: dict[tuple, list[OutFile]] = {}
    with multiprocessing.Pool() as pool:
        lifted = dict(pool.imap_unordered(_lift_job, sorted(found.items()), chunksize=16))
    for a in sorted(found):
        if isinstance(lifted[a], str):
            print(f"{a:#x}: no longer lifts ({lifted[a]})")
    for unit in units([a for a in sorted(found) if not isinstance(lifted[a], str)], {
            a: b for a, b in needs.items() if not any(isinstance(lifted.get(x, ""), str) for x in (a, *b))}):
        area = area_at(areas, unit[-1])
        d = out_dir(area)
        group = groups.setdefault((seg[min(unit)], d), [])
        parts = [(a, *lifted[a], called_addresses(a), needs.get(a, frozenset())) for a in unit]
        if any(f.add_all(parts) for f in group):
            continue
        f = OutFile(unit[0])
        dropped += [x[0] for x in parts if not f.add(*x)]       # a class of the function's own name
        if f.funcs:
            f.dir, f.area = d, area
            group.append(f)
    todo = [f for g in groups.values() for f in g]
    names, kept, why = {}, [], {}
    near = {b for a in needs for b in needs[a] if b not in alone and ENV.by_addr[b - BASE].status == "U"}
    while todo:
        for f in todo:
            f.dir.mkdir(parents=True, exist_ok=True)
            f.path = f.dir / f"Unk_{f.first - BASE:x}.cpp"
            f.path.write_text(f.text(), encoding="utf-8", newline="\n")
        clang_format([f.path for f in todo])
        again = []
        rough: dict[int, str] = {}      # address -> what differs, of the unmatched callees that stay
        with multiprocessing.Pool() as pool:
            jobs = [(f.path, f.area, {a: found[a] for a, _, _, _ in f.funcs}) for f in todo]
            for f, (err, syms, results) in zip(todo, pool.imap(_check_file, jobs, chunksize=4)):
                bad = {a for a, e in results.items() if e}
                for a in bad & near if args.near else ():       # there for a caller's sake
                    if any(a in f.beside[b] for b in f.defs - bad) and "compiled" not in results[a]:
                        what = re.sub(r"^\+0x\w+: ", "", results[a].split(";")[0])
                        rough[a] = f"{what} (lifted; what calls it here needs its body)"
                bad -= rough.keys()
                why.update({a: f"{f.path.name}: {results[a]}" for a in bad})
                if err:
                    print(f"{f.path.name} ({len(f.funcs)} functions): {err}")
                    bad = {a for a, *_ in f.funcs} if len(f.funcs) == 1 else set()
                if not err and not bad:
                    kept.append(f)
                    names.update(syms)
                    for a in f.defs & rough.keys():
                        ENV.by_addr[a - BASE].status = "M"
                        text = f.path.read_text(encoding="utf-8").replace(f"// {a:#x}\n", f"// {a:#x}\n// NON_MATCHING: {rough[a]}\n")
                        f.path.write_text(text, encoding="utf-8", newline="\n")
                    continue
                f.path.unlink()
                # without what doesn't match; a file that doesn't compile in two halves
                parts = {x[0]: x for x in f.funcs}
                halves, lost = parted([*parts], f.beside, bad)
                dropped += lost
                for h in halves:
                    n = OutFile(h[0])
                    n.dir, n.area = f.dir, f.area
                    dropped += [a for a in h if not n.add(*parts[a], f.beside[a])]
                    if n.funcs:
                        again.append(n)
        todo = again
    wanted = {t for f in kept for t in f.calls}         # what a kept file calls keeps its name
    for a in given:
        if a not in wanted and (a in dropped or isinstance(lifted.get(a, ""), str)):
            ENV.by_addr[a - BASE].name = ""
    n = 0
    for name, r in names.items():
        row = ENV.by_addr[r]
        if not row.name:
            row.name = name
            n += 1
        elif row.name != name:
            print(f"{r + BASE:#x} is {row.name}, compiled as {name}")
    for a, name in still_named(before, ENV.by_addr, (p.read_text(encoding="utf-8") for d in ("src", "lib")
                                                     for p in (ROOT / d).rglob("Unk_*.cpp"))).items():
        ENV.by_addr[a].name = name
    write_functions_csv(ROOT / "data" / "functions.csv", ENV.rows)
    print(f"{len(kept)} files, {sum(len(f.funcs) for f in kept)} functions; "
          f"{len(dropped)} left out: they no longer match")
    print(f"{n + sum(1 for a in given if ENV.by_addr[a - BASE].name)} names given")
    for a in dropped:
        print(f"  {a:#x} {why.get(a, '')}")
    return 0


def take_out(want: set[int], root: Path, renamed: set[int] | None = None, nameless=frozenset()) -> tuple[set[int], set[int]]:
    """The definitions of `want` out of the generated files, with those that call the ones getting another
    name (`renamed`, else all): (all of them, those of `want` that are in no such file). `nameless` have no
    definition, but lose their names too."""
    import claims
    from lift.classes import MOVABLE
    dirs = [root / d for d in MOVABLE]
    texts = [p.read_text(encoding="utf-8") for d in dirs if d.exists() for p in sorted(d.glob("*.cpp"))]
    defs = {}       # address -> the definition with its comment
    for t in texts:
        lines = t.split("\n")
        for b in claims.blocks(t):
            for a in claims.def_addresses(lines, b) if b.kind in ("def", "free") else ():
                defs[a] = "\n".join(lines[b.lead:b.end])
    gone, new = set(), want & set(defs) | nameless
    while new:
        gone |= new
        new = new if renamed is None else new & renamed | new - want
        named = re.compile("|".join(rf"\bUnk_{a - BASE:x}\b" for a in sorted(new)) or "(?!)")
        new = {a for a, t in defs.items() if a not in gone and named.search(t)}
    for d in dirs:
        claims.drop(gone, d, root)
    return gone, want - set(defs)


def cmd_unwrite(args, root: Path = ROOT) -> int:
    """Functions out of the files `write` (and leafgen.py) made, unnamed and unmatched again, with those of the same
    files that call them: for a function first written as another kind (a destructor as a free function,
    which its thunks and its D0 can't come from). An undecompiled function whose placeholder name says other
    parameters than its code reads (`argument x1 not in the name`) loses that name, unless a source that isn't
    generated uses it. Their addresses are printed, to search again."""
    from lift.classes import MOVABLE
    from common import read_functions_csv, write_functions_csv
    path = root / "data" / "functions.csv"
    rows = read_functions_csv(path)
    by_addr = {r.sword + BASE: r for r in rows if r.sword is not None}
    want = {int(x, 16) for x in args.addresses.read_text().split()}
    named = {f"Unk_{a - BASE:x}": a for a in want if a in by_addr and by_addr[a].status == "U"
             and f"Unk_{a - BASE:x}" in by_addr[a].name}
    used = set()
    if named:
        ours = {root / d for d in MOVABLE}
        for p in (p for d in ("src", "lib") for x in ("*.cpp", "*.h") for p in (root / d).rglob(x) if p.parent not in ours):
            used |= named.keys() & set(re.findall(r"\bUnk_[0-9a-f]+\b", p.read_text(encoding="utf-8", errors="replace")))
        for x in sorted(used):
            print(f"{named[x]:#x}: another source uses {x}", file=sys.stderr)
    gone, _ = take_out(want, root, nameless=frozenset(a for x, a in named.items() if x not in used))
    for a in gone:
        by_addr[a].name, by_addr[a].status = "", "U"
    write_functions_csv(path, rows)
    for a in sorted(gone):
        print(f"{a:#x}")
    print(f"{len(gone)} functions unwritten, {len(want - gone)} aren't in liftgen's files", file=sys.stderr)
    return 0


def _lift_job(x):
    a, opts = x
    try:
        return a, lift(a, opts)
    except Exception as e:  # noqa: BLE001 (reported per function)
        return a, f"{type(e).__name__} {e}"


def _check_file(x):
    path, area, addrs = x
    with tempfile.TemporaryDirectory(prefix="lift") as d:
        obj = Path(d) / "t.o"
        for a, o in addrs.items():
            if "instance" in o:
                INSTANCES.symbol(a, o["instance"])
        r = subprocess.run(model_command(area) + ["-o", str(obj), "-c", str(path)], capture_output=True, text=True)
        if r.returncode:
            return next((x for x in r.stderr.splitlines() if "error:" in x), "?"), {}, {}
        syms = {}
        for cf in check.read_object(obj, path.name):
            for nm in [cf.name] + [r.sym for r in cf.relocs.values()]:
                row = unnamed_row(nm)
                if row is not None:
                    syms[nm.replace("C1E", "C2E")] = row.sword
        return "", syms, {a: "" if (r := compare(obj, a, addrs[a]))[0] else "; ".join(r[2][:2]) or "?" for a in addrs}


BUDGET = [0]        # of `climb`, per function
FITTED = [True]     # look for the elements of containers' members (`fitted.instance`)
ARRANGED = [240]    # orders of a constructor's statements to try (`arranged.arrange`)
QUICK = [False]     # the first few variants only
CALLEES: list = [None]      # {address: options} of what may be defined beside its callers (`callees`)
NARROW = [True]
PLAIN = [False]     # destructors as free functions, where their class's others can't be written


LIMIT = 300         # seconds one function may take, where the system has alarms
MEMORY = 5 << 30    # bytes a process may have


def _late(*_):
    raise TimeoutError(f"over {LIMIT} s")


def _timed(seconds: int, f, *args):
    """f(*args), given up after so many seconds where the system has alarms; args[0] is the function's address."""
    try:
        if hasattr(signal, "SIGALRM"):
            signal.signal(signal.SIGALRM, _late)
            signal.alarm(seconds)
        try:
            return f(*args)
        finally:
            if hasattr(signal, "SIGALRM"):
                signal.alarm(0)
    except Exception as e:  # noqa: BLE001 (one function's failure mustn't end the run)
        return args[0], (False, -1.0, f"crash: {type(e).__name__} {e}", None)


def may_gain(r) -> bool:
    """Whether a result of `attempt` is a near miss that callees defined beside it may help."""
    return not r[0] and r[1] >= 0.5 and len(r) > 4 and "instance" not in r[4]


def _job(x):
    a, r = _timed(LIMIT, attempt, x[0], x[1], None, BUDGET[0])
    return _again((a, x[1], r)) if CALLEES[0] and may_gain(r) else (a, r)


def _again(x):
    """`_job` for a near miss that is known, with the callees there are."""
    a, new = _timed(2 * LIMIT, attempt_beside, *x, CALLEES[0], BUDGET[0])
    return a, new if new[1] >= 0 else x[2]


def callers_of(new, results: dict, size) -> list[int]:
    """The near misses of `results` with a callee among the matches `new`, that isn't too far or small (`size`)."""
    return [a for a, r in results.items() if may_gain(r) and
            any(t in new and abs(t - a) < NEAR and size(t) >= INLINED for t in called_addresses(a))]


def main(argv=None) -> int:
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sub = ap.add_subparsers(dest="cmd", required=True)
    for name in ("scan", "search"):
        p = sub.add_parser(name)
        p.add_argument("--max", type=int, default=256)
        p.add_argument("--min", type=int, default=12)
        p.add_argument("--area", action="append")
        p.add_argument("--status", default="U")
        p.add_argument("--only", type=Path, help="a file of addresses")
        p.add_argument("--skip", type=Path, action="append", help="a results pickle: not what it has")
        p.add_argument("--sample", type=int)
        p.add_argument("--climb", type=int, default=0, help="spellings to try by small changes of a near miss")
        p.add_argument("--seed", type=int, default=0)
        p.add_argument("--quick", action="store_true", help="the first few variants only: to see what comes near")
        p.add_argument("--plain", action="store_true", help="destructors as free functions: when the class's thunks don't match")
        p.add_argument("--beside", nargs="?", const="matching", choices=("matching", "near"), help="near misses with their "
                       "matching callees defined in the same file, too (lift/beside.py); near: with any callee")
        p.add_argument("--whole", action="store_true", help="the functions, matched or not, whose class's vtable brings "
                       "undecompiled ones, each in its class declared whole (lift/classes.py)")
        p.add_argument("--jobs", type=int, default=os.cpu_count())
        p.add_argument("--out", type=Path)
    p = sub.add_parser("write")
    p.add_argument("results", type=Path, nargs="+")
    p.add_argument("--near", action="store_true", help="functions that match beside a callee that doesn't (yet), too: the "
                   "callee is written as NON_MATCHING, status M")
    p = sub.add_parser("unwrite")
    p.add_argument("addresses", type=Path, help="a file of addresses")
    p = sub.add_parser("refine")
    p.add_argument("--out", type=Path, help="the names that placeholders with wrong parameters should have, for retype.py")
    p.add_argument("--only", type=Path, help="a file of addresses")
    p.add_argument("--jobs", type=int, default=os.cpu_count())
    p = sub.add_parser("try")
    p.add_argument("addr", type=lambda s: int(s, 16))
    p.add_argument("--show", action="store_true")
    p.add_argument("--diff", action="store_true")
    p.add_argument("--opts", type=json.loads)
    p.add_argument("--whole", action="store_true", help="in its class, with all that comes out with the vtable")
    args = ap.parse_args(argv)
    if "fork" in multiprocessing.get_all_start_methods():
        multiprocessing.set_start_method("fork", force=True)    # the workers share ENV
    if args.cmd == "unwrite":
        return cmd_unwrite(args)
    setup()
    if args.cmd == "refine":
        return refine(args.out, args.jobs, only={int(x, 16) for x in args.only.read_text().split()} if args.only else None)
    if args.cmd == "write":
        return cmd_write(args)
    build_instances(getattr(args, "jobs", None), args.cmd == "search")
    if args.cmd == "try":
        areas = AreaMap(read_areas_csv(), "sword")
        area = area_at(areas, args.addr)
        if args.whole and not ENV.classes.adopt(args.addr - BASE):
            print("no anchor of a class")
            return 1
        _, r = attempt(args.addr, area, [args.opts] if args.opts else None)
        print(r[0], round(r[1], 3), r[2], r[4] if len(r) > 4 else "")
        if r[3]:
            print(r[3])
        if args.diff and r[3]:
            with tempfile.TemporaryDirectory() as d:
                obj, err = compile_text(r[3], area, Path(d))
                if obj:
                    ok, _, _, cf = compare(obj, args.addr, r[4])
                    row = ENV.by_addr[args.addr - BASE]
                    res = check.compare(cf, row, ORIG, SYMS, lambda n: n)
                    print(check.side_by_side(cf, row, ORIG, res))
                else:
                    print(err)
        return 0
    cands = candidates(args)
    if args.sample:
        import random
        random.Random(args.seed).shuffle(cands)
        cands = cands[:args.sample]
    why = Counter()
    if args.cmd == "scan":
        n = 0
        for a, _ in cands:
            try:
                lift(a)
                n += 1
            except LiftError as e:
                why[str(e)] += 1
            except Exception as e:  # noqa: BLE001
                why[f"BUG {type(e).__name__} {e}"[:60]] += 1
        print(f"{len(cands)} candidates, {n} lifted")
        for k, c in why.most_common(60):
            print(f"{c:6d}  {k}")
        return 0
    for _, area in cands:
        model_command(area)
    results = {}
    BUDGET[0], PLAIN[0], QUICK[0] = args.climb, args.plain, args.quick
    ENV.reader = ENV.resolver()
    if args.beside:
        CALLEES[0] = callees(cands, AreaMap(read_areas_csv(), "sword"), args.jobs, args.beside == "near")
    # what's loaded stays, so the workers' collector needn't look at it (nor copy its pages)
    gc.collect()
    gc.freeze()
    gc.set_threshold(100_000, 20)
    with multiprocessing.Pool(args.jobs) as pool:
        for i, (a, r) in enumerate(pool.imap_unordered(_job, cands, chunksize=4)):
            results[a] = r
            if i % 500 == 499:
                print(f"{i + 1}/{len(cands)}: {sum(x[0] for x in results.values())} match", flush=True)
                if args.out:
                    args.out.write_bytes(pickle.dumps(results))
    # what matches now may be what a caller of it needs, and so on
    new = {a for a, r in results.items() if r[0]} if args.beside else ()
    while todo := callers_of(new, results, lambda t: ENV.by_addr[t - BASE].sword_size):
        CALLEES[0].update({a: tuple(sorted(results[a][4].items())) for a in new if not {"typed", "wider", "widths", "instance"} & {*results[a][4]}})
        with multiprocessing.Pool(args.jobs) as pool:
            got = dict(pool.imap_unordered(_again, [(a, dict(cands)[a], results[a]) for a in todo]))
        results.update(got)
        new = {a for a, r in got.items() if r[0]}
        print(f"beside what matched: {len(new)} of {len(todo)} more match", flush=True)
    if args.whole:
        results = {a: (*r[:4], {**r[4], "whole": True}) if len(r) > 4 else r for a, r in results.items()}
    if args.out:
        args.out.write_bytes(pickle.dumps(results))
    ok = [a for a, r in results.items() if r[0]]
    bins = Counter()
    for r in results.values():
        if r[0]:
            bins["match"] += 1
        elif r[1] < 0:
            why[r[2][:70]] += 1
            bins[r[2].split(":")[0]] += 1
        else:
            bins[f"sim {int(r[1] * 10) / 10}"] += 1
    print(f"{len(cands)} candidates, {len(ok)} match")
    for k, c in sorted(bins.items()):
        print(f"{c:6d}  {k}")
    for k, c in why.most_common(40):
        print(f"{c:6d}  {k}")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
