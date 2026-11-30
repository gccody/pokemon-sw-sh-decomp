# Worker instructions (parallel units)

A coordinator splits the remaining work into units (`tools/units.py`) and
runs several AI workers at once, one unit each, in worktrees of their own.
The section "The brief" below is the template every worker gets:
`tools/swarm.py brief` fills in the unit, the paths and the co-author line,
so nobody writes briefs by hand. Edit the template here, not a copy. The
placeholders are `{UNIT}`, `{WORKTREE}`, `{BRANCH}`, `{MAIN}`, `{PY}`,
`{COAUTHOR}` and `{BASE}`; a line whose placeholder has no value is dropped.

The tools are `tools/swarm.py` (the coordinator's steps), `tools/units.py`,
`tools/context.py`, `tools/worktree_setup.py` and `tools/integrate.py`. See
their docstrings.

## How the coordinator runs a unit

The coordinator works in a worktree of its own (never the main checkout,
which other sessions may use), on a batch branch `swarm/batch-<N>`:

```sh
python tools/worktree_setup.py create ../swarm-main --branch swarm/batch-1 --base origin/master
cd ../swarm-main
python tools/swarm.py init                       # the batch state, .swarm/batch.json
python tools/swarm.py start <unit>               # ../swarm-w-<unit> + the filled-in brief
# ... hand the brief to a worker; it commits to swarm-unit/<unit> ...
python tools/swarm.py finish <unit> --next <next unit>   # integrate + reuse its worktree + next brief
python tools/swarm.py finish <unit>              # ... or tear the worktree down
python tools/swarm.py status                     # batch, open PR, workers
python tools/swarm.py rebase                     # other PRs landed, no batch PR open: rebase + full check
python tools/swarm.py metrics --since <run start>   # functions/h, units/h, coordinator min/unit, CI runs of its batches
```

`finish` is the whole per-unit step: `integrate.py` onto the batch (with its
checks; on a failure the batch goes back to where it was and the worker's
worktree stays for the fix), the unit's PR section, the worktree reused or
torn down, the unit branch deleted. Then it syncs and, when the batch is due,
opens the batch PR.

**Batch PRs.** Units collect on the batch branch, one commit group per unit,
and the coordinator's fix-ups (a rename, a shared header) are committed there
too. Every 8 units or 60 minutes (`--batch-size`, `--batch-minutes`), `open`
pushes the batch and opens one PR with every unit's section, with auto-merge
(rebase) on that PR only. One batch PR is open at a time. Units finished while
it waits for CI go on the next batch branch, which stays local; when the PR
lands, `sync` replays them onto origin/master. Nothing on GitHub restacks,
so CI runs once per batch instead of once per unit per restack.

Ghidra: only the coordinator runs `.cache/ghidra/ghidra.sh` (it locks the
project), e.g. `ghidra.sh refresh all` with `PKMN_REPO` set to the batch
worktree, between batches.

Timings (2026-11-28, 20 cores): a cold build of both games takes ~2.5 min
(~21 s from a warm ccache in the same worktree; a new worktree's paths
differ, so ccache doesn't share between worktrees), an incremental check.py
10-20 s, `units.py list` 4-10 s, and `finish` 42-56 s (about 2 min for the
first one after a sync, which rebuilds what the new master changed). A batch
PR's CI run takes about 3 minutes.

**Running a swarm** (as run 2 did, with T3's `delegate_task` or any agent
runner that starts a fresh agent from a prompt):

- Save each brief to a file (`swarm.py start`/`finish --next` print it after
  `----- brief -----`) and give the worker a one-line task that points at
  that file, so the brief reaches it exactly as the template says.
- At most 6 agents at once in total, tooling agents included; every brief
  says not to start subagents or forks.
- When a worker names callees that belong to the next unit in address order,
  give that unit to the same worktree with `--next`: the names and their
  callers then stay one person's work.
- A unit whose sidecar *renames* a function that already has a name (a
  placeholder `vf1` that is really `vf_type`) stops `finish` at integrate.py's
  name-conflict check, as it should. If the rename is right, commit it on the
  batch first (`tools/funcs.py name`, plus whatever generated file defined
  the old name: a generator that sees the hand-written definition would drop
  it too), then `finish` again. Parameter-type fixes need nothing from the
  coordinator: `retype.py --apply` in a worker's worktree records itself in
  the sidecar's `retypes`, and integrate.py takes a sidecar *name* that only
  changes the parameter types of the name the unit's base had (same scope,
  identifier and constness) as a retype too. A rename to another identity
  still stops.
  One kind of identity rename is integrate.py's own: a unit that claims a
  class names that class's `vf_type`, the thunks of it and its type getter
  (`Unk_<vtable>::vf6`, a stand-in class's `vf5`, `Unk_<addr>(void*)` until
  then). A sidecar name that makes a function a member (or a thunk of one)
  of a class the unit's files claim, at an address no hand-written source
  defines, is applied as a rename, and the generators' definitions under the
  old names go from their files (with the placeholder classes and
  `Unk_<addr>(void*)` declarations left unused), committed with the data.
- `finish --next <unit>` (and `start <unit>`) check the unit first: a typo,
  a unit with no work left or one a worker already has stops before
  anything is integrated (about 7 s: it builds the unit list).
- Worker folders keep the name of the *first* unit they held (`finish
  --next` reuses them), so `../swarm-w-<unit>` may be another worker's
  worktree. `start` refuses a path that is already a worktree (or a
  non-empty directory) and suggests a fresh one: pass `--path`. Before any
  git command in a worker folder, see what it holds: `git -C <dir> branch
  --show-current`.
- When integrate.py's replay of a unit's commits conflicts with the batch
  (a retype the batch applied rewrote a line in the unit's file, a fix-up
  already made one of its changes), `finish` rebases the unit branch onto
  the batch in the worker's worktree (`--autostash`: the worker's local
  functions.csv rides along) and integrates again; `--no-rebase` turns that
  off. If the rebase conflicts too, it's aborted and `finish` prints the
  rebase command to finish by hand in that worktree; then `finish` again
  (a branch rebased onto the batch is replayed from its merge-base, no
  `--base` needed).
- To end a run: `finish` the last units without `--next` (the worktrees are
  torn down), then `swarm.py open` for the partial batch.
- Keep the follow-ups workers report (renames across generated files,
  shared headers, generator bugs) in one list, and turn repeated ones into a
  tooling change rather than one-off fixes.
- Fix-ups that are still the coordinator's (swarm run 4), each committed on
  the batch before `finish`:
  - A `RENAME` that changes the number of parameters (a type getter named
    `Unk_<addr>(void*)` that never reads x0): `retype.py <addr> <name>
    --arity --apply`, then make the unit's source call it the new way and
    drop its `NON_MATCHING` and sidecar status. An arity change a worker
    recorded as a sidecar retype (`retype.py --arity --apply` in its
    worktree) needs nothing: integrate.py applies it with `--arity`. It stops
    only when `--arity` lists a call it can't rewrite (a hand-written one
    outside the unit, an override, a generated call that would need one more
    argument); the message says which: make those follow on the batch,
    commit, and `finish` again.
  - A constructor whose parameters a generated derived constructor must pass
    on (`retype.py --arity` refuses a derived constructor that builds its
    base implicitly): rewrite that generated constructor by hand to pass
    them, rename both with `funcs.py name`, check it still matches.
  A callable's operations that the original keeps file-local but
  `src/unsorted/leaf` has as global placeholders need nothing either: the
  worker writes them in an anonymous namespace and records the
  `_ZN12_GLOBAL__N_1...@<stem>` names, and integrate.py takes those renames
  as the unit's (`local_renames`) and drops the leaf copies (`leafgen.py
  adopt`). A claimed class's own renames (its `vf_type`, the thunks of it, its type
  getter) need nothing: integrate.py applies them (above).
  Nor does a rename of a function only a generator defines (a leafgen
  `Unk_<addr>_call` that is really a template member's destructor, unit
  u113e530), or one whose explicit template instantiation the unit's diff
  removes (`rehash` instances instantiated with the wrong key type, unit
  uc0be70: the unit deletes the stale `template ...;` lines itself):
  integrate.py renames the row and drops the generated definition
  (`generated_renames`, `drop_generated`), then checks after the build that
  the unit's own objects define the new name and nothing defines or calls
  the old one, and stops (nothing committed) if not. A rename of a row a
  hand-written file outside the unit defines or calls by its old name still
  stops at the name-conflict check: that's still the coordinator's.
  - A `RENAME` of a callee whose definition is hand-written (a handle taken
    by value, not `const&`; the instructions say so): `retype.py <addr>
    <name> --hand-definitions --apply` on the batch (it rewrites the
    hand-written definition's parameter types too), or `funcs.py name` and
    the definition by hand when retype can't read it. A worker's call that
    spans lines can make `--arity` list it as unrewritable: add
    `--hand-callers-fixed` once you've seen it's right.
  - A worker that needs a small change to a shared header (a constructor
    declared, a destructor made inline, a duplicate class merged) gets it as
    a "Coordinator note" on its *next* unit's brief, with the files it may
    edit and "re-check every function in their includers". Run 5 turned
    ~30 m/M into matches that way without coordinator edits.
- Between batch PRs, when tooling or generator PRs land on master:
  `swarm.py rebase` (no batch PR open) rebases the batch, fixes its base and
  runs a full check. When a batch PR conflicts with master after it opened
  (a generator landed rows it also touched), rebase that batch by hand in
  the coordinator worktree (detached at the PR's head; on a
  `data/functions.csv` conflict take the batch's rows, then `check.py
  --update --record-data`, compare every O row of master against the result,
  restore master's names where the batch's rows are empty), force-push it,
  set its `open[0].head` in `.swarm/batch.json`, and `git rebase --onto` the
  next batch onto it.
- Tooling slots (swarm run 5): keep up to 3 agents on generators and
  shared-base fixes for the whole run, not only at the start. In run 5 they
  matched ~1,450 functions (framegen +257, dtorgen +138, layoutgen +106,
  pathgen +109, the p2p channel's inline destructor +104, typegen +129,
  holdergen +89, ...) against ~750 from the units in the other 3 slots.
  docs/agents/generators.md's "By function count" table is the queue.

## The brief

You are one of several parallel workers on a matching decompilation
(Pokémon Sword/Shield, C++ that clang 7 must compile to the original
executable's instructions). Do the work yourself: don't start subagents or
forks.

Your unit: `{UNIT}`. Your worktree: `{WORKTREE}` (branch `{BRANCH}`, already
checked out there, started at `{BASE}`).

Your shell may start in `{MAIN}`. That is the main checkout, and other
sessions work in it: never edit, build, stash, commit or check out anything
there. Start every shell command with `cd {WORKTREE} && ...`, and edit files
by absolute path under `{WORKTREE}`.

Read `AGENTS.md` first. Its hard rules apply to you, especially: never print
game data or keys, never invent symbol names, and never force a match with
volatile, inline asm or junk temporaries. Then run `{PY} tools/worktree_setup.py`
(safe to run again) and `{PY} tools/units.py show {UNIT}`. Use `{PY}` for
every tool and the venv's clang-format (`.venv/bin/clang-format -i <file>`)
before committing.

Start the first build early: your first `{PY} tools/check.py <name>` builds
both games (a few minutes; a reused worktree is quicker), later runs take
10-20 s. Never start a second check.py while one runs in your worktree, and
never wait on a build with a loop that greps the process list (it matches its
own command line and never ends): run check.py in the foreground.

**Files.** Only edit the source files `units.py show` lists for your unit.
You may also:

- create headers next to one of them, named after it (`<stem>*.h`);
- create `Unk_<addr>.cpp` (`addr` = one of your functions, as in the other
  file names) in the same directory, when a function needs a TU of its own.
  That's the case when it calls a function defined in its file: clang would
  inline the callee, and the original calls it. `units.py show` and
  `context.py` flag this with `!`.

Don't edit other files, not even shared headers. If you need a declaration,
write it in your own file. Never touch generated directories
(`src/unsorted/{leaf,virtual,ctor,types,clone,families,init,locks,registry,views,events,steps,blocks,holders,paths,finds,layouts,spawns,releases,guards,makers,scalars}`,
`src/gflib3/families`, `src/gflnet3/src/p2p/framework/gen`, `lib/*/leaf`, `lib/*/class`, `lib/pia/gen`,
`lib/nex/ddl`, `lib/nex/dtors`, `lib/pia/dtors`, and any other listed in `tools/units.py` `GENERATED_DIRS`):
tools rewrite their files. Before you declare a callee, check
`data/functions.csv` (if it's named, use that name's signature: other workers
name shared callees too) and grep the sources for its address comment (it may
already be defined, e.g. in `src/unsorted/leaf`). Slots of classes a generator
declares (`lib/*/class`, `src/unsorted/virtual`, ...) or a shared header you
can't edit may be written as placeholder free functions over self structs.
Destructor thunks of multiply-inherited classes, and anything else that needs
a class a generator declares without its real bases, need the class declared
with its bases: claim it (the "Claiming a class from the generators" section
of docs/agents/worker.md).

**For each function, smallest first:**

1. Read `{PY} tools/context.py <addr>`.
2. Write the function the AGENTS.md way: the `// 0x71...` address comment
   above it, the `// Scope:` line at the top of the file, and size/offset
   asserts on every struct you reconstruct. Follow the matched examples in
   the bundle and the existing code around your file. Treat the Ghidra
   pseudo-C as a draft of the logic (control flow, struct offsets, switches),
   not as source. Rewrite it as natural C++ with real types, and never copy
   Ghidra's names (`FUN_...`, `param_1`, `local_...`, `undefined4`) or its casts.
3. Run `{PY} tools/check.py <name> --diff` and iterate. Pass several names
   at once to save builds.
4. Budget: at most 8 `check.py` runs per function. Then submit your best
   natural version as m/M with a `// NON_MATCHING: <reason>` comment above it,
   and record it:
   `{PY} tools/units.py record status <addr> m|M "<reason>"`
   (`m`: only register allocation or ordering differs; `M`: anything else).
5. Names: a function that has a name in `data/functions.csv` keeps it. Its
   callers were written against it, and renaming breaks them. A new name
   needs evidence (a string, an assert, RTTI, an SDK import, upstream
   source). A name Ghidra made up is not evidence. Without evidence, use a
   placeholder (`Unk_<addr>`, `Unk_<addr>_<what>` for members). Record every
   name you give:
   `{PY} tools/units.py record name <addr> <mangled> --evidence "<what shows it>"`.
   That also applies it to your local functions.csv, so check.py can find it.
6. Skip what can't be written naturally yet, and say why in the report. For
   example: a constructor or member of a class that a generator owns, or a
   thunk whose target class isn't declared.

**Lessons from earlier runs:**

- A callee in the same TU gets inlined (above).
- A lambda's or callable's operations (the functions your code takes the
  addresses of with `adrp`+`add`, often 3 or 4 in a row after the function)
  are file-local in the original. If `src/unsorted/leaf` has them as global
  placeholders, write them in your file in an anonymous namespace (`namespace
  { ... }`) with their address comments, record their new names
  (`_ZN12_GLOBAL__N_1<name>@<your file's stem>`, how check.py names a
  file-local function) with `units.py record name`, and run `{PY}
  tools/leafgen.py adopt`: it drops the leaf copies of what your file now
  defines file-local. Commit only your own files: integrate.py renames the
  rows and drops the copies again on the stack.
- When your files define a function under its real name (a template
  member's destructor, an instance with the right key type) whose row has a
  generator's placeholder name (`src/unsorted/leaf`, `virtual`, ...), record
  the real name with `units.py record name`, and delete in your diff any
  explicit `template ...;` instantiation of the old name. Leave the
  generated copy: integrate.py renames the row and drops it. This doesn't
  work if a hand-written file outside your unit defines the function or
  calls the old name: then put `RENAME <addr> <current> -> <proposed>` in
  your report.
- Return types aren't in the mangled name. If a callee declared elsewhere as
  `u32` really returns a 0/1 flag, declare it `bool` in your file when the
  original's code says so (a tail call where a `cmp`/`cset` would otherwise
  appear).
- The parameter types *are* in the name. When an existing placeholder name's
  parameter types keep a function from matching (a `u8` its name gives as
  `u32`, a variadic callee named with fixed parameters), and the callee's own
  instructions say what the types are, fix the signature yourself if
  `tools/retype.py` is there (see its docstring and the "Retyping a callee"
  section of docs/agents/worker.md): `{PY} tools/units.py record retype
  <addr> <mangled>` (a `retype.py --apply` records itself in the sidecar
  too; `record name` is for names, not types); otherwise submit m/M and put
  `RENAME <addr> <current mangled> -> <proposed mangled>` in your report.
- A destructor thunk (`_ZThn72_`/`_ZThn80_...D1Ev`/`D0Ev`) that addresses
  the members from the thunk's own `this` where the original keeps the
  adjusted one (`str x9, [x19, #-0x50]!` and offsets from it): look at what
  sits at `sizeof(class) - N` (N the thunk's adjustment). The original keeps
  the adjusted `this` when that offset lands on a scalar field, and clang
  folds it back when it lands inside a byte array (`u8 _390[...]`). Spell out
  the field there from evidence (a constructor's store, an SDK type: e.g.
  `nn::os::MutexType`'s fields) and the thunks match; when the original
  folds, the class's size may be wrong (check what its `Create` allocates).

**Never** run `check.py --update`, commit `data/functions.csv` or
`data/data_symbols.csv`, run `ghidra.sh` or `analyzeHeadless`, push, open
PRs, or `git stash`. The coordinator does those.

**Commits.** Commit to your branch every function or two, with a real
message (`<area>: <what the functions are>`), adding your source files by
path (`git add <files>`, never `git add -A` or `-a`, which would take your
local functions.csv).

End every commit message with this line: {COAUTHOR}

Keep going until every function of the unit is matched, recorded as m/M, or
skipped with a reason. Aim for 1-2 hours of work; if one function eats its
budget, move on.

**At the end**, write the report into the sidecar with
`{PY} tools/units.py record report "<text>"` (or `@file`). Cover what
matched, what's m/M and why, what you skipped and why, and anything that
would help later: a struct to recover first, or a repeated pattern that
should become a generator (docs/agents/generators.md). Make sure everything
is committed (`git status` shows only data/functions.csv,
data/data_symbols.csv and generated files `retype.py` or `claims.py apply`
rewrote modified). Then reply with the counts (matched / m/M /
skipped), the one-line reasons for m/M and skips, and the branch's last
commit hash.

## Claiming a class from the generators

A generator declares each class it writes members of in its own files,
often without the class's bases (`src/unsorted/virtual` on nothing,
`src/unsorted/types` on gflib3's object). When your unit needs the class
with its bases (its destructor thunks, a multi-base constructor, its
vtable emitted in your TU), take the class over:

1. Declare it in one of your files with its bases, and put
   `// claims Unk_<hex>` on the line right above `class Unk_<hex> ... {`.
   A library class a generator names by its RTTI (`lib/nx_middleware/class`,
   `lib/pia/gen`, a namespaced class in `src/unsorted/ctor`) is claimed by its
   qualified name, `// claims nn::nex::IORequestContext`, and declared in its
   namespaces (`namespace nn { namespace nex { class IORequestContext ... {`);
   a global one as `// claims ::Foo`. A placeholder claim (`Unk_<hex>`)
   takes the class in whatever namespace a generated file has it.
2. Run `python tools/claims.py apply`. It takes the class out of every
   generated file (its members' definitions, and its declaration where
   nothing else there names it) and prints what it took out. Those members
   are yours now: write them in your file under the same names (the printed
   text is a draft: give them the parameters their base's slots have, and
   rename with `units.py record name` when that changes the mangled name).
   `python tools/claims.py show Unk_<hex>` shows what the generated files
   have of a class before you claim it.
3. Check them all with `check.py`: what `apply` took out was matching, and
   must match again from your file.

`vtables.py write`, `typegen.py write`, `leafgen.py members` and
`piagen.py write` leave a claimed class to its file from then on. Commit only your own files: like retypes, the coordinator's
`tools/integrate.py` runs `claims.py apply` again on the stack and commits
the generated files it changes. Claim only what your unit needs, and a
class no other file claims (lint fails on a class claimed twice, and while
a generated file still defines a claimed class's members). Examples:
`src/gflib3/Unk_5d7670.cpp` (`Unk_2399648`) and
`src/unsorted/net_request/Unk_10e4280.cpp` (`Unk_2416118`).

## Retyping a callee

A callee named with the wrong parameter types (a `u8` that leafgen declared
as `u32`: `j` where the original's code says `h`) can't be called the way
the original calls it. Instead of a `RENAME` line for the coordinator, a
worker fixes it inside its own unit:

```sh
python tools/retype.py <addr> <new mangled name>                # dry run: the rename and the diff
python tools/units.py record retype <addr> <new mangled name>   # apply it, and record it in the sidecar
```

Running `retype.py --apply` directly works the same: in a worktree with a
unit sidecar it records the retype there itself. Record a retype as a retype,
not with `record name`.

`retype.py` renames the function in functions.csv, rewrites every
declaration of it by its old prototype (in the generated directories too:
the one change there a worker may make, and only through this tool) and its
definition if a generator wrote it, then re-checks the function and every
function in a file it rewrote or that mentions it, and puts everything back
if one that matched no longer does or the build fails. `record retype`
records it only if that worked. Only retype what the callee's own
instructions support (a `uxtb`/`and #0xff`/`strb`/`cmp ..., uxtb` of that
register; for a register it only passes on, what its own callee does with
it), not just a caller passing a byte. It reads reference parameters
(`RK<type>`: `const Foo&`) like pointers. When it refuses (a hand-written
definition, a name it can't read: templates, operators, nested types),
submit the caller as m/M with the `RENAME` line in the report.

When the callee takes another number of parameters than its name says (a
type getter named `Unk_<T>(void*)` that never reads its argument), use
`retype.py <addr> <name> --arity` (a dry run first). That goes for members
and constructors too (a `vf13` named without the parameter its code reads,
a constructor that needs one more): `--arity` rewrites every declaration of
the member in its class's declarations, its generated definition, and the
generated calls it can tell are its class's (qualified by it, or from its
own code) and can drop arguments of; it lists the hand-written ones, the
calls through another object that may be its class's, derived constructors
that construct it implicitly (a value it can't make up), and overrides
still of the old parameters (retype those in the same run, `--from-file`;
an override no function has the name of, a generator's declaration of a
slot written under another name, follows by itself). Parameters may be
class templates' specializations (`Unk_239a418_Ref<Unk_239a418>`).
Change what it lists in your own unit's files the new way and run it again.
When it lists nothing, apply it (`--arity --apply`): it re-checks, records
itself in the sidecar like any retype, and integrate.py replays it with
`--arity`. When it lists anything outside your unit's files, submit the
caller as m/M with the `RENAME` line in your report and say which.

Commit only your own files. The coordinator's `tools/integrate.py` applies
the sidecar's retypes on the stack with `retype.py --apply --no-check
--no-record` (`--arity` when one changes the number of parameters) before its
full check, and commits the declarations it rewrote with the data. A retype whose function has been renamed since (neither the name the
worker saw nor the new one) stops the integration like a name conflict.
