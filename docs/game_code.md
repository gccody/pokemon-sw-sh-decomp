# Game Freak code

Notes on the parts of `main` that Game Freak wrote or vendored into its own
build: how `data/areas.csv` splits them, and how the undecompiled functions
break down. Addresses are Sword's. All of these areas start at the same
addresses in Shield, so the figures hold for both games.

## Areas

Game Freak's build tree has two halves, `RomBuild/program/lib/` (its
libraries) and `RomBuild/program/prog/` (the game). The `__FILE__` strings of
asserts and generated protobuf code spell them out. The libraries come first
in link order:

| Area | Range | Functions | Evidence |
|---|---|---:|---|
| `gflib3` | `0x7100596d20`-`0x710069d6e0` | 4,587 | `lib/gflib3/src/mem/...` source paths, heap names (`GlobalHeap`, `DebugHeap`), FileManager, render paths and shaders, movie player, hid |
| `gflnet3` | `0x710069d6e0`-`0x71006dea00` | 1,521 | `lib/gflnet3/src/p2p/...` source paths (its protobuf messages), bcat, nifm, Pia sessions, an HTTP thread on libcurl |
| `protobuf` | `0x71006dea00`-`0x7100761f70` | 1,622 | Protocol Buffers **3.0.0**, from `lib/gflnet3/external/include/google/protobuf/*.cc` |
| `game/...` | `0x7100761f70`-`0x7101548410` | 67,162 | everything from `prog/`, starting with pml (`bin/pml/...` loaders). Split into subsystems below |

How the boundaries were placed:

- **Static initialisers end their TU.** clang emits a TU's
  `_GLOBAL__sub_I_*` after all of the TU's other functions, so each
  `.init_array` entry (1,509 of them, in link order) marks the last
  function of a TU. The `.init_array` is the run of `R_AARCH64_RELATIVE`
  slots around `0x71024b7710`.
- **gflib3 → gflnet3.** Every static initialiser from `0x710069f610` to
  `0x71006de980` calls into `nn::ldn`, through a header the network code
  includes. Before that point none does. The boundary is the function after
  `0x710069d6a0`, the last initialiser without `nn::ldn`. The first direct
  calls into Pia come after it (`0x71006a2a40`).
- **gflnet3 → protobuf.** `0x71006de980`, a static initialiser of colour
  constants, ends the last gflnet3 TU. From `0x71006dea00` on, every
  function is called only from protobuf or from generated `*.pb.cc` code.
- **protobuf → game.** `0x7100761c20` (`strings::Substitute`) is the last
  protobuf function. `0x7100761f70` is a game size check, and the pml
  accessors that follow are called from all over the game.
- **Layering.** gflib3 calls nothing in gflnet3 or protobuf, and protobuf
  calls nothing after itself. Protobuf's calls back into gflnet3 all go to
  linkonce functions that the linker kept from a gflnet3 TU:
  `std::__tree_balance_after_insert` (`0x71006a54a0`, libc++) and
  protobuf's own inline
  `InternalMetadataWithArena::mutable_unknown_fields_slow` (`0x71006bd410`,
  66 calls, from the generated messages' Merge functions). gflnet3's own
  generated messages emit them first. gflib3's 70 calls into later code all
  go to instantiations like that (libc++, sol2).
- **Protobuf's version.** Each generated message's `AddDescriptors` calls
  `VerifyVersion` (`0x71006ff450`) with `3000000`, i.e. 3.0.0. It's vendored
  in `lib/protobuf`, and all of the area's 1,622 functions match
  (docs/compiler.md, "Protocol Buffers 3.0.0").

**Game Freak code has no RTTI.** The 1,264 typeinfo objects in `main` all
belong to the nn SDK (829), YEBIS (`SiSDK3` 349, `PPFX` 46), `pead` (34) and a
few libc++/NEX templates. None of the 2,218 vtables that have one is a Game
Freak class. So class names can't come from typeinfo. Vtables still exist,
with a null typeinfo slot.

## Subsystems

The `prog/` code (`0x7100761f70`-`0x7101548410`, 67,162 functions) is split
into rows named `game/<subsystem>`, and `game/unk_<address>` for the stretches
between them that aren't placed yet. `--area game` (`funcs.py`,
`fingerprint.py`, `segments.py`) still covers all of it.

Strings alone can't do this. Only 3,879 of these functions reference a string,
`__FILE__` paths appear only in the generated protobuf code, and resource
paths are referenced from all over (every app loads the common fonts and
message windows, and several load another app's layouts). Two more kinds of
evidence make it work:

- **Segments.** clang emits a TU's static initialiser after the TU's other
  functions, so each `.init_array` entry ends a TU. `tools/segments.py`
  splits code at those entries: 1,089 segments in `prog/`, the same in both
  games. A segment is one or more whole TUs, so a boundary between two
  segments can't split a TU. Every boundary below is one. Many of Game
  Freak's TUs have an initialiser: the box app's states, for example, are a
  segment of about 13 functions each (`View_Top` and the state's name).
- **Names and calls.** The generated protobuf TUs are named (see
  "Generated protobuf messages" in docs/compiler.md), each between two
  initialisers, and their namespaces say which `prog/` directory they're
  from. Their callers are the subsystem's own code. `segments.py` lists each
  segment's named namespaces (`own`) and the named namespaces it calls.

A row is a run of segments in which every segment that references anything
names the subsystem: its `.pb.cc` namespace, calls into it, its layouts
(`bin/appli/<app>/...`), its state and view names (`BagStateStart`,
`StateBtlSpotTop`, `PokeStatusInfoView`), sound events or message labels.
Strings that six or more segments reference (fonts, `CommonOptionBar`,
`anime_in`, the shared skybox and PC-door models) don't count either way.
A segment at either end that also holds another subsystem's code stays out
of the row, even when the subsystem starts inside it: the boundary can only
go between segments. The `Evidence` column of each row says what it found.

| Area | Sword | Functions | Evidence |
|---|---|---:|---|
| `game/bag` | `0x710079d210`-`0x71007bf610` | 610 | `bin/appli/bag`, `BagState*`/`BagView*` in all 3 segments. The bag's first functions (from `0x71007952f0`) share a segment with Wwise bank and font setup |
| `game/battle_engine` | `0x71007c2d80`-`0x710082e410` | 2,802 | low confidence: 4 of its 49 segments have strings, all battle ones (effect sequences `ee501`..., battle BGM labels, `bin/battle/talk`, battle event labels `INEFFECTIVE_SKILL`, `BATTLE_DAIMAX`) |
| `game/battle_logic` | `0x7100891a20`-`0x71008bf520` | 1,487 | 20 `.pb.cc` TUs (`btl::net`, `source/net` and `source/netwatch`), the segments between them, and 2 before them that only call `btl::net` |
| `game/battle_app` | `0x71008ede90`-`0x710095b4b0` | 1,480 | `bin/appli/battle` layouts, `TopView`, `BossView`, `WazaSelectSubView`, `RaidResultView`, ... in 50 of 60 segments |
| `game/battle_scene` | `0x710095b4b0`-`0x7100a6e240` | 2,930 | `bin/battle/waza` particles, models and `.bseq` sequences, battle cameras, battle motions (`to_ba10_waitA01`), `Play_PV_Btl_*`, in all 7 segments |
| `game/blacklist` | `0x7100a6e240`-`0x7100a77140` | 177 | `common/blacklist.dat`, `bin/appli/blacklist` |
| `game/pokebox` | `0x7100a77140`-`0x7100ab9140` | 995 | `common/box.dat`, the box's views, one segment per box state (`boxtray_in`, `pokeicon_get`, `wallpaper`, ...), `bin/appli/pokebox` |
| `game/btl_spot` | `0x7100ac15f0`-`0x7100b2b110` | 2,422 | 2 `.pb.cc` TUs (`contents::btl_spot`), `bin/appli/btl_spot`, `StateBtlSpot*`/`ViewBtlSpot*` in 20 of 21 segments |
| `game/comp_organize` | `0x7100ba5d90`-`0x7100bba3d0` | 394 | 3 `.pb.cc` TUs (`ontents::comp_organize`, Game Freak's spelling) and the competition app before them, which calls them |
| `game/xmenu` | `0x7100e63560`-`0x7100e66990` | 66 | `FieldMenuRotomView`, `bin/appli/xmenu` in both segments; the one before (`FieldMenuView`) also holds nest-hole effects |
| `game/live_comm` | `0x7100f1fc50`-`0x7100f3b120` | 376 | Y-Comm: `common/live_comm.dat`, `LiveCommState*`/`LiveCommView*`, `bin/appli/live_comm` in all 10 segments |
| `game/live_tournament` | `0x7100f3d7e0`-`0x7100f590c0` | 497 | `common/live_tournament.dat`, `bin/appli/live_tournament`, its views, in all 11 segments |
| `game/mystery` | `0x7100f590c0`-`0x7100f97380` | 1,224 | Mystery Gift: `bin/appli/mystery`, `StateReceive*`, `sd9150_mysterygift`, in all 11 segments |
| `game/nesthole` | `0x7100f97380`-`0x7100fb2de0` | 733 | Max Raid dens: `common/nest.dat`, `View_NestHole`, `Play_UI_Gnest_*`, host/guest states, in 9 of 15 segments |
| `game/net_btl` | `0x7100fc5de0`-`0x7100fd7eb0` | 591 | link battles: `common/net_btl.dat`, `ViewNetBtl*`, `bin/appli/net_btl`, in all 3 segments |
| `game/net_contents/live` | `0x7100fe3340`-`0x7100ff22f0` | 398 | `.pb.cc` TUs of `battle/live` and `battle/poke_select` (`net_contents::battle`) and the segment that calls them |
| `game/net_contents/nbr` | `0x7100ff91e0`-`0x71010431f0` | 1,950 | `.pb.cc` TUs of `battle/nbr`, `nesthole`, `trade/box`, `trade/common`, the segments between them and the one before them (105 calls into `net_contents::battle`) |
| `game/net_request` | `0x710107beb0`-`0x7101104c80` | 3,741 | low confidence: `Request*` names (`RequestUploadCompetitionTeam`, `RequestSerialAuth`, `RequestPokemonValidation`, ...), the serial-code and validation URLs, in 14 of 86 segments |
| `game/pokecamp` | `0x7101114050`-`0x7101290e40` | 7,311 | 6 `.pb.cc` TUs (`contents::pokecamp`) and 102 segments around them: 56 name camp things (`Play_Camp_*`, `msg_pokecamp_*`, `bin/appli/pokecamp*`, curry and cooking), the other evidenced ones are camp scenes (tent, ball throw, greetings, the ingredient bag) |
| `game/pw` | `0x710129e040`-`0x71012b7bf0` | 457 | Poké Jobs: the job table's fields (`jobList`, `company_txt`), `sd8030_pokejob`, `bin/appli/pw`, in 10 of 12 segments |
| `game/pokelist` | `0x71012b7bf0`-`0x71012c9b90` | 261 | `common/pokelist.dat`, `PokeListView*`, `bin/appli/pokelist` |
| `game/status` | `0x71012ca770`-`0x71012ed1a0` | 469 | `common/status.dat`, `PokeStatus*`, `bin/appli/status` in 16 of 17 segments |
| `game/regulation` | `0x7101320670`-`0x7101323a60` | 76 | `bin/appli/regulation`, `ViewProgress` |
| `game/rental_team` | `0x7101323a60`-`0x710133d350` | 593 | `common/rental_team.dat`, `UploadTeamView`/`DownloadTeamView`, `StateSelectBattleTeam`, in all 6 segments |
| `game/btlteam_select` | `0x710142d4a0`-`0x710143a7a0` | 265 | `common/btl_team.dat`, `ViewTeamSelect`, `bin/appli/btlteam_select` |
| `game/trainer_license` | `0x7101455520`-`0x71014b14a0` | 1,903 | League Cards: `common/trainer_license*.dat`, `bin/appli/trlicense_album`, `ViewCard`, `StateAlbumList`, ... in all 12 segments |
| `game/waza_remember` | `0x7101507290`-`0x71015106d0` | 153 | move reminder: `common/waza_remember.dat`, `WazaRemenberView` (sic), in both segments |
| `game/xmenu_net` | `0x71015106d0`-`0x7101514310` | 48 | `common/xmenu_net.dat` |
| `game/pokedex` | `0x710151bfb0`-`0x7101548410` | 845 | `bin/appli/pokedex`, `ZKN_*` labels; the segment before starts with `xmenu_net` |

Shield's boundaries are the same functions, at its own addresses (the
`ShieldStart`/`ShieldEnd` columns; from `game/xmenu` on they are `0x30` to
`0xa0` later). The confidence is medium: inside a row every evidenced
segment names the subsystem, but the subsystem can extend past it into a
mixed or silent segment, and a silent segment inside a row (no strings, no
names, no calls) is assumed to belong. `battle_engine` and `net_request` are
low: most of their segments are silent.

Rows end at their last evidenced segment, and a segment that also holds
another subsystem's code stays out even when the subsystem plainly goes on
inside it. That is why the battle tower app (its segment also registers
the battle app's views), the report app (its segment also sets the option
volumes), the shop (its segment also holds the credits) and the League
Card renderer (after a segment that loads every language's message windows)
aren't rows. The `unk_*` row before `battle_logic` (`0x710082e410`) is about
200 segments of 4 to 6 functions, each TU with its own static initialiser,
and no strings at all: probably battle code too, but nothing says so.
Most of those segments are one class each on `Unk_23acc98` (the base whose
constructor is `0x710082a930`): its constructor, one or more functions that
take the object, a result (8 bytes: a flag and a value) and a parameter
block, its D0, and the colour constants' static initialiser every TU of
this kind has. `Unk_7e0080` holds all 239 of these objects
(`0x710081c630` creates them) and the functions call each other through it
(`src/unsorted/unk_82e410/Handler.h`). Their callees are the battle
engine's accessors (`0x71007ee6b0`, the battler's byte at `0x7d`, and the
like), so it is battle code, but which part is still unnamed.
The battle event handlers further on (`0x710085c190`-`0x7100890c10`) give
those objects parameter blocks through the helpers of `0x7100819600`-
`0x710081c3a0`. A block more than one unit sends is declared once, in
`src/unsorted/unk_82e410/Params.h`, named after the receiving function and
laid out as the receiver reads it (a byte it loads with `ldrb` is a `u8`),
with the event variables' leaf accessors and the shared helpers. Include
it rather than redeclaring a block, and move a unit's own block there once
a second unit needs it.

`game/unk_8bf520` starts with a table of 129 conditions (`0x71023bad58`,
in the segment `0x71008c26c0`-`0x71008c6550`): each takes a context and an
array of 64-bit arguments and returns a flag or a number. They roll the
battle's xoroshiro128+ generator (`0x71007f8c20`, `random(256) < n`),
compare the battlers' types (three 5-bit fields), stats and move
effectiveness, and look through the party: likely the trainer AI's
conditions, though nothing names them
(`src/unsorted/unk_8bf520/Unk_8c26c0.cpp`).

`net_contents` is two rows because the 5 segments between them
(`0x7100ff22f0`-`0x7100ff91e0`) reference `Play_UI_common_report` and
`gpoke` and nothing of `net_contents`. They may well be its code, but nothing
says so.

What isn't placed yet (the 21 `game/unk_*` rows, 31,908 functions) needs the
same kind of evidence. `segments.py game/unk_bba3d0 --grep <pattern>` finds
the segments that name a candidate, and the runs above came from exactly
that. The biggest unplaced rows are `game/unk_bba3d0` (11,053 functions:
demos, field, script events, weather) and `game/unk_133d350` (4,505: the
report app, flags and works, scripts, cut scenes); both are a mix of field
code whose strings rarely name one subsystem.

## The tiny functions

`tools/funcs.py patterns` groups functions by instruction pattern (immediates
as `#N`, branch targets as `T`) and by how they're reached:

```sh
python tools/funcs.py patterns --area game --status U --max 8
```

Before the first batch, gflib3, gflnet3 and game had 17,476 undecompiled
functions of at most 8 bytes:

| Reached through | Functions | What they are |
|---|---:|---|
| a pointer in `.data` | 13,686 | almost all vtable entries: virtual functions |
| B/BL only | 1,739 | ordinary out-of-line functions |
| neither | 2,051 | address taken in code (callbacks, sol2/`std::function` tables) or unused; 1,959 of them are a bare `ret` |

The biggest patterns:

| Pattern | Functions | Notes |
|---|---:|---|
| `ret` | 4,864 | empty functions: 2,811 in vtables (empty virtual overrides, trivial virtual destructors) |
| `sub x0, x0, #N ; b T` | 4,338 | all in vtables: the compiler's `this`-adjusting thunks (`_ZThn<N>_...`) for overrides in a secondary base |
| `b T` | 4,295 | 4,221 in vtables: virtual functions that forward to another function |
| `mov w0, #N ; ret` | 794 | 765 in vtables: virtual functions returning a constant (type IDs, flags) |
| `ldr x0, [x0, #N] ; ret` | 563 | getters, 414 called directly |
| `ldr x0, [x0, #N] ; b T` | 421 | forward a member to another function |

So most tiny functions can't be decompiled one at a time. A virtual
function's name and signature come from the class it belongs to, and a thunk
is emitted only along with its class and override. Those wait until vtables
are reconstructed into classes. Without RTTI, that means grouping functions
by the vtables that hold them.

### Batch 1: directly called leaf functions

The 1,215 functions that are called only through B/BL, are `common`, and are
one of these leaf patterns are written as placeholder code in
`src/unsorted/leaf/`:

| Kind | Pattern | Source | Functions |
|---|---|---|---:|
| getter | `ldr{,b,h} w0 / ldr x0 / ldr s0, [x0, #N] ; ret` | `return self->field_N;` | 798 |
| field address | `add x0, x0, #N ; ret` | `return &self->field_N;` | 132 |
| setter | `str{,b,h} w1 / str x1 / str s0, [x0, #N] ; ret` | `self->field_N = value;` | 131 |
| empty | `ret` | `{}` | 73 |
| clear | `str{,b,h} wzr / str xzr, [x0, #N] ; ret` | `self->field_N = 0;` | 70 |
| constant | `mov w0, #N` / `mov w0, wzr` / `mov x0, xzr ; ret` | `return N;` | 11 |

Each function gets its own placeholder struct (`Unk_<addr>`, with a
`field_<offset>` and an offset assert), because nothing yet says which ones
share a class. The field types follow the access width only: `u8`/`u16`/`u32`/`u64`
or `f32`, unsigned, pointers as `u64`, `bool` as `u8`. Functions between two
static initialisers share a file, named after the first one. Such a range
holds one or more whole TUs, because an initialiser is always the last
function of its TU. When a class is identified,
move its accessors next to it and give them real types.

### Batch 2: straight-line leaf functions (`tools/leafgen.py`)

Batch 1's six patterns leave a long tail: 1,165 directly called, common
leaf functions of at most 32 bytes in 667 patterns. `tools/leafgen.py`
lifts them instead of matching patterns. It executes a function's
instructions symbolically (loads and stores through the argument
registers, constants, masks, shifts, compares, `cset`/`csel`, `ubfx`,
`bfi`/`bfxil`) and writes C++ that computes the same thing:

| Kind | Functions | Example |
|---|---:|---|
| `set` | 269 | `self->field_20 = value;` (a `bool` when clang masks the argument with `& 1`), constant stores, several fields, nested `self->field_8->field_30 = 1;`, float arguments |
| `check` | 163 | `return self->field_10 == 3;`, flag tests `(self->field_8 & 0x10) == 0`, null tests, range checks `x >= 5 && x <= 7` (clang's `(x - 5) < 3`), signed compares (the field becomes `s32`) |
| `get` | 129 | nested getters `self->field_8->field_30`, bitfields `(self->field_c >> 3) & 1`, constants |
| `update` | 2 | read-modify-write of a field that also returns a value |

They match in both games: 510 in game code, 46 in gflib3 and 7 in gflnet3.
Each function gets placeholder structs like batch 1's: `Unk_<addr>` for
the first argument, `Unk_<addr>_<offset>` for a pointer loaded from it,
`Unk_<addr>_arg<n>` for other pointer arguments, fields typed by access
width and signedness. A pointer argument that is only read is `const`. The
functions go into batch 1's per-segment files (`leafgen.py` merges them in
address order and renames a file when its first function changes).

What it lifts is a guess at the spelling, not at the meaning. Anything it
doesn't model is refused: branches and calls, references to globals,
`ldp`/`stp`, multiplies, address arithmetic, pointer compares other than
null tests, 64-bit arithmetic that C would do in `int`. The C++ then has to
compile alone with `-Wall -Wextra -Werror`, because a wrong type guess under
C's integer promotions shows up as a warning (a tautological compare, a
shift past the type's width). Of 614 that compiled, 563 match. The other 51
differ in instruction order or register choice. That comes from how the
source was written (a reset followed by a copy, a 16-byte struct returned in
`x0`/`x1`), so they were dropped, not patched.

```sh
python tools/leafgen.py scan --max 32                 # candidates, lifted, refused (by reason)
python tools/leafgen.py write --max 32                # into src/unsorted/leaf
cmake --build --preset sword && cmake --build --preset shield
python tools/leafgen.py names --out map.csv           # the mangled names the build defined
python tools/funcs.py name --from-file map.csv
python tools/check.py --no-build > check.log          # its OK lines are the ones to keep
# Restore src/unsorted/leaf and data/functions.csv (git checkout, git clean), then:
python tools/leafgen.py write --max 32 --only ok.txt  # the OK addresses, one per line
python tools/funcs.py name --from-file ok_map.csv     # map.csv's rows for them
python tools/check.py --update
```

### Batch 7: tail-call wrappers (`leafgen.py`, again)

Most directly called functions of at most 32 bytes that `leafgen.py`
refused (944 of 2,047) don't end in `ret`: they end in a tail call `b T`.
The lifter now takes those too. It runs the function up to the branch and
writes the call with the argument registers it left: up to the last one it
wrote, passing on the ones before it unchanged, so
`ldr x0, [x0, #8] ; b T` is `Unk_<T>(self->field_8);`. T is declared
`void Unk_<T>(...)` with `void*` for pointers, so that its name doesn't
depend on its callers' placeholder structs, and named `_Z<n>Unk_<T><params>`.
A caller is left out when T is in a table (a virtual function), already has
another name, is lifted itself, or is called with other parameter types by
another caller.

Of the 449 that compiled cleanly, 430 match in both games: game code,
gflib3 and gflnet3. Their 357 callees are named and stay undecompiled.
The others pass an argument with another width than the guess (a `u64`
where the original moves a 32-bit register) and were left out with
`--only`. check.py: 24,299 matching (23,869 before), 106 not matching.

The same lifter writes virtual functions as members (batch 4's
accessors): `vtables.py write` now takes those that end in a tail call
too, with `this` for a passed-on `self`, and declares their targets the
same way, unless a target is a virtual function, already has another name,
or is called with other types (forwarders call theirs with one `void*`).
269 match in both games (check.py: 24,568 matching, 106 not matching).

Virtual functions that return a string literal
(`adrp x0, S ; add x0, x0, S ; ret`) are written as `return "...";`:
check.py compares literals by their contents. 51 match, among them layout
paths and session state names. The commonest function that addresses
data, 215 of them, stores a vtable and one captured word into the caller's
buffer: libc++'s `std::function` `__clone(p)` for lambdas whose types aren't
known, left alone.

The lifter also takes `ldp`/`stp` (two loads or stores of adjacent
fields; `sp` and writeback forms, a frame, are still refused), and
functions up to 64 bytes: 68 more match. Most of the others that compile
read a field after the function stored to it, which the lifter doesn't
model; they compile to other code and are left out.

Globals too: `adrp x8, P ; ldr x8, [x8, #lo]` loads a GOT slot, the address
of a global another TU defines, and the lifter reads and writes it as an
`extern <type> Unk_<addr>;` (at offset 0 only: a field of a global is still
refused). 20 more match: 9 getters and 5 setters of a global, and 6 tail
calls that pass one on (check.py: 24,714 matching, 106 not matching).
`vtables.py write` lifts them in virtual functions too, along with members
that use no argument at all (`this` included). 131 more match: they
increment, reset or test a global, or pass one to a tail-called function
(check.py: 24,845 matching).
`check.py --record-data` puts the globals in `data/data_symbols.csv`, so
every reference to one is checked against the same address.

One branch is allowed too: a `cbz`/`cbnz` that skips the rest of the
function, to its final `ret` (`if (x != 0) { ... }`) or to a
`mov w0, wzr ; ret` after the path's own `ret` (`if (x == nullptr) return
0; return ...;`). It has to test a field or an argument before any store.
Commonest are a null-checked tail call and a getter through a pointer that
may be null. 119 more leaf functions match (check.py: 24,964 matching), and
53 more virtual ones, which `vtables.py write` lifts the same way
(check.py: 25,017 matching, 107 not matching).

Wide constants (`mov` then `movk` for each further 16 bits) are constants
too: 18 more leaf functions and 5 virtual ones match (check.py: 25,040
matching, 107 not matching).

A tail call to a leaf function already written (and matched) uses that
function's own prototype, from its source (`known_prototypes`: only where it
mangles to the name in functions.csv): what's passed to a pointer parameter
gets its type, so a field becomes an `Unk_<T>*` with `struct Unk_<T>;`
declared, and the other arguments have to match. 28 more leaf functions
match (check.py: 25,386 matching, 107 not matching).

Callers of one placeholder that write fewer argument registers than
another, with the same types otherwise, pass the rest on as they got them,
so they say so (`unify_arity`): `Unk_<T>(self->field_8, value);`, `value`
typed as the longest caller has it. 18 more match (check.py: 25,404
matching, 107 not matching).

The guard's other path may return any constant (`mov w0, #N ; ret`), and
stores before it are done either way, so they go before the `if`. 12 more
leaf functions and 12 virtual ones match (check.py: 25,428 matching, 107
not matching).

`startup` (`nnMain` and the allocator overrides, game code in
`data/areas.csv`) is in both tools' default areas now: 37 more virtual
functions match, of classes whose vtables are mostly its (check.py: 25,465
matching).

A derived class (Batch 4) used to lose its lifted members: their fields
would have to follow its base's. But a field is at the same offset of the
object whichever class declares it, so they go to the base's fields now
(`_readd_lifted`), when they don't conflict with the base's own, and an
override's signature to the base's family, when it has no other. A field
may point to a placeholder struct (the base declares it, named after
itself); a member whose return or parameter type names that struct stays
out. 98 more virtual functions match, most of them setting a flag through a
pointer field (check.py: 25,563 matching, 107 not matching).

An argument a function moves on with a 32-bit move (`mov w2, w3`) is a
32-bit one: the tail call's placeholder takes a `u32` there, not a `u64`
(which compiles to `mov x2, x3`). 33 more leaf functions and 21 virtual
ones match (check.py: 25,617 matching, 107 not matching).

With `-fno-strict-aliasing` a store may change what `self->field_N` reads,
so the compiler reads it again after one: a pointer the original loads
once but uses after a store was in a local. The lifter counts the loads,
and holds such a pointer in one (`Unk_<addr>_<off>* p0 = self->field_N;`).
9 more leaf functions match (check.py: 25,626 matching, 107 not matching).

## Vtables and classes (`tools/vtables.py`)

Most of the tiny functions are virtual (see "The tiny functions"), and
without RTTI their classes can only come from the vtables. `tools/vtables.py`
finds them. With the Itanium ABI a vtable is an offset-to-top word, a
typeinfo word (0 with `-fno-rtti`) and then one function pointer per slot:
`R_AARCH64_RELATIVE` relocations to function starts, or
`__cxa_pure_virtual`. The address point an object's vptr holds is slot 0. A
run of such slots after that header is a vtable. A run that follows another
directly, with a negative offset-to-top, is a secondary vtable of the same
class (one per secondary base). Function-pointer runs without the header are
plain tables.

| | Whole `main` | Game code (`game/...`) | gflib3 |
|---|---:|---:|---:|
| vtables (the same in Shield) | 10,123 | 7,322 | 607 |
| groups (classes with a vtable) | 5,584 | 3,425 | 342 |
| secondary vtables | 4,539 | 4,000 | 277 |
| with typeinfo | 1,129 | 5 | 2 |
| without a referrer | 66 | 10 | 2 |

**Referrers** are the functions that reference a vtable: its class's
constructors and destructors. Game code loads the `_ZTV` symbol from the GOT
and adds 16 to get the address point. A secondary vtable is reached from
the same `_ZTV`, so its referrers are its group's.

**Owners.** A derived class's vtable starts with its base's slots, and every
slot it doesn't override holds the base's function. So the same function
appears in several vtables, and the shortest of them is the best guess at
the class that defines it. That is the function's owner, and only owned
functions are written as members of a class. `vtables.py show <vtable>`
marks inherited slots with the vtable they come from.

**Bases.** `show` and `csv` also guess each class's base: the other, no
longer, vtable that holds the most of the same functions at the same
indices. Destructors are strong evidence. When a class's destructor is
implicit (or inline and empty), none of its fields has a destructor, and its
only base with a non-trivial destructor is at offset 0, clang 7 with the
game's flags doesn't emit the class's D2: it uses the base's D2 in its place
(`TryEmitBaseDestructorAsAlias` in clang's `CGCXX.cpp`; constructor aliases
are on at `-O3`). So the derived vtable's slot 0 is the base's D2, and only
its D0 is the class's own: weak, emitted with the vtable in the TU of the
class's key function. The D0 calls the D2 and then `operator delete`, so it
is a bare `b operator delete` only when the base's D2 is empty and visible in
that TU: inline in a header, or defined in the same TU. Checked with this
reproducer, compiled with the flags `compile_commands.json` gives a TU:

```cpp
class B { public: virtual ~B(); virtual void f(); };
B::~B() {}      // without it (B's destructor in another TU): D0 = bl B::~B() D2 ; b operator delete
class D : public B { public: void f() override; };
void D::f() {}  // D's key function: D's vtable and its D0 are emitted here
// _ZTV1D: slot 0 = B::~B() D2 (ret), slot 1 = D::~D() D0 (weak, b operator delete)
```

541 game classes have that shape: slot 0 inherited from a class that owns an
empty D2, slot 1 their own `b operator delete`. 268 of them also own
something batch 3 defined, and in every one of the 268 the D0 lies in the
same static-initialiser segment as the first of those functions, as their
key function would put it. Batch 4 (below) matches them.

### Batch 3: simple virtual functions

`vtables.py write` declares a placeholder class per vtable that owns
something simple. The class is named `Unk_<address of its _ZTV>`, so it
lines up with the vtable symbol once that is named. Its virtual functions
are declared in slot order (`vf<slot>`, `= 0` where the slot is
`__cxa_pure_virtual`, a destructor for slots 0 and 1 when they are a
destructor pair). The simple functions it owns are defined:

| Kind | Functions | Source |
|---|---:|---|
| empty override | 1,726 | `void Unk_2418848::vf6() {}` |
| constant | 721 | `u32 vf3() { return 1; }`, `return 0;`, `void* vf5() { return nullptr; }` |
| empty destructor | 202 (101 pairs) | `Unk_X::~Unk_X() {}`: D2 is `ret`, D0 tail-calls `operator delete(void*)`, or traps for an abstract class |

That's 2,649 functions in 1,541 classes, all common, and all of them match in
both games. The return types (`void`, `u32`, `void*`) and the empty
parameter lists are placeholders. A function's mangled name doesn't include
its return type, but it does include its parameters, so give a function its
real signature (and rename it with `funcs.py name --force`) when its class
is known. Like the leaf batches, one file holds the functions between two
static initialisers (`src/unsorted/virtual/Unk_<first>.cpp`). A class with
functions in several such runs is declared, identically, in each file.

### Batch 4: derived classes, forwarders and accessors

`vtables.py write` also writes:

| Kind | Functions | Source |
|---|---:|---|
| derived D0 | 189 | `class Unk_23bd490 : public Unk_23bd320 { public: void vf2() override; };`: no destructor, the D0 comes with the vtable |
| forwarder | 2,096 | `void Unk_2409c28::vf5() { Unk_1034d10(this); }`, the callee declared `void Unk_1034d10(void* self);` |
| field accessor | 720 | `void vf22() { field_351 = 1; }`, `void vf3(u32 value) { field_10 = value; }`, `return field_60;` |
| nested accessor | 152 | `return field_1a8->field_a0->field_c8;` |

That's 3,157 functions, all common, all matching in both games (game code,
gflib3 and gflnet3). Five more lifted functions compiled to other code (a
different instruction order or register, a 32-bit argument returned
through `x0`) and were left out with `--only`, like batch 2's.

- **Derived classes.** A class with the shape above derives from the class
  that owns its slot 0, when the base guess agrees, its group has no
  secondary vtables, and it defines a function in its D0's file that can be
  its key function. It declares only the slots where it differs from its
  base, with the key function first: overrides can be declared in any
  order, new virtual functions only in slot order. When the base's
  destructor is defined in another file, the base's destructor becomes
  inline (one class so far), which is only done when the base has a key
  function of its own in its destructors' file, so that its own D2 and D0
  are still emitted there. A derived override uses its base's signature;
  a class whose own functions would need another one stays underived.
- **Forwarders.** A virtual function that is a bare `b T` passes all of its
  arguments on, so `Unk_<T>(this);` is the same tail call whatever T
  takes. It's written when T is in both games, in no vtable, isn't
  `operator delete` and has no name yet. The 721 callees are named
  `_Z<n>Unk_<addr>Pv` and stay undecompiled: rename the callers' calls with
  them.
- **Accessors.** What `tools/leafgen.py`'s lifter turns into a function of
  `self` and scalar arguments becomes a member: `self->field_N` is the
  class's own field, declared after the virtual functions, from offset 8
  (the vptr), with offset asserts. Pointers it loads from `this` are fields
  that point to placeholder structs named after the class and offset
  (`Unk_<_ZTV>_1a8`, `Unk_<_ZTV>_1a8_a0`), declared before the class. All of
  a class's accessors share its fields, so one that reads a field with
  another type, as an integer where another follows it as a pointer, or
  overlapping another field, is left out. The arguments are in the mangled
  name (`_ZN11Unk_24067f83vf3Ej`). A derived class's accessors are left out,
  because its fields would follow its base's.

`write` rewrites all of `src/unsorted/virtual`: a function it named before
(`_ZN<n>Unk_<_ZTV>...`, of the class of a vtable that holds it) is picked
again.

What's left in game code, gflib3 and gflnet3, and why:

- **Thunks** (4,306: `sub x0, x0, #N ; b T`). A thunk is emitted with the
  override it adjusts `this` for, so it can only be compiled with its
  target, and only 4 of the targets are decompiled. 2,923 are in the
  destructor slots of secondary vtables: their targets are the destructors
  of classes with several bases, which reset vptrs and destroy members.
  Each then needs its class modelled with its secondary bases at the
  offsets the secondary vtables' offset-to-top gives.
- **D0s that tail-call their D2** (974, slot 1 `b <slot 0>`). The D0 runs the
  D2 and then `operator delete`, so a D0 with no delete means the class
  has an empty class-specific `operator delete` (or one that inlines to
  nothing). They wait for their D2s; batch 5 (below) does the biggest
  group, 238 classes that share one D2.
- **Bare `b operator delete` D0s** (644). 80 have the shape above but their
  base's destructor is in another file and their base's key function isn't
  decompiled yet. 245 own nothing but their D0, so their vtable (and D0)
  was emitted in the TU of a constructor or a function that creates them.
  The rest have other shapes (secondary bases, a base guess that
  disagrees, a base that defines nothing simple).
- **Virtual-to-virtual forwarders** (about 100): `b T` where T is another
  class's virtual function, called through that class's name.
- **One template, 106 times: now written.** 106 classes have the same 4
  slots: a constant count, two getters `x0 + 32 * index + 8` / `+ 0x10` (a
  64-bit index into 32-byte entries right after the vptr) and a function
  that calls slot 16 of the entry's object with the entry's argument.
  Their counts differ (1 to 28), so it looks like a class template
  instantiated 106 times. `write` models the entries as an array
  (`m_entries[<count>]`, the count from slot 0) of `Unk_<_ZTV>_Entry`, and
  the three functions as element members:
  `void* vf1(u64 index) { return m_entries[index].field_0; }` and
  `if (Unk_<_ZTV>_Obj* obj = m_entries[index].field_8) obj->vf16(m_entries[index].field_10);`.
  The 312 of them in game code, gflib3 and gflnet3 (104 classes) match in
  both games; the other 2 classes are in `startup`. `--no-elements` leaves
  them out.

```sh
python tools/vtables.py summary --area game
python tools/vtables.py show 0x7102418858            # a vtable group: slots, owners, base guess, referrers
python tools/vtables.py write --names map.csv        # into src/unsorted/virtual (Sword's vtables)
python tools/funcs.py name --from-file map.csv
python tools/check.py                                # its OK lines are the ones to keep; then, as in batch 2:
python tools/vtables.py write --names ok_map.csv --only ok.txt
python tools/check.py --update
```

## gflib3's memory code (`src/gflib3`)

The first hand-decompiled gflib3 code, built with gflib3's library settings
(docs/compiler.md, "gflib3"). All of it matches in both games, with
placeholder names:

| File | Functions | What |
|---|---:|---|
| `Unk_65d670.cpp` | 11 | the heap globals: the global, debug and default heaps (named `GlobalHeap`/`DebugHeap` through vtable slot 22), and a heap that takes the default's place for one thread or all of them while it's set, under a static `nn::os::Mutex` whose destructor is emitted here |
| `Unk_5cf850.cpp` | 13 | one-call wrappers of `nn::os` events, light events and TLS (called up to 1,095 times each), an `atomic<bool>` getter |
| `Unk_65f110.cpp` | 7 | the TLSF pool resource's constructor, destructors and their two thunks; a static object of the same code |

`include/nn/os.h` gained `nn::os::Mutex` (the SDK's inline wrapper, its
destructor already named), `GetThreadId`, the event imports and the size of
`LightEventType` (0xc bytes: two layouts put it exactly before an 8-aligned
field). The globals are in `data/data_symbols.csv`, so `check.py` verifies
the references to them.

The pool resource shows how a class with a secondary base gets its thunks:
modelled with the secondary base at `+0x8` (whose fields, initialized
before the derived vptrs, are its own), the destructor's definition emits
the `_ZThn8_` thunks, and they match. The 4,306 thunks of batch 4's
"what's left" follow their destructors and overrides like that.

A destructor thunk's code also depends on what sits at `sizeof(class) - N`,
where N is its adjustment. clang 7 rewrites the adjusted `this` as an element
of the class one object back. When that offset lands on a scalar field, the
inlined destructor addresses the members from the adjusted `this`, as the
original does (`str x9, [x19, #-0x50]!`). When it lands inside a byte array,
the offsets fold back into the thunk's own `this`. So a placeholder array
over that offset turns matching thunks into M. The fix is the real field
there, never a guess. 10 thunks matched this way (2026-11-30):

- `nn::os::MutexType`/`ConditionVariableType` (`include/nn/os.h`) were byte
  arrays. They now have the fields the SDK module's own `InitializeMutex`/
  `LockMutex`/`InitializeConditionVariable` touch, which matched
  `Unk_239b398`'s four thunks (`Unk_239a360`'s mutex and condition variable).
- A field each from a constructor's stores: `Unk_23f4760::field_490`
  (`Unk_23f4660`'s constructor, matching `Unk_23d3130`'s and `Unk_23f6118`'s
  +0x50 thunks) and `Unk_23dd0b8::field_410` (`Unk_d04da0_Object`'s). The
  same happened to `Unk_23cfdd8`'s +0x48 thunks once `Unk_23cfe40`'s holders
  were declared.
- When the original folds and our build doesn't, the class is bigger than
  declared. `Unk_2439d60` is 0xa90 bytes, not 0x5e0.

Left: wwise's `Unk_237c628` thunks of `vf28`/`vf32` (0x710030d400,
0x710030d630). They land at `Unk_2382488 + 0x28`, inside its `_20` array, and
no constructor store says what's there yet.

Next in this code: the pool resource's other virtual functions (25 slots
in its primary vtable, most of them inherited from `0x710236d0c8`, and the
leak dump `0x710065f360`), the TLSF pool itself (`0x710065ed00`, its
`deactivate` at `0x710065efa0`) and the heap class that slot 22 names.

### Batch 5: classes derived from a hand-written base

238 classes share one D2 (`0x7100e7c4c0`): their D0 is `b <it>`, with no
`operator delete`. It belongs to `Unk_23f43c8`
(`src/unsorted/Unk_23f43c8.h`), a class on gflib3's reference-counted
object (`src/gflib3/Unk_239a418.h`, whose vtable 3,006 functions
reference). Both are written by hand:

- **The object** has a 0x48-byte primary base, interfaces at `+0x48` and
  `+0x50`, and its count in a handle at `+0x58`. Its primary base and its
  `+0x48` interface declare the same functions (get the handle, add a
  reference, drop one), so one override fills both vtables, with
  this-adjusting thunks that have the body inlined. The family's
  `operator delete` is empty: `vf3` destroys an object and gives its memory
  back to its allocator.
- **Types.** Each class has a static type descriptor whose parent is its
  base's, from an inline static member (`Unk_GetType`). A class that
  overrides the interfaces' type getter gets a primary-vtable slot for it
  too (slot 6 of `Unk_23f43c8`).

`vtables.py write` derives classes from such a base (`EXTERNAL_BASES`): a
class whose slot 0 is the base's D2 and whose D0 is `b <it>` has an implicit
destructor. Its secondary vtables' destructor slots are then
`sub x0, x0, #N ; b <D2>` thunks, and when its type slot is a `b T` to a
function nothing else calls, T is its own `Unk_GetType` and the secondary
type slots are thunks of `vf_type` (their adjustment is dead). Such a
class gets a file of its own: the base's getter is only inlined into the
class's getter (T is 0x128 bytes, three levels of statics) when it's the
base getter's one caller in the TU. With two classes, it's called twice,
stays out of line, and then the class's getter is small enough to be
inlined into `vf_type`. So these classes were one TU each, as Game Freak
writes them.

| | Functions |
|---|---:|
| the object: its functions, destructors, thunks, interface type getters | 15 |
| `Unk_23f43c8`: destructors, thunks, type getter and its thunks, `vf7`-`vf10` | 13 (4 renamed) |
| 224 derived classes: D0 and 4 destructor thunks each | 1,120 |
| the 212 of them that override the type getter: `Unk_GetType` | 212 |
| their `vf_type` and its 2 thunks (written as forwarders before) | 636 renamed |

All of them match in both games. `vf7`-`vf10` of `Unk_23f43c8` and the
classes' type getters had been placed in other classes by the owner
heuristic (a tie) or written as forwarders; write now leaves the
hand-written classes' functions alone (`HANDWRITTEN`).

check.py: 23,337 matching (21,959 before this batch), 106 not matching.

### Batch 6: more hand-written bases, and the shapes of their families

Three more bases (`EXTERNAL_BASES`), and the three shapes a derived class's
type getter takes, which say how its TU was put together:

| Shape | Its slot 6 and the secondary type slots | Written as |
|---|---|---|
| tail | `b T` and `b T`: T, its getter, isn't inlined (its parent's is) | `vf_type` out of line, the key function |
| inline | the getter inlined into `vf_type`; `sub x0, x0, #N ; b <vf_type>` thunks | `vf_type` inline in the class (out of line, clang inlines it into the thunks); another function is the key |
| copy | `vf_type` with the getter inlined, calling its base's getter out of line; the secondary slots are copies of it | `vf_type` out of line; the base and all its derived classes are one TU |

- **`Unk_23f4318`** (in `Unk_23f43c8`'s TU): the object with its own type and
  an out-of-line destructor, nothing else. 6 classes derive from it.
- **`Unk_23d4470`**: three references, five 0x80-byte callables (a manager
  that disposes of their storage) and a fourth reference, in one TU with
  its 63 derived classes (`0x7100bba3d0`-`0x7100c23050`), which is why its
  getter is called, not inlined, by theirs (`shared_tu`). Its own
  definitions are `src/unsorted/Unk_23d4470.inl`, which the TU's generated
  file includes (`source`). 61 classes derive from it; the other 2 have
  another type in between (a 168-byte `vf_type`). That `vf_type` inlines
  the getter of the class in between as well, two guarded statics deep
  (`intermediate_type`). That class isn't known, so a placeholder
  `struct Unk_<its type object>` holds only its getter, and the derived
  class's getter chains to it. All 16 functions of the 2 classes match.
- **The object itself** (`inline_dtor`: its destructor is inline, so a
  derived D0 and its thunks are copies of it). Of its 113 direct
  descendants, 58 have the inline shape, but only 1 defines a function write
  can make its key function; the others only have undecompiled ones. 35
  store a type created by an out-of-line function (`0x7100603810`), and 14
  have another type in between. Those 14 are the `Unk_23d4470` shape
  (`intermediate_type`), but the getter their in-between type calls,
  `0x7100c657d0`, is another class's out-of-line getter: a sibling of
  `Unk_23d4470` (`static type(Unk_239a418_GetType())`), with 93 callers.
  Two placeholder structs stand in: the in-between class, holding its
  inline getter, and the class above it, which only declares its getter.
  That getter stays undefined but named, so these classes call it as the
  original does. They had matched lifted members already, which a class
  on a hand-written base couldn't keep. Now it can, when the members'
  fields come after the base's (`ExternalBase.size`) and an override is
  declared as the base declares it. So the 14 are written on the base: 112
  functions match (their `vf_type`s, the copies in the secondary vtables,
  the destructors and their thunks).

  Of the 35 that "store a type created by an out-of-line function", that
  function is the same kind of getter: another direct descendant's
  (`static type(Unk_239a418_GetType())`, three statics deep), out of line.
  Their `vf_type` makes three calls (guard, that getter, guard) and their
  secondary type slots are copies of it (`out_of_line_parent`). There are 9
  such getters; 22 classes are on the one at `0x710089b390`. Written with
  the placeholder above for the class that getter belongs to (its getter
  named, not defined), 33 classes match: 264 functions (check.py: 26,034
  matching, 107 not matching). The getter at `0x7100603810` is
  `Unk_239c050`'s: a direct descendant with the tail shape (`vf_type` is
  `b <getter>`, its secondary type slots too) and an implicit destructor.
  The tail shape now applies to the object when the getter is three
  statics deep and calls nothing else (`direct_getter`). Classes whose
  getters call it are allowed, and it is named after its type object as
  they name it (`Unk_27771e8::Unk_GetType`, inline, at the top of the
  file). It matches only with one of those classes in its file: when
  `vf_type` is the getter's one caller in the TU, clang inlines the getter
  into it. So the class is written with the one in its segment
  (`Unk_239bfa0`) and dropped when there's none. 3 classes match: 22
  functions (check.py: 26,056 matching, 107 not matching). The other 20
  getters with that shape (`b <getter>` slots, still forwarder callees)
  belong to classes with destructors of their own, which write doesn't
  model.

  Of the object's direct descendants with destructors of their own, 30
  only release one reference member (`Unk_239a418_Ref`) before the
  object's D2, inlined. Their destructor is implicit, with that member
  (`ref_members`: the D2's pattern is the object's with the release
  spliced in, `ref_dtor_pattern`, and it stores the class's own vtable).
  So the class declares the member, at its offset, and nothing else.
  The vtable check matters because a derived class with nothing to destroy
  shares its base's D2 (clang aliases it), and the owner heuristic may give
  that D2 to the derived class's vtable. check.py didn't check a
  placeholder vtable that data_symbols.csv didn't list yet, so the D2
  "matched" anyway (in Sword it would fail now). With the types the classes already had, 20 of the 30
  are written and all their functions match: 171 functions, the D2s, D0s
  and their thunks with the D2 inlined (check.py: 26,227 matching, 107 not
  matching). The rest have other type shapes, or their D2 is in another
  vtable.

A class's getter may now be called by other code of the class; it only
isn't its own when another vtable function calls it.

check.py: 23,869 matching (23,337 before this batch), 106 not matching.

Left of these families: the classes above that have no key function write
can define, the object's direct descendants with other type shapes, and
the bases of the remaining groups of D0s that tail-call a shared D2 (50,
21, 16, 14, 12, ... classes). Those bases are bigger: 17 to 69 slots, and
destructors that release owned objects, hashed-name handles (the FNV-1a
hash of "", `0xcbf29ce484222645`) and members with out-of-line
destructors.

### Batch 8: constructors that only call their base's

`Unk_D::Unk_D() {}` for a class derived from another, with nothing of its
own to initialise, is `bl <the base's constructor>` and then the store of
D's vptr (its `_ZTV` from the GOT, + 16), 48 bytes (`CTOR_PATTERN`). The
function is a referrer of D's vtable only, and what it calls first of B's
only, so both classes are known: `vtables.py ctors` writes the ones whose
D and B have one vtable each, aren't hand-written bases and aren't defined
anywhere else. Each file (`src/unsorted/ctor/`, one per segment) declares
the classes the same way: a constructor, and a destructor that isn't
defined there, so that the vtable stays the key function's TU's. A base
that is itself such a class derives from its own base there too.
`vtables.py write` leaves these classes alone (it still writes what their
vtables inherit, for the classes that own it).

153 constructors match, of 153 classes, and the 20 base constructors that
aren't among them get their names (`_ZN<B>C2Ev`, still U). The 153 vtables'
names agree with where the original loads them from (`check.py
--record-data` put them in `data_symbols.csv`). check.py: 25,193
matching, 107 not matching.

Another 118 looked like classes with a secondary vtable, but only
because of a bug: `nx.refs.decode` kept `adrp`'s page in a register that
`ldr x8, [x8, #lo]` (the GOT load) had just overwritten, so the
`add x8, x8, #0x10` after it seemed to address the next GOT slot, another
vtable's. With that fixed (nothing check.py compares changes), they're
written too, and all match: 271 constructors, check.py: 25,311 matching.
The constructor of a class without a base is only the vptr store
(`ROOT_CTOR_PATTERN`; an empty destructor doesn't store it, so nothing
else has that shape). 47 more match that way, one of them a base above
(check.py: 25,358 matching). A class with two constructors, or whose
constructor a derived class calls under another address, is left out:
only one function can be its C2.

A derived class's constructor may also zero fields (`str xzr|wzr` or
`stp xzr, xzr` to `[x19, #N]` around the vptr store, `ctor_fields`): they
become the class's own, after its base's (8 bytes for a placeholder base,
more if it zeroes fields of its own), typed by the store's width, and
`Unk_D::Unk_D() : field_10(0) {}`. A constructor that a constructor in the
same file calls is left out: clang would inline it there, and the original
calls it, so it's another TU's. 16 more match (check.py: 25,642 matching,
107 not matching).

Left are about 30 constructors of other shapes, which store more than one
vptr (multiple inheritance).

### Batch 9: reference members on out-of-line bases

On a hand-written base whose D2 is out of line (`Unk_23f43c8`,
`Unk_23d4470`), a class with reference members has a D2 of its own: its
vptrs, its members released (the last declared first), then
`b <the base's D2>` (`ref_tail_pattern`, `ref_members_tail`). The family's
`operator delete` is empty, so its D0 and its four destructor thunks are
copies of that D2. The class declares the members at their offsets and its
destructor stays implicit, as on the object (Batch 6).

The D2s and D0s matched at once, but most thunks didn't. Ours kept the
thunk's own `this` in a second register (`stp x20, x19`, 4 bytes longer),
where the original addresses the members from the adjusted pointer after
the vptr store's write-back (`str x9, [x19, #-0x48]!`, then
`str xzr, [x19, #0x80]`). InstCombine decides this. The thunk passes
`this - 0x48` on as the class, and InstCombine rewrites that pointer as
an element of `X[-1]`, at offset `sizeof(X) - 0x48` (`- 0x50` for the
other secondary vtable). When that offset is a field, the members are
indexed from it, `this - 0x48` stays one value (which the tail call needs
anyway), and the thunk matches. When it's inside a byte array, every
member's address folds into one array index from the thunk's `this`,
which then stays live across the release calls. For most of these classes
the offset falls in the object's primary base, whose bytes `0x28`-`0x48`
were `u8 _28[0x20]`. `Unk_239a418_Base` now has four `u64` fields there,
which changed nothing that matched before. In the original, some classes'
thunks are the longer form too: the offset lands in an array there. So
`ref_members_tail`'s thunks may be one instruction longer than their D2,
and check.py decides.

**`Unk_23f4e40`** (`src/unsorted/Unk_23f4e40.h`, `Unk_e9d210.cpp`) is a
fifth hand-written base: an abstract class on the object with four
references and a state at `+0x6c` that a member (`0x7100e9d4b0`) steps
through its pure `vf7`-`vf10`. Otherwise it has `Unk_23f43c8`'s shape:
its destructor is its key function, and its `vf_type` is inline. Its D0
is a trap (the class is abstract). Its 9 functions match.

| Base | Classes | Of them with reference members |
|---|---:|---:|
| `Unk_23f43c8` | 46 | 46 (1 to 5 members) |
| `Unk_23d4470` | 10 | 10 |
| `Unk_23f4e40` | 44 | 34 |

All their functions match in both games: 719 with `Unk_23f4e40`'s
(their D2s, D0s, destructor thunks and type getters; their `vf_type`s
and the thunks of those were written as forwarders before, and are
renamed). check.py: 26,946 matching (26,227 before this batch), 107 not
matching.

Left out: 13 classes whose thunks still differ. Ours are the longer form
where the original's are the short one, because the offset lands in a
byte array here and on a field there: in the padding write declares
(`u8 _348[0x28]`), in `Unk_23d4470_Callable`'s storage, or in a class
whose size isn't known (fields after its last member). Scalar padding
would fix the first, but it changes every generated class with fields.

### Batch 10: `Unk_23f4660`

The biggest base left after Batch 9: 50 classes share its D2
(`0x7100e7feb0`, 552 bytes) and 71 tail-call it from their own. It is
written by hand (`src/unsorted/Unk_23f4660.h`, `Unk_e7feb0.cpp`), and
its D2 needed every member it destroys, in order:

- a reference (`+0x5c0`);
- the object it owns (`+0x5a0`), a libc++ `std::unique_ptr` with a
  deleter that destroys it and gives its memory back to an allocator
  (`Unk_23f4660_Deleter`: allocator, size, alignment at `+0x5a8`). Its
  class (vtable `0x71023f47c0`, which has no destructor slots, so the
  deleter's destructor call is direct) has two references and a libc++
  `std::vector` of them, whose allocator frees through
  `Unk_239a418_Allocator::vf3(p, bytes, 8)` (`Unk_23f4660_Allocator`);
- a 0x4a0-byte member with a virtual destructor of its own, out of line
  (`Unk_23f4760`, `0x7100e800e0`). The D2 calls its D1, which check.py
  now resolves to the D2 row when nothing here compiles it
  (`base_structor`): the two are one function unless the class has
  virtual bases, and then the addresses differ and the call fails;
- two 0x30-byte names (`+0x78`, `+0xa8`, `Unk_23f4660_Name`): two
  references, the 64-bit FNV-1a hash of a string and the string. Their
  destructor resets them: it releases the first reference if `+0x18` is
  set, then stores the hash of `""` and `""`, and releases the second. The
  references are plain pointers: a destructor of their own would release
  the first a second time after the second's virtual call;
- a reference (`+0x70`), then the object's D2 inlined.

Its slots 7-16 are inline in the class except `vf10`: they were emitted
with a derived class's vtable in the TU before (`0x7100e7f510`-
`0x7100e7f590`), so the owner heuristic had given them to derived
classes, and they are renamed. Its type getter has two copies: the one
other TUs call (`0x7100e7f6c0`, `Unk_23f4660::Unk_GetType`, inline in the
class) and one only its own TU calls (`0x7100e81640`), which `vf_type`
and its thunks tail-call. Written as a function of its own, in a file of
its own (`Unk_e81640`), `vf_type` matches; with the getter inline in the
same TU, clang inlines it into `vf_type`.

With it, `vtables.py` writes 54 classes on it (`EXTERNAL_BASES`): 43 share
its D2 and 11 release 1 to 5 references first (Batch 9's shape). All their
functions match in both games: 342 new, the base's 7 (its D2, D0, four
destructor thunks and `Unk_e81640`) and 335 of the classes on it. Its
`vf_type`, the thunks of that and its slots 7-16 were matched forwarders
and members of other classes before, and are renamed. check.py: 27,288
matching (26,946 before), 107 not matching.

Left out: 12 classes on it whose thunks differ (the offset lands in
`Unk_23f4760`'s bytes), and the other classes that tail-call its D2,
which destroy other kinds of members.

**Where the thunks say there are fields.** Of the classes left out above and
in Batch 9 for their thunks, the original's thunks say what lies at
`sizeof(X) - 0x48` and `- 0x50`: a field when they are as long as the D2, an
array when they are one instruction longer. When all of a class's
destructor thunks are the short form, `write` now declares the padding in
the last 0x50 bytes of the class as `u64` fields instead of bytes
(`tail_padding_start`, `ClassSpec.scalar_tail`); otherwise the padding stays
bytes. 10 more classes match: 72 functions (check.py: 27,360 matching, 107
not matching). The rest can't be fixed in the classes themselves. Classes
with the same visible members have different thunks in the original (on
`Unk_23f4660`, with references at `0x5d0`/`0x5d8`, `Unk_242d838`'s are short
and `Unk_2439d60`'s long), so their real sizes differ by fields nothing reads,
and the offset lands in a base: `Unk_23f4760`'s bytes or
`Unk_23d4470_Callable`'s storage. Making those fields fixed some classes and
broke the others (a trial matched 7 more and lost one that had matched), so
the bases keep their bytes.

### Batch 11: more classes on the hand-written bases

Among the classes on hand-written bases that `write` refused, two cases
were simple:

- **A D2 too big to be inlined.** With enough reference members, the D2
  isn't inlined into the D0 and the thunks: the D0 is `b <D2>` and the
  thunks `sub x0, x0, #N ; b <D2>`. With the same implicit destructor,
  clang makes the same choice, so these are the same classes. A few have
  a D2 of the same size that the original's D0 tail-calls where ours
  inlines it; the trial leaves those out.
- **Lifted members with a callee or globals.** A class on a hand-written
  base kept out a lifted member that tail-calls a function or reads a
  global, and with it the whole class whenever that member had matched
  before. The file declares their callees and globals as it does for any
  lifted member.

13 more classes match: 98 functions (check.py: 27,458 matching, 107 not
matching).

### Batch 12: type getters out of line on the hand-written bases

Batch 6's "copy" shape (a `vf_type` with the class's getter inlined,
calling its parent's getter out of line, and secondary type slots that are
copies of it) was only written on `Unk_23d4470`, whose classes share one
TU, and on the object. On the other bases it has two forms, told apart by
the statics the called getter loads (each guarded static is two: its
guard, then the object):

- **The base's own getter** (`base_getter_copy`): it loads the same
  statics as the getter in the base's type slot (`base_type_statics`).
  The base's getter is inline in its header; a TU with several callers
  keeps it out of line, and the linker one copy of it (`0x71013a5bb0` for
  `Unk_23f4e40`, named `Unk_23f4e40::Unk_GetType`). A generated file only
  has that many callers when it holds two such classes or more, so a class
  that would be alone in its file isn't written: there, clang inlines the
  base's getter.
- **Another class's getter on the same base** (`out_of_line_parent`, now
  for every base): it loads its own type, then the base's getter's
  statics. As on the object, that class is a placeholder struct named
  after its type object, its getter named and not defined. When that
  class's own type slot is `b <its getter>` (Batch 5's tail shape) and
  other classes' `vf_type`s call the getter, the class is written too,
  with its getter named after its type object (#53's rule, on any base).
  On these bases, other virtual functions may call such a getter too (a
  type check in a slot-24 function, for one); only a call from another
  class's type slot counts against the class.

20 more classes match, 18 on `Unk_23f43c8` and 2 on `Unk_23f4660`: 162
functions (check.py: 27,620 matching, 107 not matching). None of the 20
classes on `Unk_23f4e40` whose getters call its getter's copy match yet.

### Batch 13: callables among the members

Batch 9's D2s, which release reference members and then tail-call their
base's, may also destroy `Unk_23d4470_Callable`s: if one holds a callable,
its four words are cleared and its manager (`+0x8`) disposes of the storage
(`+0x20`), as in `Unk_23d4470`'s own D2. `tail_members` reads both kinds from
the D2 (`_TAIL_MEMBERS`: the vptr stores, then the members, the last
declared first; a callable that comes first has its manager's load scheduled
between the vptr stores), and a file that declares such a member includes
`unsorted/Unk_23d4470.h`. The four words are cleared with `str xzr` or with
`stp xzr, xzr`, whichever reaches: clang pairs the stores only within
`stp`'s range.

21 more classes match, 12 on `Unk_23f43c8`, 5 on `Unk_23f4660` and 4 on
`Unk_23f4e40`: 147 functions (check.py: 27,767 matching, 107 not matching).
The other D2s that tail-call a hand-written base destroy members of other
kinds (owned objects with allocator deleters, members with out-of-line
destructors) or save more registers, so their instructions are scheduled
differently.

### Batch 14: `Unk_239bb58`

A gflib3 class on the object (`src/gflib3/Unk_239bb58.h`, `Unk_600c30.cpp`):
four references and a `u32` that `vf11` tests. Its D2 releases the
references, then the object's D2 is inlined; the D0 and the four thunks
are copies of it. Its type getter has two copies, as `Unk_23f4660`'s does:
the one other TUs call (`0x7100603900`, `Unk_239bb58::Unk_GetType`, inline
in the class) and one only its own TU calls (`0x7100601520`, `Unk_601520`,
in a file of its own), which `vf_type` and its thunks tail-call. Its 14
functions match, 5 of them matched before as the placeholder's
(`vf7`-`vf11`; `vf_type` and its thunks were forwarders and are renamed).
Two classes derive from it with D2s of their own that destroy more than
references (`0x7100603500`, `0x71005ff9d0`); 7 classes tail-call each of
those, so they are the next bases of this family.

With it, 2 classes on it match too: 20 new functions in all (check.py:
27,844 matching, 107 not matching, after #62 and #63).

### More hand-written bases (#62, #63)

Written in parallel, each with its `EXTERNAL_BASES` entry; the classes on
them are the next generator batches. The details are in the headers.

| Base | Shape | D2 shared / tail-called by | New |
|---|---|---|---:|
| `Unk_23c1a68` (`0x7100978f50`) | references, vectors of owning pointers, light events | | 9 |
| `Unk_23dc940` (`0x7100978cf0`), on `Unk_23c1a68` | a reference, a vector, `Unk_2399140`, `Unk_23c1a48` (vector of references) | 16 / 12 | 13 |
| `Unk_23dcdd0` (`0x7100c69450`), on `Unk_23dc940` | vectors, owned objects (`unique_ptr` with `Unk_23f4660_Deleter`) | 12 / 20 | 11 |
| `Unk_23c9470` (`0x7100ac70e0`), on `Unk_23f4660` | eight `std::function` slots, an owned array (`unique_ptr<T[]>`), references | 10 / 7 | 7 |
| `Unk_2399590` (`0x71005d1550`), gflib3 | a node with parent and child lists, locks, groups of callables | 8 / 15 | 11 |
| `Unk_23a45c8` (`0x71006ce5e0`), abstract | an array of references, allocator wrappers with `std::function`s | 0 / 10 | 6 |

What they needed beyond the earlier bases:

- **An explicit destructor.** `Unk_23dc940`'s is written in the class
  (`~Unk_23dc940() override {}`): clang treats an implicit destructor as
  inline-specified, which raises its inline threshold from 250 to 325, and
  the D2 (cost 305) was inlined into the D0 and the thunks, where the
  original tail-calls it.
- **Helpers where the original's code had them.** `Unk_23d4470_Callable`
  clears its four words in a `Clear()` member (in the destructor body they
  became a `memset` with another address order), and `Unk_2399590`'s
  find-and-erase is a helper of its own (`Unk_2399590_Nodes::Erase`;
  inline in the destructor, clang doesn't thread the empty vector past
  the "found?" check).
- **Data sizes.** A derived class may put fields in its base's tail
  padding, so `ExternalBase.size` is the data size (`Unk_23c9470`: 0x848 of
  0x850).
- **Slots with a parameter.** An `ExternalBase` slot may carry its
  parameter (a pointer to a class), and `write` declares and mangles the
  overrides with it (`Unk_2399590::vf7(Unk_2399590_Arg*)`).
- The container allocator is gflib3's (`Unk_239a418_StdAllocator`, in
  `gflib3/Unk_239a418.h`), and `Unk_239a418_Ref` has `Reset()`.
- A getter that the original's TU keeps out of line only because other code
  there calls it is declared, not defined (`Unk_23a45c8::Unk_GetType`):
  without that code, clang would inline it.

Most of the 16 classes that share `Unk_23dc940`'s D2 have `Unk_23dcdd0`'s
type shape: slot 6 calls the copy of `Unk_23dc940::Unk_GetType`
(`0x7100c6eac0`) out of line, and the secondary slots are copies with both
getters inlined, which `derive_external` doesn't model yet (an inline
`vf_type` gives that shape).

#67 added five more: `Unk_23f6328` (abstract, on `Unk_23f4660`; its member
class `Unk_236d3f8`'s destructors too), `Unk_24006c0` (on `Unk_23f43c8`),
`Unk_24034f8` (16-aligned, on `Unk_23f4660`), `Unk_23f5ec8` and
`Unk_23f2df0` on it (its `vf_type` tail-calls a TU-local getter,
`Unk_eb57c0`, as `Unk_e81640` does). 69 functions match, 29 of them matched
before under placeholder names. `Unk_23da950` (D2 `0x7100c277c0`) is on
gflib3's second reference-counted base (count at `+0x50`, vtables
`0x7102398c40`, `0x710239a4c0`), which 213 classes derive from.

### Batch 15: classes on the new bases

The first generator batch on #62-#64's bases. Two fixes were needed:

- A hand-written header may declare a placeholder struct for a getter
  (`Unk_23c1a68.h` declares `Unk_27771d8`), so a generated file that
  includes it doesn't declare that struct again (`header_structs`).
- On a base other than the object, a tail-shaped class's getter must load
  its own type and then exactly the base's getter's statics. The 7 tail-shaped
  classes on `Unk_23dc940` load one more guarded static: there is a class
  between them and `Unk_23dc940`, whose getter theirs inlines too. Written
  directly on `Unk_23dc940`, their getter came out one level short, small
  enough for clang to inline it into `vf_type`, and the forwarders they had
  matched as regressed. They're refused until that class is modelled.

13 classes match, 9 on `Unk_23c9470`, 2 on `Unk_2399590` and 2 on
`Unk_23c1a68`: 104 functions (check.py: 27,948 matching, 107 not matching).
The trial matched more functions (238), but a class is written only when
all its functions match. Most classes on `Unk_23dc940` have the inline
type shape and nothing else matched that could be their key function.

### Batch 16: classes on the object with an interface

About a hundred classes directly on the object have one more secondary
vtable, at `+0x60` (right after the object): an interface. Their D2s store
four vptrs (`str x9, [x0] ; str x8, [x0, #0x60] ; stp x10, x11, [x0, #0x48]`),
and the third vtable's functions aren't in the class's primary vtable: they
aren't overrides but the interface's own functions (99 distinct third
vtables among 108 classes, so mostly one instance per class, a mixin). Those
functions were already written as members of the placeholder class of the
vtable that owns them.

So such a class is written as
`class X : public Unk_239a418, public Unk_<that placeholder>`, its
fields after the interface's vptr (`+0x68`), when its D2 only releases
references (`ref_dtor_pattern(..., iface=True)`: the object's pattern with
the four-vptr head), the interface's functions all belong to one
placeholder class without fields, and the rest is a class on the object as
before (its other two secondary vtables, its type slot). The placeholder is
declared in the file before the class.

62 classes match: all 9 functions each (D2, D0, the four destructor thunks,
`vf_type` and its two copies), 558 functions (check.py: 28,559 matching,
107 not matching, with #67). The interface's functions are untouched.

### Batch 17: classes on #67's bases

The generator, unchanged, on #67's bases: 7 classes, 3 on `Unk_23f6328`, 3
on `Unk_24034f8` and 1 on `Unk_23f5ec8`, 56 functions (check.py: 28,615
matching, 107 not matching).

### Batch 18: a destructor as the key function

A class on the object with the inline type shape (Batch 6: `vf_type`
inline, its getter inlined into it, the secondary type slots
`sub x0, x0, #N ; b <vf_type>`) needs another function `write` can define
as its key function, so that its vtable, `vf_type` and the thunks are
emitted in its file. When it has none but has a D2 of its own (members to
destroy, Batch 6 and 16), its destructor is written out instead:
`~X() override;` declared before its other functions and `X::~X() {}`
defined in the file of its D2 (`ClassSpec.explicit_dtor`). Out of line, the
destructor compiles to the same D2, D0 and thunks as the implicit one for
these small D2s. A class that shares the object's D2 can't do this: a
written-out destructor would be a D2 of its own.

35 classes match, 29 plain and 6 with an interface: 315 functions
(check.py: 28,930 matching, 107 not matching).

### More hand-written bases (#70, #71)

Written in parallel with Batch 18, each with its `EXTERNAL_BASES` entry.
The details are in the headers and the PR descriptions.

| Base | Shape | New |
|---|---|---:|
| `Unk_241b640` (`0x71011622d0`), on the object | abstract, inline destructor; a vector of 0x90-byte entries with a callable, a reference | 39 (with the next three) |
| `Unk_23c44f8` (`0x710099cf10`), on the object | inline destructor, three references; `vf7(s32)` | |
| `Unk_23c2c68` (`0x7100999620`), on `Unk_23c44f8` | a reference, two signed counts | |
| `Unk_24284d0` (`0x710126bd00`), on the object | inline destructor; two references, six callables (the first five one member), five FNV-1a hashes of "" | |
| `Unk_239a4c0` (`0x710000d500`), gflib3 | the second reference-counted object: count at +0x50, an interface at +0x48, no types, an empty inline destructor | 85 (with 20 classes on it) |

What they needed:

- **Scalar parameters** in `ExternalBase` slots (`param_codes`: `s32` ->
  `i`, `u64` -> `m`), for `Unk_23c44f8::vf7(s32)` and `Unk_24284d0::vf7(u64)`.
- **A base without types** (`ExternalBase.type_slot = None`, and in the
  secondaries): `Unk_239a4c0` has no `vf_type`, so `derive_external`
  models no getters and declares the slots in `derived_order`.
- **An empty base destructor.** `Unk_239a4c0`'s destructor is inline and
  empty, and none of its fields has one, so its D2 stores no vptrs: a `ret`,
  the linker's one copy at `0x710000d500`. A derived class's D2 stores its
  two vptrs, releases its references (the last declared first) and returns
  (`ref_empty_pattern`, `ref_members_empty`).
- **Its destructor as the key function**, as in Batch 18 (`explicit_dtor`):
  the classes on `Unk_239a4c0` define nothing in their D0's file (their
  vtables were emitted where they're created).
- **A vf7 that sets callables up** (the classes on `Unk_24284d0`) fills a
  struct on its stack: four hashes with a default value each, five callables,
  one hash and one callable more, indexed by a running count. Assigning one is
  "destroy the old, `Clear()`, destroy the new storage, store the captured
  `this` and the four functions": `Unk_AddCallable` and `Unk_SetCallable` in
  `src/unsorted/Unk_24284d0_Make.h`. The captured pointer goes through the
  same member (`callable.field_20`) the destroy function gets, or the storage's
  address is computed twice.
- **One member for several callables.** `Unk_24284d0`'s D2 clears the
  first of five callables through a pointer to it (`add x9, x19, #0xa0`,
  then `stp xzr, xzr, [x9, ...]`). That's one member
  (`Unk_24284d0_Callables`): as five members or an array, they're
  addressed from `this`.

Left out, with the reasons:

- `Unk_242af50` (D2 `0x71012928c0`, on `Unk_24284d0`) and the classes on
  it have internal linkage. Their vptrs are stored with `adrp`+`add`
  instead of a GOT load, and their types are local statics. clang emits
  such a class only with code in its TU that uses it, such as its derived
  constructor.
- `Unk_24284d0`'s constructor (`0x710126ab20`) gives the same instructions
  in another order (the hash constant comes before the vptr stores). It's
  named, not defined.
- The classes on `Unk_241b640`: the base is abstract, so its D0 thunks are
  traps while a derived class's are copies of the D2, and
  `derive_external`'s inline-destructor thunk check refuses them all. Most
  sit on three classes in between, which override `vf_type`.
- On `Unk_239a4c0`, about 170 classes have D2s that destroy more than
  references. The large groups are on intermediate classes: 22 tail-call
  `Unk_23f5d00`'s D2 (`0x7100ead240`), and groups of 6, 4 and 3 share one
  D2. `Unk_2398c40`'s D2 holds owned objects with allocator deleters, and
  about 12 classes have a second interface at +0x58.

### Batch 19: tail-called destructors written out

A full trial on master after #70-#72 (`write` with every candidate) matched
138 more functions. None of those completes a class, so there was nothing
to keep. The classes' other functions are BAD in two ways:

- **D2s inlined into the thunks** (9 classes on out-of-line bases, with D2s
  of 204-324 bytes). The original's D0 and thunks tail-call the D2. An
  implicit destructor is inline-hinted: clang's threshold is 325 instead of
  250, and these D2s cost between the two. So a class whose D0 tail-calls
  its D2 (the "called" form of Batch 9) now gets its destructor written
  out, as in Batch 18 (`explicit_dtor`). That added the declaration and the
  definition to the 21 such classes that matched already. Their D2s cost
  more than 325, so the code is the same.
- **Thunks 4 bytes too long** (40, 14 classes, mostly on `Unk_23f4660`).
  The thunk's form depends on what lies at `sizeof(X) - 0x48` and
  `- 0x50` (`tail_padding_start`). For these small classes that's inside
  the base: in `Unk_23f4660`'s `field_100` (`Unk_23f4760`), whose tail is
  bytes. Classes of the same visible size there need different forms, so
  their sizes differ by fields their D2s don't touch. Making the base's
  tail scalar broke other classes before (Batch 10), so these stay.

9 classes match, 4 on `Unk_23f43c8`, 3 on `Unk_23f4660`, 1 on `Unk_23f4e40` and
1 on `Unk_24034f8`, all with D2s that their D0 and thunks tail-call: 65
functions (check.py: 29,119 matching, 107 not matching).

### More bases and parents (#74, #75)

Written in parallel with Batch 19. The details are in the headers and the
PR descriptions.

**`Unk_23f5d00`** (#74, 17 functions): a class on `Unk_239a4c0` (0x180
bytes) whose D2 (`0x7100ead240`) 22 classes tail-call. Its member at +0x60
is a holder of `Unk_23dba98`'s shape (`Unk_236d3d8`: a reference handed
to `Unk_5e2bc0` and dropped, two callables). The D2 runs the holder's
release step before the holder's own destructor runs it again, so it's a
helper both call (`Reset()`). Its destructor is the key function, too big
to inline: the D0 and the thunks tail-call it. For the classes on it:

- `tail_members` takes the number of vptrs, so a D2 that stores two (one
  secondary base, `Unk_239a4c0`'s) reads too.
- A D2 that is only `b <the base's D2>` has nothing to destroy, and its
  destructor is out of line: an empty body with no member to destroy, so
  clang skips the vptr stores (`CanSkipVTablePointerInitialization`).
  `write` gives it `explicit_dtor`.
- 3 classes match. The other 19 store their two vptrs and then tail-call
  the D2. Written as `X::~X() {}`, they come out as the bare `b <D2>`, so
  the originals' destructors have a body or a member that compiles to
  nothing, and the binary doesn't say what. They're left out.

**Classes on `Unk_241b640`** (#75, 20 functions):

- A D0 thunk of a class on an abstract base with an inline destructor is
  compared with the base's D1 thunk, because the base's D0 thunks are
  traps.
- A class whose type slots are another generated class's on the same base
  derives from that class (`ClassSpec.parent`). The parent is declared
  before it in each file, and a slot it doesn't define takes the
  signature of the first class on it that does.
- The three classes in between (`Unk_241d0c0`, `Unk_241d190`,
  `Unk_241e938`) are each alone in their TU, and alone, clang inlines
  `Unk_241b640::Unk_GetType` into their `vf_type`s. So a parent is declared
  but not defined (no type functions or destructors: its vtable isn't
  emitted), and only when classes on it are written.
- 4 classes match. 15 have no function `write` can define as their key
  function, 2 have Batch 9's tail form on an inline-destructor base, and 1
  has a 588-byte D2 of its own.

### `Unk_2419350`, a base the owner heuristic missed

Six vtables have `0x7101122e70` in slot 0, a D2 that releases two
references on `Unk_239a4c0`. It and every one of their D0s store
`0x7102419350`'s vtable: that's the base, `Unk_2419350`. The owner
heuristic gave its D2 and its seven small functions to `Unk_24192b0`
(`0x71024192b0`), which inherits all of them. Its destructor is implicit,
so inline: clang replaces an inline derived D2 with the base's, which is
why the classes on it with nothing to destroy share its D2, while their
D0s and thunks are copies of it. An out-of-line derived destructor
doesn't get that: the target is a linkonce symbol, so clang emits a D2 of
its own. So a class on it that defines nothing can't be written: no
key function, and no destructor to be one.

`Unk_2419350` is hand-written (`src/unsorted/Unk_2419350.h`,
`Unk_1122d20.cpp`, with `vf5` as the key function), with an `EXTERNAL_BASES`
entry. Its D2, D0 and two destructor thunks match (4 new), and its seven
functions are renamed from `Unk_24192b0`'s. In the original, one TU emits
both vtables' functions. `Unk_24192b0` defines nothing of its own to be its
key function, so its D0 and thunks stay U. Its vtable is stored only by
`0x710111db70`, in an earlier TU.

### Batch 20: owner ties broken by the stored vtable

`owners()` gives a function to the shortest vtable that holds it, and a tie
to the vtable at the lower address. A base and a class on it with
vtables of the same length tie on everything they share, and the class
on it often comes first: the base's D2, its type slot and its other
functions became the derived class's (`Unk_2419350`, `Unk_23bcdf0`).
`write` now breaks those ties by the vtable a shared D2 stores
(`prefer_stored`, on `stored_vtable_owners`'s rows of equal length): the
functions the two groups' vtables share are the base's. 127 of the 165
rows are such ties. `write --only <empty>` moved 19 files' classes, with
their names. A full trial had the same BAD lines as before, and no
REGRESSION or STALE ones.

5 classes match, 33 functions new, and 92 matched functions are renamed to
the classes that define them (check.py: 29,196 matching, 107 not matching).

### Batch 21: the base's D2, copied

Of the D2s that store another class's vtable than their owner's
(`vtables.py stored`), many are 80 bytes and store the object's: each is
a copy of `Unk_239a418`'s D2, owned by one class. That's #74's bare
destructor on an inline base: an out-of-line `~X() {}` with an empty
body and nothing to destroy, so clang skips X's vptr stores, and what's
left is the base's D2, inlined. X's D0 and thunks are copies of it, as
the base's are of the base's D2. `derive_external` now takes such a D2
(`inline_bare`: the same pattern and statics as the base's D2) and
writes the destructor out as the class's key function.

15 more D2s of that shape (`vtables.py stored`, 80 bytes) are classes on
`Unk_2431de8`, one of the five, whose `vf_type` they inherit. #75's
`ClassSpec.parent` takes only a parent in `typed`, one whose `vf_type` is
out of line, and `Unk_2431de8`'s is inline (Batch 6's shape). Letting an
inline-shaped class be a parent would write them: the next step for this
family. 30 unmatched classes inherit `Unk_2431de8`'s `vf_type` in all: 28
with the object's D2 copied, 2 with D2s of 272 and 372 bytes. It's the
only one of the 43 classes written with an inline `vf_type` that others
inherit.

5 classes match, 42 functions (check.py: 29,238 matching, 107 not matching).

### Batch 22: address-taken leaf functions, copies and moves

Next step 6 below: the leaf functions that `leafgen.py` refused only for how
they're reached. `--reach call,none,data` (default `call`) adds the ones
whose address is only taken in code (`none`: the copy operations of
type-erased callables, put in a table on their caller's stack, and
functions nothing references) and the ones in a function-pointer table that
isn't a vtable (`data`: no-op callbacks in static records). A vtable slot is
still never a candidate: `vtables.py` writes those as members. Their real
names come from templates and enclosing functions nobody has decompiled, so
they're placeholders like every other leaf (`Unk_<addr>_set`, ...).

Later, `leafgen.py` stopped writing new ones of these that are local to their
segment (`segment_local`): only code of the segment takes the address, no
data slot holds it and nothing outside calls it. They belong to that TU's
hand-written file, and the leaf copies written here had to be removed when
that file was written (swarm run 1). With `--reach call,none` that leaves out
162 candidates at `--max 32` and 411 at `--max 64`.

The copies written before that stay (they match), and `leafgen.py locals`
counts them (2026-11-30): 6,114 of the 14,116 leaf functions, all O, in 915
sets by the functions that take their addresses (3 or 4 per set most often:
a callable's operations), 910 of whose builders don't match yet. A hand unit
that writes a builder writes its set in an anonymous namespace of its file,
and `leafgen.py adopt` drops the leaf copies of what a hand-written source
defines under an anonymous-namespace name (tools/integrate.py runs it and
takes those renames as the unit's).

Two shapes of those copy operations needed the lifter to change:

- **Struct copies.** A copy of x0's first 16, 24 or 32 bytes to x1 with
  `ldp` is clang's copy of a struct (memcpy order: `ldp x8, x9, [x0] ; ldr
  x10, [x0, #0x10] ; stp x9, x10, [x1, #8] ; str x8, [x1]`); field by field
  it copies with `ldr`/`str` in source order. `Emitter.copy` writes
  `*value = *self` (one struct type for both).
- **Moves.** `ldr x8, [x0] ; str xzr, [x0] ; str x8, [x1]` reads a field
  before a store that may overwrite it, so the source held it in a local
  (`u64 v0 = self->field_0; self->field_0 = 0; value->field_0 = v0;`).
  `lift` records how many stores ran before each load and each store
  (`load_seq`, `store_seq`), and `Emitter.value_locals` declares a local
  where a store between the load and its use may alias it (another
  pointer, or the same field: `-fno-strict-aliasing`). Before, the lifter
  read such a load where it was used, after the store: a different meaning,
  which check.py rejected.

The same run covers the libraries without public source that were built
like Game Freak's code (docs/compiler.md, "Nintendo SDK middleware" and
"Other middleware"): NEX, Pia, NintendoWare and the nn SDK's static
libraries (`middleware`, `middleware-nw`) in `lib/nx_middleware/leaf`, and
YEBIS in `lib/yebis/leaf`, up to 64 bytes. Wwise was built with clang 6.0.1
and isn't included.

```sh
python tools/leafgen.py write --max 32 --reach call,none,data
python tools/leafgen.py write --max 64 --reach call,none,data --area middleware --area middleware-nw     --out lib/nx_middleware/leaf
python tools/leafgen.py write --max 64 --reach call,none,data --area yebis --out lib/yebis/leaf
```

(`names` takes `--dir` for each directory.) The trial wrote 8,269
functions; 8,116 match, in both games: 7,161 in game code, 814 in NEX/Pia
and the SDK, 141 in YEBIS. The 153 that don't are mostly loads of a field
of a field (`ldr x8, [x1] ; ldr x9, [x0] ; str x9, [x8]`, which clang
orders differently from the lifted source), bitfield updates and tail calls
with their arguments loaded from memory (check.py: 37,354 matching, 107 not
matching).

### Batch 23: tables and strings a leaf returns

718 functions in static records are `mov w8, #N ; str w8, [x0] ; adrp x0, T ;
add x0, x0, T ; ret`: they store a count and return a table (`*count = N;
return table;`). `adrp` + `add`, not a GOT load, means the table is defined
in the function's own TU (default visibility goes through the GOT). Its
contents aren't written here (they're data): the lifter declares it
`extern const u8 Unk_<addr>[] __attribute__((visibility("hidden")));`,
which clang reaches the same way, and returns it. Where the address is a
C string, the function returns the literal instead (check.py compares
literals by content), and an address in code or in a vtable is refused.
`candidates()` sets the hook (`DATA_AT`) from the executable.

`--max 128` this time (128 adds nothing over 64). The trial wrote 962
functions, 769 match (766 game code, 3 NEX/Pia/SDK), and `--record-data`
recorded the 730 tables, each at the address its name gives, the same in
both games (check.py: 38,123 matching, 107 not matching).

### Batch 24: references added and dropped through the interface

gflib3's reference-counted objects (`src/gflib3/Unk_239a418.h`) have an
interface at `+0x48` whose slot 2 adds a reference and slot 3 drops one.
`Unk_239a418_Ref<T>` calls them as `static_cast<Unk_239a458*>(p)->vf4()`
and `->vf5()`: `ldr x8, [p, #0x48]! ; ldr x1, [x8, #0x10] ; br x1` (or
`#0x18`) as a tail call. The lifter now reads that shape (`Vptr`, `Iface`,
`VSlot`, `Lifted.vcall`): the field or argument becomes an `Unk_239a418*`,
and a file with such a function includes the header. Most are the copy
operations of type-erased callables that hold a reference (copy the
fields, then add a reference if the pointer isn't null) and releases of a
global's (`p = g; if (p) { g = nullptr; p->vf5(); }`).

Value locals (Batch 22) can now sit before a guard (the pointer a copy
stores, then tests), and a pointer field copied to another field makes that
one a pointer of the same type. A load into its own base register
(`ldr x0, [x0, #8]`) used to be recorded under the wrong key.

The trial wrote 758 functions; 511 match (509 of them with the reference
calls). Left: the copies that start with an `ldp` pair before the reference
(a struct copy of the first fields, then the `Ref`'s copy), which want the
callable's struct with a `Unk_239a418_Ref` member copied as a whole
(check.py: 38,634 matching, 107 not matching).

### Batch 25: calls in a frame

The lifter now takes straight-line functions that call: the prologue and
epilogue (the frame record and callee-saved registers saved to the stack,
`_is_frame`) are skipped, `bl T` is a call whose arguments are the registers
written since the previous call (or passed on from the caller, before the
first), x0-x18 are clobbered after it, x19-x28 keep their values, and w0/x0
read afterwards is its result (`u32` or `u64` as the function reads it,
held in a local `r<n>`). A final `b T` after the epilogue is the last call
of a void function. A call may change any memory, so a load before it that
is used after it is held in a local (Batch 22's value locals), and a
function returns x0 only if it wrote it after the last call. A frame
without a call, or a call without a frame, is refused.

Callees are declared like tail-call targets (`Unk_<T>` with `void*` for
pointers). A callee already matched (`KNOWN`) is called by its own
prototype; one named already as another caller's placeholder is called with
the parameters its mangled name spells (`placeholder_params`); other named
callees (SDK functions, members) are refused. Two functions of one file
that declare a callee with different return types don't compile together,
so `write_files` drops the later one (`consistent_declarations`).

The trial wrote 780 functions; 194 match (check.py: 38,828 matching, 107
not matching). Most of the others pass a pointer where the callee's other
callers pass an integer (or the other way round), so their callee's mangled
name differs, or reload a field the original kept in a register.

### Batch 26: guards in a frame, virtual calls

- **Guards in a frame.** A `cbz`/`cbnz` may now skip to the epilogue (the
  other path restores the frame before its `ret`), and a function with a
  guard may call. The guard is an event of its own in the statement order
  (`guard_seq`), so a load after it is read inside the `if`, and one before
  it, used after a store or call, is held in a local before the `if`.
- **Virtual calls.** `ldr x8, [obj] ; ldr x8, [x8, #slot] ; blr x8` with
  x0 = obj (or `br` as a tail call, the function's last statement) calls
  `obj->vf<slot / 8>(args...)`. obj's placeholder struct becomes
  polymorphic: a virtual function per slot up to the last one called, none
  defined (so no vtable is emitted), its fields after the vptr. The
  branch register isn't an argument.
- **References through the interface, not as tail calls**: `blr` through
  the `+0x48` interface (Batch 24) inside a frame, e.g. `Unk_239a418_Ref`'s
  destructor (`if (p) { p->vf5(); p = nullptr; }`).

The trial wrote 1,012 functions; 533 match (check.py: 39,361 matching, 107
not matching).

### Batch 27: more guards, and callees as their other callers see them

- **More guards.** Several branches to the same exit are early returns
  (`if (!p) return;`) inside the first guard, and a guard may test a bit
  (`tbz`/`tbnz`) or the flags (`b.<cond>`, after a `cmp`/`tst`), or a
  call's result.
- **Callees.** Within a run, a placeholder callee's parameters are declared
  the way most of its callers pass them, a pointer where any of them passes
  one (`unify_calls`, a second pass); a field passed where a pointer is
  wanted becomes a `void*`. Calls to matched leaf functions with longer
  names (`Unk_<addr>_getField8`) use their prototypes (`KNOWN`).
- **Files.** A function whose placeholder callee has the name of a struct
  in its file (`Unk_<addr>` is both the function at `<addr>` and the struct
  of that function's first argument) is dropped like a conflicting
  declaration: one such file failed to compile in the first trial.

The trials of these three changes added 24, 27 and 88 matches; the run
kept writes 89 functions, 88 match (check.py: 39,703 matching, 42 not
matching, with #86's libcurl).

What's left for the lifter, by refusal (game code, up to 128 bytes, after
this batch): stores to TU-local statics in static initialisers (~710,
which end in a tail call of `__cxa_atexit`), functions with stack locals
(~510), callees named but not placeholders (~490, mostly constructors of
the hand-written bases), branches to other code than the exit (~480),
extended and shifted register operands (~670). Each needs more than a
pattern: a structurer for `if`/`else`, or the callers' classes.

### Batch 28: two paths, and the TU's own globals

- **Two paths.** A function with one forward branch whose two paths each
  end in their own return (no join) is lifted path by path (`two_paths`):
  the code before the branch with each path, the branch the fallthrough
  didn't take recorded as its condition (`Lifted.split`). The statements
  before the branch must come out the same, and so must the parameters
  (`const` only where neither path writes through one); where one path
  returns a constant, the function returns the other's type. It's written
  `if (<the fallthrough's condition>) { ...; return; }` then the branch's
  path.
- **Globals of the TU.** `adrp x8, G ; ldr w0, [x8, #G]` (and the stores)
  reach a global without the GOT: the TU defines it. It's declared
  `extern u32 Unk_<addr> __attribute__((visibility("hidden")));` like the
  tables of Batch 23 (in `.data`, `.bss` or `.rodata`, not a string, code or
  a vtable).

The trial wrote 711 functions; 123 match: 37 in game code, 25 in NEX/Pia
and the SDK, 61 in YEBIS. `--record-data` recorded 36 globals, each at the
address its name gives (check.py: 39,826 matching, 42 not matching).

### Batch 29: Wwise, and `if` without `else`

- **Wwise.** Its leaf functions go to `lib/wwise/leaf`, built with clang
  6.0.1 like `lib/tlsf` (its own `pkmn_library_settings` entry, evidence
  docs/compiler.md, "Wwise"): 166 match, of 190 written.
- **`if (c) { A } B`.** `two_paths` also takes a branch that skips into code
  the fallthrough runs too: the fallthrough's path is the code before the
  branch, A and B, the branch's path the code before it and B, and B must
  come out the same at the end of both. 6 match, of about 20 written: B
  usually differs between the paths (a call's local is numbered after A's
  calls, or clang keeps a value in another register).

Bigger size limits add nothing (`--max 512` lifts 7 more than 128): what's
left is loops and nested branches. check.py: 39,997 matching, 42 not
matching.

### Batch 30: compares with an extended argument

`cmp w8, w1, uxtb` (or `uxth`) compares with an argument of 8 or 16 bits,
which the caller needn't have extended (the AAPCS64 leaves its upper bits
unspecified): the argument becomes a `u8` (`u16`). The shape is common (490
such compares in game code up to 128 bytes), but most of them sit in
functions with loops or several branches: 10 match (check.py: 40,007
matching, 42 not matching).

### Batch 31: decision trees

`decision_tree` generalizes `two_paths` to several forward branches without
joins: every path through the function (up to 16; an unconditional `b`
inside it is followed, one out of it is a tail call) is lifted on its own,
with each branch on it recorded as taken or as the condition it runs under
(`Lifted.splits`). The code between two branches must come out the same on
every path through it, and each path ends in its own return; it's written
as nested `if (<the fallthrough's condition>) { ...; return; }`. The size
limit goes to 256 bytes (more paths fit).

The trial wrote 711 functions; 87 match (check.py: 40,094 matching, 42 not
matching).

### Batch 32: what the mismatches showed

Compiling a sample of the trials' mismatches alone and comparing them
with the original found four fixes:

- **A virtual tail call after other calls** (`br x4` after the epilogue)
  is the function's last statement, not something it returns (58
  `unique_ptr`-like releases: take the pointer, null it, destroy the
  object and free it through its allocator).
- **A virtual call's object** loaded before an earlier call is held in a
  local, like a call's arguments.
- **Locals are declared in the order the function loads them**, not by
  name: clang numbers the callee-saved registers in that order.
- **A copied head.** A callable's copy that moves its first 16 bytes or
  more with `ldp`/`stp` and then copies a reference (Batch 24) starts with
  one struct, `Unk_<addr>_head`, assigned whole (`copy_head`).
- **`br xN`** (N < 8) as a virtual tail call passes x1..x(N-1) on: clang
  takes the first register after the arguments.

The trial wrote 634 functions; 170 match (check.py: 40,264 matching, 42
not matching).

### Batch 33: static objects of the TU, and the SDK's imports by name

- **Static objects.** `adrp x19, S ; add x19, x19, S` then stores through
  x19 write a static object of the TU: declared
  `extern Unk_<addr>_Data Unk_<addr> __attribute__((visibility("hidden")));`
  with a placeholder struct of its fields (`Unk_<addr>.field_N = ...`). A
  file drops a function whose struct another of its functions defines, or
  that declares a global with another type.
- **SDK imports.** A call to a PLT stub is a call to the import it names
  (check.py resolves it by name through the stub). A free function whose
  mangled name spells only builtin parameters is declared in its namespaces
  and called by its own name (`demangle_simple`): `u64
  nn::ldn::MakeIpv4Address(u8, u8, u8, u8)`, the result read as the caller
  reads it.

Most of the matches are one static initialiser, repeated in every TU that
includes an nn::ldn header: it builds three `Ipv4Address` constants with
`MakeIpv4Address` (127.0.0.1, the broadcast and the any address) and the
fields around them. The trial wrote 1,207 functions; 763 match, and
`--record-data` recorded the 751 static objects, each at the address its
name gives (check.py: 41,027 matching, 42 not matching).

### Batch 34: C library calls, namespaced pointer types, abort

- **The C library.** A C name doesn't spell its parameters: `LIBC` lists
  the ones game code calls (`memset`, `memcpy`, `strcmp`, ...), declared
  with C linkage and the builtins' own types (`LIBC_DECL`), so the call
  isn't a C++-mangled symbol.
- **Pointers to a type of the import's namespace** (`LockMutex(MutexType*)`):
  `demangle_simple` follows the mangling's substitutions (`S_`, `S0_`), the
  type is forward-declared in its namespaces, and a field passed as one
  becomes a pointer of that type.
- **`abort()`**, an import that doesn't return, ends a path
  (`Lifted.noreturn`): `if (...) { ...; return; } abort();`.

Two trials, 29 matches: most functions that call these also do things
the lifter doesn't (loops, stack locals). check.py: 41,056 matching, 42
not matching.
### Batch 35: implicit destructors with their constructors, `destroy_deallocate`

A census of why `write` leaves classes out (the refusal points in
`derive_external`, and the owners of the D2s classes share) found two
cheap groups.

**Classes with nothing but their destructors.** 238 classes in
game/battle_engine have 2-slot vtables: an empty D2 (`0x710081c590`, a
`ret`) and their own `b operator delete` D0, right after their
constructor. Their constructors (`src/unsorted/ctor`) all call
`Unk_23acc98`'s (`0x710082a930`), whose own vtable holds the same D2: it's
the root, with an empty inline destructor, and the others' destructors are
implicit, so clang uses its D2 for theirs. With no function to be a key
function, a class's vtable, and its D0 with it, is emitted in its
constructor's TU. `owners()` had given the D2 to a sibling,
`Unk_23acbb8` (the lowest of the tied vtables), and `write` wrote it an
out-of-line destructor.

- `ctor_bases` follows the constructors (`find_ctors`' shapes) from a
  class to its base, and `ctor_roots` finds, for an empty D2 in slot 0 of
  2-slot vtables, the class up that chain whose own 2-slot vtable holds it
  and whose base's doesn't.
- `write` gives such a D2 to its root and leaves the root to `ctors`
  (`Unk_81c590.cpp` goes; `Unk_23acbb8` is a constructor class now).
- `ctors` (`implicit_dtors`) declares those classes without a destructor
  and the root with `virtual ~R() {}`, when each D0 lies in its
  constructor's segment, and names the D0s and the root's D2
  (`_ZN11Unk_23acbb8D2Ev` becomes `_ZN11Unk_23acc98D2Ev`).

**`destroy_deallocate`.** Most of the classes with a `b operator delete`
after their destructors have an empty destructor pair and 7 slots: the
D2 and D0, two clones, `destroy` (a `ret`), a `b operator delete` and a
call. That's libc++'s `std::function` callable
(`__func`: `__clone()`, `__clone(__base*)`, `destroy()`,
`destroy_deallocate()`, `operator()`; no `target`s without RTTI) for a
trivially destructible lambda, whose `destroy_deallocate` frees the
object without destroying anything. `write` writes a `b operator delete`
after the destructors as `void vfN() { ::operator delete(this); }`: the
global one (classes on the object declare an empty one of their own).

237 new D0s, one constructor (`Unk_23acbb8`'s) and 285 `destroy_deallocate`s:
523 functions match, every candidate the trial wrote except two
constructors a batch before had left out (check.py: 41,579 matching, 42
not matching).

### Batch 36: locals on the stack

`sub sp, sp, #N` / `add sp, sp, #N` belong to the frame, and the frame's
other addresses (`add x1, sp, #8`, `sub x0, x29, #4`, loads and stores at
`[x29, #-k]` or `[sp, #k]`) are locals: `LocalAddr`, x29-relative. Each is
declared uninitialized at the top (`u32 l4;`), typed by how it's read or
written, or, when only its address is passed on, by its size up to the next
local or the frame record. That's the out-parameter shape: `u32 l4;
Unk_<T>(self, &l4); return l4;`, including SDK calls
(`nn::crypto::GenerateCryptographicallyRandomBytes(&l4, 4)`).

The trial wrote 545 functions; 38 match (check.py: 41,617 matching, 42 not
matching).

### Batch 37: base D2s with references, template members

Two shapes from a census of the D2s of classes on hand-written bases that
`write` refuses (the D2s that call or inline a hand-written base's D2,
grouped by pattern):

- **A base whose inline D2 has references of its own.** 22 classes on
  `Unk_23c44f8` (inline destructor, three references) have 232-byte D2s:
  their vptrs, a member at +0x80, then `Unk_23c44f8`'s D2 inlined, which
  stores its vptrs and releases +0x78, +0x68 and +0x60 before the object's
  part. `ref_members` took the inlined D2 to be the object's.
  It now takes the base's D2 as it is: the class's references, then the
  base's (its loads follow, and its statics follow the class's vtable).
  Their `vf7`s aren't written, so a class on an inline base with references
  and nothing else to be its key function gets its destructor written out
  (Batch 18), as on the empty base. 16 hold a reference; the other 6 hold a
  callable at +0x80, which `ref_members` doesn't read yet.
- **A member of a class template.** The 19 classes on `Unk_23f5d00` that
  store their vptrs and then only tail-call its D2 (#74): clang skips the
  vptr stores of a destructor whose body is empty when every member's
  destructor has an empty body too (`CanSkipVTablePointerInitialization`),
  and a destructor whose body it hasn't seen isn't empty
  (`FunctionDecl::hasTrivialBody`). A class template's members are
  instantiated at the end of the TU, and an out-of-line destructor is
  emitted where it's defined. So a member of a class template with an empty
  user-provided destructor gives exactly these D2s, D0s and thunks; a plain
  class's doesn't (checked with clang 7.0.1 and the game's flags). The
  member is `Unk_23f5d00_Member<void>` (`src/unsorted/Unk_23f5d00.h`) at
  +0x180; what it really is isn't known. `tail_members` reads the shape
  (`_STORED_ONLY`), and the destructor is the key function.

To size the trial, `write` ran with every candidate before and after the
change (`--out` to a scratch directory), and `--only` listed the 172 new
ones. All 172 match: 16 classes with 6 functions each (D2, D0, four
thunks) and 19 with 4 (check.py: 41,789 matching, 42 not matching).
### Batch 38: callables among the members of inline bases

`tail_members` (Batch 13) reads references and callables before a tail
call of an out-of-line base's D2. On an inline base, `ref_members` read
references only, the first of them right after the vptr stores.
`inline_members` reads what `tail_members` does, a callable first too (its
manager's load scheduled between the vptr stores, `_VPTRS_CALL`), followed
by the base's D2 inlined as `ref_dtor_pattern` splices it: the object's,
or one with references of its own (Batch 37). `tail_members`' decoding is
`_members`, shared.

The trial wrote 318 new functions for 38 classes: 30 on the object (the
callables first, then references; their `vf_type`s, getters and type
thunks too) and 8 on `Unk_23c44f8`, the 6 Batch 37 left out among them.
All match but `Unk_23c3170`'s D0 and thunks: its D2 (280 bytes, three
callables) matches, but the original's D0 and thunks inline it and ours
don't, a cost near clang's threshold. 312 functions are kept (check.py:
42,101 matching, 42 not matching).

### Batch 39: library classes' small virtual functions, as members

`vtables.py` writes Game Freak's classes only. The libraries' vtables
(YEBIS's and NEX/Pia's with RTTI, Wwise's without) have about 2,900 small
virtual functions of the kinds `vtables.py` lifts (constants, `ret`s,
`nullptr`s, small getters and setters, traps). `leafgen.py members` lifts
them like leaf functions and writes each as a member `vf<slot>` of its
class: the class's name is its RTTI's (`N4PPFX16SiYebisAllocatorE` is
`PPFX::SiYebisAllocator`; namespaces and enclosing classes mangle alike, and
templates are left out), or `Unk_<vtable>` without RTTI, like `vtables.py`'s.
The body reads through the leaf function's placeholder struct, `this` cast
to it. A function's owner is `vtables.owners`'; slots 0 and 1 (the
destructors) are left out, and so is a second function for a slot another
of the class's vtables already gave it. One file per class in
`lib/yebis/class`, `lib/nx_middleware/class` and `lib/wwise/class` (built with
clang 6.0.1 like the Wwise leaves); `member-names` reads the mangled names
from the build by each member's prefix.

The trial wrote 1,899 members of 507 classes; 1,893 match: 799 in YEBIS, 814
in NEX/Pia and the SDK, 280 in Wwise (check.py: 43,994 matching, 42 not
matching).

### Batch 40: the libraries' other virtual functions

`members --all-kinds` takes every slot function the lifter handles
(calls, guards, decision trees, ...), not only the small kinds, up to 256
bytes, and writes the members it wrote before again with their class
(rows named with a member's own prefix), so one run sees each class whole
and gives each `vf<slot>` one function. A class file that compiles member by
member but not together (two members declaring overloads of one placeholder
callee) keeps the members that still compile with the others.

The trial wrote 2,599 members, 708 of them new; 358 of the new ones match.
Rewritten with its class, one earlier member's slot went to another of the
class's functions (its name moved with it, and the old function is a
placeholder again), and one, `SiSDK3::SiGfxShaderGraphNodeType::vf2`, is no
longer written (check.py: 44,351 matching, 42 not matching).

### Batch 41: game classes' members through the whole lifter

`vtables.py`'s own lifter (`lift_member`) merges what a member reads into
its class's fields, so it takes only straight-line code up to 64 bytes
that touches `this`'s fields. When it refuses one, `cast_member` now tries
leafgen's whole lifter (calls, guards, decision trees, up to 256 bytes),
with `this` cast to the placeholder struct leafgen reads it through; the
struct and its callees' declarations go before the file's classes
(`Lifted.structs`). Its return and parameter types must be scalars (an
override's must match the base's), and it must compile alone. In a file, a
cast member whose declarations clash with another's (or with the file's
forwarder and tail-call declarations; a second parameter list for a callee
counts, as a call could be ambiguous) keeps only its declaration.

Of 9,000-odd slot functions of classes `vtables.py` writes, 258 lift that
way; 119 match after the keep run (check.py: 44,470 matching, 42 not
matching).

`leafgen.py members` can also take game areas (classes nobody defines under
`src/`), but `vtables.py` writes every named slot function, so the two
would compete for the same classes: game code's classes are left to
`vtables.py`.

### Batch 42: template library classes

About 850 of the libraries' unmatched virtual functions belong to template
classes (`nn::nex::DataStoreClientTemplate<nn::nex::DataStoreLogicServerClient>`,
`nn::nex::PseudoGlobalVariable<bool>`, ...), whose RTTI names `members`
refused. `template_class` takes the demangled name (llvm-cxxfilt) when all
its arguments are types (classes, scalars): the primary template and the
argument classes are declared, and the members go in an explicit
specialization, whose members mangle as the instantiation's. Each class file
now records its RTTI name (`// RTTI: ...`), and `member-names` takes the
mangled prefix from it.

75 more match (check.py: 44,545 matching, 42 not matching).

### Batch 43: paths that set up the frame and don't call

In a function with a frame, the path that returns early (before any call)
was refused as "a frame without a call"; one path of several may have the
function's frame and no call. Rewritten with their classes, the members of
earlier runs keep their slots ahead of new ones, are recognized by their
RTTI name's own mangling (template classes' too), and a library class that
a game class declares as its base (`vtables.py`, since Batch 41) is still
the library's. 31 more match (check.py: 44,576 matching, 42 not matching).

### Parameters the code says a function takes (`leafgen.py widen`, 2026-11-19)

A leaf's parameters used to be the argument registers it reads, and a tail
call's arguments the ones it wrote, up to the last. That's too few when it
passes registers on that it doesn't read: `ldr x0, [x0, #0x5a0] ; b
Unk_e809d0` (0x7100e809c0) was `Unk_e809c0_call(const Unk_e809c0*)`, but
Unk_e809d0 reads x1 too, and the leaf's 189 callers pass it. A hand-written
caller that passes the second argument couldn't call the matched name.

The rule now: **a function takes the argument registers its code reads,
itself or by passing them on untouched to what it calls, and the ones its
callers write for it.** `tools/nx/argregs.py` reads both from the
instructions:

- `Params` (`Resolver.params`): x0..x7 read before they're written, on any
  path, directly or through a copy (`mov x19, x1`). At a `bl T` or a tail
  call `b T`, the registers T reads (recursively, four levels deep) count as
  read; at an indirect call (`blr`/`br`) only those the function moved
  there for it (nothing says the target takes a register left untouched).
  The base of a load or store is a pointer, a register only read as `w<n>`
  32 bits. A function that stores x7 as it got it on the stack is variadic
  (`...`'s save area): those stores aren't parameters.
- `call_sites`: at each `bl F` / `b F`, the argument registers the caller
  wrote and didn't read again, when the write reaches the call with no
  conditional branch after it (one before a branch may be for the other
  path). With `-O3` a register isn't written for nothing, and x0..x7 don't
  survive a call: such a value is an argument. `adrp`/`adr` or an `add` to
  `sp` is a pointer.

`leafgen.inferred_types` turns that into parameter types: the ones declared
now, then one per further register, `void*` for a pointer, `u32` for 32
bits, `u64` otherwise; a placeholder callee's `u64` that it dereferences
becomes `void*` (no source spells it yet; a second choice keeps the
integers, for callers that pass a global or a computed value there).
`SIGNATURES` holds them, and `call_params(T)` is what a call to T passes:
T's prototype if it's a leaf already written (`KNOWN`), then `SIGNATURES`,
the longest caller's (`TAIL_TYPES`), or the parameters **T's placeholder name
in functions.csv** spells (`_Z10Unk_e809d0PvS_`: `NAMED`). So the name is
the signature: once a placeholder is renamed, every later run (`write`,
`vtables.py write`, ...) passes what it takes. `lift` pads a tail call (and
a call in a frame, before the first call) to that many arguments with the
registers the function leaves untouched, which makes them its parameters;
a field passed to a `void*` parameter holds a `void*` (a global too); a leaf
whose callers write more than it reads gets the rest as unused parameters
(`u32 /*unused*/`). Mangled names now spell substitutions (`encode_params`:
`(void*, void*)` is `PvS_`), so a placeholder can take two pointers.

`write` and `scan` infer the candidates' signatures (and their unnamed
callees', without the pointer upgrade) before the last lifting pass;
`--no-signatures` turns that off. `widen` does it for what's written:

```sh
python tools/leafgen.py widen --names widen.csv --report widen_report.csv
python tools/funcs.py name --force --from-file widen.csv
python tools/check.py                    # every renamed function should still be OK
python tools/check.py --update
```

It takes every matched leaf in `src/unsorted/leaf` and `lib/*/leaf` (`--dir`
for fewer) and every placeholder callee they declare, widens them, and
writes again each leaf that is widened or declares something that is.
Until nothing changes: a leaf called by another leaf's prototype (KNOWN)
gets its callers written again too. A leaf that doesn't lift or compile
again, or whose new declarations disagree with the rest of its file (a
global read as `u64` by its neighbours), stays as it is, and so does
everything it declares (a placeholder with a second choice tries that
first). Another source that calls one of them keeps it too (it would pass
other arguments); one that only declares it, or takes its address (the
battle sequence tables in `src/unsorted/Unk_9be950.cpp`), gets the new
declaration. `--only` limits the leaves that may change (a keep run).

The run: 550 matched leaves and 924 placeholder callees are narrower than
their code says (`--report`). 531 of the leaves take more parameters now
(19 stay), and 158 more are renamed because a parameter they pass on is a
pointer now; 776 placeholders are renamed (364 take more parameters, 412
take pointers), 148 stay: 132 because a caller can't be written again, 16
because other sources call them: `vtables.py`'s members (`Unk_68d9b0`,
called by `Unk_11cb690`'s with a `u64` field, is one), the battle
sequence functions (`Unk_8ea3b0`, `Unk_8ea490`, `Unk_140b690`), NEX and
`leafgen.py members`. 1,465 functions renamed, all of them still matching
(check.py: 49,967 matching; the only REGRESSIONs, 53 `vector<Unk_239a418_Ref<T>>`
growth functions of `src/gflib3/families`, are master's, since the
reference's copy constructor changed). `Unk_e809c0_call` is
`(const Unk_e809c0*, void*)` and `Unk_e809d0` `(void*, void*)` now.

Next: `vtables.py write` passes what a placeholder's name says too (it
lifts with leafgen's `call_params`, but `NAMED` is only filled when
`cast_member` runs first), so with `NAMED` filled from functions.csv
there, `widen` could rename the 12 placeholders `src/unsorted/virtual`
calls and `vtables.py write --only <empty>` would write their callers
again.

### Parameter widths from the code (`argregs.py`, 2026-11-28)

An argument leafgen couldn't type was a `u32`: a tail call's register it
only masks or passes on, a placeholder callee's parameter its callers
declared that way. Most of the 25 rename batches of the first swarm run
were the result: `u32` -> `u8`/`u16` in a callee's name (`j` -> `h`, `jj`
-> `hh`), each found by a worker whose hand-written caller couldn't match
against it. `tools/nx/argregs.py` now reads the width from the callee's own
instructions too (`width_use`, `Params.int_type`): an argument is a `u8`
(`u16`) when **every read of it, on every path, uses only its low 8 (16)
bits, and at least one uses all of them**: `uxtb`/`and #0xff`/`ubfiz ...,
#8`, `strb`, `tst w1, #0xff`, an extended operand (`cmp w8, w1, uxtb`);
`sxtb`/`sxth` make it signed. A bit test, a smaller mask or a bitfield of
it is allowed but proves nothing alone (a `u32` does those too); a read of
more bits, reads of two widths or signednesses, or a register that is only
passed on (a `u32` passed to a `u8` parameter needs no instruction either)
keep the old type. Passing it on to a callee whose own code says `u8` counts
as a read of 8 bits.

leafgen uses it in three places: a new parameter (`_evidence_type`), a
declared `u32` that the code reads narrower (`inferred_types`: `u32` was
only the default) and an argument nothing else types (`OWN_NARROW`, read by
the Emitter; a `u8` masked with `& 0xff` or tested with `tst #0xff` is
written as the plain argument).

Against the parameter types of the matched functions' names (19,348 free
functions and the members the measurement could tell apart), the rule
infers a narrow type for 828 parameters and agrees with the name for 779
(94.1%). Of the 49 others, 34 are leafgen placeholders still named with the
old `u32` default (what this fixes), 5 are `char` (unsigned on AArch64, so
the same code), 4 one PhysX function that compares `PxI8`s for equality only
(`uxtb` either way), and 6 a `u32` the source truncated into a byte or
halfword field. It infers nothing for 585 parameters named `u8`/`u16`, most
of them only passed on.

`leafgen.py widen` with it (then a keep run without 6 leaves: 5 whose
rewrite lost a hand-fixed variadic callee declaration, `Unk_816320(u64, u16,
...)`, and `Unk_3baa80_call`, whose new parameters broke two wwise
functions) renamed 60 functions, every one a `u32` -> `u8`/`u16`: 32 matched
leaves and 28 placeholder callees. 29 more that the code says are narrower
stay: 5 called from hand-written files (`tools/retype.py` renames those
with their callers), 18 because a leaf calling them can't be written again,
6 left out of the keep run. `leafgen.py write --max 32
--reach call,none,data` then matched 8 more leaves, 5 of them with the new
`u8`/`u16` parameters. check.py: 59,906 -> 59,914 matching, no regressions.
Two `widen` fixes came with it: a leaf file with no functions left (only a
comment) is skipped, and `return f(x);` in another source isn't taken for a
declaration of `f` (it is a call: the callee stays as it is).

### The largest functions: generated tables (2026-11-19)

The four largest undecompiled functions of game code were tables written out
in full, and they matched by hand-written source with a generated body, about
2.2% of the code by bytes:

- **Battle sequence tables** (`src/unsorted/Unk_9be950.cpp`,
  `src/unsorted/Unk_23c4ef0.h`): the constructors of `Unk_23c4ef0`
  (`0x71009be950`, 239,176 bytes) and of the `Unk_23c4f18` it holds
  (`0x71009fd0e0`, 239,124 bytes) fill an `unordered_map<u64, function>`
  each with 385 `emplace`s, inlined: the same 385 hashes in both, mapped to
  functions of the same segment (one table's are mostly the `Unk_<addr>_update`
  no-ops). The map's memory comes from gflib3's allocator through a container
  allocator (`src/unsorted/Unk_2771620.h`) that pushes it on the thread's
  allocator stack (TLS slot `Unk_2771620`, 16 entries) while it constructs,
  and the map itself is made the same way (`Unk_2771620_MakeUnique`). The
  hashes must be `u64` literals (`ul`): a hex literal below 2^63 is a `long`,
  and libc++'s `emplace` then constructs the node first
  (`__emplace_unique_impl`), a different function. The destructors, `vf2`
  (`map->find(*hash)->second(...)`) and the map's `rehash`/`__rehash` match
  too. `Unk_23c4ef0::vf2` (`0x71009f93a0`, a `switch` on the hash) and the
  `Unk_95c520` it calls aren't decompiled.
- **239 objects on `Unk_23acc98`** (`src/unsorted/Unk_7e0080.h`,
  `src/unsorted/Unk_81c630.cpp`): `0x710081c630` (48,600 bytes) allocates and
  constructs each of 239 members of an object, each a class of its own on
  `Unk_23acc98` whose constructor passes its argument to `Unk_23acc98`'s
  (`0x710082a930`, which copies 0x60 bytes from it); `0x71007e0080` (13,356
  bytes) is the object's destructor. The constructors were `vtables.py
  ctors`' already, as `Unk_D::Unk_D() {}`: `CTOR_PARAMS` gives a root's
  family the parameter, and their classes go in a header of their own
  (`src/unsorted/ctor/Unk_23acc98.h`), which the constructor files and
  `Unk_81c630.cpp` include (a class defined elsewhere in `src/` would stop
  `ctors` from writing it). `ctors` also takes a constructor whose vptr is
  in a page's first GOT slot (`ldr x8, [x8]`): one more of the family.

The libraries' largest win was FreeType 2.8.1 in YEBIS (docs/compiler.md,
"FreeType 2.8.1"): 373 functions, 184,584 bytes. Byte progress after these:
25.16% (check.py: 44,938 matching, 42 not matching).

### One block repeated, and code without branches (2026-11-20)

Two rankings of the undecompiled functions find code that is written faster
than it reads: the share of a function's 8-instruction windows that recur
(immediates masked), and its conditional branches per KB. At the top of the
first was YEBIS's `PPFX::TEXSHADERSET::CreateEffect` (36,868 bytes, 92%
recurring, 26 branches: lib/yebis/README.md); the second lists about 260 KB of
functions over 1.5 KB with under 7 branches per KB, most of them static
initialisers (which need their TU's globals) and unrolled loops.

- `src/unsorted/Unk_dcfdf0.cpp` (3,088 bytes, matches): 46 parameters of the
  balloon minigame, each `field = root.Unk_11063e0("NAME").Unk_11067c0(field)`
  on the data document's nodes (`unsorted/Unk_1106320.h`). 113 undecompiled
  functions (144 KB) call those accessors; the others have loops over arrays
  and string values (references to release).
- `src/unsorted/Unk_138a350.cpp` (4,980 bytes, `M`): a history of 50 records
  of 0x68 bytes, shifted up by `std::copy_backward` (the pointer loop is
  small enough to unroll fully: 5 IR instructions a record, under the
  threshold of 300; an indexed loop isn't). Same instructions but for one
  store the scheduler lets float (the note in the file).
- `src/battle/battle_engine/Unk_813d60.cpp` (4,960 bytes, `M`): the reader of
  the battle commands' arguments, a switch over 46 argument formats (bytes,
  big-endian 16-, 24- and 32-bit values, bit fields in them), written from a
  bit-level walk of each case. 6 instructions differ, in which cases share
  their tails. Its writer, `0x71008151d0` (4,432 bytes), packs the same
  formats and isn't written.

### Type getters and kind tests (`tools/typegen.py`, 2026-11-19)

The functions that group by shape (unmatched functions hashed with branch
targets and adrp/lo12 fields masked: 3.7 MB in groups of two or more) were
led by the type getters: the `vf_type`s of classes on gflib3's object, the
out-of-line getters they call, and the kind tests that walk a type's
parents. `tools/typegen.py` rebuilds the type tree from them (every getter's
stores: 1,737 types, none with two parents) and writes them in
`src/unsorted/types` (its docstring has the details):

- 364 classes in the object's layout whose `vf_type` and thunks are
  getter-shaped, and 146 whose `vf_type` and thunks tail-call the
  class's own getter (vtables.py's forwarders to a placeholder `Unk_<G>(void*)`:
  their getters are renamed and emitted here, and vtables.py skips what this
  tool writes);
- 126 of the 159 kind tests, `Unk_61a530<T>`, one explicit instantiation per T;
- 153 `vf_type`s whose thunks are `sub x0, x0, #N ; b vf_type`, alone: as
  plain members of a struct named like their class (same symbol, same code,
  and no thunks emitted), in files of their own, since their types inline
  differently next to the forwarder classes;
- 114 more getters in vtable slots that none of the above covers (other
  layouts, secondary vtables' copies, classes left out): each a plain member
  `vf<slot>` of its owner vtable's placeholder class, in files of their own.

The inliner decides how much of a chain a getter inlines with
`shouldBeDeferred`, which counts the getter's callers in its TU: so the
levels each function inlines are spelled out (defined inline) and its cut
declared, never left to clang. What's left: those 153 classes' thunks (the
original's vf_type is inline, emitted with its class's vtable; defined
strongly here, the thunks lose the adjustment), 60 forwarder classes whose getter has no other caller in its segment (clang
inlines it into vf_type, the original didn't: deferred there, with callers
we don't have), and 33 kind tests whose type isn't named or whose chain
isn't one this tool spells.

Two more families of the same shape groups were worked out but didn't match,
both on register allocation alone (same instructions). The first does now
(2026-11-21, `tools/lockgen.py`, below):

- the lock-and-cast of a weak handle (`Unk_239a418_Handle`: count at +0x54,
  type at +0x58, object at +0x60 through its +0x50 interface), about 150
  instances (404-492 bytes, 70 KB; 0x710000e840 is one) plus 360 KB of
  functions that inline it: a relaxed load of the count, a
  `compare_exchange_weak` loop, the kind test inlined, the object adopted
  into the returned reference.
- 188 wrappers like 0x7100790140 (54 KB) around a per-type creator (the
  function right after each): take `self->field_58` when the argument's
  reference is null, call the creator with a copy, and hand the result to
  `Unk_e809c0_call(target ? target : self->field_70, result)`.
  `Unk_e809c0_call` really takes two arguments (it passes the second to
  `Unk_e809d0`): it does now (`leafgen.py widen`, above), and nothing else
  calls either. The wrapper keeps the target's adjusted pointer between its
  AddRef and its Release, where the original recomputes it.

  What decides it (2026-11-21, read from clang's IR after every pass:
  `-mllvm -print-after-all -mllvm -filter-print-funcs=<mangled name>`): the
  original's IR has two blocks that add the reference (one for the target
  given, one for `field_70`'s) and one block with the call and the release
  after them, which computes the interface pointer (`+0x48`) again; the call
  for a null target is a fourth block. Three things have to hold for that:

  - the call's block is duplicated for the null target by the *second*
    jump threading. Duplicated by the first (the block costs 5, the limit
    is 6), the next GVN finds the release's `+0x48` in both blocks before it
    and replaces it by a phi of theirs (partial redundancy elimination of a
    GEP): one register kept over the call, our 292 bytes for 288;
  - the function's passes run once. They run a second time, GVN included,
    when the call graph looks devirtualized: fewer indirect calls and more
    direct ones than before the passes ran. A reference assigned to with a
    self-assignment check keeps its stack slot until InstCombine (the first
    jump threading can't see through it, the second can), which gives
    exactly the original's IR after one run; but the assignment's release
    of the old, null pointer is an indirect call that goes away, the
    duplicated call is a direct one more, and the second run undoes it;
  - the second jump threading has to see the null test: with a cast between
    the tested pointer and the one in the phi (the callee's class written as
    another struct than the reference's), it doesn't thread at all (276
    bytes, one call, the test kept).

  So the source wanted is one where the target's reference is made in two
  places, nothing is assigned to (no dead release), and the first jump
  threading is held off by two instructions in the call's block that are gone
  by the second. Not found yet: 16 more variants tried (the scratch sweep
  `variants.py` with `vdef_wrap3.py`/`vdef_wrap4.py`).

libc++'s `rehash`/`__rehash` of 51 unordered_maps on Unk_2771620's
allocator, keyed by u64 (37) or u32 (14), match by explicit instantiation
with a placeholder mapped type (`src/unsorted/Unk_597350.cpp`: their code
doesn't read it). Two more groups of `__rehash` (24 instances) pass another
alignment to the allocator and aren't written.

### Type getters, again (`tools/typegen.py`, 2026-11-28)

Family 2 of docs/agents/generators.md, the guarded type getters (shape groups
`d1211a1e6828` 84x296, `066a4a854740` 98x236, `6ae9155d5b75` 47x232 and
`1d60ca677a5b` 37x300 on master at 5916bb64: 266 U functions), is
typegen.py's: every one of them parses as a getter, chains of two to four
levels included. typegen.py hadn't been run since 2026-11-19. What a re-run
needed:

- **Drift.** `write --only <empty>` no longer reproduced src/unsorted/types:
  workers had declared some of its classes by hand since (an inline getter in
  a header, like `Unk_23c8530`'s in `contents/pokebox/Unk_box.h`), so it left
  them out with their matched functions. #427 keeps writing them
  (`taken_classes`, `write --keep`). And what a hand-written source defines
  out of line (an address comment at the start of a line, then a body) is
  never written here now (`handwritten_addresses`). One defined in its class
  (an indented comment) is inline there, and the generated copy is what
  matches, so it still is.
- **vtables.py can't be re-run on master.** Its sources were edited by hand
  during the swarm (parameter names and types of lifted members), which a
  rewrite would undo, and it rewrites members workers defined by hand under
  its names (`0x7101392f50`, in `src/unsorted/Unk_1392d70.cpp`). typegen's
  renames (a forwarder class's `vf6`/`vf5`/`vf0` to `vf_type` and its thunks,
  a forwarder's callee `Unk_<G>(void*)` to its type's getter) need that
  re-run. `--no-renames` leaves vtables.py's functions alone; the getters of
  forwarder classes wait for vtables.py (or tools/retype.py) to be
  reproducible again.
- **Slot getters of one type, one per file.** The copies of a class's getter
  in its +0x48 and +0x50 vtables (`vf5`, `vf0` of their placeholder classes)
  were written in one file. There the type's getter has two callers, and
  clang calls it from both where the original inlines it into each. A file
  takes one of them now (`partition(one_caller=...)`), unless they're in one
  file already (and matched that way).
- **Cut getters, defined where they're called** (`define_cut`). A getter that
  others call out of line (their cut) was only declared, so it stayed U
  unless something else emitted it. When it initialises three statics or
  more, it's now defined inline, with its own chain, in its callers' files:
  too big to be inlined into them, clang emits its copy there, as in the
  original's TU (`0x7100ca3ca0`, `Unk_27da568::Unk_GetType`, next to
  `Unk_23e0cb0::vf_type`). In some files the caller's getter, with the cut
  inlined, becomes too big for `vf_type` instead, or the cut is inlined after
  all: `keep` takes those definitions out of a trial's list, with the rest
  of their files tried again without them.

A batch:

```sh
python tools/check.py > before.log
python tools/typegen.py write --no-renames --names trial.csv
python tools/funcs.py name --from-file trial.csv
python tools/check.py > trial.log
python tools/typegen.py keep --names trial.csv --log trial.log --base before.log --out only.txt
python tools/typegen.py write --no-renames --names keep.csv --only only.txt
git checkout -- data/functions.csv && python tools/funcs.py name --from-file keep.csv
python tools/check.py > keep.log    # keep again on it (--names keep.csv) until it keeps every name
python tools/check.py --no-build --update && python tools/check.py --no-build --record-data
```

`--base`: what was BAD before the trial (the `vf_type` thunks of the classes
whose vtables typegen emits, U on purpose) doesn't count against a file.

On master at c531840b (60,071 matching, 1,009 not), one trial and one
rewrite: 66 more match in both games (60,137 matching, not matching
unchanged), none lost. 57 classes are new (slot getters apart, and `vf_type`s,
kind tests and getters of classes no one had written; 81 in the trial), and
9 cut getters are defined in their callers' files (21 files); 40 more
cut definitions didn't work out.

### Type getters' weak copies (`tools/typegen.py`, 2026-11-30)

A forwarder class's `vf_type` and its two thunks are each a `b G`: G is the
class's inline getter, emitted out of line (a weak copy: its statics through
the GOT), and too big to be inlined into them. vtables.py wrote the three as
forwarders to a placeholder `Unk_<G>(void*)`, which can't match: a static in
a function that isn't inline is internal (`adrp`+`add`, not the GOT). Run 4's
unit ud03d70 showed it on `0x7100d040c0` (`Unk_d03e70_Object`'s getter):
written as the class's inline getter it compiles the same as the original.
That's typegen's forwarder class (`vf_type` and the thunks returning the
getter, defined inline in the class), which waited on its renames
(vtables.py's forwarders to `vf_type`, the getter to its type's), off since
vtables.py couldn't be re-run. `vtables.py write --keep` now reproduces
master but for 19 files of hand fixes, so they can be on for these classes:

1. `typegen.py write --keep --only <the forwarder classes' functions>`
   (renames on), its names applied (`funcs.py name --from-file --force`);
2. `vtables.py write --keep`: it leaves out the forwarders typegen now writes
   (their address comments). In the files it doesn't reproduce, master's
   text minus the blocks it dropped (here `Unk_d03a30.cpp` and
   `Unk_f00600.cpp`, which keep their retyped `Unk_<G>()` forwarders);
3. check, and keep only the classes all of whose functions matched (`keep`
   isn't enough: a forwarder class's `vf_type`, matched under vtables.py's
   name, counts as matched already); again until nothing regresses.

On master at 4191a58c (63,072 matching, 1,150 not): 92 forwarder classes
had their getter unmatched (90 U, 2 M); typegen selects 82. In a trial of
all 82, 17 matched whole; written alone, all but one still do (it regressed
next to them and was left out). With them: 16 getters, 54 `vf_type`s and
thunks renamed (matched before, as forwarders) and 20 destructors and thunks
emitted with them, +36 in both games (63,108 matching, 1,149 not), none lost. `0x7100d040c0` is one of
them (`Unk_23e6640::Unk_GetType`, the vtable's name; the hand-written file's
`M` copy is gone).

The other 66 didn't match: clang inlined the getter into `vf_type` (100-odd
bytes) where the original tail-calls it. `typegen.py weak` lists what's
left: the getter, the rename it needs, why it isn't written, and its callers.

Most of those were in a file with other classes whose getters inline the
same parents (2026-11-30): six forwarder classes on `Unk_23f4660`, say. There
the parent's getter has six callers and clang calls it instead of inlining it
into each; each class's getter, a level smaller, is then inlined into its
`vf_type`. The original emitted each getter in its class's own TU, its chain
inlined. So `partition(apart=...)` keeps a forwarder class out of a file
with another class that inlines a type of its chain, unless they're in one
file now (what matched together stays together). And `write` takes the
forwarders it now writes out of vtables.py's files itself (`claims.drop`,
the address-level `claims.py apply`: what a re-run of vtables.py, which skips
them, would leave), so the renames no longer need `vtables.py write`. A trial
of the 63 selected classes (renames on, `--only` their functions), then only
those that matched whole, alone: 33 classes, +58 in both games (33 getters,
25 destructors and thunks emitted with them; their 99 `vf_type`s and thunks,
matched as forwarders before, renamed), none lost (63,472 matching, 1,165 not,
on master at d5f976f0; 63,530 and 1,165 after). `typegen.py write --keep`
reproduces the result.

Then the classes written as forwarders only (typegen's plain members, `fwd`,
in one file with their chain's classes) were kept together by "in one file
now", and those whose chain ends in a getter named another way (`named`) were
partitioned without the rule: `apart` now holds for both, and "in one file
now" counts only for a forwarder class whose getter matched there
(`settled`). A trial of the 29 left, then the whole ones alone: 10 classes,
+35 (63,716 -> 63,751 matching, 1,157 not, none lost; 10 getters, their
`vf_type`s and thunks renamed, 25 destructors and thunks).

What's left (`typegen.py weak`: 30 getters, 7.8 KB), and why:

- 6 classes (`Unk_23c1bf0`, `Unk_23c2378`, ... in game/unk_967110) match in a
  trial with `Unk_23c1688` but not without it: `Unk_23c1688`'s getter, named
  as vtables.py's forwarders' callee (`_Z10Unk_96c4a0Pv`) and U, is blocked
  from its rename while its forwarders stay vtables.py's, and then its type
  has no expression and their chains, which run through it, aren't spelled.
  `Unk_23c1688` itself doesn't match alone (its getter is inlined).
- 12 with a getter of three statics (232 and 236 bytes): clang inlines it
  into an out-of-line `vf_type` even alone in a file, and into an inline one
  emitted with the class's vtable too (the thunks' deferral, below, isn't
  enough for a getter that small). What keeps it out of line is a second
  caller in the TU: with a kind test of the type next to `vf_type`, clang
  calls the getter from both (tried on `Unk_239f770`). Each of them has one
  in the original, next to its `vf_type`: a function of the class's own TU
  that inlines the kind test (0x71006595c0 for `Unk_239f770`, 0x7100690b10
  for `Unk_23a1be8`, all U), except `Unk_23e7560` and `Unk_23eaf68`, whose
  getter the `vf_type` of a class on them calls (their cut, typegen's,
  0x7100d07ff0 and 0x7100d50ea0): written in one file with that class
  (render without the cut's declared struct), the getter stays out of line
  and both `vf_type`s call it. typegen.py doesn't do that yet (partition
  keeps a cut and its definition apart).
- 7 whose getter's chain or name isn't spelled, 4 declared with a `vf_type`
  elsewhere in src/.

For the classes whose `vf_type` is inline in the original and emitted with
the vtable in the class's own TU (the D2, D0, `vf_type`, the thunks, then the
getter, in that order: `Unk_2441dc0`, 0x71014a78b0..0x71014a7d00), that is
also how a hand-written file gets them: `vf_type` and the getter defined in
the class, the vtable emitted there (its key function defined in the file).
`vf_type` is then linkonce, its thunks call it, and LLVM 7's inliner defers
the getter rather than make `vf_type` too big to be inlined into them
(`shouldBeDeferred`): `vf_type` and the thunks come out as `b <getter>`, the
getter out of line (checked on `Unk_2441dc0` with a stub key function). A
worker writing a class whose `vf_type` is `b` to its own getter, or a
function that calls such a getter out of line, should define the getter
inline in the class (claim it, `tools/claims.py`), not call a declared one.
Two fixes for the classes #420 gave emitted destructors (`emitted_dtors`):
their `vf_type` thunks, written U on purpose, no longer drop the class from
an `--only` rewrite, and a bare class whose thunks had matched isn't given
its vtable (which would make them calls).

Of family 2's 266 functions, 63 match now. Of the other 203: 81 are named as
a vtables.py forwarder's callee and 33 are called by vtables.py's `vf6`/`vf5`/
`vf0` forwarders (both need the renames, so vtables.py run again); 48 have
callers not decompiled yet; 26 are in vtable slots (their chains or files
didn't match); 15 have only matched callers elsewhere, where a definition
didn't hold (inlined after all, or the callers are hand-written).

### The locks of weak handles (`tools/lockgen.py`, 2026-11-21)

`Unk_Lock<T>(handle)` (`src/gflib3/Unk_Lock.h`): a reference to the handle's
object if the handle still counts references and the object's type is `T` or
derives from it. 77 instances match in both games (34,832 bytes), each a
file of its own in `src/unsorted/locks`. A candidate reads the count of the
handle in `x0` first and has one exclusive load and store; its type getters
are read from the guards its GOT loads name, T's first:

- 70 of 452 bytes: `T` is a class on the object itself, so
  `T::Unk_GetType()` holds the object's type and the function has three
  guarded statics (T's, the object's, the root's). 62 are on gflib3's
  object; 8 have the handle's interface at `+0x8` or `+0x58` of `T` rather
  than `+0x50` (the `sub` after the handle's `+0x60` is read): their `T` is
  declared with a base of that size before the interface;
- 7 of 456 bytes: `T`, two parents whose getters are inlined, then a call
  of the next parent's getter (named in `functions.csv`).

A type is named after its static in `data_symbols.csv`, an unnamed `T`
after its static's address.

The source that matches:

```cpp
s32 count = handle->field_54.load(std::memory_order_relaxed);
if (count == 0)
    return Unk_239a418_Ref<T>();
do {
    if (!Unk_IsKind<T>(handle->field_58))      // an inline function: T's getter, then the chain
        return Unk_239a418_Ref<T>();
    if (handle->field_54.compare_exchange_weak(count, count + 1, std::memory_order_relaxed)) {
        Unk_239a418_Ref<T> result;
        result.m_ptr = static_cast<T*>(handle->field_60);   // through the +0x50 interface
        return result;
    }
} while (count != 0);
return Unk_239a418_Ref<T>();
```

Every spelling gives the same instructions; what changes is which of
`x11`-`x14` hold the count, its address, the type being walked and T's type.
A sweep of 72 combinations (loop form, one or two orderings on the exchange,
the count through a local reference, the type test as a call or written out,
how the result is made) found 16 that match: the loop must be `do ... while`
or `for (;;)` with the zero test returning (a `while (count != 0)` with
`break` permutes the registers), the type test must be the inline function
(written out in the loop it permutes them too), and the result a named
reference (a helper that adopts the pointer adds a copy). The orderings and
the local reference don't matter.

Not written yet: 7 instances of 456 bytes with a parent type that has no
name (its guard can't be told from its static: `0x7100b424e0`), and the
functions that inline the lock after reading the handle from a weak
reference (`0x7100946e90`, 404 bytes, 8 of its shape; `0x7100b35720`, 364
bytes, 4; `0x710110c4f0`, 420 bytes, 5). 831 functions that aren't matched
(836 KB) have this lock in them: they need this spelling.

### Views' lookups by name (`tools/viewgen.py`, 2026-11-28)

Family 4 of docs/agents/generators.md: `Unk_a7bb80_Views::Unk_a7bb80<T>`, an
app's frame's view of a name as a T (shape groups `82bedd704e78` 116x332 and
`ae18320baece` 23x260, plus copies emitted with their hand-written callers:
141 instances). The template was in `contents/common/views.h` already, with
`std::find_if`, and no copy matched: the original's loop isn't rotated the
same way. The original returns `last` itself when no view has the name
(the empty vector's path goes straight to the "not found" block with the
end iterator), which libc++'s `find_if` (it returns `first`) doesn't compile
to. A find of its own does (`Unk_FindIf` in `contents/common/views.inl`):

```cpp
template <class It, class Pred>
inline It Unk_FindIf(It first, It last, Pred pred) {
    for (It it = first; it != last; ++it)
        if (pred(*it))
            return it;
    return last;
}
```

With it, the 2 M instances of `src/unsorted/unk_8bf520/Unk_8e8e50.cpp` and the
copies the hand-written TUs emit match, and every function that inlined the
lookup and matched still does. The template's body is now
`contents/common/views.inl`, which `views.h` includes after
`contents/common/framework.h`; the casts it uses (`Unk_61a530`,
`Unk_DynamicCast`) moved to `contents/common/cast.h`, which framework.h
includes.

`tools/viewgen.py` writes the other instances, one file each in
`src/unsorted/views`, with an explicit instantiation. Each file declares its
own view class (`Unk_23f4660`, with what the lookup reads) and frame views
class rather than including framework.h, whose `Unk_23f4660.h` defines the
view class's getter inline: an instance inlines T's getter (in
`82bedd704e78`) or calls it (in `ae18320baece`), and calls the next one out of
line, and those are spelled out as typegen.py does. The instances are found
by the shapes of the named ones; T and its chain come from the stores into
the getters' statics (typegen.py's type tree and names); an instance named
already keeps its T. 131 are written, and all match (both games): check.py
60,079 -> 60,214 matching, not matching 1,009 -> 1,004 (the two M), with 3
callers of the lookups matching too now that their callees are named.
`viewgen.py census`: 141 candidates, 135 matched. Not written: 7 that
hand-written TUs instantiate (they match but `Unk_a7bb80<Unk_23f5fa8>`, from
`contents/pokebox/state/Unk_a852e0.cpp`, which inlines T's getter where the
original calls it), and 3 whose T's getter is named as a vtables.py
forwarder's callee.

### Event-variable handlers (`tools/eventgen.py`, 2026-11-28)

Many of the battle event handlers of `game/unk_82e410` (`void f(void* self,
u8 pokeId)`) only read the event's variables through the handler object's
leaf accessors (`0x7100819600`-`0x7100819a70`, declared in
`src/unsorted/unk_82e410/Params.h`) and set others: "when variable 3 is this
Pokemon and variable 0x16 is 2, set variable 0x34 to 0x14cd", one shape for
many constants. Shape groups don't find them (`shapes.py` keeps immediates),
so `tools/eventgen.py` reads each one symbolically: `self` in x0, the Pokemon
in w1, calls of known callees (the accessors, a few of the battle state's
helpers and, through `Unk_8196d0`, the battle Pokemon's accessors) with
constants, the Pokemon or earlier results as arguments, tests (`cmp`, `cbz`,
`tbz`) leading to an epilogue as `if (...) return;`, a skipped block as an
`if`, a tail call as the last statement. A result used twice is a local
variable. Two spellings matter: an ordering (not `==`/`!=`) tested last is
the action's condition (`if (v <= 0x3c) set(...);`: the early-return form
puts the action out of line), and a signed compare of two results casts
both. A select (two paths joining before one call) and `||`/`&&` chains
aren't written. The handlers go in `src/unsorted/events`, one file per run of
neighbours (they don't call each other), named `Unk_<addr>` (`Pvh`). 121
written, all match (both games): check.py 62,027 -> 62,148 matching. `census`
lists what stops the rest: mostly other code (loads, stores, arithmetic),
then callees not in its table.

### Static initialisers that store constants (`tools/initgen.py`, 2026-11-21)

A TU's static initialiser is one function, and for many TUs it only stores
constants: the three addresses of the `nn::ldn` header (Batch 33 wrote the
initialisers that do nothing else), numbers, vectors of four floats (camera
and placement constants), tables of hashed names (the hash, the string, its
length and an empty reference per entry) and a destructor handed to
`__cxa_atexit`. `tools/initgen.py` reads such a function and writes it as
`void Unk_<addr>_init()` in `src/unsorted/init/Unk_<addr>.cpp`, the way
leafgen writes the others: the statics it sets are one placeholder struct at
the address the code uses (clang merged the TU's statics into one object and
addresses them from one register), `extern` with hidden visibility.

356 functions have the shape (89.6 KB); 247 are written and match in both
games (55.2 KB). What decided the matches:

- **A vector is stored with a NEON store.** Four `float` assignments, or an
  aggregate assignment, are merged into two 64-bit integer stores
  (`mov`/`movk` + `stur x`). The originals load the 16 bytes from the literal
  pool (`ldr q0, [literal]` + `stur q0`): `vst1q_f32` of a `float32x4_t`
  built from the four floats gives that, so the math library's vector is a
  NEON one and its constants were built from floats.
- **The order of the statements.** The stores between two calls don't depend
  on each other, and the compiler emits them in an order that follows from
  the statements' order without being it. Five orders are tried; the file
  says which it was written in (`// Order:`) and is written again with it:
  `split` (integers and pointers as the original has them, then the vectors
  by address: 195), `delay` (the original's order, each integer after the
  next vector: 30), `address` (every store by address: 12, tables), `wide`
  (stores under 8 bytes as the original has them, then the rest by address:
  9, the header's statics and then a table) and `asm` (1).
- **A struct starts where its fields are aligned.** The register may point 4
  bytes into the merged object (`0x27e9e74`): the struct is declared at the
  aligned address below it, with the fields that much further in.
- **`__cxa_atexit`'s function** is declared by the name its row has, or
  given the placeholder `Unk_<addr>(void*)` (26 of them, not written yet:
  the tables' array destructors, 42 of 360 bytes at `0x7100b2cdf0` among
  them, which need the statics these files now name).

Not written: 54 with another call (constructors that aren't inlined), 34
whose `__cxa_atexit` function is a named destructor (`_ZN..D1Ev`: it has to
be declared as a member of its class), a few with byte stores or loads
through pointers, and 7 that are written but whose order none of the five
gives (`0x7100919c10`, 872 bytes, is the largest).

### Copies of type-erased callables (`tools/clonegen.py`, 2026-11-19)

vtables.py writes the simple slots of the `std::function` model classes (D2,
D0, `destroy`, `destroy_deallocate`), but not their two copies: slot 2
(`operator new` of the object's size, then a copy) and slot 3 (a copy into
the given storage). `tools/clonegen.py` writes them for every class whose
slots 2 and 3 store its own vtable: `return new Unk_C(*this);` and
`new (p) Unk_C(*this);` with the object's u64 fields. The vtable is reached
directly (adrp/add), not through the GOT, because a lambda's class is local
to its TU, so each class is declared `visibility("hidden")`. The fields are
the ones slot 3 copies, with their widths; one after a gap is aligned to land
where it is (a 16-byte aligned capture at +0x10). All 247 classes match (494
functions, `src/unsorted/clone`). vtables.py skips what clonegen writes.

A lambda that captures nothing still makes a 16-byte `__func` (the empty
lambda and allocator after the vptr), but its slot 2 doesn't keep `this`
(`frame ; mov w0, #0x10 ; bl operator new ; adrp/add ; str ; ret`) and
neither slot copies a field, so clonegen missed it until 2026-12-17: its
class now gets an empty member (`Unk_NoCapture field_8`, as the
hand-written `Unk_23dc748` of `src/unsorted/Unk_c60270.cpp` has), 16 more
classes (32 functions). clonegen leaves alone a class whose copies a
hand-written file defines (`hand_written`: a `Unk_<n>::vf2() {` or
`vf3(...) {` definition outside the generators' directories).
### 45 pairs of classes of one template (`tools/registrygen.py`, 2026-11-19)

Eight shape groups of exactly 45 members each (72,360 bytes, all in game
code: bag, pokecamp, unk_133d350, unk_bba3d0, ...) are one template's code,
instantiated per type: for the first, `Unk_23aa2c8` and `Unk_23aa308` in
game/bag. `src/unsorted/registry/Unk_7be640.h` has the bodies and
`tools/registrygen.py` writes the instances (its docstring has the details):

- an outer class on `Unk_23daca0` (an abstract base with a memory resource
  at +0x8, which 166 functions' classes use) with eleven entries, each able
  to hold a TLSF pool resource (`Unk_239f910`, gflib3's, now in
  `src/gflib3/Unk_65f110.h`) made in a block of the memory resource: `vf2`
  makes entry 0's through a function of its own, `vf4` frees it, `vf5` the
  other ten's;
- an inner class at +0x28, on `Unk_236d228`: an object whose constructor
  adds it to a global table of 256 pointers (0x7102777f60, count at +0x800)
  and whose destructor (0x7100003340, not virtual) takes it out, both under
  gflib3's static lock (`Unk_65f110`'s object, which `Unk_2778770` now
  spells as the lock it is). It records the block, and a static pointer of
  its own points at it while it lives.

The originals are inline, emitted in the TU of a factory that makes an
object holding the outer class (0x71007be520 for the first: allocator stack,
three vptrs, the outer class at +0x558). With their callers there, LLVM 7's
inliner defers inlining the inner constructor into the outer one and
`Unk_236d228`'s D2 into the outer D2 (`shouldBeDeferred`), and the D0
inlines both levels of D2. The factories aren't one shape, so the instances
get the same decisions another way: the outer class's key function is `vf2`
(its vtable, inline D2, D0, `vf4` and `vf5` are emitted with it, and the D0
is the D2's caller that defers), and the inner constructors are defined in
a TU of their own (`Unk_7be720.cpp`), so the outer constructors call them.
Two details matter. The outer destructor is user-declared: an implicit one
gets clang's inline hint (threshold 325 instead of 250) and nothing is
deferred. And `Unk_23daca0`'s D2 stores its vptr though its body is empty:
clang keeps a destructor's vptr stores when a member is an anonymous union
(`FieldHasTrivialDestructorBody`), the only way found to get it.

Its D2 (0x7100c38fc0, slot 0 of its own vtable, which nothing calls) was
named `Unk_23daca0`'s constructor by `vtables.py ctors`, whose root pattern
(a 20-byte vptr store) can't tell a D2 with that body from a constructor of
a class without a base. It's the D2 now, and its class is defined here
(`ctors` skips classes defined elsewhere). 32 more of `ctors`' root
constructors are slot 0 of their own vtables, so D2s too: `find_ctors`
should leave vtable slots out.

The outer vtable's `vf3` and the inner one's four slots are `vtables.py`'s
(src/unsorted/virtual): the classes here declare them the same way, and
`write --only <empty file>` leaves its files unchanged.

All 360 functions match, with `Unk_23daca0`'s D0 (0x7100c38fe0), the
default-resource setter (0x7100e7b5e0) and `Unk_236d228`'s D2, which every
D0 inlines. That D2's search for `this` took longest: the original compares
the first pointer before its loop, merged with the test for an empty table
(`cmp` of the count times 8, `ccmp`), and tests for the end again after it.
It is a plain `std::find`, but over a table that keeps its pointers in **raw
storage**, with an iterator class around the pointer:

- `end()` is `storage + count * 8` in bytes, so InstCombine doesn't reduce
  `begin == end` to `count == 0` (hence the count times 8);
- `end() != it` then compares through a cast, which JumpThreading doesn't
  look through, so the loop's exit at the end isn't threaded past it;
- the first element's load ends up in front of the loop, GVN's PRE puts the
  next one on the back edge, and that new latch makes the late LoopRotate
  turn the loop a second time.

A search with a `ccmp` in front of its loop is a sign of such a container
elsewhere too: 136 functions inline this one.
### Families on gflib3's allocator (`tools/familygen.py`, 2026-11-19)

Three more families of the shape groups are template instances or a class
shape repeated, on gflib3's container allocator (`Unk_2771620_Allocator`) and
its object. `tools/familygen.py` finds their instances and writes them in
`src/gflib3/families` (its docstring has the details); 498 functions, about
150 KB, match in both games:

| Family | File | Functions | Bytes |
|---|---|---:|---:|
| libc++'s `vector` growing on the allocator: `__push_back_slow_path` of pointers (39), of references moved in (29) or by const reference (9), of 4- and 16-byte elements (19), `reserve` of references (15) | `Unk_5ac520.cpp` | 111 | 51,900 |
| `Unk_New::Create<T>` of classes on `Unk_23f43c8` | `Unk_8d4190.cpp` | 273 | 86,716 |
| singletons' `vf3` and its +0x48 copy | `Unk_7c20.cpp` | 114 | 11,400 |

- **Vectors.** Each instance has an element type of its own (two of one type
  would have been merged), a placeholder named after its address. A vector
  of references copies its old elements when it grows: `Unk_239a418_Ref` has
  a move constructor now, not `noexcept` (libc++ then copies), which takes
  the pointer the way `Release()` does: the source is cleared before the
  destination is stored. 15 push_backs of 8- to 16-byte elements that aren't
  a u32, a reference or two u64 (alignment 16, a reference and an int, ...)
  don't match and aren't written; nor are the 0x80-byte callables'
  (`0x7101382340`, 24 instances: `__emplace_back_slow_path` of a lambda).
- **Factories** (`src/gflib3/Unk_New.h`): allocate `sizeof(T)` with the
  allocator current, construct, record the allocation in `field_8`-`field_20`.
  The first argument isn't used: `Create` is a member of a placeholder
  struct. `T` derives from `Unk_23f43c8` and inherits its constructor
  (`0x7100e7c430`, two references by value, now declared in its header and
  named; not decompiled); `T`'s members are read from the stores after it
  (zeros and constants, each run cut at natural alignment), its extra
  virtual functions from where its secondary vptrs point. When the members
  are stored before `T`'s vptr (the instruction after the constructor call
  isn't the vtable's `adrp`), they belong to a class between `T` and the
  base: `<T>_Parent`. Not written: 48 factories of another shape (an
  out-of-line constructor two classes down, copies of references), 13 that
  store registers the tool doesn't follow, 6 with vtables it doesn't read,
  and 19 that don't match (more virtual functions with members it doesn't
  order like the original). The same factory, inlined, makes 238 classes
  derived directly from the object (`Unk_239a418::Unk_239a418` first, 96 KB)
  and 178 on `Unk_23f4660` (the "creators" below, 94 KB): their members are
  references and handles the tool doesn't read.
- **Singletons.** 57 classes whose `vf3` destroys the instance their own
  global holds, the way `Unk_239a418::vf3` destroys an object
  (`Unk_7c20_Reset`); `this` isn't used, so the +0x48 thunk is a copy. One
  function is in two vtables (a class and one derived from it).

Looked at and left:

- the creators (`0x7100790260`, 178 instances, 132 shape groups): a
  manager's method that creates a class on `Unk_23f4660` (the factory
  inlined, its size 0x5f0 and alignment 16), sets its parent
  (`0x7100e7fe20`), pushes a reference to it into a vector at `+0x78` and
  returns it. Their derived members vary like the factories' do. The
  wrappers around them (`0x7100790140`, 188) also needed `Unk_e809c0_call`'s
  real signature (two arguments), which it has since `leafgen.py widen`;
- `0x7100005e20` (54) and `0x7100010530` (55): per-TU copies of one path
  builder: a name that doesn't start with `"data:/"` (the global at
  `0x710239a578`) gets it prepended (`alloca`, `strcat`) before the name is
  looked up (`0x710000d0c0`) and parsed (`0x71000105b0`); 23 KB, needs the
  string class and the parser's state;
- `0x710059bee0` (29) and `0x7100607550` (27): a finder under a spinlock
  (the owner thread at `+0xf0`, a light event at `+0xe4`) that walks two
  vectors with a kind test (`Unk_61a530<T>`, 0x710096ccf0 for one T) and returns the
  object; `0x7100795bc0` (118): a find by key with the kind test inlined;
- the destructors' thunks of classes on the object (`0x71005b2eb0`,
  `0x71005b2f30`, 174 each): vtables.py's inline-destructor shape, which
  needs a key function for each class.

## Hand-decompiled game code: the camp, Poke Jobs, the summary (2026-11-19)

Real decompilation in `game/pokecamp` and its neighbours (38 functions,
43 KB): `src/contents/pokecamp/source` (the original's
`prog/contents/pokecamp/source`, with its own `pkmn_library_settings` entry
like `src/unsorted`'s) and a few files in `src/unsorted`. What carries over:

- **Names are FNV-1a 64 with the offset basis `0xcbf29ce484222645`**, as
  `{hash, str, len}` (`src/unsorted/Unk_112dd40.h`). A literal's hash folds
  at compile time from a constexpr constructor; a name formatted into a
  `char[N]` buffer is hashed up to its terminator with length `N - 1`. The
  camp's three sound tables (`Unk_112a570.cpp`, `@Play_Camp_*` to `PMxxx_yy`
  voices and `kw*` motions) are such names in `Unk_2771620_Map`s, whose
  values have user-written copy constructors (the nodes are copied field by
  field).
- **Data documents** (`src/unsorted/Unk_1106320.h`): a node `{root, index}`
  returned by value through x8, with element (`0x7101106320`), member by
  name (`0x71011063e0`) and int/float/string getters. The Poke Job table's
  accessors (`Unk_129e3b0.cpp`) are `Node job = table.At(i); return
  job[name].GetInt(0);`: the named local gives the original's stack order.
  About 150 more callers of the member lookup are left in game code.
- **std::sort with a lambda** (`Unk_1298270.cpp`, `Unk_12e3f60.cpp`): the
  libc++ instances (`__sort`, `__sort3/4/5`, `__insertion_sort_incomplete`,
  7-16 KB a family) match once the comparator's shape does. The original
  inlines the comparator everywhere; LLVM 7 does that only when the helper
  the lambda calls is an *inline* (linkonce) function, so `shouldBeDeferred`
  keeps it out of the lambda until the lambda is inlined. A captured `this`
  is loaded once per call (lambda prologue), captured pointers are reloaded.
  The caller of a sort can be a `NON_MATCHING` host for its instances
  (status M), like `src/field/content`'s.
- Stack slots tell temporaries from locals: a temporary that outlives a full
  expression is a named local; an inline helper's slots come first (the
  inliner moves its allocas to the top of the entry block).

Left: the camp's sort of 9 objects (`0x710120de60`-`0x710120f350`, 5 KB; the
comparator's null checks are either not inlined or laid out differently,
attempts in the PR), `0x7101166ce0` (register allocation, `m`), and
`0x7101298270`, which matches but keeps the leaf generator's name because
`src/unsorted/leaf/Unk_12994f0.cpp` calls it as `Unk_1298270(void*,
unsigned int)`. `vector<Unk_23d4470_Callable>::__push_back_slow_path`
instances (0x7101119870 and others, ~600 bytes each) need that callable's
move and copy constructors (manager at +0x10, copier at +0x18).

### Battle sequence functions (`src/battle/battle_scene`, 2026-11-19)

The battle sequence tables (`src/unsorted/Unk_23c4ef0.h`) map 385 hashes to
248 functions `Unk_<addr>(void* seq, Unk_23c4ef0_Owner* owner, const u64*
cmd)` (167 KB, in the tables' TU, `0x71009be950`-`0x7100a6c510`). 87 of them
match (23.0 KB, `src/battle/battle_scene/Unk_a38ab0.cpp`). What they share:

- The owner is the battle scene's view system, a class on gflib3's
  `Unk_239a4c0` with 340 virtual slots (vtables `0x71023c0970` and
  `0x71023c5158`; `Unk_23c4ef0_Owner.h`). Its non-virtual helpers (0x7100952670
  ... in the battle app's code) are declared as its members: `Unk_952670` is
  a target's position (id 1 with an index under `Unk_9526f0`'s count means
  "all"), `Unk_960620`/`Unk_961f10` the same for other ids (10 = all).
- Arguments come from the sequence's readers (cursor at `+0x178`,
  `0x710140b690` ...; `Unk_23c4ef0_Seq.h`), the command's frames from
  `cmd[1]`. A vector is a struct holding a `float32x4_t`: its copies go
  through two general registers, high half first, because of
  `-mno-implicit-float`.
- Names hashed with 64-bit FNV-1a (`Unk_5cfad0_Literal` and
  `Unk_5cfaf0_Name`, gflib3's, in `unsorted/Unk_d0c0.h` with the string
  `Unk_d0c0_String` the contents' apps use too): `constexpr`, so
  one made from a literal is a constant, and a name given to a function is
  a temporary in the call (passed by reference, made after the object
  pointer is read).
- Positions' objects are references at `+0x548`/`+0x580`; groups of them are
  in three `unordered_map<s32, Ref>` at `+0x640`/`+0x660`/`+0x6a0`, looked up
  with `find(cmd->field_10)->second` (no end check: clang drops it because
  the end is dereferenced) and iterated as a pointer/count range.
- New objects use gflib3's idiom (`Unk_23c4ef0_New`: the allocator current
  while constructing, its memory recorded at `+0x8`...`+0x20`) and are
  added to the lists at `+0x530`/`+0x538`.
- `Unk_239a418_Ref`'s copy constructor tests the other reference's pointer:
  these functions use a copied reference without a null check, and only
  then does the null path keep the loaded pointer (as the original does)
  instead of folding it to zero or a trap.
- Locals are laid out in declaration order (the first at the highest
  address), and where the original loads a value before the argument it
  passes with it, the value was put in a local first (or the setter is an
  inline member function).

What blocks the others:

- 79 build type-erased callables whose copy, move and destroy functions
  leafgen matched as free functions (`Unk_a6a330_call` ...). A callable
  template would emit them again under its own names.
- Callees leafgen matched with fewer parameters than their callers pass
  (`Unk_960610_call`, `Unk_965ae0_call`, `Unk_794490_call`), or with `u64`
  for a pointer (`Unk_68d9b0`): calls with those names don't compile the
  same.
- A few differ in one register or one stack slot: `0x7100a58b70`,
  `0x7100a59270`, `0x7100a599d0`, `0x7100a5f360`, `0x7100a5f4a0`,
  `0x7100a46d60`, `0x7100a51f00`, `0x7100a50e30`.
- `Unk_95c520` (16,612 bytes, the conditions `Unk_23c4ef0::vf2` checks): 43
  lookups in the command's parameter map (`cmd+0x18`, `find(hash)->second`)
  feeding switches on the owner's state; regular, but long.
### gflnet3's p2p channels, by hand (2026-11-19)

Every protobuf data holder (a message with one `oneof`) has a channel on
gflnet3's `Unk_23a3578` (`src/gflnet3/src/p2p/Unk_23a3578.h`, vtable
`0x71023a3588`, abstract): a gflib3 reference-counted object with two
callables (`+0x60` sends bytes to one peer, `+0xe0` to every peer), an id
(`vf7`) and the bytes it receives (slot 8). Each holder's class adds its
listener (`+0x168`) and, as members, a receive function (`vf8`: parse with
the heap current, then call the listener's slot for the oneof's case), one
pack per message kind (a new holder from the channel's heap, its
`mutable_<field>()->CopyFrom`) and one send per kind. The generic send
(serialize, then `+0xe0`) is a member template of the base. The derived
classes have no destructor or type of their own: their vtables have the
base's D2 (`0x71006b7de0`) and `vf_type` (`0x71006b7f20`).
`src/gflnet3/src/p2p/Unk_6b8ad0.h` has the message (`Unk_6b8ad0_Message<T>`:
the heap and a `unique_ptr` with gflib3's deleter; `operator->` returns an
access that holds a heap scope, `0x710065da00`/`0x710065daf0`) and the
callable.

17 channels are found by their vtables (slot 7 is `0x71006b8010`). 16 are
written, with their receive functions and packs: gflnet3's block, ping and
sync data channels, the nine of `net_contents`, battle_logic's five
(`BtlDataHolder`, `BtlCmdDataHolder`, gflnet3's `SequenceDataHolder`, the
two watch holders), btl_spot's and comp_organize's. Pokecamp's
(`0x710241a3a8`) is left to `src/contents/pokecamp`. The block session
(`Unk_23a33b8`) and the ping listener (`Unk_23a3638`) are written as far as
their peer bookkeeping.

Facts that decided matches:

- **Data size copies.** The sessions' vectors hold entries with initialised
  members (not PODs), so assigning one copies their data size (`0x1e`,
  `0xe` bytes) and not the tail padding. A `std::pair` gives that size too,
  but more code.
- **`clear_message()` and `Clear()`.** A data holder's two functions have the
  same code, and their names were placed by link order; the inlined
  `mutable_<field>()` calls `clear_message()`, which put the names of four
  holders' pairs right.
- **Not matching (`M`).** The receive functions of holders with three or
  more kinds (8 functions, 5.3 KB) place the paths for the kinds (one
  `default_instance()` call each) in another order. No order of the cases,
  `if` chain, `default`, or local spelled out moves them.

The sends per kind (`g15`, `g16`, `g23` shapes) and the channels' D0s are
families of ten or more and aren't written. The send to one peer and the
serializer (member templates of the base) are written for eleven holders:
see "The channels' sends, holder by holder" below.
### The demo player's commands (`src/demo`, 2026-11-19)

The 429 KB segment `0x7100bba3d0`-`0x7100c23050` (in `game/unk_bba3d0`) is
the demo (cut-scene) player: its strings are `bin/demo/...`,
`bin/archive/demo/%s.gfpak`, `demoParamList`, `isDemoSkipEnable`. The
classes on `Unk_23d4470` (the hand-written base, `src/unsorted/Unk_23d4470.h`)
are the commands of a demo sequence. `0x7100bc27d0` makes one from a description
(`Unk_23d4470_Desc`: a 64-bit hash, two frames and a value): a `switch` on
the hash with 96 cases, whose names aren't in the executable (no string
hashes to any of them), each calling a `Creator<T>` that allocates the
command from the owner's allocator with the allocator current, constructs it
and records the allocation in it. 95 creators are out of line; the switch
inlines two.

What the creators show:

- **The commands are 16-byte aligned.** Every creator asks for alignment 16,
  and the sizes are multiples of 16 (`Unk_23d4470` itself is 0x350 bytes):
  the callable's storage is aligned like a `std::function`'s buffer (one
  allocated alone, `0x7100be2a50`, asks for 0x80 bytes aligned to 16). A
  derived class's fields still start at 0x348, in the base's tail padding.
- **The constructors are inherited** (`using Unk_23d4470::Unk_23d4470;`,
  fields with default member initializers): the owner reference the creator
  moves into the by-value parameter is released after the whole object is
  built, which a constructor of the derived class's own would do before its
  vptr stores. `Unk_239a418_Ref` has a move constructor for it.
- Some commands are on other commands (`Unk_23d4b50` on `Unk_23d6728`,
  `Unk_23d8f80` on `Unk_23d7a10`, which share virtual functions) or on an
  abstract base without a vtable of its own (`Unk_c02310`); a vector of four
  floats initialized together is a `float32x4_t`.

`src/demo/Unk_bc27d0.cpp` declares the classes again, with the members their
constructors set (`src/unsorted/virtual/Unk_bbbff0.cpp` has the functions
`vtables.py` writes for them). 81 creators match (24,856 bytes), with what
their members turned out to be:

- names: `Unk_23f4660_Name`, empty (the hash of `""` and `""`), and a
  0x80-byte text followed by its 0x20-byte name (`Unk_23d4470_Text`; vf7 of
  `Unk_23d7950`, `0x7100bfe1b0`, hashes the text into it);
- holders of two callables and a reference (`Unk_23dba98`'s shape): the
  class a command holds is on a base with the same slots (its vptr is
  stored after the members), named after that base's vtable, or after its
  vf0 when it has none (`Unk_967200`);
- `unordered_map`s on `Unk_2771620_Allocator`, whose default constructor
  takes the thread's current allocator (or the default heap);
- members with out-of-line constructors (`0x71007910a0`,
  `Unk_23f2df0_1e0`'s `0x71006835f0`).

Left:

- the 10 creators of one shape group (`0x7100bca180` and the like, classes
  without fields), for whoever writes that group (the template matches
  them);
- 3 creators and an out-of-line constructor (`0x7100bcba80`,
  `0x7100bcde40`, `0x7100bce7e0`, `0x7100be2540`) that copy a function-local
  static reference (guard `0x7102773730`, made by `0x71005e6770`). Its
  atexit destructor is `0x71005e6560`, matched as a free function
  (`Unk_5e6560_reset`, `src/unsorted/Unk_5e6560.cpp`): it is really
  `Unk_239a418_Ref<...>::~Unk_239a418_Ref`, and has to be renamed first;
- `0x7100bd6e20` (`Unk_23d7538`, 0xc90 bytes: holders on `Unk_236d308` with
  a member built by `0x71005fc550`);
- the switch, `0x7100bc27d0`. `vf7` has its parameters now. Its closest
  form so far: a function-scope `command` assigned in each case through a
  macro (`command = Ref(Creator<T>()(self->field_8,
  self->field_2b8->vf2(), desc)); command->vf7(...); return command;`, so
  the inliner sees each Creator and inlines exactly the default's and
  `0x7100be2540`'s), and a `default:` that returns its own reference (built
  in the return slot: the original stores the default's command there
  before `vf7`, and the others' after it). That gives the original's
  compare tree, case bodies and registers. The default path still differs:
  clang doesn't infer `nocapture` on the return slot, so it reloads the
  command from it before `vf7`, and the registers of that path change.
  With one `vf7` after the switch instead, GVN merges the cases'
  `&self->field_2b8` into a phi (an extra `add`) and the return slot and
  the description swap registers. `Unk_239a418_Ref` needs a move
  assignment and `operator->` for it.

### 34 classes that are one class (`src/unsorted/Unk_23e14a8.*`, 2026-11-21)

`0x7100cb8960` (22.8 KB, a switch, not decompiled) makes one of 34 classes on
`Unk_23e14a8` (abstract, vtable `0x71023e14a8`) from a table of a serialized
buffer. The classes differ only in the object they make, so six functions of
each are one source: 204 functions, 67 KB, with the two destructors of a
member of the base.

| Function | Bytes | What it is |
|---|---:|---|
| `0x7100cc2460`… | 388 | `Unk_2771620_MakeUnique<Class>(allocator, arg, table, value)`, the constructor inlined |
| vtable slots 0, 1 | 168, 164 | the destructors (the callable, then the base's, inline) |
| slot 14 | 52 | `vf14`: calls the callable with `field_80` |
| `0x7100ccb590`… | 812 | what `vf3` tail-calls: makes the object if there's none, places it |
| `0x7100ccb8c0`… | 388 | `Unk_ccb8c0_Owner::Create<Object>`: `Unk_New::Create` and a reference kept in the owner's vector |

- **A macro, not a template** (`UNK_23E14A8_CLASS`): the classes are named
  after their vtables, and `vtables.py` and `leafgen.py` had already written
  their `vf2`, `vf3`, `vf26`–`vf29` and the four functions of each callable
  under those names. The macro declares what's written elsewhere, defines the
  destructor out of line (the key function, so the vtable, `vf14` and the
  destructors are emitted here) and instantiates the maker. The body of the
  812-byte function is a `static` function template with one caller a class, so
  the inliner always takes it.
- **The tables are FlatBuffers tables** by their layout
  (`src/unsorted/Unk_Table.h`: `Get<T>(field, default)`,
  `GetPointer<T>(field)`); nothing in the executable names the library. The
  vtable's size is tested once per field, and clang threads the tests
  (`size < 5` skips them all).
- **What decided the matches.** The base's constructor takes its value by
  `const&` (it is loaded after the vptr is stored). The object the class
  made is read through one accessor that returns null three ways (no handle,
  no object, another type); where its result is dereferenced, clang drops
  the two tests that branch (a null there is undefined) and keeps the type
  test, a select. `field_360` is set through a setter (its argument is loaded
  after the object is found), `field_1f0` by an assignment. The handle is
  move-assigned from a temporary (`Unk_23e14a8_Assign`): a named local would
  be released again at the end of its scope. The six floats of the placement
  are read in the table's order before any is used; the rotation takes them
  as (y, x, z), each `* 3.1415927f / 180.0f`. `Create` makes a reference on
  the new object first and hands it to the vector's element (the element is
  stored after the reference is added), and skips a null object.
- `Unk_23dc940` is declared again in `Unk_23e14a8.h` with the two vectors the
  classes set (`float32x4_t`, which aligns the class to 16; the objects are
  allocated so). `src/unsorted/Unk_23dc940.h` has them as words, and its
  `vf39` without the two references it takes: don't include both.
- Left: the base's own virtual functions (slots 4 to 25, 1.7 KB, emitted
  with the first class), the 34 objects' constructors, and the switch.

### The camp's classes with internal linkage (`src/unsorted/Unk_127dd90.cpp`, 2026-11-21)

`Unk_24284d0` (#70) has 25 classes on it in game/pokecamp and
game/unk_1290e40 that `vtables.py` can't write: they're in anonymous
namespaces (vptrs stored with `adrp`+`add`, types that are local statics),
and clang emits such a class only in a TU that uses it. So they're written by
hand, a TU at a time, as one file per TU: check.py finds a local symbol by its
file's stem (`_ZN12_GLOBAL__N_111Unk_2429af0D0Ev@Unk_127dd90`).

The first TU (`0x710127dd90` to its initialiser at `0x7101285150`) has eight
of them: 83 functions, 19.5 KB, match in both games. Per class: the D0 and
the four destructor thunks (copies of `Unk_24284d0`'s D2: none has a member
to destroy), `vf_type` and its two thunks, the small `vf8`/`vf9`, and the
function that makes it. What decided the matches:

- **A class between them and the base.** Every class's type has the same
  parent, a static of the TU, and seven share one `vf10`: a class of the TU
  (`Unk_127dd90_Base`) that all eight derive from. It overrides `vf_type`
  too: its vtable is emitted before the first class's getter is, which puts
  its type's static first in the merged statics (it isn't in the binary: its
  vptr stores are dead).
- **`inline` on `Unk_24284d0::Unk_GetType`.** The getters inline five levels
  into `vf_type` (340 bytes). The base's getter costs 285 with its two
  parents inlined: over the 250 a member function defined in its class gets,
  under the 325 of one declared `inline`. With the keyword the chain inlines
  as the original's does, and the thunks call `vf_type` (and return the
  type's address: its return value is known).
- **The base is value-initialized.** Seven constructors zero the first 0x3c0
  bytes before `Unk_24284d0`'s constructor runs, also in the class of 0x3d0
  bytes: `: Unk_127dd90_Base()` in the constructor, with the base's
  constructor implicit. One (`Unk_2429bc0`) doesn't.
- **The allocation is tested as a `T*`.** The makers have the constructor's
  call twice, once with a null pointer after the allocator's failure hook
  (`mov x0, xzr ; bl memset ; mov x0, xzr ; bl Unk_24284d0::Unk_24284d0`).
  That is LLVM's call site splitting, which needs the tested value to be the
  call's argument itself: `T* p = static_cast<T*>(allocator->vf2(...))`, where
  `Unk_New::Create` tests a `void*` (its instances have too much before the
  call to be split).
- **The order the classes are emitted in.** The types' statics are merged
  into one object in the order their getters are emitted, and `vf_type`
  addresses them from the first (`add x0, x8, #0x18`). The original's order
  is the classes' (a depth-first walk from the first function: a `vf7`'s
  callable makes the next class). Here the makers are defined in that order.
- Two callables (`0x7101280790`, `0x7101282400`, 520 bytes) make a class
  after registering an empty callable with the owner's object locked
  (`Unk_2399590_Lock`): one function template.

Not written: the eight `vf7`s (48 bytes to 840: they set the object's
callables up, with lambdas of their own), three larger `vf8`/`vf10`s, the
lambdas, and `Unk_2429a08`'s functions at the start of the TU. They're
declared, so the object has undefined local symbols (a clang warning).

The next TU (`src/unsorted/Unk_12851f0.cpp`, `0x71012851f0` to
`0x7101290e40`) has twelve more: 112 functions, 26.8 KB, match. What was new
there:

- **Its class in between has a member and four more virtual functions**
  (`+0x3c0`, 0xd in every object; `vf11` to `vf14`). The value-initialized
  base is zeroed up to 0x3c4, its data's end. `vf14` makes a class by the
  member's value, and is the only maker of one of the twelve.
- **The makers are constructors.** A caller has no store before the call
  (`add x0, sp, #8 ; bl`): the reference isn't default-constructed first, so
  the function that makes a class is the constructor of a reference to a new
  object. They're structs with external linkage here (`Unk_12857e0_Made`),
  one per class with several makers; in the original they're local to the TU.
- **An argument slot and an inlined function's.** A callable hands a new
  reference to `Unk_24284d0::Unk_126ad50`, which takes it by value: the
  constructor's object keeps a stack slot of its own and the moved one shares
  a slot, which is what an argument's temporary (clang 7 gives it no
  lifetime markers) and an inlined function's (the inliner adds them) do:
  `Unk_SetNext(object, Made(allocator))`, taking the reference by value.
- **Shared with the first TU** (`src/unsorted/Unk_24284d0_Make.h`): the
  creation, the move-assignment, and the callable that registers an empty
  callable under a lock and makes the next class.

Left non-matching there: one callable (`0x710128dfa0`, `M`: the allocator's
address is kept in a register across an `if`), and five `vf_type`s (`m`):
the class `vf14` makes is emitted with the first vtable, where the original
reaches four classes before it through the first class's `vf7`; their
statics are one place off until that `vf7` is written.

**The second family** (2026-11-21): `Unk_2423ec8` (0x80 bytes, D2
`0x7101216dc0`, `src/unsorted/Unk_2423ec8.h`) has 23 classes on it of the
same kind, in three TUs: `Unk_1234dd0.cpp` (7 classes), `Unk_1238d90.cpp`
(12: the states of a cooking request) and `Unk_1240830.cpp` (4). Twelve of
them are written, those a function of their own makes: 132 functions with
the next paragraph's, 21 KB. The others are made inside `vf8`s and a shared
`vf17` that aren't decompiled, so they have nothing to be emitted for; the
getters of the classes after a missing one are `m` (their statics are off by
the missing classes).

**Messages by name** (`src/unsorted/Unk_1127d00.h`): the classes send and
take messages by the 64-bit FNV-1a hash of their name (basis
`0xcbf29ce484222645`), kept with a callable in an object of the owner's that
has sixteen entries and a lock. What a state does with a name is one function
template per kind (keep an empty callable, keep one with a flag, take one
out), instantiated per size of name: `0x7101286ed0` gets the three names of 14
characters of its TU, `0x7101287c80` the one of 15, so the name is taken as
`const char (&)[N]`. Seven instances match; the three that take a name out
are `m` (two registers swapped).

- **An instance, not a function.** With the instance that keeps a flag
  written as a plain function, its caller changed: LLVM learns from a plain
  function's body that the flag's address isn't kept, and makes the caller's
  last call a tail call. It learns nothing from a template's instance (the
  linker may keep another TU's), and the original's caller has no tail call:
  the helpers are instances of templates with external linkage.
- **A temporary's slot is used again.** The flag is passed as a temporary
  (`const bool&`): in the callers its stack slot is the one the next
  temporaries use. A named local keeps a slot of its own.
- **Releasing a lock twice.** The function that takes a name out releases the
  lock on each way out; a guard object's destructor comes out once.

### Destructors in the unplaced areas (hand-written, 2026-11-19)

Classes in `game/unk_133d350`, `unk_12ed1a0`, `unk_14b14a0`, `unk_143a7a0`,
`unk_fb2de0`, `unk_761f70`, `regulation` and `startup`, reconstructed from
their D2s by hand (`src/unsorted/<area>/`, one file per class or TU). A D2
shows the class's members in reverse, and the vtable address points it
stores show its slot counts (`add x9, x8, #N`: the secondary vtables come
right after the primary one, so N fixes how many slots the class has). The
D0 and the destructor thunks follow from the same definition. 237 functions
(46,880 bytes) match in both games, nearly all D2s with their D0s and
thunks, plus a few constructors and members of the classes on the way
(check.py: 47,399 matching, 42 not matching). Their shapes, by what the
members are:

| Member | What its destruction looks like | Written as |
|---|---|---|
| reference | `ldr x8, [x0, #0x48]! ; ldr x8, [x8, #0x18] ; blr` then `str xzr` | `Unk_239a418_Ref` |
| callable | `if (mgr) { zero 4 words; mgr(storage) }` (`str` one by one past offset 0x1f8, where `stp` can't reach) | `Unk_23d4470_Callable`, arrays of them unroll |
| `std::function` | `if (__f_ == &__buf_) destroy() else destroy_deallocate()` (slots 4 and 5) | libc++ `std::function`, 16-aligned |
| owned object | `p = ptr; ptr = 0; if (p) { ~T; allocator->vf3(p, size, align) }` | `std::unique_ptr<T, Unk_23f4660_Deleter>`; a polymorphic T is destroyed through slot 0, a `final` one inline |
| owned array | the same, `size / sizeof(T)` elements destroyed first | `std::unique_ptr<T[], Unk_23c9470_ArrayDeleter>` |
| vector | libc++ `std::vector` with `Unk_239a418_StdAllocator` (`vf3(p, cap - begin, align)`) | element alignment from the `vf3` call |
| holder | its own vptr, `Unk_5e2bc0(ref, this)`, the reference, two callables | `Unk_236d3d8`, `Unk_236d4d8`, `Unk_236d658` (src/unsorted/Unk_236d3d8.h), Unk_23c14c0's shape |
| array with a callback | the elements (`while (n--)`), then `vf3(data, cap * size, align)`, then its `std::function` | `Unk_131fb20_Array<T>` |
| words, list | `vf3(data, cap * 8, 8)`; nodes freed one by one | `Unk_2438308_Words<T>`, `Unk_2438308_List<Node>` |
| mutex | `nn::os::FinalizeMutex` | `nn::os::Mutex` |

The bases: `Unk_23f43c8`, `Unk_23f4318`, `Unk_23f4660`, `Unk_23f4e40`,
`Unk_239bd80` (out-of-line D2s, tail-called), the object itself and
`Unk_239a4c0` (5 slots, its count at `+0x50`: the "5-slot classes with an
interface at `+0x48`", whose bases store no vptrs), a placeholder 4-slot
base with an interface that declares its two functions
(`src/unsorted/Unk_23a7ca0_Base.h`), and new ones: `Unk_2444570`, the
abstract node of a tree of UI objects in `unk_14b14a0` (parent, next sibling
and first child; `vf26` appends a child, `vf10` shows a node and tells its
ancestors), its derived `Unk_24446c0` (out-of-line D2), `Unk_2434918` (two
`std::function` callbacks), and gflib3's `Unk_23994d8` (declared only).

What decided the matches:

- **Implicit or out-of-line.** A derived D2 that inlines its base's needs the
  base's destructor implicit (an in-class `{}` isn't inlined here); one that
  tail-calls it needs it declared and defined in its own TU. The class's key
  function then has to be another virtual function, declared before the
  type getter's override.
- **Thunks.** The adjusted `this` (`sizeof - 0x48`, `- 0x50`, `- 0x58`)
  must land on a field for the short form and in a byte array for the long
  one, so padding is `u64` fields or bytes by what the original's thunks
  say; a class's size can follow from it (two classes on `Unk_23994d8` are
  0x378 and 0x8a8 bytes for their thunks to match).
- **D0.** A copy of the D2 when the family's `operator delete` is empty
  (`static void operator delete(void*) {}` in the placeholder bases),
  otherwise a call to `_ZdlPv`; a D0 that is `b <D2>` (the D2 is too big to
  inline) is left in its shape group.
- `Unk_2434918` is 0x100 bytes, not 0x128: a derived class has a vector at
  `+0x108`.

Not matched: `Unk_24450e8` and `Unk_236d398`, whose first callable is
addressed from a separately computed pointer (`add x8, x19, #N` then
`stp xzr, xzr, [x8]`), which no spelling tried reproduced (an array, a
second base); `Unk_236d3b8`, a 64-holder loop whose induction variables
differ; and destructors that lock weak handles (`ldxr`/`stxr`) or call
undecompiled walks. `_Z11Unk_14e1a00mj` and `_Z11Unk_14e1a30mj` are
`Unk_2444570`'s bool setters, but their leaf-generated callers fixed the
names to `(u64, u32)`, and with those types the compare comes out reversed.

## The contents' apps (`src/contents`)

The menu apps of `prog/contents/...` (the box, the bag, Battle Stadium,
Mystery Gift, ...) are hand-written code on one framework, which
`src/contents/common/framework.h` reconstructs. An app is a set of states,
one TU each (the box's are the segments named `boxtray_in`, `marking`, ...):
a class on `Unk_23f43c8` whose vf7 enters the state, vf8 runs a frame of it
(1 when it's done) and vf9 leaves it. tools/vtables.py wrote their small
slots; the classes are declared again in `src/contents/<app>/state/*.cpp`
with the fields the hand-written functions use. What the states do:

- **Their name.** vf7 starts with `field_70 = Unk_d0c0_String("boxtray_in");`:
  `Unk_d0c0_String` (0x710000d0c0) is an 8-byte reference to a string object
  (`Unk_2399470`, on `Unk_239a4c0`), moved into the field. It and the names
  are gflib3's, in `unsorted/Unk_d0c0.h` (the battle sequence uses them too).
- **Their app and frame.** `field_68` and `field_60` are handles (an object's
  vf2): the object is the handle's +0x60, through the object's +0x50
  interface. A state casts them with the type getters: `Unk_DynamicCast<T>`
  checks for null first, converts to the interface, and walks the type's
  parents (`Unk_61a530<T>`, typegen's template, inlined or not as clang
  decides). The app (the box's `Unk_23c63c8`) may be null; the frame
  (`Unk_23f41d0`) is dereferenced, so clang drops its null paths.
- **Their views**, by hashed name: `Unk_StateView<T>(this, "View_Top")` looks
  in the frame's views (+0x548) for the one whose name (`Unk_23f4660` +0x5c0)
  has that hash. Names are `Unk_5cfaf0_Name`s: 64-bit FNV-1a from Game Freak's
  basis `0xcbf29ce484222645`, folded for a literal by a constexpr
  constructor, with a string object that keeps the characters (null for a
  literal). `tools/funcs.py show` only has the hash when the name's string is
  dropped; hashing every rodata string finds it (`TipsView`,
  `SystemMessageView`). The lookup (`std::find_if` with a lambda that copies
  the name) is a template member defined in `contents/common/views.h`.
  Whether clang inlines it depends on how big the cast inside is: in the box,
  the lookup of `View_Top` is called (0x7100a7bb80) and those of
  `SystemMessageView` and `TipsView` are inlined. Assigning the result to a
  local first, then to the field, keeps the field's store after the name's
  destructor, as in the original.
- **Checks.** A view that has to be there is checked with `UNK_CHECK`, which
  calls `nn::diag::detail::AbortImpl("", "", "", 0)`: Game Freak's assert
  without its strings.
- **Sounds** are named by static `Unk_5cfad0_Literal`s (hash, characters,
  count: the TU's .data.rel.ro, no destructor) that `Unk_1502120` plays.

The League Card album's states (`src/contents/trainer_license`) are the
same framework: most vf7s look up two to five views, store each into a
field and call one or two functions on it. A state that looks up several
views casts the frame once and keeps the views in a local; the app
(`Unk_243d5a8`) is either dereferenced (`Unk_AlbumApp(this)->field_80`, its
null paths dropped) or tested first (`if (Unk_243d5a8* app = ...)`), and the
code shows which. Reference members are copied into a local `Ref` around a
call (an `AddRef`, the call, a release).

Matching details learned on the box's states:

- A function template is no `inline` function: give a helper template the
  keyword, or clang's threshold for it is 225 instead of 325.
- A temporary passed by value (an argument's copy) has no lifetime markers,
  so it gets a stack slot of its own; a temporary bound to a `const&` shares
  one with the others. The box's `Unk_23f64b0::Unk_ebb140` takes its
  reference by value for that reason.
- A `switch` and an `if` chain compare in different orders: the box's `tips`
  state (0x7100a8a130) is a `switch` on the app's mode.
- tools/leafgen.py's names fix a leaf callee's parameters as it saw them.
  Calling one with other types goes through an inline wrapper with a
  `reinterpret_cast` to its placeholder struct (or `u64`), which costs
  nothing. But some leaves pass `x0` through without using it and are named
  without parameters (`_Z15Unk_a96af0_callv`, `_Z15Unk_a8b7e0_callv`,
  `_Z10Unk_eb6530v`, `_Z15Unk_ab3ad0_callv`): a caller that passes a view to
  one can't be written. Most of the box's vf8s that are left call one.
- Not solved: the box's `pokeicon_release` vf8s (0x7100a82ae0, 0x7100a87b00)
  `switch` on a menu item with a jump table from 0, cases 19-21 (1, 6-11)
  distinct and the others the default's code; every spelling tried gives a
  range check from the lowest case instead.

### The block store's templates (`src/unsorted/families`, 2026-11-19)

The largest shape groups of `game/unk_133d350` (46 × 580, 46 × 520, 45 × 540
and 56 × 320 bytes, next to the flag and work tables) are member templates of
one class, instantiated once per block type, whose code doesn't depend on the
type: `Unk_13471e0_Store` (`src/unsorted/families/Unk_13471e0.h`) keeps blocks
keyed by a u32 in a sorted vector of 32-byte entries (memory from
Unk_2771620's allocator), behind a recursive mutex at +0x78. Each block's
bytes are XORed word by word with an xorshift32 generator seeded by the key
and advanced once per bit set in it (`Unk_2431980`), through a stream over
the bytes (`Unk_24319a8`), its scrambled view (`Unk_2431940`) and a reader
(`Unk_2431910`) or writer (`Unk_24319f0`). Those classes are header-only in
the original (their destructors are never called, their vtables come with
every user), so they're written there, and `vtables.py write` leaves the
classes of `src/unsorted/families` (and their vtables' functions) alone.

How the generator's constructor inlines pinned the layout: each inline level
between it and its user alternately peels a devirtualized step out of the
popcount loop (loop rotation) and inlines it, so the original's two inlined
steps and one direct call put it three levels down (a key-taking constructor
of the scrambled view, the writer's constructor and the store's
`Unk_Writer`). The generator's index and the view's start offset are members
of base classes (`*_Base`): the implicit copy constructor then copies them
apart from the rest, as the original does, and the view's D2 is its base's
(an alias), which `Unk_2433478` shares.

Matched: all instances of the write (`Unk_13456e0`), overwrite
(`Unk_1347350`), add (`Unk_13475a0`) and read (`Unk_1346030`) templates, also
the overloads that take the block by reference, the generator, the streams'
small members and libc++'s `std::sort` instances on the entries. Not matching:
the scrambled view's read and write (register allocation).

What the add, the scalars', the arrays' and the bools' functions needed
(2026-12-23):

- The original takes the mutex's address again for the sort's lock (`add x21,
  x20, #0x78`) although the outer lock has it. clang makes one address of two
  `&field_78`, but not of one that's computed as a byte offset: a pointer to
  member (`Unk_13471e0_MemberLock<T, &T::field_78>`) does that. It only works
  in a function whose parameter has the store's type: from a `void*` cast to
  it, both addresses are byte offsets, and one again.
- `mov w20, wzr` shared by the paths that fail, after the store of the failed
  add's `pop_back`: the result object has a block of its own inside the outer
  lock's scope, with `return true` in it and `return false` after it. clang
  ends the object's life once per way out, which keeps the two apart.
- A read of a header's byte that isn't duplicated for its failure (`mov w22,
  wzr` and one copy of the reader's advance): the value is read into a local
  and copied out whether or not that worked (`ReadValue`).
- `and w9, w8, #0xff; cmp w9, #5`: the test of a header's byte is an inline
  function of a `u8`. Compared in place it's 64 bits wide.
- The bools' writer and reader are inlined, and gave other registers until the
  generator's constructor called a function for its loop (`Unk_Skip`).
- A bool's block is its type alone: 1 is false and 2 is true.

### The block store's classes (`tools/blockgen.py`, 2026-11-28)

The classes that own one block of the store derive from `Unk_2431de8`
(vtable 0x7102431858, now declared once in `src/unsorted/Unk_2431de8.h`,
which the hand-written headers `Unk_13630d0.h`, `Unk_136af10.h`,
`Unk_136c4d0.h`, `Unk_138f100.h` and `Unk_1392d70.h` include instead of a
copy each): vf7 resets the block (and writes it), vf8 reads it from the
store, vf9 writes it. 32 vtable groups have the base's `vf_type` in slot 6
(three vtables each, the object's interfaces at +0x48 and +0x50). Much of
their code is one template but for the block's size, its key and the store
instances it calls, so `tools/blockgen.py` writes them, one TU per class in
`src/unsorted/blocks` (`Unk_<vtable start>.cpp`), from what it reads in the
instructions:

- the destructor, always: it's the key function, and D2, D0 and the four
  thunks are the object's inline destructor, the same code in every class
  (the generator takes the shapes most of the family has as the standard).
  A class whose slot 0 is Unk_239a418's own D2 (its destructor was implicit
  in the original) gets an out-of-line one all the same, as
  `Unk_2433018` did by hand: its D0 and thunks come out the same and its D2
  has no row to compare.
- `X() : field_60() {}` when the constructor is the object's constructor,
  the vptrs and a memset of the block (its size is the memset's);
- vf8 and vf9 when they're the plain read and write (the owner's store,
  then one store instance), and vf7 when it is a memset of the block, then
  the write (`field_60 = T(); Unk_Write(this);`).

Three spellings come from the code. The key is a global when it's a GOT
load (`extern const u32 Unk_<addr>`, recorded with `--record-data`), a
constant of the TU when it's an `adrp`+`add` (a file-scope `static const
u32`, compared by its bytes), and a local constant when it's built on the
stack with `movz`/`movk` (`const u32 key = ...;`). When the store's `int`
argument and the block's pointer share a stack slot, the `int` was a
temporary (`Unk_137e480(Unk_24ba4e0, 0)`), else a named local. The block is
`u8 _0[size]` under the write instance's type (else the read's, else
`Unk_<class>_T`).

It also applies the same-key rule (docs/agents/generators.md, "Next" item
2): a read instance whose type was a placeholder of its own
(`Unk_<its address>_T`) while its class's vf9 writes the same key through
another type now reads that type. The rename is a name to give and an edit
of `src/unsorted/families/Unk_13456e0.cpp`'s explicit instantiation; it runs
over hand-written classes too (`Unk_2433018`'s vf8, M until then, matches).

Written: 14 classes (73 destructors and thunks, 4 constructors, 2 of them
with the block's type from the reads and writes and 2 from their memset
alone, 4 reads, 4 writes, 1 reset), and all 86 match in both games, plus `Unk_2433018::vf8`: check.py
62,027 -> 62,114 matching, not matching 1,088 -> 1,087. Not written: 16
classes another file declares (hand-written ones, and `Unk_2432458` and
`Unk_2433278`, which `vtables.py write` declares without their bases), one
whose destructor has members to destroy (`Unk_2432798`), and `Unk_2432928`,
whose members `src/unsorted/Unk_1373180.h` declares under the name
`Unk_2432938`. Three hand-written classes declare a destructor that nothing
defines (`Unk_2432c78`, `Unk_2432ae0`, `Unk_2432938`): `X::~X() {}` in their
file gives the D0 and four thunks of each, as here. `vtables.py write`
leaves the generated classes alone (with what they define).

### Containers on Unk_2771620's allocator (2026-11-19)

Two more families of the shape groups are libc++ templates on the container
allocator of `src/unsorted/Unk_2771620.h`:

- 24 × 652 bytes in `game/unk_133d350`: `vector::__emplace_back_slow_path` of
  a type-erased callable (0x80 bytes, 16-aligned: four operations, then 0x60
  bytes of storage; `src/unsorted/families/Unk_1382340.cpp`). The callables
  added are empty, so constructing one only stores its operations, which are
  leafgen's `Unk_<addr>_call`/`_update` after each slow path. The operations
  are a struct copied whole: copied field by field, `__swap_out_circular_buffer`
  costs 260 against the inliner's 250 and stays out of line.
- 44 members of vectors of trivially copyable elements
  (`src/unsorted/families/Unk_2771620_Vector.cpp`: 18 `__push_back_slow_path`,
  17 `reserve`, 3 `__append`, 3 `assign`, 3 `__swap_out_circular_buffer` of
  `insert`), found by compiling the templates for elements of every size and
  alignment up to 0x200 and hashing them the way the shape groups are hashed.
  Only the element's size and alignment show in the code, so each function
  gets a placeholder element named after it. The sweep found 36 more
  `__push_back_slow_path` instances that `tools/familygen.py` already writes
  (`src/gflib3/families`, with pointer elements where they're 8 bytes), so
  they're left to it.
- The same sweep over other containers on the allocator found 4 maps'
  `operator[]` (`__emplace_unique_key_args`, u32 and u64 keys), 2 deques
  (`push_back`, `__add_back_capacity` and the `__split_buffer` members that
  grow their block maps), 5 members of vectors of `Unk_239a418_Ref` and 7 of
  vectors of `unique_ptr`s with `Unk_23f4660_Deleter`
  (`Unk_2771620_{Map,Deque,RefVector,OwnerVector}.cpp`). The 18 other
  members of vectors of references it found (`reserve`, push_back slow
  paths) are familygen's. The references' members (`__append`,
  `__swap_out_circular_buffer`) matched with a copy constructor that tests
  the copy's own pointer; since `Unk_239a418_Ref`'s copy tests the other
  reference's (for the battle sequence functions) they don't (`M`), like
  familygen's. `unordered_map`'s
  `operator[]` has 12 instances too, but they call `rehash` instances that
  `src/unsorted/Unk_597350.cpp` names with empty mapped types; the `int`-keyed
  `rehash` instances' `__rehash` callees don't match.
- Swept over every area, the same templates have 36 more instances in gflib3
  and gflnet3 that familygen doesn't write (and a third deque's
  `__add_back_capacity`), written in the same files.

`tools/shapes.py` does the grouping (`groups --area game`, `members <addr>`)
and the sweep (`sweep <object>`: which groups an object's functions have the
shape of). A sweep object is any TU that instantiates the candidates, compiled
with the build's flags; a shape match still has to be named and checked.
### Inlined factories and creators (`familygen.py` again, 2026-11-19)

Two more families, read by following one path through each function
(`walk`: symbolic registers and stack slots, the allocator stack's overflow
check and null references skipped) rather than by fixed offsets:

| Family | File | Candidates | Matched |
|---|---|---:|---:|
| `Unk_New::Create<T>` of classes on the object (constructor `0x71005e2350` out of line) and on `Unk_23f4660` (`0x7100e7f820`, inherited) | `Unk_1085320.cpp` | 249, 110 parsed | 87 (28,028 bytes) |
| `Unk_790260_Owner::Create<T>`: the creators | `Unk_790260.cpp` | 115, 106 parsed | 74 (42,380 bytes) |

- **Objects.** A class on the object takes its own constructor's
  parameters: what the factory loads from an argument before the base's
  constructor is a by-value parameter (a reference moved in or copied from a
  const&, `Unk_239a418_RefPair` — a reference and a u64 moved together — n
  u64s, or a scalar), what it loads after is a const&. Members come from
  those parameters (copied when a reference is added after the store, moved
  otherwise) or are constants; every by-value reference is dropped once,
  in reverse order, unless it was moved into a member. Classes on
  `Unk_23f4660` inherit its constructor (`(void*, u64, u64)`, now declared
  in its header) and start their members at `0x5cb`: the base's last
  fields are a u16 and a u8 (its constructor stores them so), and the
  Itanium ABI puts a derived class's members in a non-POD base's tail
  padding. The header's `u64 field_5c8` is now `u16 field_5c8; u8 field_5ca`.
- **Creators.** All 115 of the main shape share one owner layout (allocator
  at `+0x8`, a vector of references at `+0x78` whose slow path is the
  matched `0x7100790490`, `field_a8` passed to the base, a flag at `+0xc0`
  cleared) and one template (`CREATOR_HEADER`). It matches only when the
  parent is set and the vector's reference made through `result.m_ptr`, not
  the new object: through the object, clang keeps `object + 0x48` in a
  callee-saved register across `0x7100e7fe20` and reuses it, where the
  original computes it again.
- Not matched (left out by the trial): 23 objects and 32 creators whose
  members are stored in another order than their offsets (sub-objects with
  their own constructors: arrays of 0x40-byte entries, for one), 1 whose
  members are stored partly before its vptrs (`0x71011f6130`), and 2
  creators whose `Create` clang doesn't inline. Not parsed: 17 objects with
  a vector member reserved in the constructor (`b.eq` in the walk), 19
  with members that call (creator-like, `0x7101005a30`), 9 creators with
  other vptr layouts, and the creators' wrappers (`0x7100790140`).

### The creators' wrappers (`tools/creategen.py`, 2026-11-28)

Shape group `5f6118bb324c` (188 functions of 288 bytes, all over game code,
first `0x7100790140`; docs/agents/generators.md, family 3) is a second
template member of the creators' owner, written once per class in front of
its creator: `Unk_790260_Owner::Unk_790140<T>(Unk_Ref parent, Unk_23f4660*
target, const char* name)` (src/gflib3/Unk_790260.h). It defaults a null
parent to the owner's `field_58` (assigned: the new reference added, stored,
the old one dropped: `Unk_239a418_Ref`'s copy assignment, new), calls
`Create<T>` with a copy of the parent, and hands the new object to the
target (the owner's `field_70` when it's null) through `Unk_e809c0_call`,
holding a reference to the target for the call.

- The callers copy a reference into a temporary for the parent and drop it
  after the call, and the creators' callers do the same: the parent is by
  value. The creators were renamed from `(const Unk_Ref&, u64)` to
  `(Unk_Ref, const char*)`: the name is a string literal in every caller
  (the object's name, `Unk_23f4660::field_5c0`). All 74 still match.
- The owner moved from the creators' file to `src/gflib3/Unk_790260.h`,
  where both files include it; T is only declared in the wrappers' file.
- T is the creator's class: read from its name when familygen wrote it (74),
  else from familygen's parse of the creator (32) or of its factory when
  `Unk_New::Create<T>` isn't inlined (31), else from the primary vtable the
  construction stores last (41; this agrees with all 137 classes known the
  other ways). Those 104 creators are named, still U. 10 wrappers are left:
  their factories call further out of line, and no class was found.

All 178 match since 2026-12-22 (they were `M` before). What the source needs:

- the creator's parent is a new reference made from the pointer,
  `Unk_Ref(parent.m_ptr)`. A copy of `parent` leaves an `i64` load that LVI
  can't see through, so the copy's null test isn't threaded;
- the owner keeps the default target as a reference too (`field_70` is an
  `Unk_239a418_Ref2`), and the local is `target ? Ref2(target) : field_70`;
- the new object goes to `Unk_e809c0_call` through `result.Get()`. This is
  what decides it: JumpThreading duplicates a block whose cost is at most 6
  (a load, a GEP or a compare is 1, a call 4, a pointer bitcast 0). The
  getter's typed load with the bitcast after it, against the raw member's,
  puts the call's block over the limit in the first run, so the target's
  `+0x48` interface is computed again for the drop.

A small random search over the spellings of the references found it (parent's
copy, target's type, the default, the getters). Where a family is one block
duplication away, `m_ptr` against `Get()` is worth trying first.

The makers (`Unk_New::Create<T>`, src/gflib3/Unk_New.h: 370 O, 12 m/M, 9 U)
have another idiom: run 4's unit ub6ee00 matched one (`0x7100b6ee00`) by
defining T's constructors inline and leaving only the base's (`Unk_239a418`'s)
out of line, so clang splits that call on the allocation's null test. Of the 12, `0x7100ed9250` and
`0x7100ed9330` (src/unsorted/Unk_ed9250.cpp) and ub573d0's six
(src/battle/battle_engine/Unk_b573d0.cpp) differ on the same call-site
split, but there the call kept out of line is T's own constructor (its
derived class's, not a base's). Defined in the TU it gets inlined, and
declared only it isn't split. A base's constructor defined out of line,
with T's inline, is ub6ee00's case; theirs would need T's constructor
defined but not inlined.

### The objects' adders (`familygen.py`, 2026-11-20)

65 functions of the network requests (`0x7101050c60` and 51 of its shape,
380 bytes; `0x7101052df0` and 12 of its shape, 372 bytes) call one of the
object factories above each, and nothing else differs between them: a member
template of the objects' owner, `Unk_1050c60_Owner::Unk_Add<T>(const
Args&...)`, written in the objects' file after the classes
(`src/gflib3/families/Unk_1085320.cpp`). Unless the owner's flag at `+0x110`
is set, it makes a `T` from the owner's allocator (`+0x60`) with a weak
reference to the owner and its arguments, keeps a reference to it in the
owner's list (`+0xb0`) and returns a reference to the owner. 61 match (23 KB);
the other 4 call factories that aren't written.

What decided the match:

- the weak reference is the factories' `Unk_239a418_RefPair`: the object's
  handle (`m_handle`, copied through a temporary, so a reference is added
  twice and dropped once) and the object. A null object gives an empty pair
  (`stp xzr, xzr`), a null handle a pair of a null reference and the object
  (`stp xzr, x19`): no test of the handle in the source, the copy's own;
- the list's emplace is a member call on `field_b0` with a temporary
  reference: the object expression is evaluated first, so `this + 0xb0` is
  in a callee-saved register across the temporary's `vf4`. Passing the list
  to a free function computes it after.

### The requests' steps (`familygen.py`, 2026-11-20)

The 61 classes those adders make are the steps of a network request, and
seven functions of each one's vtables are the same in every class: `vf7`,
`vf9`, `vf10`, `vf11` and the three slots of the interface at `+0x60`, which
are thunks to the last three with the body inlined (clang emits a thunk as a
function that tail-calls its target, and the inliner takes the target when it
is defined in the TU). All 427 match (42,720 bytes), written after the adders
in `src/gflib3/families/Unk_1085320.cpp`:

- `vf7` returns `field_78`, made on the first call by a function of the class's
  own (`Unk_<addr>(this, &field_80)`, not decompiled: 524 bytes and more each);
- `vf9`, `vf10` and `vf11` are the interface (`Unk_1085320_Step<Code>`): if
  the weak reference (`field_68`) still has an owner (`Unk_WeakGet`: the
  handle's count read with `ldar`, no reference added), the step tells it
  that it is done (a function of the owner's kind, tail-called, not
  decompiled), that it failed (`Unk_Fail`) or that it was cancelled
  (`Unk_1050c60_Owner::Unk_Cancel`).

The owner (`Unk_1050c60_Owner`, the adders') has its state at `+0x110` and
three callables (`Unk_1050c60_Callable`, 0x80 bytes each) at `+0x1a0`
(called last, in a tail call), `+0x220` (on failure, with the result at
`+0x320`) and `+0x2a0` (on cancel). Three kinds of owner are told apart by
`vf10` (`STEP_OWNERS`): two keep the failure's code in an optional `u32`
after a result of 0x3c or 0x34 bytes (`Unk_1054690_Owner`, 9 classes;
`Unk_1056d00_Owner`, 36), one stores a `u64` as its result
(`Unk_1059aa0_Owner`, 16).

What decided the match:

- the optional is `{bool, T}` (the flag first, unlike libc++'s), copied into
  `Unk_Fail`'s by-value parameter and then assigned: the copy sets the flag
  to false, then to true with the value (a phi of constants, and a load that
  stays behind its test);
- `vf10` takes a *pointer* to the optional. Through a `const&` the
  parameter is `dereferenceable(8)` and SimplifyCFG speculates the value's
  load (`ldrb ; ldr` with no test between them);
- `vf7` returns the value: both paths leave it in `x0`, so the frame is set
  up before the test. A `void` function is shrink-wrapped.

### What a step makes (`familygen.py`, 2026-11-20)

`vf7` calls a function of the step's own class, 61 in all (524 to 608 bytes,
33,852 bytes, in 21 shapes). Each takes the manager (the global
`Unk_2778c18`) and its allocator (`0x71006a1f70`), makes a *task* from it
with `Unk_2771620_MakeUnique`, gives the task a weak reference to the step's
interface (`this + 0x60`) and a copy of the step's member at `+0x80`, and
hands it to the manager (`0x71006a1f80`, not decompiled). 28 match (15,000
bytes): the two shapes whose task is 0x38 bytes, with a `u32` copied (16) or
a reference (8), a task with a zeroed `u32` after its last member (2: the
`u32` is a member of a class of the task's own between the members' class
and the task) and one that copies two words (2). The other 33 have tasks
with more after the copy; not written yet:

- 11 of 572 bytes (`0x710108bfe0`): a `u64` and a `u16` zeroed explicitly
  after the member with a vtable. Written like the zeroed `u32`, the same
  instructions come out with the two vptr stores in the other order (the
  member's `stp x8, xzr, [x22, #0x30]` before the task's `stp x8, xzr, [x22]`;
  the original has the task's first). Where the member and the fields are
  declared (a class between, the task itself, a base of the member) doesn't
  change that order: four arrangements give the same code;
- 8 (584 and 544 bytes, `0x7101085c80`, `0x71010e15d0`) store a second
  vptr of the task's own (`_ZTV + 0x90`) at `+0x38`: a second base, whose
  place in the vtable needs the task's 14 primary slots declared;
- 14 of one shape each.

A task is a class of its own, named after its vtable: a base of 0x18 bytes,
the weak reference at `+0x18`, the copy at `+0x28`, and a last member with a
vtable of its own. What decided the match:

- the task has no constructor: it is value-initialised, so a `memset` of
  the whole object comes first and the vptrs after it (`stp xzr, xzr` pairs
  in descending order, the vptr paired with the zero at `+0x8`). A member
  with a constructor of its own that stores null adds a second `memset`, and
  its address stays in a register;
- the task's members are a class *between* the base and the task
  (`Unk_1054d30_TaskOf`): the last member's vptr is then stored before the
  task's own, and the two vtable addresses are loaded in the original's
  order. With the members in the task itself only that order differs (5
  instructions);
- the references in the task and in the weak reference
  (`Unk_1054d30_Ref`) copy by testing the pointer they stored and assign by
  taking a copy and swapping (`operator=(Ref other)`). With a copy that
  tests the other's pointer, or an assignment that adds a reference and
  drops the old one, the same instructions come out with two registers
  swapped: InstCombine turns a load that is only stored into an integer
  load, SROA then makes the temporary's slot an `i64`, and the phis that
  jump threading leaves at the join are created in another order, which
  decides which of them shares a register with the handle;
- the weak reference is made from a handle returned by value
  (`Unk_1054d30_Handle`) and the object, converted to the interface inside
  the constructor: the conversion is then computed between the two `vf4`
  calls;
- the body is written out in each function. Through a shared inline
  function clang inlines the whole make into `vf7`, which the original
  doesn't.

Still left from the list above:

- the 118 lookups (`0x7100795bc0`): everything but the loop's block
  placement matches with a `std::find_if`. The original's exit phi has the
  vector's *end* on the empty-vector edge and on exhaustion, and the found
  iterator only on the match edge, so the match edge needs a copy (`mov
  x21, x22`) and falls through after the body, and block placement rotates
  the increment to the top. clang 7 gives *begin* on the empty edge
  (the iterator travels through `find_if` as an `i64` and is
  `inttoptr`'d back; the guard comes from the late LoopRotate, after GVN,
  so no equality replaces it), which merges the empty and found edges.
  Tried without success: a `find_if` returning `last`, `last != first`,
  `end()` read before `begin()`, iterators by reference, raw pointers, a
  hand loop with `break`, a `while` with the condition, a vector of
  references;
- the path builders (`0x7100005e20`, `0x7100010530`) inline the name from a
  reference (`0x71005cfaf0`'s body) and call `0x71005e6180` (a constructor
  from a name and a flag) and the parser `0x71000105b0`: decompile
  `0x71005cfaf0` as an inline function first;
- the finders under a spinlock, `0x71005ca410` and `0x71005d0130`: not
  looked at in this round.

### Request steps and the objects they wait on (`tools/stepgen.py`, 2026-11-28)

game/net_request runs a request as a *step*: a step base of 12 slots (its
D2, a D0 that traps since vf2 and vf3 are pure, `vf4`, which drops the weak
reference at `+0x18` and forgets the callable at `+0x20`, six accessors that
are in src/unsorted/virtual, and `vf11`, which returns that callable while
the reference's handle is alive) and a step derived from it (`vf2` runs the
request, `vf3` returns a constant, `vf11` falls back to a callable member).
Every request has a base and a derived step of its own, with the same code:
swarm run 3 wrote five such pairs by hand (src/unsorted/net_request:
`Unk_109fbe0`, `Unk_10a30a0`, `Unk_10a5af0`, `Unk_10a9a10`, `Unk_109da90`),
each with the object the step makes and waits on, a class on gflib3's object
with an interface at `+0x60` that's told the result. What differs between
them is `vf2` (the system calls and the request's arguments) and the
object's interface slots; the rest is mechanical, and `tools/stepgen.py`
writes it from the vtables, one file per class in `src/unsorted/steps`:

- a step base: D2, D0, `vf4` and `vf11`, when `vf4` and `vf11` have the
  hand-written pair's code and the D2 drops the reference at `+0x18` (and
  one at `+0x28`, which some bases have and some don't: a `u64` there);
- the steps derived from it with no other base: their D2 (their own
  references dropped, then the base's D2 inlined), D0, and `vf11` (the
  callable member is at `+0x30`, or later: `0x2f0` in one). A step with
  nothing to drop has no D2 of its own: clang aliases it to the base's,
  defined in the same TU, and its D0 inlines the base's D2. `vf2` is only
  declared;
- an object: a class with the object's three vtables and the interface's
  (four in all) whose D2 drops references and nothing else: its D2, D0, the
  four destructor thunks (`+0x48`, `+0x50`) and the two `vf_type` thunks.
  As in the hand-written files, `vf_type` is defined in the class (the
  original's is inline, emitted with the vtable: `sub x0, x0, #N ; b
  vf_type`; a strong definition in the TU makes clang drop the adjustment),
  with typegen.py's getter for the class (whose file keeps the strong
  copy). The other slots are only declared, as many as the vtables have: the
  vptrs the D2 stores are placeholder vtables' addresses plus an offset,
  which check.py compares, and an override of an interface slot gets an
  entry of its own in the primary vtable just as a new function does, so the
  layout comes out right without knowing which is which. The interface's
  slots 2-5 take a parameter (unknown) so that the object's own `vf2`-`vf5`
  don't override them.

The destructor is each file's key function. The steps' callable and the
error they report (`Unk_109fbe0_Callable`, `Unk_109fbe0_Error`) are in
`src/unsorted/net_request/Unk_109fbe0.h`, shared with the three hand-written
pairs that declared the same ones (`Unk_10a9a10` and `Unk_109da90` tell
theirs other types). vtables.py and typegen.py leave the functions stepgen
writes alone (its address comments, as for clonegen).

All 148 functions written match in both games (23 files: 20 step bases with
their 23 derived steps, 11 objects), on the first trial: check.py 62,027 ->
62,175 matching, not matching 1,088 -> 1,088. `stepgen.py census` lists
what's left, by why: 4 derived steps with a second base (26 U functions of
their own), 3 objects whose type getter isn't the one-level one stepgen
copies (24), 3 derived steps whose D2 destroys a member with an
out-of-line destructor (13), and 2 classes another file has. The derived
steps' `vf2` (a request each, 92 to 1,556 bytes) are hand work: with the
classes declared here, a unit only writes the request (declare the step's
classes as the generated file does, define `vf2`).

### Tail-call wrappers (`tools/tailgen.py`, 2026-12-17)

A function that only sets up arguments and ends in `b T` is a wrapper
`void Unk_<addr>(...) { T(...); }` once T has a name: the name spells T's
parameters, so T can be declared exactly (`void T(<parameters>);`, with a
`struct` for each placeholder type), and each parameter takes the register
AAPCS64 gives it. `tools/tailgen.py` evaluates the set-up symbolically
(register moves, constants, `add`/`sub` of an immediate, loads through the
arguments, string literals) and writes the call (its docstring has the
details). Loads become locals in the order the original makes them: a
callable's call operation reads its by-reference arguments before its own
fields (`ldr w1, [x1] ; ldr x0, [x0]`), and written as one call clang
reads them the other way round.

It refuses a set-up that writes a register T's name has no parameter for:
placeholder names made from a function's own code leave out the parameters
it doesn't use, so `Unk_694510()` can be called with `x0` set (or `s0`, for
`Unk_64fe20`'s float), and redeclaring T with the parameter would change
its name. Also refused: loads from data and data addresses other than
strings (they need the data's name), `mov wN, wN` (a 32-bit value passed to
a parameter T's name spells as 32-bit but that is 64-bit), and parameters
with templates, function pointers or namespaces.

Of the 3,731 unnamed U functions of up to 40 bytes ending in `b T`
(2026-12-17), 1,335 go to a named T, and 260 of those set up the call with
moves, constants, adds and loads only and go to a free function. 121 of
them, in Game Freak's code (game/, gflib3, gflnet3, startup), passed the
evaluation on the first trial; three were hand-written already (tailgen now
takes only unnamed U functions and the ones its own files define), and 112
of the other 118 match in both games (`src/unsorted/tails`, 61 files, one
per static-initialiser segment). In three of the 6 that don't, the original
loads a value into `x8`, loads another argument, then moves the first one
to its register: the trial ordered the locals by the last write to each
register, and tailgen now orders them by the instruction that makes the
value (they're named now, so a retrial needs them back in a file of
tailgen's). In the other three clang picks another register (`x8` for
`x9`), orders two loads the other way round, or (`Unk_6bfa10`, five loads
through three registers) both.

### Factories of classes constructed out of line (`tools/newgen.py`, 2026-12-17)

`Unk_New::Create<T>` (`src/gflib3/Unk_New.h`) allocates a T from an
allocator made the thread's current one, calls the allocator's slot 23 if
the allocation failed, constructs T and records the allocation in it (+8 to
+0x20 of its Unk_236d378). In about 230 instances T's constructor isn't
inlined, and the original has two of everything after the null test: the
constructor's call with the allocation, then the record; and, after slot 23,
`mov x0, xzr ; bl T::T()` and the record's stores to constant addresses
(8, 0x10, 0x18, 0x20). Before this, the 14 such factories written by hand
were `M`: with the constructor only declared nothing was split, and defined
in the TU it was inlined.

The split is LLVM 7's call site splitting, which runs early in the module
pipeline, before the inliner. It splits a call when:

- its callee is a function defined in the TU (`isDeclaration()` callees are
  skipped, C1 aliases included);
- one of its arguments was compared with a constant on the way to it (the
  constant goes into the copy on that edge);
- what comes before it in its block costs less than 5 (code size). That part
  is copied into each predecessor along with the call.

So the record is now a call of its own, `Unk_New::Unk_Record<T>(void*,
allocator)`, defined in the header, taking the tested `void*`. That call is
what gets split, and the constructor's call and the cast before it are
copied along with it. GVN then folds the cast in the null copy to `xzr`. A
`Record(T*)` keeps the cast after the test and passes the allocation's
register (`mov x0, x21`). A record that also constructs gets split for the
inline constructors too, and breaks familygen's 273 factories. With this
version they still match. When T's constructor takes arguments by value,
they are built right before its call, the cost reaches 5 and nothing is
split, as in the original. `Create<Unk_2446808, Unk_239a418_Allocator*&>`
(0x7100c3f270), `M` until now because clang split it and the original
doesn't, matches for the same reason.

`tools/newgen.py` finds the factories in the instructions (its docstring
has the rules): GetTlsValue first, the size and alignment in `w1`/`w2`, two
calls of one function (one after `mov x0, xzr`, no other argument register
set), and after the call with the allocation only the record's stores. It
names T after the vtable that T's constructor stores last at `this`
(`Unk_<_ZTV address>`), declares T on Unk_236d378 with its size, and
declares the constructor. When the record isn't at +8, it adds a polymorphic
placeholder base first, sized to put the record where the original has it (6
classes). It then instantiates `Create<T>` in `src/gflib3/new`, one file per
static-initialiser segment. Each factory gets its
`_ZN7Unk_New6Create...` name, and each unnamed constructor gets T's `C2Ev`
(179 of them; check.py takes a C1 call for the C2's row).

A factory can also pass one constant in `w1` in both calls (`mov w1, wzr`,
or `#1`), the same in both. That is a default argument, evaluated in the
factory: the camp's 232-byte factories (0x710118f670 to 0x71011917b0)
construct classes on Unk_241b640, whose constructor takes a `u8` (stored at
+0x90), and four of their constructors were already written and named
`C2Eh`. newgen declares those as `explicit T(u8 arg = <n>)`. It takes the
`u8` from the constructor's name, or for an unnamed constructor from a
first call named `C2Eh` that the constructor passes `w1` to untouched. In
six of the camp's constructors, `w1` is set to zero before the base's call,
so their own parameter isn't used and its type is unknown. Those are left
out.

Of the U factories of this shape (2026-12-17), 247 are written (85 files),
229 of them with no argument and 18 with a default one, and all 247 match
in both games.

A constructor that takes `Unk_239a418_Ref<Unk_239a418>`s by value isn't
split: its arguments are temporaries moved out of the factory's references
(`Create<T, Ref, Ref>(allocator, Ref&&, Ref&&)`), and making them before the
call costs too much. Such a factory calls the constructor once. It saves
`x2` (and `x3`), moves each reference's pointer to a stack slot that it
clears in the reference, passes the slots in `x1` and `x2`, and drops them
after the call. newgen reads that setup, counts the references, and
declares `T(Unk_239a418_Ref<Unk_239a418> a0, ...)`. The constructor is named
`C2E15Unk_239a418_RefI11Unk_239a418ES2_` (`S2_` repeats the type). That
adds 45 factories (4 more files), 292 in all. The scan's refusals now:

| Refused | Count |
|---|---|
| not one function called twice | 152 |
| not the record after its constructor | 33 |
| more than the record after its constructor | 22 |
| its constructor's argument isn't known | 6 |
| the factory is named otherwise | 2 |
| other | 3 |

The first count grew because the scan now also looks at factories whose
GetTlsValue call is at +0x30 (those that save more registers).

The header change also made the 13 hand-written factories match, as well
as `Unk_23bb2a0`'s constructor (0x71008c68c0), where `Create<Unk_23bab98>`
is now called and not inlined. A 14th factory (0x7100681810) matched once
its constructor was named.

### Objects made with `new T()` (`familygen.py`, 2026-12-17)

familygen's `objects` family covers factories of classes whose constructor
is inlined, on a base constructed out of line. Until now it took only
factories that call the base's constructor once: those with arguments,
which are loaded right before the call and make it too costly to split.
Factories without arguments are split like newgen's, so the base's
constructor is called a second time with a null pointer and then traps
(the originals' trap word, 0xe7ffdefe, which the walker now decodes). They
are candidates now, and the walk follows the allocation's path.

61 of them zero the whole object before the base's constructor: 41 on
Unk_239a418, 17 on Unk_23f4e40, 2 on Unk_2444570, 1 on Unk_23c44f8. They
use stores for a small object and memset for a big one. This is `new T()`
for a class with no constructor of its own: value-initialisation zeroes the
object, then calls the implicit constructor. familygen now writes those
classes without a constructor. A class that isn't zeroed needs an empty
constructor of its own, because with `using Base::Base` its default
constructor stays implicit and `new T()` zeroes it too.

In the first trial, 32 more factories match, all on Unk_239a418. Unk_23f4e40
is an object base now too: 0x88 bytes and 11 slots, with its four steps
(vf7 to vf10) pure, so a derived class declares their overrides. That gives
24 more, 21 without arguments and 3 with. The other two bases (3 factories)
aren't added. Twelve no-argument factories whose members are a parent's
don't match. On the null
path, clang stores all the parent's members to constant addresses, where
the original stops after a few. Two members (+0x60 and +0x90 in
0x7100b6e130) are stored after the vptrs in the original: T's constructor
body sets them, not the parent's initialisers.

The wider candidates also brought in functions that hand-written files
define under the same names: three split factories and a singleton's vf3
(`Unk_23a10b8`, src/unsorted/Unk_6811a0.cpp). familygen kept every `O`
function that had the name it would give, so a function now stays only if
familygen's own files already define it (every address on their comment
lines).

### Creators with their factory out of line (`familygen.py`, 2026-12-17)

`Unk_23f4660`'s constructor (0x7100e7f820) takes the object's name as its
second argument: it tests the pointer and its first byte (`cbz x20 ; ldrb
w8, [x20] ; cbz w8`) and makes a string of it at +0x5c0, or of
`"anonymous"` when it's null or empty. It's declared `Unk_23f4660(void*,
const char* name, u64)` now (the second was a `u64`), and `Unk_23f3728`'s
constructor, which passes its own arguments on, is renamed to match.

The creators (`0x7100790260`'s family) inline `Create<T>` but for 31 of
them, which call it: `Create<T, Unk_790260_Owner*, const char*&, u64>`,
the owner, the name the creator was given, and the owner's `+0xa8`. The
creator passes the name's own stack slot, so the factory takes it by
reference (`const char*&`); a cast to `u64` would be a temporary.
`familygen.py` reads the call (the owner in `x1`, the slots of `x2` to `x4`
holding `this`, the name and `+0xa8`), parses the factory as an object
factory and writes the creator with the factory's name. 8 factories that
already matched under the old signature are renamed. The call is made
through a small inline helper (`Unk_790260_Make`, in the creators' header):
the stack slots of an inlined callee come first in the caller's frame, which
gives the name and the factory's temporary the original's slots (0x20 and
0x28; called directly, they swap).

An object factory of a class with a parent now splits the parent's members
from T's own: the original stores the parent's before loading T's vtable
(its GOT entry) and T's after, but the scheduler can hoist T's stores above
the load. So T's members start at the lowest offset stored after the load
(when the parent's start below it): every member from there on is T's.

13 out-of-line creators and 5 factories match in both games, and one more
object factory (`Unk_24458e0`, 0x71014e94b0). Not written: 18 creators that
match but whose factories store T's members in another order than clang
(`Unk_24039e0`, `Unk_23be158`, `Unk_23c0158`, ...), and 41 inline creators
whose vptr and record stores are scheduled differently.

### The channels' sends, holder by holder (2026-12-17)

`Unk_23a3578::Unk_6b89b0<T>` (send a message to one peer) and `Unk_6b8c00<T>`
(serialize it) have one instance per data holder. The code is the same for
every T (`ByteSize` is a virtual call, `SerializeToArray` a call of
`MessageLite`'s), so an instance's T comes from what its callers send:

- a channel's send to one peer calls the channel's pack and then the
  instance: `Unk_23b8590::Unk_89a730` (0x710089a730, also written) builds a
  `CancelAccepted` in a `SequenceDataHolder`, so 0x710089a800 is that
  holder's;
- the "send to every peer" functions call a pack of the channel at +0x2b0
  of a framework object in a loop over the session's peers (watch, link
  battle, box trade);
- a framework object's update function (1108 bytes, one per instance) sends
  the message it keeps at +0x88 through the channel at +0x2a8. A function
  that builds that message calls the content's pack and stores the result
  at +0x88: 0x7100894db0 calls `Unk_23b8410`'s `ServerVersion` pack, so the
  battle's framework keeps a `BtlDataHolder` and 0x710089cd60 is its send.
  The same gives comp_organize's, live's, nbr's, pokemon_trade's and
  sync_save's. framegen's placeholders (`Unk_89a1c0_Data`, ...) are those
  holders; the generated files keep them until framegen learns this.

22 instances are written, one explicit instantiation per file (in a file of
its own, the serializer isn't inlined into the send, as in the original):
`SequenceDataHolder`, `BtlDataHolder`, `BtlwatchAsyncDataHolder`,
`CompOrganizeDataHolder` (namespace `ontents`, as the binary spells it),
`NetLiveDataHolder`, `NbrDataHolder`, `NbrAsyncDataHolder`,
`BoxSyncStateDataHolder`, `PokemonTradeDataHolder`, `SyncSaveDataHolder` and
`PokecampDataHolder`. The watch's `BtlwatchDataHolder` pair (0x71008b3b10,
0x71008b3c30) is left: nothing builds the watch framework's +0x88 message.

The send-to-every-peer functions (288 bytes) are written for the battle's
command channel (`RaidAction`, `BattleCommand`, `Timer`), the watch's async
channel (its eight kinds), the link battle's async channel (two) and the box
trade's (two), on placeholder structs for the framework objects
(`Unk_23b7ee8_148`, `Unk_23b9c10_d8`, `Unk_2406a60`, `Unk_2409760`) and
`src/gflnet3/src/p2p/Unk_6d7ab0.h` for the session's peers. They have to be
in a TU apart from the packs: a pack doesn't use `this`, and with its
definition in the TU clang passes `this` as undefined and drops the `mov x0`
(the watch's came out 4 bytes short). The watch's, nbr's and box's channel
classes moved to headers for this.

`Unk_23b7ee8::Unk_895a30` sends a `BattleCommand` to one station. The
original reads the station (a `const u64&`) before building the message, so
it inlines a helper that takes the peer by value. As an inline member the
helper costs 350 against the inline-hint threshold of 325 and isn't
inlined; as a file-local function called once it gets the last-call bonus
and is. Pokecamp's channel also gets its `KwSyncData` pack, its send to
every peer (`Unk_6b8d70`), and a later TU's `CookingMatchingData` pack and
send to one peer (0x710120f9f0, 0x7101210de0).

### Inline `vf_type`s where the vtable comes out (2026-12-17)

A `vf_type` whose two secondary thunks are the bare
`sub x0, x0, #N ; b <vf_type>` was inline in the original. clang only
branches straight to a target whose definition isn't exact (inline, or
not in the TU). Defined out of line in the same TU, `vf_type` doesn't use
`this`, so dead-argument elimination passes `this` as undefined and the
thunk turns into a 20-byte frame and call. An inline `vf_type` comes out
with the vtable, and so do its thunks: in the TU of the key function, or
where the class is constructed when it has none.

- Nine hand-written classes with their key function in their file
  (`src/unsorted/unk_12ed1a0`, `unk_133d350`, `net_request/Unk_109f300.cpp`)
  and `Unk_2434918` (its header) define their type getter and `vf_type`
  inline. typegen's out-of-line copies of them go.
- `familygen.py` (`inline_type`) checks the shape on the family objects:
  the object's base constructor and D2 (so no destructor of their own and
  no key function), one slot past the object's, no interface, a `vf_type`
  shaped like the seed's getter, and both thunks bare. It then writes the
  getter and `vf_type` inline and no destructor declaration. 13 classes in
  `Unk_1085320.cpp` change.
- `Unk_60cb50<T>`, the weak reference cast, gets 12 more instances. 4 are
  still called by their placeholder names (`Unk_ac4880`, `Unk_ac4a90`,
  `Unk_afd680`, `Unk_e71830`). Their callers would have to change first.

62 functions (the 12 casts, 46 `vf_type` thunks, and `Unk_2435880`'s 4
destructor thunks, already compiled in `Unk_13cfcd0.cpp`; check.py: 66,186
matching, 1,192 not matching).

Seven family objects with that vtable shape have a D2 of their own (members
to destroy), and their D0 and four destructor thunks are copies of it with
the D2 inlined. familygen writes members as scalars from the factory's
stores, so it can't give them their destructor. Five are written by hand in
`src/gflib3/Unk_108d500.cpp`, with their Create. They have no destructor
declared and an inline `vf_type`, so 40 functions match, and their Creates
still do:

| Class | What its D2 destroys |
|---|---|
| `Unk_2414f88`, `Unk_2416f50` | a pointer at +0x70 that the object owns, given back to its allocator (`std::unique_ptr` with `Unk_23f4660_Deleter`) |
| `Unk_2414c50` | the same at +0x98, owning a vector of 4-byte values on gflib3's allocator |
| `Unk_240e2a0`, `Unk_240f100` | vectors on NEX's allocator (freed through 0x71015b9390) of objects of 0x98, 0x20 and 0x70 bytes, each destroyed through its vtable |

The file claims them. `familygen.py` now leaves a claimed class to a file
that instantiates its Create. A claim alone isn't enough, because a header
claims `Unk_23f6118` for its destructor while familygen writes its creator.

`Unk_2408380`'s destructor has a body. When its reference at +0x60 is set,
it hands an empty reference to the system the global 0x71027d92e8 holds
(`Unk_1049c20`). The destructor is the key function: in the original it's
in a TU of its own (0x710101a430), apart from its Create. It's written in
the same file, and so are the system's two reference setters
(`src/unsorted/net_request/Unk_1049bd0.cpp`). `Unk_1049c20` takes its
reference by value: 0x710101a8b0 passes it a copy of one it keeps.

`Unk_2412e60` is left. It has a flag-first optional of a map with 2- and
4-byte values on NEX's allocator. Its destroy (0x71006a6020) is shared with
NEX's code, and its key type isn't known yet.

### The owners of a request's steps

The steps in src/gflib3/families report to an owner: one of ten classes on
`Unk_23a45c8`, 0x370 bytes (`src/unsorted/net_request/Unk_1053c70.cpp`).
Each owner has 13 functions of its own: a creator, D2, D0, `vf_type`, the
done function the steps call directly (slot 7), failed (8), cancelled (9),
and six thunks. Their getters share an out-of-line copy of `Unk_23a45c8`'s
(0x7101054250). Nine of the classes keep the same result; `Unk_240b8a8` keeps
another. The code is the same in each, so the classes are written from
inline templates. 120 functions match. The ten done functions are `m`:

- The original keeps the size it tested for the last step (`cmp x8, #1`) in
  registers on that path.
- Clang propagates `size == 1` there instead, which costs four bytes.

What made the rest match:

- The callables are members of the class itself. In a struct of their own,
  clang clears the struct's first callable through the struct's address (an
  `add` before the stores), where the original stores at offsets from `this`.
- The step's slots are 6 to 8, as in the family file. Its slot 7 returns a
  `u64`, which the owner tests with `cbnz x0`.
- The erase is a `static` template, so that clang inlines it into its single
  caller.

### Whole functions, lifted (`tools/liftgen.py`, 2026-12-22)

The generators above each know one shape. `liftgen.py` takes any function
apart: `tools/lift/ir.py` makes SSA of the instructions (registers and stack
slots gone, phis where paths join), `shape.py` structures the graph into
`if`/`else`, loops and early returns, and `emit.py` gives values types
(placeholder structs named by how they're reached, `Unk_<addr>_Self_90_10`)
and prints C++. That text is a guess at how the source was spelled, so
`search` compiles it alone, with the area's flags, in up to a dozen
spellings (loads as locals or in place, which arm of an `if` comes first,
loop forms, returns) and keeps what check.py's own comparison says matches in
both games. Nothing is written on trust; what the lifter doesn't model
(vector arithmetic, by-value classes, ...) it refuses with a reason,
and `search` counts the reasons.

```sh
python tools/liftgen.py refine --out retypes.csv                 # after a lifter change: signatures from calls, and the names they need
python tools/liftgen.py search --area game --max 4096 --out found.pickle   # every spelling of every U function
python tools/liftgen.py search --min 4 --max 8 --out tiny.pickle  # forwarders and other functions of one or two instructions
python tools/liftgen.py search --whole --min 4 --climb 60 --out whole.pickle   # classes whose thunks, D0s and getters are missing
python tools/liftgen.py try 0x7100e6d280 --show --diff           # one function
python tools/liftgen.py write found.pickle                       # src/unsorted/lifted + names in functions.csv
python tools/check.py --update --record-data
```

`write` puts the matches in one file per static-initialiser segment (at most
60 functions, never a function and its caller, and only functions whose
declarations agree), compiles each file, and leaves out what no longer
matches in it. An unnamed function's signature comes from the registers it
reads and what its callers write (`Env.signatures`, cached in
`build/cache/lift-signatures*.pickle`: the first run takes about 8 minutes).
A function that stores a vtable group's address points into its `this`, and
that no destructor calls, is written as that class's constructor
(`Unk_<vtable>::Unk_<vtable>(...)`), with a placeholder base for each vptr or
the base whose constructor it calls.

The first search covered 14,500 of Game Freak's U functions of up to 4 KB:
2,723 had a matching spelling, and 2,716 of them match in the files `write`
made (`src/unsorted/lifted`, 460 files; check.py: 69,851 matching).

The second batch searched every area. A library's matches go to its own
`lib/<library>/lifted`, so they get that library's flags; `middleware` is NEX
below 0x7101652940 and Pia from there on. New in the lifter: switches from
jump tables, atomics (the exclusive loops, with the flag clang makes of a
weak compare-exchange threaded away), function-local static getters, calls
with a function pointer or a template function (`tools/lift/names.py` parses
the mangled name), and Pia's results (`nn::pia::Unk_165e060Value`, a value
and an `nn::Result` built on the stack and copied out: `tools/lift/temps.py`).
`attempt` also combines the best spelling's options with the others. It added
2,985 functions (check.py: 72,836 matching).

The third batch (check.py: 75,135 matching) added these:

- **Destructor families.** A D2 whose vtable group is known is written as
  `Unk_<vtable>::~Unk_<vtable>() {...}`, in a class with the group's bases and
  slots. That one definition compiles to the D2, the D0 and every
  `_ZThn<off>_` thunk, and counts as a match only when all of them do: up to
  six functions each, 568 of the 868 families so far. The statements after a
  second vptr store are the base's destructor, inlined, and are written there.
- **Climbing** (`search --climb N`, `tools/lift/search.py`). A near miss
  usually differs in one place: two statements swapped, a value with or
  without a local, the operands of a comparison. `climb` tries those changes
  one at a time, near the differing instructions first, and keeps what brings
  the code closer. It solves about one near miss (0.7 and up) in six. It
  can afford to because a dozen spellings go through the compiler in one run,
  each in its own namespace.
- **Small changes of the text** (`tools/lift/edits.py`), after the climb, for a near
  miss that no option reaches: another integer type for a variable, for
  variables that are copies of each other, for a member or a result; the
  operands of a sum or a comparison swapped; an `if`'s arms the other way
  round; a statement elsewhere in its block. The changes are kept as the option
  `edits`, so `write` makes them again. They solve about one of ten of what's
  left at 0.7 and up.
  Two of them are tried on their own from 0.5 up (`edits.arranged`), as no score
  leads there: an object that a later statement makes, declared before the others
  (`T l1; ... new (&l1) T(f());`: its place on the stack is the first one's), and
  `*p == *f(x)` as a comparison that takes references (`Unk_Same`: a key's
  `operator==`, where both values are read after the call).
- **What clang had moved.** A phi of a member's old value and its reload on one
  path is load PRE: the source loads the member once, after the join
  (`Shaper.reloads`). A pointer only subtracted from and passed as `void*` is
  a `void*` local (an allocator's block; the cast makes it another value in
  the IR, which decides where its copy goes). `static_cast<void*>(buffer) ==
  p` is how libc++'s `std::function` tests for its own buffer, and which
  operand is the `void*` shows in the `cmp`.
- **`goto`** as a last resort, when the graph has no structure without one.
- Structs copied or cleared with q registers (`tools/lift/bulk.py`), and
  `fmadd`, `fmin`/`fmax`, `fccmp` and conversions.

The fourth batch (check.py: 77,905 matching) added these. Each undoes something
clang did, so that the C++ says what the source said:

- **Loops** (`tools/lift/ivs.py`, `reroll.py`). A pointer or counter that clang
  derived from another goes back to an index, an unrolled loop is rolled up
  again, and a rotated loop with other exits gets its test back at the top. A
  pointer kept twice (`mov x9, x10 ; add x10, x10, #N ; ldur [x10, #-N]`) is an
  iterator that an inlined `Find` returned by value.
- **Struct copies through general registers.** clang copies 32 bytes at a time
  with `ldp`/`ldp`/`stp`/`stp`; those become one `Unk_Block<N>` assignment
  (`bulk.moves`).
- **Nested structs.** Four words cleared through an address of their own (`add
  x9, x19, #N ; stp xzr, xzr, [x9, #0x10] ; stp xzr, xzr, [x9]`) are the
  members of a struct inside the object: written out flat, clang addresses
  them from the object. About 700 undecompiled functions have it.
- **Stack objects in order.** The first one declared gets the highest address,
  so declarations are sorted by their slots. A lone scalar that isn't where a
  scalar would go is a struct.
- **File-local functions.** An address taken with `adrp`/`add` rather than from
  the GOT is declared with hidden visibility.
- **Where things are computed:** a vtable pointer is stored where its GOT entry
  is loaded, a `select`'s first arm is the one computed first, and an address
  or value computed before a call and used after it has a local.

The fifth batch added:

- **References** (`tools/lift/refs.py`). Nearly a third of the undecompiled
  functions keep a gflib3 reference on the stack: a null check and a call of
  slot 2 of the interface at +0x48 where it's made, slot 3 where it dies. Each
  slot becomes an object of `Unk_239a418_Ref<T>`, a temporary where one call
  uses it (`f(Ref(p))`, `c ? g() : Ref()`) and a block of its own where its
  life ends before the function does. Calls that return one get it in `x8`.
- **Checks that abort.** clang merges the `abort()`s of a function. The compare
  tells the spelling: `if (n >= 16) abort();` ends as `cmp #0x10 ; b.hs`, and
  `if (n < 16) { ... } else abort();` as `cmp #0xf ; b.hi`.
- **Arguments read first.** `mov w3, #8 ; ldr x8, [x8, #0x18]` rather than the
  other way round says that the call's arguments were loaded before its
  object, as an inlined `deallocate(p, n)` does.
- **An address from some blocks before.** `add x9, x19, #N ; stp xzr, xzr,
  [x9, #0x10] ; stp xzr, xzr, [x9]` right after the test of a member, next to
  others written `str xzr` four times: the pointer was computed at least two
  blocks up. One block up, clang moves it down and folds it.
- **Known nulls.** Where a pointer was tested, clang's value for it is the
  constant 0. A store of the pointer itself there (`str x21` and not `str
  xzr`) was threaded late: the source has one store for both paths.
- **Arrays** of what a pointer steps by, when it reads more than one element.

The sixth batch added:

- **Destructors as families.** One definition of a D2 compiles to the D2, the
  D0 and a D1/D0 thunk for each secondary vptr, so `compare` wants all of them
  right. `--plain` still writes a destructor as a free function, for classes
  whose thunks don't come out.
- **Bases' destructors.** What a D2 does after it stores a base's vptrs is that
  base's destructor, inlined. It gets a body of its own (`inline Unk_X::~Unk_X()`)
  so that clang repeats the vptr stores where the original does. The `inline`
  has to be in the class: a destructor that isn't would be the key function, and
  this file would emit the vtable. `claims.py` leaves these bodies alone.
- **What a thunk addresses from its `this`.** clang folds `(x0 - 0x48) + 0x150`
  into `x0 + 0x108` only where the class's layout has an *array* element of the
  class at that distance (`src/gflib3/Unk_239a360.h`). So padding is `u8 _58[N]`
  where the original folds and is cut by a `u64` where it doesn't (`holes`).
  `Env.adjusted` reads from the thunks which members are which; where that
  isn't enough, `search --climb` tries the cuts one by one.
  What lies there depends on the class's size, which a destructor doesn't tell:
  `{"holes": "behind"}` (`tools/lift/adjusted.py`) makes the class so large that
  all of these places come after its known members, with a `u64` at
  `sizeof(class) - N` for a thunk that keeps its `this`, bytes for one that
  doesn't, and the second element of a `float32x4_t` array for one that folds
  only the members at multiples of 16. (In the thunk's first block the folded
  address says nothing: instruction selection makes it there either way.)
- **Registered objects.** The lock, the table lookup and the wake-up at the end
  of some destructors are `Unk_236d228`'s, inlined.
- **Null paths.** After `T* r = p ? &p->x : nullptr`, clang reads `r->y` on the
  null path from an address near zero. Both paths are one read again.
- **Vectors.** `end = begin; alloc->deallocate(begin, limit - begin)`: the limit
  is read after the store although the scheduler moved it up (`args: late`).
- **Loops that step back**: `T* q = p - 1; q->...; p = q;`, with the members at
  negative offsets of the old pointer.

After it, from reading near misses one by one:

- **Bools.** `mvn w8, w0 ; and w0, w8, #1` is `!f()`, and a callee, member or
  parameter of which only bit 0 is read is a `bool`, also through a variable,
  `|` or a call that takes one. Passed as a `u8` instead, clang adds
  `cmp w8, #0 ; cset w1, ne`.
- **`std::function`.** `f == &buf ? f->vf4() : f ? f->vf5()`, with the buffer
  0x20 bytes before the pointer, is libc++'s destructor (`~function()`).
- **A pointer that equals another.** clang uses the older of two values that
  compared equal. Where the original still uses the newer one, a member, the
  source reads the member again.

The seventh batch added:

- **Bit fields** (`tools/lift/flags.py`). `x->flags = x->flags & ~0x30 | v << 4`
  is an assignment to a bit field: spelled out, clang computes `v << 4` in
  another order and merges the masks. Such a member is a union of the integer
  and its fields (`field_6f_4 : 2`), whose runs fill the integer, since clang
  7 accesses the bytes of the run.
- **Bit tests.** `x <= 17 && (1 << x & 0x28001)` is a switch with few targets.
- **Loops over arrays.** An offset `i * 0x18 + 8` that an induction variable
  counts, a 64-bit counter that is only compared as 32 bits, a pointer that is
  `&array[i]` again (`index`).
- **Order of a sum's operands.** `u8*` arithmetic, spelled in the order of the
  `add` (`geps`, and one by one with `--climb`): clang keeps the base first in
  a pointer's sum and may swap an integer's.
- **Calls and loads.** `f() + x->y` reads `x->y` after the call. Where the
  original reads it first, or calls first and has the load on the left, one of
  them has a local (`calls`).
- **Results in two registers**, from `x0:x1` of a call to the return, are a
  struct of two words.

From functions whose C++ didn't compile, or that were refused for a by-value class:

- **Classes by value.** `tools/lift/layouts.py` reads the definitions in the
  tree. A trivially copied class of up to 16 bytes travels in registers and is
  written as its words (`T{a, b}`, `a1.field_8`), any other through the address
  of a copy: an object that's constructed right before the call is the
  temporary the source wrote (`f(ctx, Unk_15bbc10(code))`).
- **Locks of weak references** (`tools/lift/locks.py`). A loop around a weak
  `compare_exchange` of the count at +0x54, with a test of the type at +0x58,
  is `Unk_Lock<T>` (`src/gflib3/Unk_Lock.h`) inlined. 530 undecompiled functions
  have one. clang jumps from its failures past the caller's null test, so the
  test is put back where they meet.
- **`adrp x8, S ; ldr x9, [x8, :lo12:S]`** addresses the symbol S, not a member
  of whatever starts the page.
- `search` compiles spellings together, each in its own namespace. A declaration
  of `operator delete[]` can't be in one, and a function that had it never
  matched: such declarations go in front, and what still doesn't compile that
  way is compiled alone.

Vectors, floats and unusual integer instructions (`vectors.py`, `hoist.py`, `ints.py`):

- **Vectors are intrinsics.** With `-mno-implicit-float` clang never makes a
  `q` load by itself, so one means a `float32x4_t` in the source, and the lifter
  writes `vaddq_f32`, `vld1q_f32`, `vgetq_lane_f32` and so on. A class with one vector
  member, copied by its implicit `operator=`, is two 8-byte moves instead.
- **Normalized vectors** are computed above the `if` that guards their use. clang
  sinks them into the block, but the operands keep the order they had above
  (`hoist`; `{"hoist": "all"}` does it for any longer expression).
- **Divisions by a constant** are found from the multiplier: it has to be exactly
  the one clang computes for some divisor. An `s32` loaded by `ldrsw` has its sign
  already: its product is `mul x9, x8, x9`, not `smull`.
- **Tail merging** can cut an expression in two, leaving `cset w1, ne` after two
  different comparisons or the last `movk` of two constants. The source had the whole
  call in each path, and `unshare` puts it back.
- **Several floats in `s0`...`s3`** at a `ret` that nothing else reads are a
  returned struct of floats. The caller reads them as its members.
- **`fmov` between banks** is a float's bits (`Unk_Bits`, `Unk_FromBits`, through a union).
- **Temporaries.** `x = K; f(&x)` of a function that takes a `const u64&` is `f(K)`:
  with a variable, clang moves the store and what's around it. A slot that two arms
  of an `if` use is one variable in each (`webs.py`). `{"split": True}` gives each arm
  a whole call of its own where clang merged the ends of two.
- **Where the float parameters stand** (`order.py`): clang copies the parameters it
  keeps over a call from the last to the first, so `mov w19, w1 ; mov v8.16b, v0.16b`
  is `(void*, f32, u32)`, although the registers are those of `(void*, u32, f32)` too.
- **`array + i`** for an address computed as `base + i * 0x170`, also if nothing says
  what the elements are (`Unk_Stride<0x170>`). As integers clang shares the products.
- **Two stores in one.** `x = 1.0f; y = 1.0f;` is stored by one `str x8`.
  `{"halves": True}` writes the members apart.
- **Loops that find something** (`Shaper.found`, `rethread`): the way out that finds nothing sets
  the result to null before the test at the end (`p = nullptr; ++i; } while (i < n);`). With two
  `break`s clang peels a pass off. If the code then goes past the `if (p != nullptr)` after the
  loop, that was jump threading, and the test gets the null back.
- **The order of a loop's variables** (`order.carried`): their first values are copied to registers
  right before the loop, the last variable's first. A loop that tests at its top has them
  the other way round, because clang makes the variables again when it moves the test. Constants
  aren't copied and say nothing. The climb can also swap two (`later`).
- **Registers put away whole** (`str q0, [sp]`, a function of variable arguments) say nothing
  about a parameter's type; what reads them back does.
- **Rows.** `ubfx x9, x9, #13, #5 ; lsl x9, x9, #2 ; ldrb w9, [x10, x9]` is `table[i][0]` of
  `u8 table[][4]`: of `table[i * 4]` clang makes one shift and a mask.
- **`fcsel ..., lt` and `hi`** (less or unordered) come from a branch, `if (a >= b) x = y;`. A
  `a >= b ? y : x` keeps its `ge`.
- **`neg x8, x8 ; lsl x8, x9, x8`** is a shift by `64 - n` (libc++'s `__next_hash_pow2`).
- **`find()->x = v & 1`** computes the value before `find()`'s paths part, so a value from there
  that is used where the paths meet has a local (`{"ahead": False}` turns it off). A byte whose bit 0
  is taken by an `and` is no `bool`: clang knows that one to be 0 or 1.
- **Bytes as parameters.** `and w8, w1, #0x1f ; bfi w9, w8, #15, #5` masks twice, which clang folds
  for a `u32`: the parameter is a `u8` (a bit field's setter). `refine` finds these, and `and w8, w1, #0xff`.
  What a *call* masks (`and w1, w0, #0xffff`) goes to a `u32`: clang masks nothing for a `u16`. A virtual
  function's `u8` argument may be a `u32` parameter all the same (`{"words": True}`: `ldrb` comes earlier).
- **Locals at `sp + 4`** (mod 8) aren't structs, which clang aligns to 8 on the stack: they're a
  scalar, a byte too, or an array.
- **SDK constants** such as `nn::util::detail::FloatPi` are read through the GOT;
  `include/nn/util.h` declares them.

What the original's instructions say of types and forms:

- **Signatures from calls** (`tools/lift/sigs.py`). `mov w1, wzr` passes a
  32-bit zero and `mov x1, xzr` a 64-bit one, a register written for every call
  is a parameter even if the callee ignores it, and a result that several
  callers overwrite and none reads isn't one. The unnamed functions'
  signatures follow that. For the placeholders that have a name already,
  `refine --out retypes.csv` lists the names they should have, and
  `tools/retype.py --from-file retypes.csv --arity --hand-definitions --apply`
  renames them. It leaves alone those that a matched caller contradicts.
- **Arguments put back.** `mov x1, x19` before a call through a vtable passes
  the function's own `a1` on, though x1 held it all along.
- **`cmp x8, #0x10 ; b.hs`** at a check inside a loop: the `abort()` is in the
  loop too. As the loop's other exit it would be `cmp x8, #0xf ; b.hi`.
- **Two results.** x0 and x1 both written before every `ret` are a 16-byte
  struct returned by value (`Unk_<addr>_Return`).
- **Elements.** `ubfx x9, x9, #13, #5 ; lsl x9, x9, #2 ; ldrb w9, [x10, x9]` is a
  byte of a 4-byte struct in an array. As `bytes[i << 2]` clang merges the shifts.
- **A loop's variables.** clang puts each phi in front of the one before it, so
  the variable whose start is copied last is declared first.
- **Zeros.** `mov w0, wzr` is a 32-bit zero and `mov x0, xzr` a 64-bit one,
  in a `return` and in a variable as in an argument.
- **Parameters.** `mov x19, x1` keeps 64 bits, so the parameter has them;
  `mov w19, w1` a `u32`'s. `and w8, w1, #0x1f ; bfi w9, w8, #5, #5` masks twice:
  the parameter is a `u8`, whose zero extension clang doesn't see through.
- **A struct's byte.** `tst w0, #0xff` after a call reads the returned struct
  back from its stack slot; the same test of a `u64` result is `tst x0, #0xff`.
- **Computed early.** A value computed blocks before its only use, and not
  hoisted out of a loop, is a local of the source (`far`).
- **Members kept over a virtual call.** Members loaded before a virtual call on
  the same object and used after it are locals of the source: the call could
  change them. They are declared in the order of their offsets.
- **Type walks.** `cmp x0, x19 ; b.eq ; ldr x0, [x0] ; cbnz x0` after `vf0()`
  is the inlined `Unk_IsKind`, also when clang has rotated its loop.
- **Back from a member.** `ldr x8, [x20, #0x50]!` with `sub x0, x20, #0x50` in
  another block: the source has a pointer to the member and casts it down to
  the object. From a pointer to the object clang would add to it for each use.
- **Switches that only choose a value** have their cases in the order of their
  numbers. That order is the order of clang's phi, which a `csel` shows.
- **Loops tested at their end** (`bottoms`, a variant). A `return` in the middle
  of a loop whose test is at the bottom comes from `do ... while` or `for`.
  As `for (;;)` with the test in the middle clang peels the first iteration.
  A search (`for (p = b; p != e; ++p) if (f(*p)) return true; return false;`)
  ends in a `return false` for each of its two tests; its step comes after the
  body, since a named `p + 1` before the call would change the loop.
- **A pointer and an offset.** `add x0, x0, x8` adds a number to a pointer, in
  that order, for `reinterpret_cast<u8*>(p) + n`. As a sum of two `u64`s clang
  may put the number first.
- **Left over in x0.** A function whose `ret` finds its own `this` in x0 on one
  path and on another a null member it would have called returns nothing.

The seventh, on what the lifter refused because of the stack, addresses or
control flow:

- **`alloca`.** `mov x8, sp ; sub x19, x8, x9 ; mov sp, x19` is
  `__builtin_alloca(n)`; the frame's other objects are addressed from x29.
- **Carries.** `adds`/`cmn` and `b.hs` is `a + b < a`.
- **Parameters on the stack** (`tools/lift/stackargs.py`). What a function
  reads above its frame, and what its callers store at the bottom of theirs,
  are parameters 9 and up.
- **Weak compare-exchanges.** The way out after a successful `stxr` and the
  one after a failed one are told apart by what they do with the expected
  value, which the source reads again only after a failure.
- **Weak references locked** (`locks.py`). A loop that tests the type of what
  a handle holds, then adds 1 to its count unless that is 0, is `Unk_Lock` of
  `src/gflib3/Unk_Lock.h`: with the kind (`Unk_LockAs`), with a function that
  tells the kind (`Unk_LockIf`), or with no way left that gives null
  (`Unk_LockKnown`). A lock's result is numbered right after its call, so that
  what's put together from both ways comes behind it. A handle whose count at
  +0x54 is read before the lock was asked by its reference (`Unk_IsAlive`).
- **Calls split in two** (`splits.py`). LLVM copies a call into both ways out
  of a null check of its argument. Two blocks of which one does with 0 what the
  other does with the pointer are one again, if there's a call in them.
- **Hashes of names** (`hashes.py`). 64-bit FNV-1a from 0xcbf29ce484222645,
  inlined in about 450 undecompiled functions, is `Unk_Hash(name)`: with the
  loop written out, clang picks other registers.
- **Names on the stack** (`texts.py`). A literal copied into a buffer after the
  rest of it is cleared is `char name[100] = {}; strcpy(name, "...");`.
  `= "..."` would copy all 100 bytes from a constant.
- **Formats.** Two `snprintf`s that end alike aren't one call: their formats ask
  for other arguments. A format that is one of several is read through the phi.
- **Pointers to members** (`members.py`). A function's address next to a 0, or a
  call that tests bit 0 of the second word, are `&T::f` and `(x->*f)()`.
- **Slots used twice** (`slots.py`). clang gives objects of scopes that don't
  meet one place in the frame. Each object that a call or constructor starts
  there gets a declaration of its own.
- **Results compared.** `result == nn::pia::Unk_165e060Value<N>()` builds the
  second one, compares and drops it.
- **Zeros of 64 bits.** `mov x0, xzr` returns a `u64`; `mov w0, wzr` anything
  that is smaller.
- **`this` of what was inlined.** `add x19, x0, #N` in a block before the ones
  that use it was a local (or the `this` of an inlined function).
- **Tests of one value.** Of two chained tests for equality clang makes a
  switch, whose case next in the code is tested last: the source had them the
  other way round.
- **Switches with cases far apart** (`trees.py`). `x > 40` with tests for one
  constant and jump tables on both sides, all with one way out for the other
  values, is one `switch`. So is a chain of three tests or more whose arms all
  pass an object by value: the frame tells the order of its cases.
- **The order of cases** that pass an object by value is the order of those
  objects in the frame, from the top down: clang may move the first case tested.
- **Members of a copy.** `ldp x8, x9 ; stp x8, x9 ; and x8, x8, #0xffffffff` is
  a struct copied to the stack and a `u32` read from the copy (`bulk.py`).
- **The end that two paths share**, written once in each of them, declares its
  objects twice, under two names in two scopes.

- **References moved into an argument.** A reference counted before its slot is
  written was made as one of another class: `f(Ref<T>(Ref<U>(p)))`.
- **Tails with objects of their own.** Paths that each build an object for one
  shared call (`cbz ... ; add x1, sp, #0x20 ; b 1f ; add x1, sp, #0x10 ; 1: bl f`)
  had a call each, which clang merged: the tail is copied back
  (`Temporaries.shared_call`).
- **Pointers to members** (`tools/lift/members.py`). `stp fn, xzr, [x0, #N]` is
  `p->next = &Job::Complete;`, and a comparison with a member function's address
  followed by one of the adjustment is `==`. Pia's jobs keep their state so.
- **Steps added to a manager** (`tools/lift/spawns.py`). Eight null checks
  around reference counts are `Unk_8e1ef0_Add` or `Unk_1253b10_Add` inlined
  (`src/unsorted/Unk_8e1ef0.h`). An unnamed function that never reads x0 and
  makes its allocator the thread's current one is a member of the empty
  `Unk_New`, called on a temporary in a statement of its own.
- **Copies for a null pointer** (`tools/lift/nullpaths.py`). After `if (p ==
  nullptr) handler();` clang copies the constructor that follows for the null p,
  with stores to addresses near zero, and reads through a dropped reference get
  the same: one path again.
- **Results in memory, found on every path** (`Env.takes_x8`). A function
  returns in memory when any path reads x8 before writing it, not only the
  first one in the listing. A method that never returns is `[[noreturn]]`.
- **Jumps past a test** (`tools/lift/threads.py`). When a path already knows
  how the next test comes out (a constant, a comparison that implies it, a
  variable's first value), clang jumps over it and the graph needs a `goto`. The
  test is put back for that path. Two ways out of a loop with the same value
  are one.
- **Hashed names** (`tools/lift/labels.py`). `f(self, "FilePath")` builds
  gflib3's `Unk_5cfaf0_Name` (`src/unsorted/Unk_d0c0.h`) on the stack: the
  literal's FNV-1a hash, its text, its length and a null string object, which
  the destructor releases after the call. Four stores that agree on that are
  `Unk_5cfaf0_Name("FilePath")`, a temporary of the call. Where clang merged the
  calls of several paths, each gets its own back. `f("x").field_0` reads one
  member of a name that a call returns.
- **Moved names** (`tools/lift/movednames.py`). `Unk_27e15e0_MoveName(dst,
  Unk_c46830("bin/..."))` (`src/unsorted/Unk_f67230.h`) drops what gflib3's
  two-reference name `dst` had, moves the temporary's members over and
  destroys it, all inlined: five null checks, made one call again. Its
  `const char* const&` parameter is a temporary that holds the literal's
  address, and a name on the stack that only ends is its class's destructor.
- **A function of three outcomes** (`tools/lift/boxslots.py`). The Boxes'
  cursor (`Unk_14e6d50_split`) is tested by an inline function that gives 0, 1
  or 2, `Unk_BoxSlot(at, &column, &row)`. clang threads its outcome through
  the tests, and leaves `cmp w8, #6; b.ge` where a test next to what it guards
  is `cmp w8, #5; b.gt`.
- **Refusals** (`refused_apart` in `tools/lift/exits.py`). `if (a || b) {
  return X(); }` puts the block that makes X after what follows; where it comes
  right after the tests, there were two `if`s that each return X.
- **Bytes in order** (`byte_by_byte` in `tools/lift/order.py`). A number stored
  byte by byte into a packet is stored in the order of the bytes: the byte that
  needs no shift only seems to come second.
- **NEX's core lock** (`tools/lift/corelocks.py`). `Unk_ScopedCoreLock lock;`
  (lib/nex's `InstanceTable.h`) is all inlined: the instance's lookup, two
  null checks and a virtual call, and another one where its scope ends. The
  scope is a block unless the unlock is all that comes before the function
  returns. clang merges the ways out of the block in one unlock and tells them
  apart afterwards by a number: each gets its own again.
- **Operands and arguments in place.** A member that's read before a call in
  the same condition, `a->x != 0 && f(a)`, needs no local. A constant stored
  for an `X(const u32&)` is written in it, `f(X(0x8001000a))`, even where the
  slot holds other variables at other times (`constructed` in
  `tools/lift/webs.py`). An object that shares its slot has a block of its own only
  where all of its uses are in one list of statements: `r = f(); if (!r) { r =
  g(); ...` is one `r`.
- **Which arm the source has first** (`as_laid` in `tools/lift/shape.py`).
  A comparison with a number tells it. With A next, `cmp #2 ; b.hi B` is
  `if (n < 3) { A } else { B }` and `cmp #3 ; b.lo B` is `if (n >= 3) { A }
  else { B }`. `cmp #3 ; b.hs B` is neither: clang had B next and a branch to
  A, `if (!(n < 3)) { B } else { A }`, and laid A there afterwards. `!(n < 3)`
  isn't `n >= 3` to it. After a `sub`, `x - 2 >= 3` in that form was
  `!(x >= 2 && x <= 4)`. An `abort()` follows the same rule.
- **A switch with one answer**, `case 1: case 2: case 4: return true;`, may be
  a bit test of a constant, `0xb >> (x - 1) & 1`.
- **What came before the call** (`tools/lift/early.py`). `sxtw x20, w0` before
  the next call is an `s64` local set from an `s32` result; an argument made
  wider before an address to its left has a local too. The stores that fill a
  struct on the stack for a call are written in the order of its members, and
  one spelling does the same for a constructor's stores to its object.
- **Numbers read bit by bit** (`tools/lift/bitreads.py`). `n <<= 1; if (bit) n
  |= 1;`, unrolled by clang, is one load and one `bfi` for each bit. The loop is
  written back as `Unk_ReadBits<u16, 5>(data, at)`.
- **Results that aren't in x0** (`tools/lift/results.py`). When every path sets
  d0 to something that nothing else reads, the result is d0. When x1 is only set
  on the paths where x0 isn't 0, the result is a pair with an empty state:
  `return {};` there and `return {true, p};` elsewhere.
- **Containers' members** (`tools/lift/instances.py`). `v.push_back(x)` calls
  `vector<T, A>::__push_back_slow_path`, a function of its own for each T whose
  code depends only on T's size, alignment and copies. Such a function isn't
  lifted. The members of `vector` (on NEX's allocator and on
  `Unk_2771620_Allocator`) and of `unordered_map<u64, T>` are compiled once for
  some 900 kinds of elements, and a function with the shape of one of them is
  written as an explicit instantiation for an element `Unk_<addr>_T`. The first
  `search` compiles the table (about 5 minutes) and keeps it in
  `build/cache/lift-instances-*.pickle`.

- **Arrays moving to new storage** (`tools/lift/inserts.py`). A function that starts with
  `ldr x25, [x0, #0x40] ; cmp x25, x3 ; ccmp x25, #0, #4, ne` is an instance of
  boost::container::vector's reallocation around an insertion,
  `Unk_5ca410_Array<T>::Unk_Insert` (`src/gflib3/Unk_5ca410.h`), and is tried as a
  call of that template with the elements known so far (`{"insert": (element, values)}`).
- **What a pointer parameter is declared as.** A `void*` cast to its class is one more
  value for clang, and in a large function that alone can swap two registers.
  `{"typed": True}` declares an unnamed function's parameters with the types they're
  used as, and the climb tries them one by one.
- A loop over a circular list compares each element with the list's own node
  (`&list->root != p`). clang keeps the operands of a comparison as written only
  when neither is a cast, so `rings.py` gives the links a struct that the list and
  its elements hold (`..._Links`), and the parameter its type. `{"rings": False}`
  turns it off.
- What is combined by `&` or `|` with a bool and returned is a bool too, and so
  are the callees that return it (`{"rbool": True}`): zero extensions are what puts
  a result first in `and w20, w0, w20`.
- `mov x0, x19` for a value that was narrow where it was made (`mov w19, w0`,
  `ldrb w19`) is a `u64` local, returned as a `u64`.

- The battle engine's parameter blocks (`tools/lift/blocks.py`): a handler of
  `game/unk_82e410` builds an object on the stack, sets some members and gives
  it to a helper of the battle state. Blocks of scopes that don't meet share
  their place, and the constructors' stores are merged, so the lifter saw one
  object with everybody's members. The classes, with their constructors, are
  in `src/unsorted/unk_82e410/Blocks.h`, which the hand-written handlers use
  too. The lifter reads the layouts and defaults from there, finds each
  block's life from the call that takes it, and writes `Unk_840b50_Arg l1;`
  in place of the constructor's stores when they are exactly those. What was
  computed before the constructor's call is a local before the object. To
  cover another handler, add its class to that header: nothing else is needed.
- A function's result that one caller in the function compares as signed is
  signed for its other calls there, and `(x < 0 ? x + 1 : x) >> 1` is `x / 2`
  also with a logical shift, where only low bits of it are stored.
- A number on the stack that a callee writes through a `u64*`, `u32*` or
  `u16*` and of which the function loads a part (`ldrb w8, [sp, #8]`) is one
  local, cut where it's read (`tools/lift/scalars.py`). As a struct with a
  byte member, the load would come too early.
- `subs x20, x20, #1; b.ne` next to a pointer that steps is `for (u32 i = 0;
  i != n; ++i)` with `first[i]` (`count_down` in `tools/lift/ivs.py`): clang
  counts what's left. It uses 64 bits for a u32 only where that's the index of
  what the pointer walks, and steps the pointer after the count for a u64
  index. A loop that really counted down would be `neg; adds`.
- `ldr x8, [x21, #0x40]!` with a global's address in `x21` is that global's
  member, not another global (option `within`).
- Two returns that each store the caller's reference after counting it (`blr
  x8; str x20, [x19]`), or out of the callee's own result, return a
  `Unk_239a418_Ref` of another class, which is converted (`conversions` in
  `tools/lift/refs.py`). Which class is returned doesn't show: it's written as
  `Unk_239a418`.
- `a[i] |= x` reads the element after `x` is computed, `a[i] = a[i] | x`
  before.
- `std::list::clear` takes the address of the list's own node before it tests
  the count (`tools/lift/ends.py`); taken at the comparison, clang would load
  the links through it.
- `static_cast<u32>(end - begin) - 4` where a word is computed from two 64-bit
  numbers: with a cast of each, clang adds the constant first. A constant
  factor of `smaddl` is an array element's size.
- `x->f = &fn; x->adjustment = 0; x->arg = arg;`: the function's address comes
  late out of the GOT, so clang stores that pair last, but it was written in
  the order of the members.
- `and x1, x21, #1` before `add x0, x8, #0x60` for a call's arguments: the
  bool was a `u64` local by then (`widened` in `tools/lift/hoist.py`), as
  arguments are computed from the first to the last.
- A delegate's four functions (call, destroy, move, copy) are stored in one
  go. Loads and stores of other members between them follow in the source: the
  scheduler moved them up while it made the addresses (`delegates` in
  `tools/lift/members.py`).
- A job's name is stored before its function (`str x9, [x0, #0x20]; ...;
  stp x8, xzr, [x0, #0x10]`) with the function in front of it in the source, if
  the function's address is made first (`name_before` in the same file).
- An odd number of zeroed members next to each other is written in order. clang
  pairs them from the bottom and stores the one left over before the pair below
  it (`zeros` in `tools/lift/members.py`).

`liftgen.py refine` extends the inferred signatures of unnamed functions from
what the lifter finds they read, in the file the next run loads. `--only`
restricts it to a list.

Constructors, small functions and what comes with a class (`ctors.py`,
`classes.py`, `literals.py`, `lookups.py`):

- **Whole classes.** A `sub x0, x0, #N ; b T` thunk, an inline type getter, the
  D0 of an implicit destructor: clang writes none of them alone. They come with
  a class that has all of the vtable group's bases, in the file that defines its
  key function. `search --whole` takes one larger function of each such class
  (its *anchor*: the destructor, or a virtual function of its own, already
  matched or not), writes it in the class declared whole, and wants everything
  that brings right. `write` takes such an anchor out of the generated file that
  has it as a free function, with the functions that call it by that name, and
  lists these in `build/cache/lift-again.txt` for the next search. A function
  that only has a thunk of its own is a member of its class in every search. So
  is one whose thunk has the whole body inlined (`Classes.copied`): the function
  before it, as long and with the same calls. `T::vf3` in the class compiles to
  both, and what the thunk addresses from its `this` says how large T is.
- **Destructors in the class** (`tools/lift/bodies.py`). Where the thunks have a
  base's destructor inlined that the D2 calls, the headers have the bodies: the
  anchor is written in a class with its destructor and the bases' ones defined in
  it. Without `inline`: LLVM keeps a call in a D2 that's inlined elsewhere itself
  if the call's body makes that too large, and `inline` raises that limit.
  Two members destroyed in turn, whose first address the D2 makes before the first
  call and the thunks after it, are in a struct of their own (`nest`).
- **Constructors by class.** The vptr stores say which statements are whose
  constructor: each base gets its own, inline, and the members' initial values
  go to the class that declares them. A constructor that has no one class
  (another object's vptr, a result) is written as a function that builds in place.
- **Empty destructors that store their vptrs.** clang leaves the stores out when
  the body is empty, unless a member is an anonymous union.
- **Objects declared where they're built**: `Ref<T> l0(p);` in a scope that ends
  at its destructor, not `new (&l0) Ref<T>(p)`.
- **A slot used before the call that returns into it** holds two objects, or
  one that the result is built in with `new (&l0)`. `search` tries both.
- **Tail calls with a result in memory.** `b f` at the end of a function that
  fills in `x8`: a call and `return result;`.
- **Literals copied by the word** into a buffer whose rest is zero are
  `memset(p, 0, n); memcpy(p, "text", k);`: LLVM takes the text's part out of
  the `memset`. In the other order the stores are scheduled differently.
- **Tables in a register.** `x > 5 ? false : 0x29 >> x & 1` is a `switch` whose
  cases return constants. When the lowest value has the default's result, the
  source has a case for it all the same, or the table would start later.
- **Bit tests.** `1 << x & 0x28001`, after a test that `x` is at most 17, is
  how clang compiles `switch (x) { case 0: case 15: case 17: ... }`. Written with
  the shift, the blocks come out in another order.
- **Pointers compared.** LLVM takes two pointers to be different more often than
  equal, and has no such guess for integers, so the type decides which block
  comes first and whether an early `return` is copied. `search` tries both.
- **`std::min<u8>(10, x)`**: `csel w1, w1, w8, lo` of the byte as it came, next
  to `and w8, w1, #0xff` for the comparison. A `?:` picks the masked value.
- **Tables of functions.** A call through one passes what most of its functions
  read (`Env.table`); the registers left over from other calls aren't arguments.
- **One class for what a function returns**, whichever local it goes to, and one
  type for a global, however often it's read. Two of either didn't compile, nor
  did a literal in a `void*` member (now `const char*`).
- **Signatures from zeros.** `mov w1, wzr` is a 32-bit 0 and `mov x1, xzr` a
  64-bit one, so a call tells how wide the parameter is. `refine` uses that, and
  now writes the file that `Env` reads: run it after a lifter change.
- **NEX's instances** (`tools/lift/instances.py`). The lookup of the core's
  instance (`nn/nex/InstanceTable.h`) is inlined in 400 functions. Its error
  goes past the caller's test for null, or, when the instance is read at once,
  nowhere (undefined behaviour: the block just ends). It comes back as a call of
  an inline `Unk_GetInstance<T, offset>()`.
- **Counts of `std::atomic`** (`tools/lift/counts.py`). `compare_exchange_weak`
  as a function's result leaves a flag (`mov w11, #1 ; cbz w11`) that the
  builtin written in the loop doesn't. `cbz` and `tbz` of such a flag differ by
  whether the code after the loop is next: the order of an `if`'s branches.
- **Virtual functions of a member** (`subs`). `(&self->field_78)->vf2()`, with
  the member's class written out. `self->field_78.vf2()` would be a direct call.
- **Recursion** (`tools/lift/recursion.py`). A function whose last act is to
  call itself goes back to its start instead. Where it calls itself elsewhere
  too, such a loop is written as that call.
- **Members through a call's argument** (`tools/lift/downcasts.py`). After
  `add x21, x19, #0x50 ; mov x0, x21 ; bl is_kind`, `[x21, #0xf0]` isn't
  `self->field_140`: the source cast the member's address, and clang folds no
  address that something else uses. It's written through a local, and
  `reinterpret_cast<u8*>(p) - 0x50` for the way back.
- **Searches that end with the end** (`Ivs.ended`). `mov x21, x22` after a loop,
  where both are equal, is `std::find_if`'s `return last`. An inline function
  that returns an iterator gives it, a plain pointer doesn't.
- **The next node of a map** (`tools/lift/successors.py`). libc++'s
  `__tree_next_iter`, inlined: called as such. Its `ldr x8, [x9, #0x10]!` comes
  from no loop over nodes written otherwise.
- **Copies of a `return`** (`Builder.rejoin`). `cmp x8, #0 ; csel x0, x9, x8, eq ;
  ret` twice, after `mov x8, xzr` too, is one `return p == nullptr ? q : p`.
- **A count whose old value ends the loop** (`olds`). `subs x19, x19, #1` well
  before its `b.ne` compares the value before it was decremented: `while (n-- !=
  1)`. For `while (--n != 0)`, `subs` is where the `cbnz` was, at the end.
- **Copies of a loop's test that adds** (`Builder.join`). `adds x14, x0, x13, lsl
  #5 ; b.ne` at the end of both arms of a loop is one test again. The loop
  was irreducible with two.
- **A table indexed by another copy of the value** (`Shaper.low_word`). `and w8,
  w1, #0xff` is tested, `and x8, x1, #0xff` indexes the table: one `switch`.
- **Variables that a path leaves unset** (`Shaper.unset`). A path that never
  writes a register a call keeps has the caller's value there, which nothing
  reads: the variable is declared without a value.
- **A byte less a constant** (`low_uses`). `sub w8, w0, #1 ; and w8, w8, #0xff ;
  cmp w8, #1` after a call: the callee returns a `u8`. With a `u32` result clang
  tests `#0xfe` instead.
- **What follows an `if`, in each arm** (`each`, and a climb change). `ldr w9, [x0, #0xc] ;
  b ; ldr w9, [x0, #8] ; str w9, [x8, #0x90]` comes from two stores. From one store
  of a value set in each arm, clang makes one load at a picked offset. The
  copies also move blocks: a comparison that comes out as `cmp #2 ; b.hs`
  instead of `cmp #1 ; b.hi` has its arm somewhere other than right after it.

Objects on the stack, and what a function ends with (`blocks.py`, `untailed.py`, `placed.py`, `exits.py`):

- **Blocks.** clang gives two objects one place in the frame only when their
  lives don't meet, so an object whose place another one gets later is declared
  in a block of its own; so is one whose destructor runs before the function's end.
- **`bl f ; ldp x29, x30, [sp], #0x10 ; ret`** in a function without objects on
  the stack is a call that couldn't be a tail call: the function returns a
  reference where f returns a pointer (or the other way round), or a narrower
  integer. With `memset` it was a loop that clears bytes: clang finds those after
  it has marked the tail calls.
- **Structs with an alignment of 16** are copied as 128-bit integers, all high
  halves before the low ones.
- **`T* p = new (memory) T()`**: clang knows that `this` isn't null, but not that
  what the allocator returned isn't. Using the wrong one of the two loses or adds
  a test.
- **A class of the program's** on the stack is as big as its place in the frame.
- **Owners** (`owners.py`): `field = std::unique_ptr<T, D>(p, D(allocator, size, align))`,
  inlined, frees the old object and then sets the deleter. D's assignment is the
  program's own (`Unk_Deleter`): clang then reads the allocator again after the
  call. Moved from another owner, D is copied whole (`Unk_Freer`).
- **The first parameter's type** matters: from a `void*` cast to the class, clang
  computes member addresses in bytes. The option `typed` names the function with
  `Unk_<addr>_Self*`; for one that already has a `void*` name `write` leaves the
  new name in `build/cache/lift-retypes.csv`, for `retype.py --from-file`.
- **`p != end - 1` with `p[0] = p[1]`** was two pointers, `f = p + 1` and `p`, and a
  test of `f != end` (`std::move` in `vector::erase`): `ivs.py`'s `second_pointers`.
- **Zeros from the last bytes to the first** (`zeroes.py`) are a `memset` that clang
  wrote out: `T x = {}`. A member that's cleared again keeps its store only when
  another store, not of zeros, came in between (clang makes one memset of all
  else), so it's written after that. A zero that a narrower store then changes a
  part of was a float or a null pointer: clang joins integers.
- **NEX's result codes** (`codes.py`) test as a pointer to an empty member function
  (0x71006a5220), the safe bool idiom: `csel x8, x8, xzr, ge ; cbz x8`.
- **`field_48.vf2()` and `vf3()`** (a reference more or less) take no arguments,
  whatever the float registers hold.
- **A `unique_ptr` moved out of the stack** copies its deleter as a member of the
  pair (`Unk_Owner`), not through an address of its own.
- `guards`: a function that checks its arguments with a macro has a `return` for
  each check, which clang merges.

References and what's made to be held by one:

- **Creators** (`creators.py`). `Unk_790260_Owner::Create<T>` is written as the template's body
  on the project's own headers, as `src/gflib3/families/Unk_790260.cpp` is: only T differs. Its members
  come from what its inlined constructor stores. A T with more virtual functions than `Unk_23f4660`
  has a class in between that sets the first few members; the search tries how many (`parent`).
  Two runs of zeros that touch are the two classes' (`quads`: the first 8, 16 or 24 bytes are the parent's array). Members
  set before the vtables' addresses are loaded are a second base's (`seconded`), and ones that lie before another
  interface and are set before its vptr are the parent's of a class that has the interface itself (`nearer`).
- **Copies** (`refs.py`, `tests_other`). `Ref(const Ref& other)` tests `other.m_ptr`, which clang doesn't
  connect with the pointer it has loaded: the null path passes the register on (`mov x0, x20`), where one made
  from a pointer passes `xzr`. The lifter reads from the null path which of the two it was, and writes a copy
  as `Unk_Copied(member)`, or as the class's copy constructor. `again` makes all of them one or the other.
- **What a factory is given** (`spawns.py`). An argument that `Unk_New::Create` forwards by reference is a
  temporary made after the `Unk_New`, so it has the lower stack slot (`Unk_Temporary`).
- **Walks of a tree** (`recursion.py`). A function that ends in a call of itself for the next node, with a
  reference held around the call, has a loop for the null node only. It's a call again here. The node's
  parameter has to be a class's pointer: with `void*`, clang drops the null path. Placeholders with a name
  that says `void*` are in `refine --out`'s list of names to change.
- **Factories of derived classes** (`creators.py`, `factory`). `Unk_New::Create<T>` of a T whose base class's
  constructor takes references by value (`BASES`: `Unk_23f43c8`, `Unk_23d4470`) is that template's body too, with
  T's constructor inherited. The references are moved out of Create's arguments, and dropped once T is made. A
  reference moved out of any other `Ref<T>&&` parameter is written as such a move (`taken`).
- **Names of states** (`titles.py`). A reference member that takes over a string made from a literal is set by an
  inline function: its temporary has the first stack slot, before the caller's own (`Unk_Titled`).
- **Objects of one slot** (`slots.py`, `regained`). A heap's scope (`Unk_65da00_Scope`) often has the slot of an
  earlier pointer with its scope. They're two objects, and each gets a block of its own: clang only shares a slot
  between objects whose scopes have ended. So do two calls' results in one slot.
- **Messages** (`messages.py`). The functions that make their channel's message from a command, and send it
  or keep it, are written with `Unk_6b8ad0_Message<T>` from `src/gflnet3`. The message is a temporary of the
  expression that uses it, and its destructor is the class's.
- **Followers of states** (`news.py`). A state makes the next one from its allocator (`Unk_e7c160`) and two
  references, in an inline member template of the states' base: `Unk_e7c160_New<T>(self)`, which takes the
  references by value and drops them after the new state is counted. A function of `Unk_New` whose class isn't
  known gets the same functions under its own name.
- **Objects of interfaces** (`downcasts`). The object of the interface at 0x50 is reached through a number
  (`reinterpret_cast<u64>(p) - 0x50`). With pointer arithmetic clang finds the object the interface came from.

- **The thread's current allocator** (`current.py`). 1,348 functions left over inline a push on and a pop off the
  stack that `nn::os::GetTlsValue` returns, around a constructor. It is a local `Unk_2771620_Scope` in a block:
  with its count and stack written out, they are locals of the function and get other registers.
  A look at the top of that stack with the default heap (0x710065d700) for an empty one is `Unk_2771620_Current()`, null
  for an empty one `Unk_2771620_Top()`. Three zeros, that allocator, a zero and a `wzr` are an empty vector: with the
  zeros before the call its constructor has no arguments, with all of them after it the allocator is a temporary
  (`new (p) Unk_2771620_Vector(Unk_2771620_Vector::Allocator())`).
- **New objects with their constructor inlined** (`built.py`). In that scope, what follows the call of a base's
  constructor is `new (p) T(args)`, with T's constructor in a class of its own that derives from the base. Its
  members are set in their order, whatever order the stores have. What records the allocation (8 to 0x20) comes
  after it. The option `between` tries a class between T and the base, which has the first members: clang drops
  the store of its vptrs, and T's are then stored after these members.
- **The memory of a new object** (`raw_memory`, placed.py). An allocator's function returns `void*`. Its result cast
  to T is written by T's members, where +0 of a base's subobject and of its first member are two addresses, so
  clang doesn't keep `mov x0, x21 ; str x9, [x0, #0x48]!` for the reference made of it after the constructor.
  With the cast (`{"raw_memory": True}`) it does. A null path with a copy of the constructor (`mov x0, xzr ; bl
  Base::Base()`, often up to a trap) is LLVM's call site splitting: the pointer that was tested is the very one
  the constructor is called with, a `T*` of the class that is made (`{"raw_memory": "own"}`).
- **The number of elements between two addresses** (`distances.py`). `asr` and `mul` by the inverse of an odd
  number is the difference of two pointers to elements of that size. Written with integers it is a product like
  any other, whose constant clang puts elsewhere or makes negative (`{"distances": False}`). The same goes for the
  low half alone (`static_cast<u32>(end - begin >> 3) * 0xaaaaaaab`).
- **Two slots of the frame exchanged** (`{"nested": "all" | "last" | "first"}`, nested.py). A temporary gets its slot
  before those that its initialiser needs, a variable after those of the variables before it: `f(Lock(Get().m_ptr).m_ptr)`
  against a variable for each. The objects of an inlined function come before the caller's, whatever the order in
  the source: when an object made later has the higher slot, the statements around it are such a function.
  The climb puts each block, statement with temporaries or reference with its uses into one (`Unk_<addr>_Part`,
  inlineds.py), a template that takes what it uses by reference. One change puts all short uses of a reference
  (`Ref<X>(m_object)->field_60`) into such functions: that's what reads a member at `mov w8, #0x60` on the null way.
- **One statement on a reference that may be null** (`nulltwins.py`). `Lock<T>(x)->field_60 = v;` tests the reference
  to count it and to drop it, not for its member. Clang joins the tests and writes the statement twice, once for
  address 0x60. Where one arm of a test reads or writes near zero, or does just what the other does, what stands between the two counts in the other
  arm is written once, between two tests; `{"twins": "held"}` writes the lock as an object, too.
- **A member cleared twice** (`cleared.py`). `str xzr, [x19, #0x60]`, then `str wzr, [x19, #0x60]`: clang folds the
  second zero into the first, unless that one is a pointer's (`nullptr`), a union's other member.
- **A loop written out in full** (`unrolls.py`). Three or more rounds of the same statements whose members and
  constants go up by the same step are a `for` with a known count. The code differs from that of the rounds written
  one by one, as clang unrolls late. The first round of a sum (`u16 v = a[0];`) and the last (`return a[9] != 0;`)
  look different and belong to it. Every search tries these loops, whatever the score without them.
- **Elements moved down** (`shifts.py`). An inlined `erase` subtracts and compares with one `subs`, counts with `asr` and
  calls `memmove`: `end = std::move(at + 1, end, at)`. With the count, the test and the call written out, clang keeps
  another count for the end.
- **Floats an indirect call doesn't take** (`trailing.py`). Which float registers a virtual function reads doesn't
  show, and what was worked out before the call is still in them. The climb leaves out the last ones.
- **One call in two arms** (`edits.py`'s `pushed`). `f(x, 0xd)` in one arm and `f(x, 0x11)` in the other are merged into one
  call, but the other arguments are read in each arm. As one call after the `if` they're read once.
- **A static made of constants** (`statics.py`). `static const Color black(0, 0, 0, 255);` has a guard when the
  class's constructor isn't `constexpr`, though what runs under the guard only stores constants: a
  `Unk_<addr>_Value` with such a constructor. A static addressed with `adrp`+`add` and not through the GOT is this
  source's own (`static inline`). clang puts all of a source's own statics into one object, so such functions may
  only match when all that use its statics are in one file.
  A static of a class with virtual functions stores its vptr first (`statics.interface`): the class is the vtable's.
- **An object that starts with a reference** (`emit.py`'s `carriers`). Where a count is taken of what an object's
  first word points at and the object has more members, it's a struct derived from `Unk_239a418_Ref<T>`, made by the
  reference's constructors, or with braces around what a call returns. Members inside the first word are still refused.
- **Lambdas that are variables** (`closures.py`, `namedlambdas.py`). `auto yes = [this, a, ref] {...}; auto no = [this,
  b, ref] {...}; f(yes, no);` counts `ref` for each lambda first and drops both after what follows the call, where a
  lambda made in the call is dropped right after its callable. clang tests a reference that is read again only where the
  first copy wasn't null, and keeps that in a flag: both tests are written out again. The callable's constructor
  stores its four functions as words of one struct: as members, clang goes past the next lambda's test.
- **A call's result passed by value to the next** (`fulls.py`'s `converted`). `p = Unk_ObjectAs<T, GetType>(find(self,
  Ref<X>(obj->vf2())))`, or `Unk_LockRef<T>(...)`: what `vf2` returned moves into the parameter, and both it and the
  handle `find` gives are let go of at the end of the one expression, after the type's test. A counted parameter whose
  release is followed by a jump of its own is `f(Ref<X>(p)); break;`.
- **Small memsets and cleared bases** (`zeroes.py`, `ctors.py`). A `memset` of 0xb bytes is `strb`, `strh`, `str` from
  the last member down. A base's inlined constructor may clear its members that way before the class's own vptr.
- **Nothing in x0 after a result in memory.** A function that takes x8 returns nothing in x0: a call that comes next
  without setting x0 has a parameter that its callee doesn't read (`leftregs.py`), often `this` of a function in the same file.
- **Formats that show at run time** (`ir.py`'s `unknown_format`). `snprintf(buf, n, format, x)` with a format from a
  table or a global: the registers that the block set since its last call are what it's given. Formats that differ in
  `%d` and `%u` ask for the same.
- **References that are cleared first** (`{"yields": True}`). `ldr x8, [x22]; str xzr, [x22]; str x8, [sp, #8]` is a
  move constructor that takes `other.Release()`, as src/gflib3/Unk_239a418.h has it: with `other.m_ptr` and a store of
  null after it, the new reference is stored first. `Unk_New::Create<T>` shows it with references it's given.
- **A virtual function called by its name** (`self->Base::vf7(x)`) is declared with the parameters that the call has.
- **Members kept with `used` in a search** (`search.py`'s `alone`). A type getter that the lifter writes in its class is
  mergeable, as every member defined there is; the search takes its code all the same. And whether a tail call hands x8
  on is read from the callee's code when its symbol (`Curl_close`) says nothing about its result.
- **A table's field read as two types** (`tables.py`). The FlatBuffers table is one of two kinds, told by another
  field or by the caller: the class gets `field_6` and `field_6_u32`.
- **Names with more in them** (`names.py`). Arrays by reference (`const char (&)[8]`), functions as template
  arguments (`Unk_ceb0<&Unk_d510, ...>`) and libc++'s `vector::assign` of a range are parsed and declared.
  What an area's include path lacks (NEX's headers, `std::min` in PIA) the file declares itself (`liftgen.own_new`).
- **A type getter itself** (`emit.py`'s `type_getters`). It's inline, so it's a static member of its class with
  `__attribute__((used))`: the copy in the executable comes from a file that calls it out of line.
- **A jump past an object's declaration** (`dead.py`). What stands after a loop without a `break` goes, and statements
  after a block that end with a jump back into it belong to the block: the object is alive in them.
- **The order of a constructor's statements** (`arranged.py`). Members with initialisers of their own, those of a
  parent whose vptrs were dead and assignments in the body aren't in the order of their offsets, and the code shows
  little of it. From the near misses `arrange` moves one statement at a time and keeps what helps. It does the
  same with what gives locals or an object's members their first values in a row, and tries the offsets' order
  there first. The vptrs are tried last there too: members with
  initialisers of their own are set before them.
  The order that matched is kept as `edits` (`changes`: `lines` of the function, `order` of a constructor's lines among
  the declarations), for `write` lifts the function anew.
- **Struct of a vector, copied** (`copies`, vectors.py). Its second half can be stored first, and clang puts the
  object's other stores between the two halves.
- **Operands built for a call** (`built_for_calls`, webs.py). A callee's `void*` can be a `const T&`: a local that
  only gets its value for one call is then a temporary, and in the frame it comes after the call's result.
- **References passed by value** (`byval`, temps.py). Two references made for two calls that don't share a slot are
  by-value arguments: clang marks no lifetimes for these. Where the callee is only known to take a `void*`,
  `Unk_PassAll(f, a, Ref<T>(p))` is an inline function that gets the reference by value and passes on its address.
- **Ends that paths share.** `Ref<T> r = p ? f(p) : Ref<T>();` can go on with p itself where p is null (`picks` in
  refs.py). An `if` without an `else` before the last statements stays in front of them: with a `return` in it,
  clang drops the store that clears a reference it has let go of (`closing`). `and x0, x0, #1` is a `bool`
  returned as a `u64`.
- **Value-initialised members** (`valued.py`). `memset(p, 0, 0x110)` and then p's vptr is `new (p) T()`, for a T
  whose constructor is implicit. Written out, clang leaves the vptr's eight bytes out of the memset; it can't
  for a T aligned to 16.
- **Members of containers with large elements** (`fitted.py`). `templates.py`'s table has the containers' members for
  elements of up to three parts. For a member of a larger one `fit` starts from an element of plain numbers with the
  size that the code divides by, and replaces its words with what else they can be (a reference, a string, an owned
  object, a vector) as long as the member comes closer to the original.
  An element's constructors and destructor can be functions elsewhere, which are called for each of them (`+`, `&`, `~`
  before the parts). All of it zeroed before the constructor is called: the element only holds the object that has it.
  A vector in the element that is copied, not moved, when the memory grows: the element declares its copy constructor
  (`=`). A hashed name (0x20 bytes) starts with 0xcbf29ce484222645, and its reference is at 0x18.
- **What an inlined constructor takes.** A `bool` that the function takes by value is made 0 or 1 once, before the
  allocation, so T's constructor takes a `const bool&`. Overlapping copies at an object's end are one struct copy,
  whose size is no multiple of 8.
- **Members of a null pointer** (`tools/lift/absent.py`). A load at an address
  near zero that no other path does with a real pointer is written as it is:
  `static_cast<T*>(nullptr)->field_60`.
- **Results in x0 and x1** (`tools/lift/pairs.py`). x1 read after a call of a
  function that writes it before its `ret` is a 16-byte struct's second half.
  Where the callee's name has the class, x0 and x1 are its members. `if
  (!r.field_0)` on a `u8` there is `tst w0, #0xff`, and `r.field_0 == 0` is `tst
  x0, #0xff`: clang widens the comparison of an int. A function that returns such a call's second half
  has `mov x0, x1` and nothing else to tell that it returns something.
- **Checked casts used at once** (`tools/lift/casts.py`). `Unk_As<T,
  GetType>(p)->field_90 = x` walks the type list, but clang drops the way out
  that finds nothing, and keeps the null object's as a store near zero.
- **Registers no caller sets** (`tools/lift/sigs.py`, `passed`). A parameter
  that neither the code reads nor every call passes isn't one; before another
  parameter it is an empty class by value (`Unk_Tag`). Calls of one vtable slot
  pass what all of them pass (`Fewer`): the rest is left over. An SDK member
  function that never gets as many arguments as `this` would take is static.
- **Nothing returned.** What a `void` function leaves in x0 is no result, so a
  function that ends in such a call returns nothing on its other paths either.
- **Function-local statics** (`tools/lift/statics.py`). `static u16 id =
  counter++;` is read through an inline function that holds it. Where the
  guard's symbol names a function of a class in the sources
  (`Unk_5e7640_String::Empty()`, `Unk_8a9570_Name::Default()`), the class is
  declared with that function. A name copied from such a one, or from any other,
  is an object made by the class's copy constructor (`copied_names`, labels.py).
  So is the static weak reference that there's one of for each class (`Unk_113e530_Instance<T>()`); a function that
  does nothing but lock it returns what the lock gives, a `Unk_239a418_Ref<T>`.
  Registers that clang keeps in the frame while a static is made (`tools/lift/spills.py`) aren't members of the
  local next to them.
- **What a constructor computes for its base** (`tools/lift/bases.py`) goes into
  the initializer: the objects made for the call are temporaries in it, and an
  argument that takes branches is an inline function's result. References by
  value that are copied for the base's constructor and dropped after it belong
  to a class in between that takes them by value too. Further bases'
  constructors, or their vptrs, are bases in the initializer.
- **Parameters a placeholder's name lacks** (`wider`, liftgen.py). An
  undecompiled function with a placeholder's name, whose code reads more
  arguments than the name says, is searched with those. `write` doesn't write
  it, but lists its new name in `build/cache/lift-retypes.csv`, for
  `retype.py --from-file`: its callers have to pass them too.
- **Parameters and results that are `bool`s.** A parameter of which only bit 0
  is read (`and w8, w1, #1`) is tried as a `bool`, which goes the way of `wider`.
  A `u32` result that's no tail call although it's a call's (`mov w0, w19`, or
  `and x0, x0, #1` after a `bool`) is tried as a `u64`.
- **Strings of gflib3** (`tools/lift/strings.py`). An `Unk_d0c0_String` built for
  one call is a temporary in it, `f(Unk_d0c0_String("...").Unk_5cfaf0())`; the
  `strings` option makes it a variable, or leaves it to its parts.
- **Strings of NEX** (`tools/lift/nexstrings.py`). `nn::nex::String`'s inline
  constructors and destructor are recognized by its vptr, its own buffer and the
  function that frees another one. The text is copied before the vptr is stored
  for good, which gives `String(const char*)` its body.
- **Objects passed to a parameter that says `void*`.** An undecompiled callee's
  placeholder name doesn't tell a reference to a temporary, or an object by value,
  from a pointer to a variable; the stack slots do (temporaries' are shared, by-value
  arguments' aren't). `Unk_Temporary(Ref<T>(p))` and `Unk_ByValue(Ref<T>(p))`
  write the two (`temps`).
- **Calls that differ in a constant** (`chosen_calls`, temps.py). `if (c) f("a");
  else f("b");` is one call with a chosen argument after clang merged its ends; two
  literals picked by a branch, not a `csel`, say it was two.
- **Comparisons made early** (`known_first`, nullpaths.py). A comparison made
  before a retain that only a pointer that isn't null gets to, and kept over it,
  is a `bool` variable.
- **Calls of one vtable slot** pass as many arguments as the longest of them, when
  the others have a value in those registers: a parameter that is still in place.
- **Classes of the source alone.** A vtable that's addressed with `adrp` and `add`,
  not through the GOT, belongs to a class only this source knows, like the one a
  `std::function` holds for a lambda; its placeholder has hidden visibility,
  and so has a class whose constructor or destructor stores such a vptr. The
  `std::function`'s pointer to such an object in its own buffer is written after
  the object is built.
- **Destructors of a `std::function<void()>`** name `std::function<bool()>` when a
  callee's signature has the file declare a placeholder of the former: that one's
  destructor does nothing, and the instructions don't depend on the signature.
- **Objects by value end with their statement.** What is built after a by-value
  argument, or assigned before one ends, is part of the same statement: a
  `std::function` made of a lambda (`Unk_FunctionOf<vtable, captures...>`,
  `tools/lift/funcobjs.py`), a returned reference assigned to a member
  (`Unk_Assign`, `assigns.py`), and the object of a returned reference seen as a
  class its type may come from (`Unk_SeenAs<T>`, `seenas.py`).
- **The program's own callables** (`Unk_23d4470_Callable`, `tools/lift/closures.py`)
  hold a lambda in 0x60 bytes after four functions: call, destroy, copy, move. A
  lambda made for a call is a temporary of it (`Unk_Captures<...>` is what it
  captures), one assigned to a member is its `operator=`. A captured reference that
  the storage gets a second count of was captured as a constant (`const Ref`), which
  moving the lambda copies. A returned reference that ends before the call's
  callable is a result that nothing takes, not a variable.
- **References moved into another class's** (`counted` in emit.py). A reference that
  is counted before its slot is written is made of one of another class:
  `Unk_239a418_Ref<A>(Unk_239a418_Ref<B>(p))`.
- **References that depend on their handle** (`picks`, refs.py). In `Ref r =
  handle ? Lock(handle) : Ref();` the empty one may be the null handle's own
  register, and a retain of the handle behind the same null check is merged into
  that check. The last release before a shared return may have a `ret` of its own
  (`last_ends`): it goes back to the shared one.
- **Callables** (`tools/lift/callables.py`). `f(o + 0x20, &a, &b)`, with f read
  from o, is `Unk_Invoke(o, a, b)`: in the inline template the copies are
  parameters, which clang schedules differently from locals. A loop over a
  collected list of items around it is `Unk_VisitAll`.
- **Peeled loops** (`tools/lift/peeled.py`). clang writes a loop's first
  iteration before it when that one knows more (the function a callable was
  just made with). It goes back into the loop.
- **Classes copied for a by-value argument** (`tools/lift/temps.py`,
  `struct_copy`). One of more than 16 bytes goes through a pointer to a copy,
  made word by word: `f(*p)`. An empty one with a destructor is `f(T())`. Two
  copies in a row, or one made from a copy, are a call in an inline function
  that gets the object by value too: `Unk_Pass(f, *p)`. `f(Func())` of an empty
  callable (`tools/lift/blank.py`) clears its header before the call, and after
  it has the inlined destructor.
- **Safe bools** (`tools/lift/safebool.py`). A `csel` between a function's
  address and zero with a `cbz` after it is a class's conversion to a pointer to
  a member function; clang tests the condition itself for a plain pointer.
- **What a register holds on different paths** (`vector_phis`, shape.py). A
  variable that is a whole vector on one path is one on all, or lane 0 where
  only that is read; one that nothing fits is left over, and a call through a
  pointer that seems to take it doesn't.
- **Widths of results and bools.** A result that's compared as a word (`cmp w0, #1`)
  before the function returns it is a `u32`: a u64 would be widened. `and w8, w1, #1`
  of a bool parameter is the parameter, stored or passed as a number.
  Nothing tells the exact type of an integer parameter that no caller sets apart, so
  `attempt` tries the best spelling with each one as a bool, u8, u16, u32 and u64
  (`widths`). A function that has a placeholder name gets another one then: `write` lists
  it in `build/cache/lift-retypes.csv`, for `retype.py --from-file`.
  `mov w0, w0` after a call is a callee's `u32` returned as a `u64`. A function that
  reads one byte of a register that all its callers pass whole takes a `u64` there:
  a small struct by value, of which it reads the first member. A `u64` that callers only
  ever pass with a `mov w1, w21` is a `u32` (`refine` lists the named ones for retype.py),
  unless a later argument is made after it (`mov w1, w21; mov w2, #1`): the copies to the
  argument registers come last and in order, so that `mov` widens a word for a `u64`
  (72 of 79 such calls between matched functions). `extended` does the same for virtual calls;
  the search also tries them without it.
- **Type getters three levels deep** are inlined whole only with the `inline` keyword
  (clang's threshold is 325 then, 250 without). `attempt` tries that (`hinted`) where
  a getter is left as a call.
- **Structs of more than 16 bytes by value** go through a pointer to a copy. An indirect
  call makes the copy after it has loaded the function's address, so an object whose
  fields are set after that load is passed by value (`whole_args`), not by its address.
  Clang puts such a copy below the function's own locals. One that is above them was
  made in an inline function: `Unk_<addr>_Make` fills it in and makes the call.
- **Bit 7 of a byte** that is tested with `ldrb; tbz #7` belongs to a larger number, of
  which clang loads only the byte: a `u8`'s own bit 7 is tested as a sign (`ldrsb`).
- **A mask with ones above the value's width** (`ldrh w8; and w8, w8, #0xfffffffe`) was
  applied to a `u16`: of a word's mask clang drops the bits that the load leaves zero.
  `short` gives that type to variables that are only stored as one.
- **Bytes compared in an inline function of their own** (a key's `operator==`): `a == b` of
  a loaded `u8` and a computed value compares ints, and clang puts the computed one first.
  Where the loaded one is first (`cmp w12, w11` of an `ldrb` and a `ubfx`), the comparison was one of
  bytes before it was inlined: `Unk_Equal<u8>(flags >> 17 & 1, item->field_4)`, with
  what's made first in front, or in a local (`keyed`: `lift/compares.py`).
  The climb can also swap the operands of a comparison that the lifted code negates (`Val.of`).
- **Small functions climb systematically.** One instruction more changes most of a
  short function's score, so up to 32 instructions no score is too low to try the
  other variants and to climb, and up to 96 the climb starts with every single
  change (`sites`) before it picks at random.

- **What an inline function returned** (`tools/lift/getters.py`). An inline function is
  optimised by itself before it's part of its caller, and counts as one instruction
  until then. `Unk_Get(p->field)` (a getter) and `Unk_Flag<17, 1>(p->flags)` (a flag as
  a byte) are small changes that the climb tries. A flag in place is compared as a word
  and comes first (`cmp w11, w12`); a function's byte is compared as one, second.
- **References built in an inline function** (`{"inside": True}`, `Unk_Build`). LLVM puts an
  inlined function's stack objects before its caller's. Where the copy that goes
  on by value is at a higher address than the call's result, an inline function
  took the pointer and built it: all the callers of the creators' wrappers.
- **A vector's destructor** (`tools/lift/unvector.py`, `{"unvector": True}`). The branch around the
  loop that destroys the elements keeps a block for the pointer to free
  (`b.eq ; ... ; mov x1, x21`) with libc++'s code, not with the same statements in
  place. The loop's body becomes the destructor of an element class.
  Where a function that takes the allocator too destroys each element, the vector's allocator has
  that function as its `destroy`, and the vector is a member of its class (in a union, so that it's destroyed where the
  code does).
- **A member's address computed anew** (`tools/lift/sums.py`, `{"sums": True}`, and a small change).
  An address that's written the same way twice stays in a register, and a load of the member goes
  through it. Where the original adds it up again, the later one is `reinterpret_cast<u64>(this) + 0x850`.
- **A reference that takes over another object** (`tools/lift/assigned.py`, `{"moves": True}`).
  `field = f()` drops the member's own reference after the call and reads the
  result out of the stack only then: `Unk_Assign(slot, f())`. For a new object,
  which is counted before the drop, the reference is made in the argument; for
  any other pointer it's `Unk_Replace(slot, p)`.
- **Holders** (`tools/lift/holders.py`, off with `{"holders": False}`; loads alone with `{"loads": False}`).
  A holder (`src/unsorted/Unk_236d3d8.h`) that's told to let go, and its destructor, test their pointer once for
  two drops: `Unk_Drop(&field_60)` and a class whose destructor is inline. `Unk_Load<wait>(&field_60, load, ...)`
  is the member that takes what a loader returns: the result is a local of that member, so its place in the frame comes
  before the caller's locals. It says whether there was anything, and where a caller has two ways to load, clang keeps
  one copy of their common end. A callable next to the holder goes with its destructor, also where a value that's
  needed later is read between loading its dispose function and testing it.
- **Callables put in a member** (`tools/lift/callmembers.py`, off with `{"members": False}`).
  `Unk_Hold(&field_d0, call, dispose, copy, move, this)` disposes of the callable that was there, then
  copies the object and the four functions. The class has to declare the member as a callable: the address of
  what it holds is computed on both paths, as one value only when it's the same member both times.
- **Tests that lead to one end** (`tools/lift/conditions.py`, `{"ors": n}`). `if (a) return x; if (b)
  return x; return y;` and `if (!a && !b) return y; return x;` have the same graph,
  but not the same order of blocks, nor the same copies of the shared end. The
  variants join the tests with `||`, turn them round, return the condition, put the rest in the `if`,
  or take an `||` apart. From 6 on they turn the last two tests of one `&&` or `||`: where reading the second costs
  nothing clang makes both at once, and only a copy of the end says which was first (`cbz w24, <second> ; b <end>`).
- **The test that reads memory goes first** (`{"ors": 11}`). `mov x8, x0 ; mov w0, wzr ; cmp w1, #0x1e ; b.hi <end> ;
  ldrb w9, [x8, #8] ; cbz w9, <end>`: one zero for both ways to the end, so clang had one condition for the two tests.
  It can only join them when the second one of the source reads nothing: `if (self->field_8 == 0 || a1 > 0x1e)`. The
  other order gives each test a `mov w0, wzr ; ret` of its own. `12` does it for two tests that both read.
- **Variable arguments of the program's own functions.** A name that ends in `z` and no
  format string: the arguments are the registers the block sets, up to the `0xffff0000` that ends
  such a list.
- **An array whose element's own address is taken.** `base + i * 0x30 + 0x78` that nothing is read
  at is where the array starts; its fields count from there.
- **A result in memory that a tail call makes.** A function that reaches `br` through a pointer in
  `x9` left `x8` alone: it returns, in memory, what that call returns.

- **FlatBuffers tables** (`tools/lift/tables.py`, `{"tables": True}`). Reads of a table through its vtable are
  the library's accessors inlined (section "FlatBuffers" of docs/compiler.md). Every address is taken for the sum that
  it is, which tells the table, field, vector and element, and the tests that clang joined or left out go with the
  accessor: `flatbuffers::GetRoot<T>(p)->field_4()->Get(i)->field_6()`, with a class like flatc's for each table and
  the default value that the code has. A loop over a vector goes by `begin()` and `end()`. What clang's loop passes
  made of the addresses is undone first: a pointer that starts past the first element, at the vector or further on
  for a small offset, a counter in bytes (`unscale`), a second counter that goes up along with the first (`counters`),
  one that counts down, the vtable's distance read ahead for the next pass (`reread`), a pointer that the loop's test
  read and its body goes on from (`together`), and the test of one field joined with the next accessor's (`part_tests`).
  A sum that clang did where the field is read, and by itself for the default, is worked out for both (`worth`).
  Where clang made copies of all that follows a test, a store or a call among it, both ways are run side by side
  (`tools/lift/sideways.py`) with what's known on them: a table too short for one field has none of the later ones.
  A test that's turned round in one of the copies (`b.eq` for `b.ne`) goes with the other's ways exchanged.
  An accessor used twice is read into a variable, or again at each use (`tools/lift/readagain.py`, `{"read_again": "vectors"}` or
  `"tables"`): clang drops the way on which the vector is null only where the read is its first use, so
  `if (t->field_4()->size() <= i) ...; t->field_4()->Get(i)` has one `ldrh` where the kept vector has the tests of `GetField`.
- **Arguments that a call doesn't set** (`tools/lift/leftregs.py`). The register holds what was left in it. A callee
  that only passes it on, or never reads it, doesn't take it: the caller's option `given` says so of its name, as an
  empty class (`Unk_Tag`) before other parameters. For one that does read it, it's a variable without a value, as is
  a loop's variable that gets its first one in the loop (declared in front of it).
  A callee whose name has `Unk_Tag` for a word that its callers do set is tried with a `u32` or `u8` there.
- **Square roots** (`tools/lift/roots.py`). `fsqrt ; fcmp s0, s0 ; b.vc ; bl sqrtf` is one `sqrtf(x)`: clang calls the function
  only for a result that isn't a number.
- **A first parameter that's a number** (`numbered` in `tools/liftgen.py`). From a placeholder's `void*` clang makes a member's address in
  bytes, and picks between offsets or steps through them where the original picks addresses. The best spelling is tried again with a `u64`.
- **Locals without their padding** (`tools/lift/snug.py`, `{"snug": True}`). A local's class reaches up to the next local that the code uses. Cut off
  behind its last member it leaves room in the frame for what's between them, as a register that's saved or a local that nothing reads.
- **Objects that end before the function does** (`tools/lift/ended.py`, `{"spelled": "ended"}`). A destructor's call in front of the last
  stores is the end of a block, or of an inline function, that the object was in. Each is tried in a block that ends with its last use.
- **Values between the halves of a condition** (`tools/lift/inside.py`, `{"spelled": "inside"}`). `tbnz` on a flag, then a value worked
  out, then a branch on that value: the source has the value between two nested `if`s, not in front of `if (flag && value >= 2)`. What the
  `else` does is written in front of the first `if` where it's one plain assignment, and in both places otherwise.
- **Searches with iterator classes** (`tools/lift/walkfinds.py`, `{"spelled": "walkfinds"}`). The first element is tested in front of the
  loop, which counts the bytes left (`lsl x10, x8, #4 ; sub x10, x10, #0x10 ; cbz x10`): a find over iterators that are classes with a copy
  constructor, from `begin()` to `end()` of a vector that's read in place, and compared with its `end()` again. Pointers in their place,
  or a place and length read before the call, give a plain loop. `plainfinds` does it with iterators without that constructor, which some
  need. `rooms` marks a vector's test for room as likely (`__builtin_expect`): its growth is then behind the function's `ret`.
- **Vector math** (`tools/lift/rotations.py`, `{"math": True}`). Sums of lanes, lengths, normalisation and products of
  quaternions are inline functions in `src/gflib3/Unk_VectorMath.h`: written out, their operations come in the order that
  clang scheduled them in. A normalised vector is computed before the branch that MachineSink moved it past.
  `Unk_RowsOf(q, scale)` is a rotation's matrix, each row times a lane of the scale: 60 or so functions update an
  object's matrix that way when its flag says so (`if (p->field_c0) { p->field_c0 = false; ... }`). The matrix is computed
  before the position is loaded. Two stores to one field with only such math between them (`flags |= 4;` ... `flags &= ~8;`)
  were a hundred instructions apart, or clang would have dropped the first: the second goes behind the math.
  What a statement adds to a product after its arguments were computed was read after them, so the product gets a
  statement (off with `{"waits": False}`). The bytes that a loop's `tbl`s pick by were loaded before the loop, and `mvn`
  before a mask's `dup` is `!(x >= y)`, true for a NaN also.

- **Names compared** (`tools/lift/equals.py`, off with `{"equals": False}`). The loop over two
  names of a fixed size has three ways out. Written in place, clang counts its
  passes and unrolls it, so it's an inline function: `Unk_Equal<0x1c>(a, b)`.
- **Loops with two ways out** (`dos` and `ranges` in `tools/lift/fors.py`, off with `{"dos": False}` and
  `{"ranges": False}`). A `return` in a loop's middle had made it a `for (;;)` with a `break` before its last step. It's
  a `do` with that test at its end: clang rotates the other form the other way round. One from a FlatBuffers vector's
  `begin()` to its `end()` is `for (const T* p : *vector)`, and one up to its `size()` reads that each time, as the
  source did: with the size in a variable of its own clang counts in another way.
- **A null test after a read** (`tools/lift/nullsecond.py`, off with `{"null_second": False}`). `cmp x20, #0; ccmp x8,
  x9, #0, ne`, where x8 was read through x20, comes from `p->id == id && p != nullptr`: with the null test first, clang
  can't read the member before the branch. The searches of the field objects' manager by an id are written this way.
- **Floats moved whole** (`tools/lift/fpwidths.py`). `mov v8.16b, v0.16b` doesn't say whether a call gave a float or a
  double; a variable that is a float on another path (`fmov s8, wzr`) does.
- **Downcasts by bytes** (`{"bytes": True}`). `reinterpret_cast<T*>(reinterpret_cast<u8*>(p) - 0x50)`, not a `u64`'s
  difference: clang sees that `p` and the object are one, and keeps one of them.
- **One full expression** (`tools/lift/fulls.py`, off with `{"fulls": False}`). `f(Unk_LockRef<T>(g(self, ref)).m_ptr, x)`:
  the reference passed by value, the handle that `g` gives and the object it locks are temporaries, released from the
  last to the first when `f` is back. `Unk_KindOf<U>(...)` is the object if it's a `U`, tested before they are. The lifter
  finds variables of a block, and no statement of its own can make the reference that's passed: `emit.py` writes
  `Unk_Passed(&l0)` there, and a text that still has one is refused.
- **Keys of documents** (`tools/lift/keys.py`, off with `{"keys": False}`). `node.Unk_11063e0("message")` makes an
  `Unk_112dd40` of the literal on the stack and gives a node that only the next call takes: it's one expression, or
  the objects get other places on the stack. `{"keys": "chain"}` does the same with a node got by an index. What a
  member function returns is read from its declaration in `src/`'s headers, where its address is in the comment above.
- **Loops** (`tools/lift/fors.py`, `{"fors": True}`; `tools/lift/posts.py`, `{"posts": True}`). A
  test before a loop that returns what the loop's end returns is the loop's own:
  a `while`. `v0 + 1` made before the call that gets `v0` is `f(v0++)`.

- **Pia's results in scopes** (`tools/lift/outcomes.py`, off with `{"outcomes": False}`). A result that's only returned
  when it's an error is built in the caller's place for it (`mov x8, x19`) if every `return` in its scope returns it:
  `{ Unk_165e060 r(f()); if (r.m_Value != 0) { return r; } }`. The lifter saw one variable without a first value, which the
  class doesn't have. A result that nothing reads is in a block of its own: where its life ends after what two arms do
  alike, LLVM doesn't share that. A copy used once whose place on the stack a later one has is a temporary: `if
  (Unk_165e060(*p) == Unk_165e060Value<0xc406>())`.
- **Pia's arrays** (`tools/lift/newarrays.py`, off with `{"arrays": False}`). Memory from the current heap where a loop makes
  each element is one inline function: the size is computed after the heap is asked for, and memory is tested before the count.
  Arrays that a loop clears come from the same function (`Unk_NewZeroes<T>(heap, n)`), which has its pointer tested first
  and counts with 32 bits. The heap is an argument, so it's asked for before the size is worked out (`{"heap_first": False}` for the
  size first). The way of no elements, which clang takes past every loop over them, isn't written out.
- **Cases with the same statements** (off with `{"copied_cases": False}`). clang makes a jump table of four runs of values
  or more. A table with fewer was one of cases whose copies were merged after (`case 5:`, `case 7:` and `case 8:` alike): each
  is written with its own.
- **Pia's critical section** (`nn::pia::Unk_1655c60`, `tools/lift/sectionlocks.py`, off with `{"sectionlocks": False}`) held for a scope is
  an object, `Unk_SectionLock<nn::pia::Unk_1655c60> lock(section);`: clang shares the unlocks of a scope's ways out as it shares cleanups.
  The returns in it lose the variable that carried their value past the unlock. `{"sectionlocks": "named"}` keeps it for a call's result,
  which is then copied into the function's (a variable of a scope with other returns). `{"outcomes": "whole"}` leaves a result that nothing
  reads the function's scope, where its slot isn't shared.
- **A Pia job's next step** (`tools/lift/steps.py`, off with `{"jobs": False}`). `SetStep(&Job::Next, "Job::Next")`
  is inline: a member function's pointer at 0x30 and its name at 0x40, one call for each way the function goes on. As three
  stores wherever the lifter found them only the straight ones matched. Where paths choose the function, its address is
  `Unk_MethodAddress(&Job::Next)`, a member function's pointer read as its first word. A time compared with the jobs' clock is an inline
  function too, with the time by reference: the clock's pointer, then the time, then the tick are read.
- **pead's strings for a call** (`tools/lift/safestrings.py`, off with `{"strings": False}`). `f(5, "pia nex heap")`
  makes a `pead::SafeStringBase<char>` on the stack: a store of its vtable's address and one of the text's.
- **More small changes of a text** (`tools/lift/edits.py`): what follows a loop at the test that leaves it or the other
  way round (also with the tests around it as guards), and the constants that the last `if` returns in a variable.
- **NEX's result codes** (`lib/nex/include/nn/nex/Unk_15bbc10.h`). A code passed by value is built in its parameter's copy:
  the setter's placeholder names the parameter's class, which the header derives from the code's.
- **NEX's reads of a stream** (`tools/lift/nexreads.py`, off with `{"reads": False}`). The DDL's readers are made of the
  inline functions of `nn/nex/ByteStream.h`: a length read byte by byte (three `bfi`s) is `ReadLength`, a test of the
  buffer's size with a value or 0 and `m_error` is `ReadField`, and the structure's version and length around them end
  with `EndStructure`. The lifter's locals for the position, the size and the error's place are those functions' own.
- **Bytes copied from a bool** (`tools/lift/copiedbools.py`, off with `{"copied_bools": False}`). A member copied to or
  from another object's `bool` is a `bool` in both: clang loads a `u8` and masks it first.
- **NEX's lists of structures** (by hand: `lib/nex/ddl/Lists.cpp`). A reader is `clear`, `ReadLength`, `reserve` and
  `push_back` on a `std::vector` with NEX's allocator. The vector's out-of-line parts are explicit instances, once the
  element has a copy constructor that copies member by member in a base, and a derived class whose vtable it carries.
- **NEX's results of calls** (by hand: `lib/nex/ddl/Results.cpp`). `bl 0x71016340b0 ; cbz x0` is the caller's object for a
  result or null, and then the result is read into a local one that's dropped (`ReadResult`). A global read before a loop or a
  constructor although calls follow is `const`, or a default argument.
- **`x8` over a loop.** The caller's place for a result can be used after a loop that doesn't touch `x8`; it's read there
  as before the loop.
- **A static flag** (by hand so far). `ldrb w8, [flag]; tbz w8, #0` with the other way at the function's end is a file's own
  `static bool` that only gets one value besides its first: LLVM made it an `i1`. In place of `extern u8` and `& 1` the text
  needs the flag's definition and the function that sets it, i.e. the whole file.
- **Packed bit fields** (`tools/lift/packed.py`). A load of four bytes and one
  of the fifth, put together, are the 40 bits of a `struct
  __attribute__((packed))`; both parts of its stores become the fields' own.
- **Switches without a jump table** (`tools/lift/trees.py`). Tests of a value
  that was rotated are a switch whose cases are the same distance from each
  other. A chain of tests of a `u16` that uses the sign after its first test
  is `switch (static_cast<s16>(a1))`. Tests for constants in the order clang
  makes of a switch (ascending, but the last one changed places) are tried as
  one (`{"chains": True}`). A member loaded between two of the tests was read
  before the switch: clang sinks a load behind the test of a case that doesn't
  use it (0x71012dee30 and 3 more).
- **Switches of three or four cases** (`tools/lift/trees.py`, `{"cased":
  True}`). `case 0: case 1: ...; case 2: ...;` has no table: `cmp w1, #2;
  b.hs`, and where that goes a `b.ne` on the same flags (two ifs compare
  twice). `case 3: case 4:` is `sub w8, w0, #3; cmp w8, #2`. Two ifs give the
  second form as well, so the switch is only tried.
- **An argument inside its object**: an argument that's only used with one
  negative offset, or as `a0 - 0x20`, is a member of what starts there
  (`{"rebased": "number"}`: the subtraction made of numbers).
- **Searches in lists** (`tools/lift/finds.py`, `{"finds": True}`). An inlined
  `Find` returns null for an empty hash table and at the list's end, and clang
  sends each way straight to what follows. They go through one test of the
  result again, and `x - x / n * n` is `x % n`, a local where it was computed
  before the table was read.
- **Searches in arrays** (`tools/lift/arrays.py`, `{"arrays": True}`). The same
  for an array's: the loop's end skips the test `it != End()`, so that way goes
  through it again. The two ends stay apart only where whole iterators are
  compared by reference (`Unk_ArrayIterator`), not their pointers.
  With `{"arrays": "exists"}` the search is an inlined `Exists(key)`: `cmp x9,
  x8 ; b.eq <none> ; add x0, x9, #8` gives back the item's value or null. It
  has the search in a function of its own, reads the array's members again each
  time, and where nothing can be added after it the null it gave back goes on.
- **Items added to a growing array** (`tools/lift/grown.py`, off with
  `{"grown": False}`). `ldp w23, w24, [x21, #0x28] ; cmp w23, w24 ; b.lo` and
  an allocation, an unrolled loop that moves the items and a free behind it are
  Wwise's `AddLast()` (`Unk_GrowArray` in `lib/wwise/src/Unk_KeyArray.h`, with
  its pool and by how many items it grows). The loop says what an item is: its
  size, the order its members are copied in, what its constructor sets. The
  array must be a declared member (`self->field_2a8.AddLast()`), not a cast.
  `cbz n ; <allocate n items> ; cbz x0 ; str n` is `Reserve(n)`; the loop behind
  it has its test only at the top, or clang moves loads out of it too early.
- **Floats added to a member** (`compound` in `tools/lift/emit.py`). `bl f ; ldr
  s1, [x19, #0x18] ; fadd s0, s1, s0` is `x->field_18 += f()`: clang evaluates
  the right side first. `x->field_18 + f()` reads the member before the call.
- **Kept floats** (`returns` in `tools/lift/shape.py`). `mov v0.16b, v8.16b` in
  the last block means that a kept float is returned only after the last call.
  Before one it's that call's argument, and `mov w0, #1` is what's returned.
- **Gaps closed** (`tools/lift/gaps.py`, `{"gaps": "pointer"}`). The loop that
  moves an array's items down by one after an erased one is rolled up
  (`reroll.py`) and becomes `Unk_CloseGap(item, end)`. Each item is copied whole:
  member by member clang unrolls the loop by 4 instead of 8. An item of 12 bytes
  in 16 is copied as 12 (`ldr x`, `ldr w`) only if it has a constructor.
- **Bytes of a word** (`tools/lift/wordbits.py`, `{"words": ...}`). `ldrb w8 ; mul
  w2, w8, w9` can be `u32 field_c : 8, : 24;` instead of `u8 field_c`, whose
  product is widened to `mul x2`. It's tried for each byte that begins a word of
  which nothing else is known, one at a time.
- **Values found by a key** (`tools/lift/bundles.py`). `ldrb w11, [x10], #1 ;
  add w12, w11, #4 ; and x12, x12, #0x1fc` starts the search in a block of a
  count, that many keys and, aligned to 4, their values. The loop and its ways
  around the test of the result are one call of `Unk_FindInBundle`. Its values
  must be typed: `&values[i]` is an address clang doesn't know to be non-null.
  `str w8, [sp, #0xc] ; ... csel x8, x9, x8, eq` picks the value or a default on
  the stack: `Unk_GetFromBundle`, with a local's life that ends before a call at
  the end (`{"defaults": False}`: in the function itself).
- **Blocks of several sizes** (`result_key` in `tools/lift/emit.py`). What
  calls of one function return has one type, unless their last argument is
  another constant each time: an allocator's blocks are of as many classes
  (`{"sizes": False}`: one all the same).
- **Values that were pointers** (`{"pointers": "all"}`). For clang two pointers
  are rarely equal; of two numbers it assumes nothing. `b.eq` to what's found
  with the rest of the loop copied before it (`ldr x23, [x23, #0x180] ; cbnz
  x23, <top> ; b <end> ; <use>`) shows that the compared `u64`s are pointers.
  `mov w0, wzr ; ret` twice after such a loop is one `return false`
  (`{"bottoms": True}`).
- **Virtual calls that were joined** (`calls_apart` in `tools/lift/splits.py`).
  One `br` whose ways each read the function from the object's table are as many
  calls.
- **Calls of itself that stayed calls** (`{"entered": True}`). `b` to the
  function's first instruction, before its stack is set up, isn't a loop: clang
  makes none of a tail call where a local's address is taken.
- **Random numbers** (`tools/lift/randoms.py`). `seed = seed * a + 1` is
  `Unk_Random()`, and with a test of `high - low` before it `Unk_RandomIn(low,
  high)`, whose parameters are references (`{"random": False}` turns it off,
  `{"random": "all"}` makes calls of the numbers alone too).
- **Copies whose null is known** (`null_copies` in `tools/lift/refs.py`,
  `{"null_copies": True}`). A copied reference on the way around its count,
  passed on as `mov x0, xzr` where the other way has `mov x0, x25`: the copy
  tests its own pointer, not the one it was copied from.
- **Floats that are kept and returned** (`returns` in `tools/lift/shape.py`).
  `mov v0.16b, v8.16b` before the registers are restored: the function returns
  a `float`, although every value in it is a parameter or a call's result.
- **Random numbers of a distribution** (`tools/lift/uniform.py`). `ror x, #40 ;
  ror x, #0x1b` is a step of the xoroshiro128+ generator; with `and #0x7f ; cmp
  #0x63 ; b.hi` around it, or a mask made from `clz`, libc++'s
  `std::uniform_int_distribution<u32>(0, 99)`, inlined with its tests for a
  range of one number and of all of them. The lower bound is added to what it
  returns (`{"uniform": False}` turns it off).
- **Floats that are only passed on** (`tools/lift/floats.py`). `mov v8.16b,
  v0.16b` doesn't say what the call returned: a `float`, unless something
  reads it as a `double`. The same goes for a parameter of a function without
  a name (`Env.half_floats`).
- **Arrays that are members** (`tools/lift/rows.py`, `{"rows": True}`).
  `add x9, x21, x8, lsl #4 ; ldr w8, [x9, #0x38]` is `p->field_30[i].field_8`;
  with a pointer to the array's start, its offset is added first.
- **Locals with a constructor** (`tools/lift/made.py`). Constants stored before
  the rest, `mov w9, #0xff ; str x0, [sp] ; ... strb w9, [sp, #0x18]`, are a
  constructor's initialisers, and the assignments after it are the function's
  (`{"made": "object"}`), the constructor's arguments, where they're read before
  the constants are stored (`{"made": "args"}`), or, for an argument by value,
  those of a constructor with a parameter (`{"made": "value"}`).
- **Words in registers that were moved whole** (`{"halved": True}`): `mov x21,
  x2` and only `w21` read after it is a struct of four bytes passed by value,
  whose variable has 32 bits.
- **A member that a secondary base clears** (`tools/lift/sided.py`,
  `{"sided": True}`). gflib3's reference-counted objects have their count at
  `+0x50`, after the interface at `+0x48`, and it's zeroed before the class's
  vptrs are stored: a base's constructor does that, not the class's.
- **Cases that return after the switch** (`lift/spelled.py`, `{"spelled":
  "after"}`). Several cases that `return 0` leave with `break` for one `return
  0` after the switch; what followed the switch is the end of the case that went
  there, and the case that does more first falls into it.
- **Other spellings** (`tools/lift/spelled.py`, `{"spelled": name}`): a pass
  over the finished text for each, tried where it changes something, like the
  end of a pool's chunk computed as a number, or one store through a pointer
  that an `if` chose as a store in each of its arms, or an element's address
  from its array and index where two arrays shared the offset, or the size of
  what's allocated as a local, computed before the pool's number is read, or a bool that's converted to a float
  (`fcsel s0, s9, s8, ne`, s9 being 1.0; from `x != 0 ? 1.0f : 0.0f` clang makes the opposite test), or a vector whose
  elements are all computed before the first one is put in it (`float32x4_t{a * b, c * d, e * f, 0.0f}`), or a loop
  over a state machine's steps whose `switch` and condition both read the member (`do { switch (self->step) { ... } } while
  (self->step == 6)`: one register and no copies, where a local of the lifted text leaves a `mov w8, #6`), or a returned
  reference that's moved from in the same statement as the call, so before the references made for the arguments are
  dropped (`p = Unk_Take(f(Unk_239a418_Ref<X>(q)))`).
- **Elements found by a member function** (`elements` in `tools/lift/spelled.py`). `add x8, x0, x1, lsl #3; ldr x0, [x8,
  #0x18]!`-like code, which reaches an array's element without folding the array's offset into its address, comes from an
  inline member that returns `items[at]` by reference (`Unk_ItemsAt<T, 0x18>`). `literal` hashes a string literal in the
  call that takes it instead of in a variable declared before.
- **Where a function returns** (`tools/lift/reshaped.py`). The lifter gives a path that ends early its own `return`. `nested`
  puts what follows under its condition instead, `merged` joins such conditions with `&&`, and `joined` writes a call
  that each arm makes with one other argument once, with a variable that the arms set. `threadlocks` writes the lock that
  has a thread as its owner (`nn::os::GetCurrentThread`, a compare and exchange, an event) as an object whose
  destructor gives it back on each way out.
- **`for` loops** (`tools/lift/looped.py`). A `do` under the test for its first round is a `for` over its index
  (`looped`), and the pointers that step with it are `array[i]` (`indexed`). The bound that such a loop reads each time
  is in its test. `narrowed` makes the index a `u32`, which clang widens when the bound is one. Spellings are tried one on
  top of the other.
- **Addresses that both arms work out** (`met`, off with `{"met": False}`). Where `ldr x2, [x22, #0x30]!` in one arm and
  `add x22, x21, #0x30` in the other make one address, it's one expression after the `if`, not a variable that each arm
  sets. An owner that is an array's element (`self->field_20[i]`) gets its deleter in one assignment as other owners do.
- **References in registers** (`tools/lift/owned.py`, off with `{"owned": False}`). A getter returns a
  counted reference by value, and once it's inlined the reference is never in memory: only `if (p) count(p); ...
  if (p) drop(p);` is left, in several copies where the function has several ends, with the null pointer's path split
  off. The drops tell the scope. For one statement it's a temporary (`f(Unk_239a418_Ref<X>(self->field_8).m_ptr)`),
  for more a variable. One made while another lives, and dropped after it, is a getter's result read through a
  getter's result (`Ref<Y> p1(Ref<X>(...).m_ptr->field_20)`), or `Unk_ReadWith(Ref<X>(...), member)`. A member that counts the
  new object, stores it and drops the old one is `Unk_Share(slot, p)`; one that drops its own first is
  `Unk_Assign(slot, Ref<X>(...))`. A result's slot that's dropped without being cleared
  gave its reference away: `Ref<X> r0(static_cast<Ref<X>&&>(f()))`. A member that's tested before it's counted is asked
  through its reference first and copied after that: `const Ref<X>& w0 = ...; if (w0.Get() == nullptr) return; Ref<X> p0(w0);`.
- **Values between two bounds by reference** (`tools/lift/bounded.py`, off with `{"bounded": False}`). A value and two
  constants stored on the stack, two `csel`s of their addresses and a load are `Unk_Bounded(value, low, high)`, which
  takes and returns `const T&`; written in place, clang picks among the values instead. Assigned back to the value, the result
  is loaded as an integer where it's only stored; read more than once, it's a `const f32&`.
- **Blocks constructed where they go** (`tools/lift/blockcopies.py`, tried as `{"blockcopies": "made"}`). An assigned
  `Unk_Block<N>` has the address that it's read from worked out first, `new (to) Unk_Block<N>(*from)` the one that it's
  written to: `add x9, x20, #0x184; add x8, x19, #0x194` is the value of an optional, copied when that's made.
- **Objects found from one of their bases** (`tools/lift/pointed.py`, tried as `{"pointed": True}`). `reinterpret_cast<u8*>(p) - 0x50`,
  not `reinterpret_cast<u64>(p) - 0x50`: clang adds up offsets of pointers (`ldr x8, [x20, #-8]!`), and works out an integer
  first (`sub x21, x21, #0x50`).
- **Numbers compared with a hash** (off with `{"numbered": False}`). What's compared with a constant above 2^40 is a `u64`,
  even where a `void*` parameter takes it. clang takes two pointers to be different more often than not, so with
  pointers the block for the equal case moves to the function's end.
- **Counts at another place** (`tools/lift/behind.py`). In a class with a base before gflib3's object the count isn't
  at +0x48. The lock of a handle says where: it subtracts the interface's place from the interface's address, and the
  count is 8 bytes before that. What such an `Unk_Lock<T>` returned is counted through an overload of `Unk_CountOf` for T.
- **Null handles** (`tools/lift/handles.py`, off with `{"handles": False}`). `h ? h->Lock() : Ref<T>()` clears the
  result's slot when `h` is null, and clang copies what follows for that null pointer: its members are accesses near
  zero (`mov w8, #0x60; str w9, [x8]`). The copy is cut off and the null way goes on behind the call.
- **Views found by name** (`tools/lift/views.py`, off with `{"views": False}`). `View_Top`'s lookup inlined is
  `std::find_if` over the frame's vector of views, with the name captured **by value**: the name's other members and its
  destructor are gone from the code, but only with them does the empty vector's path look at the vector's end again, as the
  original does. The hash is all that's left of the name (`Unk_HashedName(0x2651d5ef7b32db44)`).
- **One statement for several tests** (`tools/lift/twice.py`, `{"twice": 1}` or `2`). `if (a1 == 2) f(); else if (a1 == 3)
  f();` keeps two compares where `a1 == 2 || a1 == 3` becomes `(a1 | 1) == 3`; clang merges the calls after that.
- **One `return`** (`tools/lift/oneexit.py`, `{"one": 1}` to `3`): a `result` that the branches set, for functions that
  keep branches where a `return` in each arm gives `csel`s. A `switch` that ends the function sets it in its cases,
  with a `break` each.
- **A result's class told by code** (`Env.copied_result`, off with `{"told": False}`). An unnamed function that puts its
  result in memory says which class it is by the copy constructor it runs on x8 (`return Unk_165e060Value<0>();`), or by
  the function it hands x8 on to. The object is only named so when it has the class's fields alone.
- **Bytes on the stack at 4 mod 8** (`{"slots": False}` turns it off): clang aligns a struct on the stack to 8, so an
  object of equal fields at such a place is an array (Pia's messages, `u8 message[3]`).
- **Loops that count** (`tools/lift/counted.py`, `{"counted": True}` or a type). clang tests at the end, counts in
  words and compares with `!=`; `for (u8 i = 0; i < n; ++i)` puts the step last and gives the variable the type its
  test is made in. The small changes of a near miss also try a condition's tests in other orders (`operands`).
- **Callees in the same file** (`tools/lift/beside.py`, `search --beside`, `{"with": ((address, options), ...)}`).
  Clang goes through a file's functions callees first and uses what a body shows at its calls. In practice that's nearly
  always one thing: a reference argument that's only read (`nocapture readonly`), so that a counted reference
  passed by value or by `const&` isn't loaded from its slot again after the call (`str x21, [sp, #8]; bl f; cbz x21`, where a
  function that's only declared gives `ldr x0, [sp, #8]; cbz x0`). `--beside` tries near misses with those of their
  matching callees (within 64 KB, too large to be inlined) whose bodies show something, in front of them; `write` takes the callee
  out of its generated file and puts both into one. Where another source defines the callee, or its file has another
  caller that needs it, `write` says so: that's a merge by hand. The other way round it's evidence, too: a caller that
  does load the slot again isn't in its callee's translation unit. What matches in such a run is tried beside its
  callers in turn, so chains (`with` in a callee's own options) come out of one run. `--beside near` takes callees that don't match
  yet as well: their bodies tell the same. `write --near` puts those in as `NON_MATCHING` ones.
- **Callees' narrow parameters** (`env.narrower`, `{"given": ((address, ((index, type), ...)), ...)}`). A placeholder says `u32` of
  an argument in `w2`, but a caller compiles differently for a `bool`, `u8` or `u16`: `ldrb w3` before `ldrb w2`, no `and
  w1, w1, #0xff`, a flag that's stored and passed. The callee's code tells which types are possible: all that it reads are the
  low bits (`tbz w2, #0`, `bfxil w9, w2, #0, #1`, `and w8, w2, #0xff`). The search tries those for each near miss.
  Where the callee has its name already, `write` lists the new one in `build/cache/lift-retypes.csv` for `tools/retype.py`, which checks
  the callee and its other callers.
- **Two values picked by a number** (`cases` in `tools/lift/spelled.py`): `x > 6 ? a : x != 3 ? b : a` is a `switch` whose
  cases are listed.
- **A flag at each use** (`flags` there): a `!x` or `x == y` that a number holds for more than one use is written at each of them.
  Clang makes one of it again, but where the first use is.
- **Cases in another order** (`tools/lift/arms.py`, `{"arms": ((switch, case, its new place), ...)}`). Where a variable that every
  case sets gets one of its constants before the jump (`mov w20, #7` before `br x8` or `b.hi`), that is the value of the case that the source
  has first, or of a `default` that stands first; the lifter writes the cases by their numbers. The best spelling of a near miss is tried with
  its cases moved, one after the other, for as long as the code gets closer.
- **A switch's cases in the order of their numbers** (`tools/lift/numbered.py`, `{"numbered": True}`), `default` last, instead of the
  blocks' order: the places of temporaries on the stack follow the source's.
- **What ends a function, in each branch that leads to it** (`tools/lift/apiece.py`, `{"apiece": 1}`, 2 for the branches at their
  ends, too): `case 3: ...; f(context); return true;` for every case instead of once after the `switch`. Clang merges the copies when
  registers are chosen already, so a value that only the end uses is computed before the first branch and kept.
- **Members that threads share** (`tools/lift/shared.py`, `{"shared": ((struct, member), ...)}`, NEX and Pia only). A plain member's
  instructions where clang wasn't free to join two stores of a constant, or to take the value it has: a relaxed `std::atomic`. One member
  each explains eight functions of Pia: positions of the queues between its threads, the threads' states.
- **PiaNex is NEX's** (`liftgen.nex_container`). The part of Pia that calls NEX (`nn::pia::nex`) was built with NEX's options: strict
  aliasing, libc++'s containers. A function of Pia that takes or frees a node of NEX's containers itself is lifted as `lib/nex`'s.
- **Switches over an `enum class : u8`** (`tools/lift/enumerated.py`, `{"enumerated": True}`): the same code as a `u8`'s in nearly all
  functions, except where the promotion to `int` leaves another mask.
- **Results as wide as other callers show** (`tools/lift/returned.py`, `env.result_width`, off with `{"results": False}`). One caller that
  masks a result (`and w8, w0, #0xff`) can't tell a `u8` function from a `u32` one of which it takes the low byte, but all callers
  together can: a `u32`'s test with a mask is `tst w0, #0xfe`, and somebody stores or compares the whole word. A masked value that's
  converted with `scvtf` is an `int` or `u32`, too: a `u16`'s own conversion is `ucvtf`, a cast to `s32` between or not. So is one that comes
  first in a product or sum with something computed (`mul w8, w8, w25`, w8 the masked result).
- **Parameters as wide as other callers show** (`returned.passed`, `env.told`). Nobody extends the `u8` that it passes on for a parameter that
  is one, and everybody does for a `u32`. What the calls show is tried with `given` before the types that the callee's code allows.
  Parameters that a placeholder's name lacks, because every caller passes them or its code reads them (`env.lacking`), are tried the
  same way: `mov w1, w20` in front of a call that seems to take one argument.
- **Variables of which the low bits are read** (`tools/lift/smallvars.py`, `{"small": False}` or the number of one group): a local that every use
  casts to `u8` or `u16`, with those it's copied from and to, is one.
- **A sum of 16 bits** (`add w8, w9, w8`, w9 a `u16` just loaded, w8 a difference): clang puts a promoted load second (`w8, w9`), unless it
  could do the sum in 16 bits, so the difference was a `u16` first: `field += static_cast<u16>(a - b)`.
- **A count that one arm steps** (`appended` in `tools/lift/posts.py`, `{"appended": True}`): `if (f(p)) { list[n++] = g(p); }`, which leaves
  a second variable for the count behind the `if`.
- **Loops of a few rounds** (`tools/lift/unrolled.py`, `{"rolled": "all"}`, a number for one of them, or `("last", "true")`). clang writes
  `for (u32 i = 0; i < 5; ++i)` out in full. The rounds are still laid out as a loop's (`r |= f(i)` is `orr w24, w24, w8` each time, where the same
  sums written by hand get sorted), and an early `return` in them shares one exit. Statements that repeat, with numbers and members at equal
  distances, become the loop; the last round may be merged with the function's end (`if (!f(4)) return false; return true;`), and the
  first one reads `f(self)` where the others are `f(&self->field_10)`. Members that the loop goes through are declared as an array:
  `(&self->field_10)[i]` costs an `add` of its own.
- **Conditions of a few equal tests** (`chained` in `tools/lift/unrolled.py`, `{"chained": True}`): `if (l0.field_0 == 0 && l0.field_10 == 0 &&
  l0.field_20 == 0)` was such a loop with a `break` or `return` in it.
- **A member that's read again in one arm** (`tools/lift/reloads.py`, `{"reloads": True}`): `p3 = c ? self->field_30 (read anew) : p1`, p1 the
  same member read before the `if`, is one read behind the `if`: `if (c) { f(p1); } T* p3 = self->field_30;`.
- **`bl g; and w0, w0, #1; ret`** for a `bool g()`: the function returns a `u32`. As a `bool` it would end in `b g`. In the same way `bl g` with
  an epilogue behind it is a narrower result than g's (`tools/lift/untailed.py`), also where only g's callers show that g returns a `u32`.
- **Counts of what holds** (`tools/lift/tallied.py`, `{"tallied": True}` or `"sums"`): `v2 = c ? v1 + 1 : v1;` and so on, the first two folded to
  `c ? a : a ? 2 : 1`, is `if (c) { ++n; }` for each, usually in a loop that's no longer there. `n += c;` folds the first two the other
  way round (`csinc w9, w9, wzr, ne` for the later one).
- **A vector of three computed floats** (`tools/lift/lanes.py`, `{"lanes": True}`): `{x * s, y * s, z * s, 0.0f}` computes the three in this
  order and then sets the lanes. `vsetq_lane_f32(z * s, ...)` computes the last one first.
- **`orn w9, w9, w1; tst w9, #1`** (`either` in `tools/lift/conditions.py`, `{"either": True}`): `n != 0 || !b`, b a bool.
- **Eight bytes below the saved registers** (`spare` in `tools/lift/ir.py`): a frame of 0x100 bytes or more in a function that uses x19 to x28
  has a slot there to free a register with. A stack object that seems to reach the saved registers ends in front of it.
- **A loop's last round that ends the function**: `f(4) == v ? 4 : 5` behind rounds that return their number is `return i;` and `return 5;`, and
  `if (!f(4)) return; g(4);` behind `if (f(i)) { g(i); }` is one more round. A local that the loop goes through is an array (`s8 l0[3]`),
  which clang doesn't align to 8 as it does a struct.
- **A call through a copy of a reference that may be null** (`tools/lift/throughrefs.py`, `{"through": True}`): the call twice, once between
  the count's `vf2` and `vf3` and once without, or `brk #1` for the null one, is `Unk_239a418_Ref<T>(self->field_10).m_ptr->vf14(3)`.
- **Bytes that virtual functions take** (`{"vargs": "u32"}` or `"bool"`): `ldrb w1, [sp, #0xc]` in front of the call shows a byte, but the
  parameter may be a `u32` or a `bool`: with a `u8` one clang puts the load behind the vtable's.
- **Counts of an array's elements** (`tools/lift/tallies.py`, `{"tallies": "wide"}`, `"turned"` or `False`). A loop over four or
  eight elements that counts those with a value is unrolled whole. `mov w10, #2 ; csinc w10, w10, wzr, ne` for the first two
  is a loop in an inline function (`Unk_CountIf<4, 0x4>(&p->field_98, ...)`): written out, clang makes `mov w10, #1 ; cinc` of
  it. Where the second element is tested first, the loop is the function's own.
- **Setters of `bytes`** (`tools/lift/bytefields.py`, off with `{"setters": False}`). A message whose one member is a structure's
  bytes is set with protobuf's inline setter, which makes a `std::string` of them: a heap block of `size + 1` bytes, or up to 22 bytes in
  the string itself, then `CreateInstanceNoArena` or an assignment. That's `Unk_SetBytes(p->field_18, value, size)`; written out in
  the function, the string takes a place in the frame that a later heap scope has in the original. The scope of the message's heap
  (`Unk_65da00_Scope`) lasts to the function's end, though nothing reads it, so it gets no block of its own.
- **Keys looked up in an `unordered_map`** (`tools/lift/hashfinds.py`, off with `{"hashfinds": False}`). libc++'s `find`
  is inlined: `n & (n - 1)` with a `udiv` beside it, then two loops over the bucket's nodes, one for each kind of `n`. All of it is one
  value, `Unk_FindNode<Node, K>(map, key)`, the node or null. When nothing asks for `end()` (`map.find(key)->second`), clang
  leaves out every test for the bucket's end. The `find` of a const map compares `cmp key, hash`, the other one `cmp hash, key`.
- **Room to free a register** (`Builder.scavenges`). In a frame of more than 255 bytes with all of x19 to x28 saved, clang
  keeps 8 bytes next to the saved registers. The stack object after them is that much smaller than it looks.
- **Conditions that a test picks** (`Shaper.either`, off with `{"either": False}`). Where both ways of a test end in a test of
  their own and those two have the same ends, the source has one `if (c ? x : y)`. What the `if` guards is there once, and
  isn't next to either test in clang's own order: `cmp w8, #6 ; b.ge` for an `x < 6` whose way comes next, instead of `cmp w8, #5 ; b.gt`.
- **What `vf0()` returns** (`tools/lift/typeslots.py`, off with `{"typeslots": False}`). The first virtual function of gflib3's
  objects returns an `Unk_239a418_Type*`. From a slot declared as `void*` it takes a cast, and that changes places in
  a comparison (`cmp x0, x22` for `cmp x22, x0`).
- **The thread's current allocator, read** (`with_current` in `tools/lift/current.py`, off with `{"currents": False}`). `ldur x0, [x8, #-8] ;
  cbnz x0` and else a call of `Unk_65d700`, with one tail behind both, is an inline function's result: `Unk_Current<T>()`, and
  `Unk_Top<T>()` without the default. Written out, clang copies what follows for each way.
- **The first element or null** (`firsts` in `tools/lift/spelled.py`): `v.empty() ? nullptr : v[0]`, `empty` counting the elements. `last - first
  == 0` puts the null way first (`cmp x9, x8 ; b.ne`); `first == last` compares two pointers, which clang takes to be different.
- **Numbers that are pointers** compared with each other (`{"pointers": "all"}`): the same goes for what an `ldar` loads, as the
  thread that holds a lock. The way for equal ones is laid out last (`cmp x0, x19 ; b.eq`).
- **Results that are bytes** (`tools/lift/lowresults.py`, `{"low_results": ("u8", own)}`). `and w8, w0, #0xff ; cmp w8, #7` is the test of
  a `u8` result; of a `u32` cast to `u8`, clang makes `tst w0, #0xf8`. With `own` the function itself returns one, too.
- **Results that are small structs** (`tools/lift/pieces.py`, off with `{"pieces": False}`). `tst w0, #0xff ; lsr x21, x0, #0x20` right after
  the call: clang takes `{u8, u32}` in x0 apart at once, and shifts a `u64` where it's used.
- **Checks of a pointer and what it points to** (`tools/lift/checked.py`, `{"checked": True}`): `p == nullptr || f(p)` in a function of its own.
  The bool that an inline function returns is one bit (`mov w20, w0`), a local's is a byte (`and w20, w0, #1`).
- **A bool joined with a call's** (`shorts` in `tools/lift/spelled.py`): `orr w8, w21, w0 ; and w0, w8, #1` is `f() || v`, v a local, or `f() && v`.
- **Conditions with a constant** (`Shaper.bad`). `cmp w1, #0 ; b.le` is `!(x > 0)`, since clang makes `x < 1` of
  `x <= 0`, and `cmp w0, #0x1f3 ; cinc w0, w8, ls` is `x > 0x1f3 ? 2 : 3`: the arms are the other way round.
- **Items searched in a vector** (`tools/lift/vectorfinds.py`). A look at the first item, then a loop from the
  second one that ends with `ldr x12, [x10], #0x20 ; cmp ; b.ne ; sub x10, x10, #0x20`, is `std::find_if` over a
  `std::vector`. Its iterators are what counts: a loop over pointers, even in an inlined function, is turned once
  and not twice. The key goes by reference into a function object (`Unk_KeyIs`), and what was found is compared
  with `items.end()`. If all that's read of it is its index (`cmp x10, x9 ; csinv w9, w10, wzr, ne`, or a second
  test for -1 after the one for the end), an inlined function returned that: `Unk_KeyedIndex`. It has `auto end =
  items.end();` first where the two members aren't loaded by one `ldp`. `{"vectorfinds": "items"}` keeps the
  item, `{"vectorfinds": False}` the loop.
- **`items.at(i)`** (`tools/lift/vectorats.py`). A count of items compared with an index, and libc++'s
  `__throw_out_of_range` for the vector where it isn't below that. `{"vectorats": "joined"}` leaves the item in the
  expression that uses it (`a.at(i).b.at(j) = x`), `{"vectorats": "first"}` writes a test of `begin == end` before
  that error as `.at(0)`, and `False` turns it off.
- **Objects that outlive the call that reads them** (`unscoped` in `tools/lift/spelled.py`): `Name l0("..."); s32 r = Find(items, l0);`
  with its destructor at the end of everything rather than right after the call, so what follows is in its scope.
- **Literals with their hashes** (`tools/lift/namedliterals.py`, off with `{"namedliterals": False}`). The object that 0x71005cfad0
  makes a name of is a temporary, `Unk_5cfad0_Literal("PM_G").Unk_5cfad0()`: it lies below the name in the frame, and
  `stp x8, x9, [sp, #8]` stores its hash and text at once. A local that's filled member by member lies above it.
  `{"namedliterals": "passed"}` does the same for literals that are passed by reference.
  A literal of up to three characters is told from other data by its hash (`Labels.short_texts`).
- **Objects of one expression** (`at_once` in `tools/lift/spelled.py`): `a = Find(items, name.Get())->b;` drops what `Find` returned
  only after the assignment, then the name.
- **Initial values in the members' order** (`tools/lift/ascending.py`, `{"ascending": True}`). Constants stored in a row are the
  initializers of a constructor, so they ran from the lowest offset to the highest; store merging and pairing leave them in another
  order in the code, and written in that one they're merged differently again. 0x710098af30 matches only sorted. `"own"` leaves the
  inline constructors as they are.
- **Members with a getter of their own** (`tools/lift/heldparts.py`, `{"held_part": which}`). `ldr x8, [sp, #8]` for a test and
  `ldr x0, [sp, #8]` again for the destructor of the same reference: jump threading keeps the pointer only when the first read is within
  six instructions of the branch. A member of a class with an inline getter is one address more when it looks, as in 0x7100f69e90.
- **Members that are a `std::unique_ptr`** (`tools/lift/realowners.py`, `{"real_owner": True}`). `field_78 = Unk_Deleter<A*>{...}`
  after a call through the old one's keeps the addresses of its words in registers over the call. Where the code makes them twice
  (`b 1f ; add x22, x19, #0x78 ; add x23, x19, #0x80 ; 1:`), the member is a `std::unique_ptr<T, D>` with a trivially copied `D`,
  whose `operator()` destroys the object and frees it. A constructor's own zeros for such a member are left out, since the code
  would share their addresses: they're the pointer's default constructor. 0x710082b0f0, 0x71010dacc0 and 9 more. `"cast"` leaves
  the class as it is.
- **Values that a switch lists without using them** (`tools/lift/unusedvalues.py`, `{"unused_values": (low, last)}`). A state
  machine's `switch` names all states, and those in which nothing is made return an empty reference of their own. The compiler
  merges that block with the default's after it has given both a frequency, so the merged block comes second instead of late in
  the function. The values from `low` up to the largest that have no case get one with the default's code; `last` puts the
  `default` behind the cases. Functions that call `Unk_e7c160_Next` for each state need `(1, True)`.
- **Arguments that an inline function forwards** (`tools/lift/byforward.py`, `{"by_forward": True}`). A member function of `Unk_New`
  takes what the constructor gets by reference. Where a parameter is stored as the function begins (`sturh w1 ; strb w8`, before the
  allocator is loaded), it isn't copied into a temporary: an inline function, a template with `A&&...`, passes the parameters' own
  addresses on, and returns the counted reference. `Unk_New`'s object then lies before the caller's temporaries in the frame.
- **A register that callers don't seem to pass** (`sigs.consumed`). `id = p->count++` as an argument is `ldr x1 ; add x9, x1, #1`: the
  caller reads the register itself, so its calls don't count as passing it. What the callee's first instructions store or calculate
  with is a parameter in any case, and no empty class.
- **Structs copied whole** (`tools/lift/wholecopies.py`, `{"whole_copies": True}`). An assignment of a struct stays one `memcpy` until
  clang selects instructions, so `ldp`/`stp` pairs of its members come out in an odd order, and what's set next is stored a second time.
  Members that go from one object to the same places of another with no call between are one assignment: `Local l0 = Unk_1f0dde8;`.
- **Numbers of a range** (`oneof` and `limits` in `tools/lift/spelled.py`): `x - 1 <= 1` is `x == 1 || x == 2` or `x >= 1 && x < 3`. The
  first becomes one comparison only after the conditions around it are joined, so `ccmp`s and the order of the tests differ.
- **Addresses taken before earlier calls** (`tools/lift/foretold.py`, `{"foretold": (offset, use, calls back)}`). `add x21, x19, #0xa0` in
  front of a call and `mov x0, x21` after it: the source had the address in a name, or as `this` of a member whose inline constructor
  calls something first. Clang makes the address again at each use otherwise. A fourth part of the option names an inline constructor.
- **Bytes that are bools**: a member's byte that's only compared with 0, stored, or passed to a `bool` parameter is a `bool`. As
  a `u8` the call would convert it.
- **NEX's station URLs** (`tools/lift/stationurls.py`, off with `{"urls": False}`; `lib/nex/include/nn/nex/StationURL.h`).
  `nn::nex::StationURL`'s constructors and destructor are inline and long: three maps, a new `InetAddress`, a call that
  parses the text, then the text freed, the address deleted, the maps destroyed. They're one operation each for a URL on
  the stack. Clang can have threaded the constructor's second test of the flag through the first; that's undone first.
- **NEX's lists** (`tools/lift/nexlists.py`, off with `{"lists": False}`). `nn::nex::qList<T>` is a `std::list` with NEX's
  allocator: its constructor, `clear()`'s loop, `push_back` of a number or a URL and `pop_front` are the list's functions
  again, on the stack or in a member, and a loop over its links has its iterators.
- **Pia's strings** (`tools/lift/fixedstrings.py`, off with `{"fixed": False}`; `lib/pia/common/Unk_23a2c98.h`). The
  constructor of `nn::pia::common::FixedString<48>` (and 256) is inline: the members, then a loop over 0xc0 bytes, four at a
  time. The destructor is empty, so the frame tells the string's scope: its slot shared with other objects, it ends with the
  block that uses it, and otherwise with the function. Most were written for a log that isn't there any more.
- An object passed by value that's lower on the stack than the function's own objects is an inlined function's (`lift/midbases.py`): with the
  base's constructor, NEX's `StepSequenceJob(2, Unk_15c5880_arg())`, a class with an inline constructor stands between the two, as in 0x710163a980.
- Two objects passed by value have their places in the source's order, the first the highest one, whatever the order of the blocks:
  `if (!c) { f(Error(4)); return true; }` before the rest (`lift/guards.py`), as in 0x7101574230.
- **Pia's jobs** set a state, a result and the next step in each arm, and clang merges the ends. The spellings, each a further option of the
  best one: what follows an `if` in its arms, with the values they'd have set for it (`lift/leafwise.py`, `{"leafwise": 0}`; also in the cases of a `switch`,
  and up to the end of a void function); one `return` after
  arms that would each give the same constant, in both orders (`lift/fallout.py`, `{"fallout": 0}`), which moves `mov w0, #5` behind the step's stores;
  the result of a call read in the condition itself (`lift/askedthere.py`, `{"askedthere": True}`); a case of the last `switch` behind it
  (`lift/aftercases.py`, `{"aftercase": 0}`); and deadlines as sums of ticks (`lift/ticks.py`, `{"ticks": "early"}` or `"late"`). 0x7101703f90 takes three.
- **NEX's jobs** go on in steps (`lift/nexsteps.py`, off with `{"jobsteps": False}`): `SetStep(Step(&F, ""))` makes a temporary with a vtable for
  0x71015cc060, `new Step(&F, "")` one for 0x71015cc0b0, and each arm that goes on has its own. Their result codes are temporaries too
  (`lift/codetemps.py`, off with `{"codetemps": False}`): `*p = Unk_15bbc10(0x80010001)`, whose slot is free again for the next. What a job
  is completed with goes by value, or with `{"codetemps": "told"}` as a temporary, whose slot others share: the frame's size tells.
  One passed by value has a place of its own, the first of the source the highest, and the arm that fails comes first in the source
  (`{"codefirst": False}` leaves the order). `{"askedarms": True}` asks two calls' answers in their arms, with the failure in each: clang takes
  the constant used most as the one it makes the others from. `{"handed": True}` gives a call its result through an inline function, which
  copies it once more (0x7101642bc0). The call context a job waits for is a member of 0xc0 bytes (`lift/contexts.py`, off with
  `{"context": False}`): its address comes before its fields. 0x710163c620 and 0x71015dceb0 have most of it.
- **NEX's pseudo-global variables** (`lift/pseudoglobals.py`, off with `{"pseudoglobals": False}`) have an instance for each context: those
  at 0x10, or the value at 0x18 without contexts and for the first one. `Unk_PseudoGlobal<T>(variable)` is the inline accessor. Its two ways to
  the value are one `return`: written out in two arms, clang makes a `csel` of the inner test. 0x71015d9560 and 0x7101609350 have it.
- **NEX's current time** is an object that one of two functions returns (`lift/nextimes.py`, off with `{"nextimes": False}`): 0x71015bde80 with
  the network's clock, 0x71015be030 without it. Their placeholder classes made three objects of its slot. 0x71015f99f0 reads it.
- **Pia's log functions** are empty, but are still told flags (`lift/printouts.py`, off with `{"printouts": False}`): a temporary
  `nn::pia::Unk_1653bb0_flags`. Virtual functions of the same kind are told only 0x10000 or 0x20000.
- **Pia's pools** (`lift/nodesums.py`). An element is freed through the object in it: the list in use gives up `object - 0x10`, and the free
  list 0x18 behind it takes that node plus the word at 0x2c, the word first in the sum (off with `{"nodesums": False}`). The inline function is
  `Unk_1658120_Free`; `{"freed": "late"}` takes the object's address at the call instead of where the element is known, and `{"freed": False}`
  leaves the two calls. `{"itemtypes": True}` gives a deleted `void*` member its class, which keeps its test and `delete`'s apart.
- A function that a header the text includes declares with another result (`operator new`'s in `<nn/nex/RootObject.h>`) keeps the header's
  declaration, and its result is cast (`lift/headers.py`).
- **Payloads of Pia's messages** (`tools/lift/payloads.py`, off with `{"payloads": False}`). The header's size, added up from
  the flags at 0x38, and the pointer at 8 before it are the message's `Data()`.
- **The program's own functions with a format** (`PKcz` at the end of the name) take what the format asks for, or, where the
  format isn't a literal, what the registers were set to. A result that stays without a value (`begun` in
  `tools/lift/outcomes.py`) is declared by the statement that makes it.
- **A load at a loop's top** (`reheaded` in `tools/lift/shape.py`, off with `{"topped": False}`): what was loaded and used
  before the loop and is loaded again at its end is one load in the loop. Clang had moved it to the two ways in.
- **Unrolled loops with the rest behind them** (`epilogue` in `tools/lift/reroll.py`). Where the index starts with a constant, clang puts
  the rounds that are left after the loop of two, four or eight: `and w9, w8, #3 ; cmp ; b.lo`, the long loop, then a loop that counts `n % 4`
  down. The last copy is the loop, and it goes on to `n`. From 1, the odd round's test is `mvn w8, w10 ; and w8, w8, #1`.
- **Results that are tested and returned** (`{"held_results": True}`): `u32 r = f(); if (r != 1) ...; return r;` keeps the call's result in a
  register of its own, where `return f() ...` converts it twice.
- **What a call leaves in d0** counts as a float result only while x0's isn't read: a loop that calls a virtual function with an integer
  result doesn't pass its own float along to the next round's call.
- **Members of an item that was looked up** (`existing` in `tools/lift/grown.py`): `add x8, x10, #8 ; cmp x10, x11 ; csel x8, xzr, x8, eq` is a
  Wwise lookup that gives back the address of the item's value, or null. Items too large for a few registers are moved with `memcpy` when the array grows.
- **Words set byte by byte** (`tools/lift/setbytes.py`, `{"set_bytes": 1}`, or 2 for halves). `mov w8, #0xb0 ; movk w8, #0x40, lsl #16` again for every
  value, next to each other, was four stores of a byte (Wwise's MIDI events). A constant that is one in the source is kept in a register and added to.
- **Destructors inlined in their thunks** (`tools/lift/thunked.py`, `{"thunked": True, "typed": True}`): `mov x19, x0 ; str x9, [x19, #-0x18]!`, where the
  thunk goes on by the pointer it was given. The parameter is typed as a class of the object's size, and calls the destructor, inline, of the whole.

`liftgen.py unwrite <file>` takes functions out again, to search them anew once
the lifter knows a better way to write them. Undecompiled functions whose
placeholder name has fewer parameters than their code reads (`argument x1 not in
the name`) can lose the name, with the lifted functions that call them. Names that a hand-written
source uses are only listed.

The files are placeholders all through: when a class becomes known, move its
functions out by hand and `claims.py` drops the generated copies.

## What's left of the small functions

After these batches (check.py: 25,626 matching), most of game code's
undecompiled functions of up to 16 bytes (11,761 by
`funcs.py patterns --area game --status U --max 16`) are blocked on something
bigger rather than on the lifters:

| Shape | Count | What it waits for |
|---|---|---|
| `sub x0, x0, #N ; b T` | 2,921 | Non-virtual thunks. The compiler emits one with the override it adjusts for, so its target has to be written first, in a class declared with its secondary bases. |
| `ret` | 2,869 | 952 are single function pointers inside static data objects, after data pointers: no-op callbacks in static records, not vtables. 1,915 are referenced nowhere. Nothing says what either belongs to. |
| `ldr x8, [x0] ; str x8, [x1] ; ret` | 2,703 | Copy operations of type-erased callables, one per lambda type. A caller builds a table of them (invoke, copy, ...) on its stack. They're template instances: one template covers them once the wrapper is known. `ldp`/`stp` (281) and `str xzr` (107) are their 16-byte and move variants. |
| `b T` | 1,426 | Forwarders, nearly all in data: `vtables.py` writes one only when its target can be a placeholder (in no vtable, unnamed). The others go to virtual functions, D2s or `operator delete` of classes not written yet. |
| `trap` | 115 | In vtables (an abstract class's deleting destructor, for one) of classes not written yet. |

Larger shapes have their own blockers:

- destructors of derived classes (`store vptr ; b <base D2>`), whose class
  would need its whole vtable declared, not the constructor files' minimal one;
- constructors with several vptrs (multiple inheritance);
- functions that read a field after storing to it.

## Handoff (2026-11-17, updated 2026-11-19)

State after the type getters and the map instances (2026-11-19, later):
check.py reports 47,184 matching and 42 not matching; 26.52% of the code by
bytes. Before them, after the generated tables and FreeType: check.py
State after the allocator families (2026-11-19, later): check.py reports
45,783 matching and 49 not matching; 26.16% of the code by bytes (gflib3
4.4%, startup 10.9%). `tools/familygen.py` writes `src/gflib3/families`
(generated too).

State after the generated tables and FreeType (2026-11-19): check.py
reports 44,938 matching and 42 not matching, in both games; 25.16% of the
code by bytes. Every batch above came from `tools/leafgen.py`,
`tools/vtables.py` (`write`, `ctors`), `tools/typegen.py` and `tools/clonegen.py`.
Their sources in `src/unsorted/leaf`, `src/unsorted/virtual`, `src/unsorted/ctor`,
`src/unsorted/types` and `src/unsorted/clone` are generated: change the generator and rewrite them,
don't edit them by hand. Run `typegen.py write` before `vtables.py write`:
vtables.py skips what typegen writes.

### How a generator batch is run

`vtables.py write` rewrites every file in `src/unsorted/virtual`. It writes
all candidates unless `--only` lists the functions not named yet to keep:

```sh
python tools/vtables.py write --names trial.csv            # every candidate
python tools/funcs.py name --force --from-file trial.csv
python tools/check.py > trial.log                          # builds both games
# keep: trial.csv's addresses minus the BAD lines' sword addresses (only.txt)
git checkout -- src/unsorted/virtual data/functions.csv && git clean -fdq src/unsorted/virtual
python tools/vtables.py write --names keep.csv --only only.txt
python tools/funcs.py name --force --from-file keep.csv
python tools/check.py --update
python tools/check.py --no-build --record-data
```

A trial with every candidate doesn't build any more: since Batch 25 the
lifter gives `write` members with calls and virtual calls it can't declare.
Trial a new kind with `--only` listing its candidates (named functions are
always kept), as Batch 34 did. `ctors --only` lists every constructor to
write, named or not, and the D0s of `implicit_dtors` too.

Before committing a change to `vtables.py`, check that:

- `write --only <empty file>` leaves `src/unsorted/virtual` unchanged on
  master. Named functions are always kept, so that's the same sources, or
  the change broke a class.
- check.py reports no REGRESSION or STALE line. STALE means an O row that
  nothing compiles any more: a class was refused or rewritten without one
  of its matched functions.
- every new `_ZTV<n>Unk_<addr>` row in `data_symbols.csv` sits at `<addr>`.
  A placeholder class is named after its Sword vtable. check.py used not to
  check a vtable reference until the symbol was recorded, so a function
  given to the wrong class "matched", and `--record-data` then recorded the
  wrong address. That happened in #54 (a D2 shared with a derived class
  through an alias). Now Sword checks an unrecorded placeholder vtable
  against the address its name gives, so such a function is BAD in Sword;
  Shield still needs the recorded row.

Other pitfalls:

- A trial's BAD list always includes a few lifted members, such as
  `Unk_2399140::vf2`, that never match. `--only` leaves them out.
- The guarded type getters are sensitive to how many callers they have in
  the TU. clang inlines an inline getter into its only caller, so a class
  whose getter other classes call must share its file with one of them
  (#53). A class whose getter inlines the object's getter needs a file of
  its own.
- Each PR is two commits, the tool change and then the generated sources
  with the CSVs and docs. PRs land with `gh pr merge --rebase`.

### Next steps, by expected yield (2026-11-18)

The 2026-11-17 list is done as far as the generators go (Batches 9-21 and
the bases of #62-#76). What's left, roughly by yield:

0. **By bytes (2026-11-19):** the generators' batches add a few KB each now.
   What moved the byte count was public code (FreeType, found by its strings)
   and the largest functions (generated tables, "The largest functions"
   above). Next by size: functions that are one block repeated (rank the
   unmatched ones by how many 12-instruction windows recur; at the top are
   `0x7100f76f20`, `0x7101315d00`, `0x7100bc27d0`, `0x710165e380` and
   `0x710138a350`, 5-10 KB each), `Unk_95c520` (16,612 bytes: 43 lookups in
   a map of hashes, each feeding a `switch`) and the 239 functions of
   `Unk_23c4ef0`'s table (52 to 2,316 bytes).

1. **More hand-written bases.** Each unlocks the classes that share or
   tail-call its D2. `tools/vtables.py show` on a D2's vtable and a census
   of the D2s that tail-call each base D2 find them. The larger groups left:
   - on `Unk_239a4c0`: `0x7100d3a2b0` (4 classes share it), `0x7101212a90`
     (3), `Unk_23da950`'s `0x7100c277c0` (3; it inlines `Unk_239a418::vf5`
     for the reference at +0x100), and `Unk_2398c40` (owned objects with
     allocator deleters). `Unk_23f5d00` (#74) and `Unk_2419350` (#76) are
     done, and so are the 19 classes on `Unk_23f5d00` that store their
     vptrs before the tail call (Batch 37); `Unk_23f5d00`'s constructor
     needs a root class under `Unk_239a4c0_Base`;
   - the owner heuristic: a D2 belongs to the class whose vtable it stores.
     165 D2s (slot 0 of a primary vtable) store another vtable than their
     owner's: the hand-written bases' (`Unk_23f43c8`'s, with 247 vtables,
     `Unk_23d4470`'s, `Unk_23f4660`'s ...) and `Unk_2419350`'s among them,
     and 130 not matched yet. The largest of those in game code:
     `0x71006b7de0` (22 vtables, it stores `Unk_23a3578`'s: abstract, on the
     object, a reference and two callables, its `vf_type` inline, like
     `Unk_241b640`), `0x7101079c30` (14, `Unk_240ce88`), `0x71005ec610` (12,
     `Unk_2399708`), `0x7100b3c7b0` (9, `Unk_23cf5c8`) and `0x710116b030`
     (7, `Unk_241bfb0`). `python tools/vtables.py stored` lists them
     (`stored_vtable_owners`; with `--area game --unmatched`, 46 after
     #78). The cause is a tie: a class on the base with a vtable as long
     as the base's, at a lower address, owned everything they share,
     type slots too (`Unk_23bcdf0`'s `vf6` and secondary type thunks were
     `Unk_23bcd20`'s, `Unk_23bcd88`'s and `Unk_23bcdc8`'s). 127 of the 165
     are such ties, which `write` now breaks by the vtable the D2 stores
     (Batch 20); the rows still listed wait for other things. The other 38 have an owner with a shorter
     vtable, or store a base's vtable first;
   - on the object: the groups of 6 or fewer from the #62 survey.
   YEBIS (`0x71004bf6a0`, 75 classes) and NEX/Pia (`0x710165baa0`, 52) have
   bigger groups, but they're libraries with RTTI: their classes have real
   names, and `vtables.py` doesn't write library classes.
2. **More classes with an interface.** Batch 16 wrote 62 classes on the
   object with an interface at `+0x60`. Left: those whose D2s release other
   members than references, those with other type shapes, interfaces at
   other offsets (after a bigger base or members), and about 12 classes on
   `Unk_239a4c0` with a second interface at `+0x58`.
3. **The classes on the newest bases.** On `Unk_241b640` (#75), 15
   classes need a function `write` can define as their key function, and 2
   have Batch 9's tail form on an inline-destructor base. `Unk_24284d0`'s
   classes have internal linkage (anonymous namespace, `adrp`+`add`
   vptrs, local-static types): `write` would need anonymous namespaces, and
   they're emitted only with their constructors' TUs. On `Unk_23dc940`, 7
   tail-shaped classes have a class between them and the base. On
   `Unk_239bd80`, the classes' getters call `Unk_239bd80::Unk_GetType`'s
   copy, which loads the base's own getter's statics after `Unk_239bb58`'s
   (`base_type_statics` should follow a base `vf_type` that calls its
   parent's getter out of line).
4. **More member kinds in D2s** (`ref_members`, `tail_members`,
   `inline_members`, `ref_members_empty`): members that are themselves
   objects (a second object D2 inline), light events (`add x0, x19, #N ;
   bl Unk_5cf8d0`: in about 50 unmatched D2s, mostly with other members),
   vectors freed through an allocator, out-of-line member destructors
   (`add x0, x19, #N ; bl T`), owned objects with deleters, polymorphic
   members whose vptr the D2 stores (`Unk_23f5d00`'s +0x60). Each needs its
   idiom read the way `tail_members` reads references and callables.
5. **Getter copies alone in their files.** 20 classes on `Unk_23f4e40` call
   its getter's copy out of line, and in 14 segments they're alone: their
   TUs had other callers (type checks in bigger functions). They match once
   one of those functions is decompiled into the same file.
6. **Address-taken leaf functions.** Done in Batch 22 (`--reach`), with
   the libraries built like the game's code.
7. **The 107 that don't match:** libcurl and the generated protobuf
   initialisers, each its own investigation.

How the parallel work went (#62-#71): one agent per hand-written base
family, each in a worktree of its own (`isolation: worktree`), its PR
adding its `EXTERNAL_BASES` entries at its own place in the tuple and
regenerating with `write --only <empty>`. The generator batches for the
derived classes ran in one checkout only, after the bases merged. Rebasing
a base PR onto a newer master conflicts in `data/data_symbols.csv` (both
sides add rows: keep both, sorted by address) and, when two PRs grow the
same idea, in `vtables.py` (#71 and #72 both added an out-of-line
destructor as a key function; merged into `explicit_dtor`). After a
rebase, `write --only <empty>` must leave the generated files unchanged (or
change only what the merge changed) and check.py report master's count
plus the PR's.
