# Generator candidates: the largest undecompiled shape groups

`tools/shapes.py groups` buckets functions by *shape* (their instruction words
with call targets and data addresses masked). Two functions of one shape are
the same code reaching other functions and data: one template instantiated
twice, or two copies of an inline function. A group of many U functions is
work a generator can do at once, the way `leafgen.py`, `typegen.py`,
`lockgen.py`, `familygen.py` and `clonegen.py` did for earlier batches
(docs/game_code.md). This page ranks what's left. Families 1-4 and part of
the lone `b` D0s have generators now ("Where to start" says what they
matched); for the other rows, each is a guess at what the code is, from the
callees' names and the first instructions, to check before writing one.

Snapshot: 2026-11-28, `master` at 5916bb64 (59,906 functions matching). U
functions only; `yebis` has none left. 15,241 of the 43,343 U functions
(2.28 MB of 14.64 MB) are in a group of two or more, in 2,917 groups. The
previous snapshot (2026-11-24, 741a521f, 56,559 matching) had 16,728 of
46,908 in 3,126 groups. Re-run 2026-11-30 (`master` at 1761d67c, 63,756
matching): 12,434 of the 39,166 U functions (1.83 MB of 13.94 MB) are in
2,624 groups. The tables below keep the 2026-11-28 numbers. "By function
count" (after them) is the 2026-11-30 ranking, with what each group turned
out to be.

How it was computed: `shapes.executable_groups("U")` over the whole
executable, then over each area (the same as `shapes.py groups --area <area>`
for every row of data/areas.csv), ranked by total bytes. Re-run it before
starting a generator; the numbers move as units land.

## Families, by total bytes

A family is several shape groups that are one kind of code (the variants
differ in a frame size, a field offset or a register). The numbers are kept
as ids (other notes refer to them), so the table is in id order. By bytes,
family 2 (70.0 KB) now leads family 1 (62.6 KB): units took 51 of family 1's
functions and 5 of family 2's. Family 9 (22.8 KB) is larger than 8 (21.1 KB)
and 7 (19.6 KB), as it already was; the rest are in byte order.

| # | Family | Groups (functions x bytes) | Total | Where | What it probably is |
|--:|---|---|--:|---|---|
| 1 | Destructors of classes with three vptrs, and their thunk variants | `c09fcbbed1eb` 155x80, `7ebc2b49a270` 157x80, `26fbf9256a81` 99x80, `ee6b6c10781b` 34x240, `ff1f748ad51e` 34x240, `fae1b9e15069` 43x156, `a8483873fae0` 43x156 | ~63 KB (565) | game, gflib3, gflnet3 | Checked (2026-11-28): the D0s and destructor thunks of classes *derived from* a base with an inline destructor (399 on gflib3's object `Unk_239a418`, 84 on `0x71023a3578`, whose D2 is U, 68 on `Unk_241b640`; 14 are sibling classes' own D2s). Their slot 0 is the base's D2 and these are its copies, emitted wherever the class's vtable is: with its key function, or for a class without one, with its constructor. `vtables.py`'s `derive_external` already writes the classes it can; what's left has no own function written to be the key function. `typegen.py` now writes the 30 classes whose only own function is its `vf_type` on the object, `vf_type` as the key function: 150 matched. Then 3 more whose own slots after `vf_type` are only declared (`vf_type` stays the key function): +15. Left (2026-11-28): 41 of the 44 classes with own slots. 28 are on a class in between whose slots are U (`Unk_2431848` 14, `Unk_241d190` 8, `Unk_241d0c0` 4, `Unk_23dcb30` 2), 4 have a fourth vtable (another base), 1 is abstract, 3 have only U slots of their own, 3 have a `vf_type` that forwards to an unmatched getter, `Unk_241d190`'s key function would be in `vtables.py`'s files, and `Unk_241d0c0`'s `vf_type` is typegen's, declared on the object instead of `Unk_241b640`. Also 41 on bases not written (`0x71023a3578`, 204 functions). Census again (2026-11-30, after #497/#501, the seven shape groups' 236 U members): 86 on `Unk_23a3578` (gflnet3's p2p channel, src/gflnet3/src/p2p/Unk_23a3578.h): their D0s and thunks are copies of its D2 (0x71006b7de0, U), so its destructor is inline in the original; that needs the header's destructor defined in the class, a destructor for `Unk_6b89b0_Callable` (each callable's: if its manager at +8 is set, clear the four words, then call it on the storage at +0x20), then an `EXTERNAL_BASES` entry with `inline_dtor` (hand work in a header ten files include). 56 on `Unk_241b640` (13 classes, each with U slots of its own: 7 on `Unk_241d190`, 5 on `Unk_241d0c0`), 34 on the object (8 classes, each with U slots: 3 with a fourth vtable, 2 on `Unk_2431de8`, 2 on `Unk_23dcb30`, 1 on `Unk_240aa50`), 60 on 10 other bases with a D2 of their own (6 of them U). None is a generator's until the slots or the base are written: claims and #477/#501's forwarder classes don't change that (the forwarder classes #497 and #501 wrote took their copied destructors with them). |
| 2 | Guarded static-local type getters | `d1211a1e6828` 84x296, `066a4a854740` 98x236, `6ae9155d5b75` 47x232, `1d60ca677a5b` 37x300 | ~70 KB (266) | game, gflib3 | `Unk_GetType()` with a function-local static under `__cxa_guard_acquire`/`release`, chaining to the parent's getter (2-4 levels inlined). Checked (2026-11-28): all of them are `typegen.py`'s, chains included (docs/game_code.md, "Type getters, again"). 63 match after a re-run with cut getters defined in their callers' files and slot getters apart. Left then: 114 waiting on the renames of vtables.py's forwarders and their callees (now done by typegen.py itself, below), 48 on their callers, 41 others. Forwarder classes' getters (the weak copies `Unk_<G>(void*)`, 2026-11-30, docs/game_code.md "Type getters' weak copies"): typegen's renames on for them, then `vtables.py write --keep`: +36 (16 getters, 20 destructors). Then each in a file apart from the classes inlining its chain's types (`partition(apart=...)`), with `write` taking the forwarders out of vtables.py's files itself (`claims.drop`): +58 (2026-11-30), then +35 (the rule for forwarder-only files and `named` chains too). 30 are left (`typegen.py weak`): 12 small getters that need a second caller in their TU (a hand-written function of the class's, docs/game_code.md), 7 blocked on `Unk_23c1688`'s getter, 11 not spelled or declared elsewhere. |
| 3 | `Create<T>` factory instances | `5f6118bb324c` 188x288 | 54 KB (188) | game (all over) | Calls `Unk_790260_Owner::Create<T>` and `Unk_e809c0_call`: one template member instantiated per T. Written by `tools/creategen.py` (2026-11-28, `src/gflib3/create`): 178 as `M`, 10 left (docs/game_code.md, "The creators' wrappers"). Run 4's maker idiom (ub6ee00: T's constructors inline, the base's out of line) doesn't apply (checked 2026-11-30): the wrappers call `Create<T>` out of line and have no constructor of T in their TU. Their differences are their own code's. |
| 4 | View lookups by name, `Unk_a7bb80_Views::Unk_a7bb80<T>` | `82bedd704e78` 116x332, `ae18320baece` 23x260 | 44 KB (139) | game (every content) | Done (2026-11-28, `tools/viewgen.py`, docs/game_code.md "Views' lookups by name"): 135 of 141 instances match, with the template's find written as the original's (`Unk_FindIf`). Left: 1 that a hand-written TU instantiates (it inlines a getter the original calls), 3 that call a getter named as a forwarder's callee, 2 others. |
| 5 | Recursive locks on `+0xf0` | `ee11b2b7a239` 27x504, `d27803d8ccee` 13x792, `40a7f864a377` 29x336, `8e5fec7d6a64` 23x348 | ~42 KB (92) | game, gflib3 | Checked (2026-11-30): the 504 and 336 rows are one template, a lookup by type in what an `Unk_27771c8` keeps (`Unk_59bee0<T>`, `src/unsorted/Unk_59bee0.h`): under the owner's lock (owner thread at +0xf0, light event at +0xe4) the first object of the vectors at +0x140 then +0x110 whose type is T's or derived from it. The kind test (`Unk_61a530<T>`) is inlined with T's getter alone inline (504), called with two (336). `tools/findgen.py` (`src/unsorted/finds`) writes them: 53 of 56 match; left: `0x710113daf0` (pokecamp's hand-written `Unk_113d860<T>`, O), `0x7100bf05e0` (its kind test isn't typegen.py's) and `0x7101127360` (named by a pokecamp file). The 792 row locks twice, a search per vector (another function); the 348 row is another owner (`Unk_1127d00_Owner`, a map lookup, then a callable run under the lock): hand work or another generator. |
| 6 | Views' layout files: names made from a path literal | `d35d42abc79b` 28x472, `c8645e4a084a` 33x268, `d0d168480cac` 25x272, and `9cc03e4fb177` 31x472 | ~43 KB (117) | game | Done (2026-11-30, `tools/layoutgen.py`, `src/unsorted/layouts`, +106): a view's slot (15 of the mystery gift app's, src/unsorted/Unk_f67230.cpp) that makes a name from each path literal (`Unk_c46830`, 0x7100c46830, U, which makes a name for a path) and moves it into the layout (`Unk_27e15e0_MoveName`, inline), not a lookup. Four shapes, one hand-written seed each: one name (`Unk_ada0b0`), one and the flag at +0x60 (`Unk_f67230`), two at +0 and +0x30 and the flag (`Unk_eb7390`), two through pointer parameters (`Unk_ba64d0`, the path a named local). All 106 U members match, as `Unk_<addr>(void*, ...)`: whose slots they are isn't known. |
| 7 | Non-virtual thunks `sub x0, x0, #N ; b T` | `7c81366dadf4` 1201x8 (`#0x48`), `4383c7a895a5` 1034x8 (`#0x50`), 214 more with other N | ~20 KB (2,449) | game, gflib3 | The compiler emits each with its override, so a thunk matches only once its target is written in a class declared with its secondary bases (docs/game_code.md, "What's left of the small functions"). After family 1 (2026-11-28): 1,744 wait on a U target; 316 on a `vf_type` `typegen.py` writes strongly (the original's is inline, so its thunks keep the adjustment only in the constructor's TU; 60 of them now compile, as calls, and stay U); 317 on targets in hand-written files; 72 others. Family 1 unblocked none: its classes' thunks of other overrides need those overrides. |
| 8 | `vector<Unk_239a418_Ref2<...>>` growth | `c38c4bfe4547` 55x384 | 21 KB (55) | game | Checked (2026-11-30): not a vector's growth but familygen.py's creators (`Unk_790260_Owner::Create<T>`, creategen.py named all 55) whose factory (`Unk_New::Create<T>`) isn't inlined: the 384 bytes are the creator with the vector's fast path, and a call of the factory (the call at +0x48). Hand work first: 47 of the factories are U, the objects familygen's walk can't read (their constructors make virtual or other out-of-line calls; that is why clang keeps them out of line). The 8 whose factory is O (`src/gflib3/families/Unk_1085320.cpp`, `0x7100ac5da0`...) are named `Create<T, void* const&, const u64&, const u64&>`, so the creator passes three const lvalues on the stack. Instantiated in that file with familygen's creator body (owner, `name`'s own slot and a copy of `field_a8`), it is the original but for the stack slots: the original's factory object is above `name`'s spilled slot, which looks like the allocas of an inlined helper. Not found yet; then +8. |
| 9 | `strlen`/`strcat` path joins | `79e2510e815a` 55x128, `aa3986308156` 52x304 | ~23 KB (107) | game, startup | Done (2026-11-30, `tools/pathgen.py`, `src/unsorted/paths`, +107; the hand-written pair in `src/unsorted/Unk_5e20.cpp` m -> O, +2): the join (a VLA of `strlen(a) + strlen(b) + 1`, two `strcat`s, `Unk_d0c0_String(buf)`) and the function that makes a path (`Unk_5e20_Path`, `src/unsorted/Unk_5e20.h`) with it outside the `data:/` mount, copied into every TU that uses them (the join's stack buffer keeps clang from inlining it into its maker). The one-register difference that had kept the hand-written pair `m` was the name's reference assignment: copy and swap, not add-then-release. Left: 4 joins (200 bytes) that inline the string's constructor (`0x710000d0c0`, U), named for their makers' calls. |
| 10 | Static arrays' destructors | `cd2b286bed6e` 42x360 | 15 KB (42) | game | Done (2026-11-30, `tools/releasegen.py`, `src/unsorted/releases`, +40): not unique_ptrs but the destructor of a static array of 12 files (`Unk_dedc60_Resource`, src/unsorted/Unk_dedc60.h: hash, path, length, resource), registered with `__cxa_atexit` by its initialiser, its resources released last to first, as the hand-written `Unk_dedc60` (src/field/content/Unk_deda20.cpp). The array is reached through the symbol its initialiser's file declares (src/unsorted/init), else a data symbol at it (20 recorded). The other two are hand-written. |
| 11 | Deleting destructors `bl D2 ; b operator delete` | `a5422d3b9e82` 260x36 | 9 KB (260) | middleware, game | D0s whose D2 isn't written yet. `vtables.py` writes them once the D2 is. Checked (2026-11-30, 242 left, 137 in middleware): 209 call a U function, so their D2 comes first. Those D2s have no common shape: of the 145 D0s whose callee is their own slot 0, 139 have U D2s in about 130 shapes, the largest 7x400 (`0x71015c03c0`) and 6x204 (nex, `0x7101638220`). The other 33 call an O function. 11 of those are a 4-byte `ret` that the linker folded with other empty functions (`Unk_2399bf0::vf12`/`vf13`, `Unk_2399140`'s D2). The rest are a base's D2 (pia and nex jobs, `pead::Thread`, `nn::font::Font`, `Unk_23cfd38`, ...): D0s of empty derived destructors, which only the class's vtable TU emits (vtables.py's). No generator. |
| 12 | Serialize a protobuf message into a buffer | `f67606cabe42` 20x364 | 7 KB (20) | game, gflnet3 | `Unk_23a3578::Unk_6b8c00<Msg>`, defined in src/gflnet3/src/p2p/Unk_6b8c00.h (2026-11-30, +8): the message's size, bytes from the channel's heap cleared with it current (`if (size != 0) memset`), `SerializeToArray`, null when that fails. The definition is apart from Unk_23a3578.h so the channels' `Unk_6b8d70<T>` TUs call it rather than inline it. The 8 whose message type is known (5 named, 3 from their callers' names) match, each in a file of its own next to its channel. Left (hand work, one explicit instantiation each once T is known): 12 whose callers are unnamed (`shapes.py members 0x71006b8c00`); T is the data holder their channel's `vf8` parses. The sending side, `Unk_23a3578::Unk_6b89b0<T>` (shape `1309f15abfe2`, 16x284: the size with the heap current, `Unk_6b8c00<T>` called, the bytes through `field_60` with the peer and `vf7()`), is in src/gflnet3/src/p2p/Unk_6b89b0.h (#498, +4: block, sync ping, sync data, battle commands). Its other 12 wait on the same message types: instantiate both templates once a channel's T is known. |
| 13 | net_request's request steps and the objects they wait on | step bases' `vf4`/`vf11` (`shapes.py members 0x71010a0760`: 41, 20 U), their D2s and trapping D0s, derived steps' D2/D0/`vf11`, objects' D2/D0 and 6 thunks | 148 written | game/net_request | Done (2026-11-28, `tools/stepgen.py`, `src/unsorted/steps`, docs/game_code.md "Request steps and the objects they wait on"): all 148 match. Left: the derived steps' `vf2` (the requests, hand work), 4 derived steps with a second base, 3 with a member destroyed out of line, 3 objects with a longer type chain. |

## The 20 largest single groups

| Shape | Functions x bytes | Total | First (Sword) | Family |
|---|---|--:|---|---|
| `5f6118bb324c` | 188 x 288 | 54,144 | `0x7100790140` | 3 |
| `82bedd704e78` | 116 x 332 | 38,512 | `0x7100795bc0` | 4 |
| `d1211a1e6828` | 84 x 296 | 24,864 | `0x71000027d0` | 2 |
| `066a4a854740` | 98 x 236 | 23,128 | `0x710060a900` | 2 |
| `c38c4bfe4547` | 55 x 384 | 21,120 | `0x710079a0a0` | 8 |
| `aa3986308156` | 52 x 304 | 15,808 | `0x71005e41e0` | 9 |
| `cd2b286bed6e` | 42 x 360 | 15,120 | `0x7100b2cdf0` | 10 |
| `9cc03e4fb177` | 31 x 472 | 14,632 | `0x71007aa240` | callable built on the stack from a literal (like 6) |
| `ee11b2b7a239` | 27 x 504 | 13,608 | `0x7100607550` | 5 |
| `d35d42abc79b` | 28 x 472 | 13,216 | `0x71008e7a70` | 6 |
| `56ad68c57d8b` | 26 x 508 | 13,208 | `0x71005ca410` | hash-table insert on gflib3's containers (14x480 `eeae76836de2` too) |
| `3aa21fa679bf` | 10 x 1320 | 13,200 | `0x7100c794a0` | 0x58-byte element array rebuild on the TLS allocator |
| `7ebc2b49a270` | 157 x 80 | 12,560 | `0x71005b2f30` | 1 |
| `c09fcbbed1eb` | 155 x 80 | 12,400 | `0x71005b2eb0` | 1 |
| `080af53fb2d0` | 41 x 276 | 11,316 | `0x71007bc7a0` | steps made and added to their manager, `Unk_8e1ef0<T>` (done: `tools/spawngen.py`, +37) |
| `1d60ca677a5b` | 37 x 300 | 11,100 | `0x710096c590` | 2 |
| `10540ae9217f` | 10 x 1108 | 11,080 | `0x71008947d0` | a state-machine switch on `+0x80` (named `Unk_8aea70(void*)`, ...) |
| `fb811352ea2f` | 23 x 480 | 11,040 | `0x7100894db0` | the same states' update, net battle |
| `6ae9155d5b75` | 47 x 232 | 10,904 | `0x71005b2f90` | 2 |
| `d27803d8ccee` | 13 x 792 | 10,296 | `0x71009862e0` | 5 |

## Per area

The share of each area's U bytes that is in a group, and its largest group:

| Area | U bytes | In groups | Largest group |
|---|--:|--:|---|
| game/unk_bba3d0 | 2,068,588 | 15.5% | `066a4a854740` 45x236 (family 2) |
| game/pokecamp | 1,208,856 | 21.6% | `ee6b6c10781b` 34x240 (family 1) |
| middleware | 1,661,516 | 8.2% | `f5ab3ba2b48d` 6x1160 (Pia `ErrorResultVariant`) |
| gflib3 | 931,072 | 13.1% | `53411035a404` 5x668 |
| game/unk_b2b110 | 453,432 | 26.3% | `d27803d8ccee` 6x792 (family 5) |
| game/unk_133d350 | 695,792 | 14.7% | `14012d17e6e9` 16x300 |
| game/net_request | 266,080 | 37.8% | `3bbc5dcd76e5` 11x572 (request handlers, all named) |
| game/unk_e66990 | 636,004 | 14.6% | `5f6118bb324c` 16x288 (family 3) |
| game/btl_spot | 356,116 | 21.0% | `c38c4bfe4547` 17x384 (family 8) |
| game/net_contents/nbr | 148,712 | 41.9% | `fb811352ea2f` 15x480 |
| game/battle_scene | 530,432 | 13.1% | `aa3986308156` 16x304 (family 9) |
| wwise | 836,560 | 1.5% | `3734395c3ff1` 2x1408 (little repeats: hand work) |

`game/net_contents/nbr` (42%), `game/battle_logic` (40%) and
`game/net_request` (38%) are the areas where generators would do the most of
what's left; `wwise` (1.5%) and `game/unk_82e410` (1.8%) are nearly all
one-off code, for hand-written units.

## By function count (2026-11-30)

The U groups with the most functions on 1761d67c, without families 1-13,
with what each one is. Sizes are in bytes.

| Shape(s) | Functions | What it is | Status |
|---|--:|---|---|
| `7c81366dadf4`, `4383c7a895a5`, ... | 1,125 + 959 + ... | family 7's thunks | waits on their targets |
| (lone `b`) `e3ce0998e1db` | 964 | the lone `b` table below | |
| `7297a60401a8` | 117x4 | a trap word alone (`0xe7ffdefe`), 116 of them reached from vtables: the D0s of abstract classes (a vtable with a pure slot) and their thunks. Clang emits one wherever the class's destructor is defined out of line, so it comes with that TU. All alike, so `autoname.py` names them through the vtables (the compiled `_ZTV`'s slot against the original's), with the other compiled-but-unnamed slots: 2026-11-30, +83 (4 traps). 109 left, each waiting on its class (46 in nex/pia); `tools/dtorgen.py` (2026-11-30) wrote 7 nex/pia ones with their classes | with each class; nex/pia: dtorgen |
| `505ac36e360e` | 63x4 | `ret` alone: 42 in vtables, the rest called (some linker-folded) | hand work, by their classes; 17 nex/pia empty D2s: `tools/dtorgen.py` |
| `991b919c7614`, `8ed4e2c083e5` | 29x76, 11x48 | guarded initialisers of template statics | done: `tools/guardgen.py` (#496, +40) |
| `fae1b9e15069`, `a8483873fae0`, `77570e816d72` | 43, 43, 22 x156 | copies of the p2p channels' base destructor (`0x71006b7de0`, slot 0 of the vtable group `0x71023a34c8` that `Unk_23a3578` derives from) and its two thunks, one per class: family 1's kind | TG5 (typegen/vtables) |
| `296547a67418`, `222ff6e7f996`, `37eca2161ff2` | 36x100, 19x168, 17x344 | `vf_type`s and guarded static type getters | typegen's (TG5) |
| `1bfe058727dd`, `5c30bf8cce24`, `205edf23deec`, `4ac03d6b68b5` | 34x92, 30x76, 30x88, 27x16 | net_request's callables' operations (call, destroy, copy, invoke of a lambda holding two refs; seeds `Unk_1086cf0_call`, ...) | file-local in the original: they come with their builders (hand units) |
| `2117cc22591b`, `8ee38cff5422` | 21x36, 21x16 | `std::__function::__func` operations of lambdas | the same |
| `2f425629d004` | 32x260 | makers of objects (mostly 0x720 bytes): `Unk_New::Create<T>` out of line (the call at +0x24, a different T each), then `Unk_c386f0` and `Unk_672c10` with the object's refs at +0x70/+0x78 | done: `tools/makergen.py` (`Unk_1253b10_Make<T>`, src/unsorted/Unk_1253b10.h, +27); left: 3 whose `Create<T>` stores no vtable alone, 1 a second `Create` of a class another makes |
| `221fe221b37f` | 30x28 | a pointer-to-member call through a bound object (`ldp x8, x2, [x0]` ...), 2 O seeds | probably callables' operations again: hand |
| `03edb9a45052`, `6ac1feb02d76`, `470af4b940b7`, `b9cc1075ec51`, ... | 32, 23, 23, 22 x8 | family 7 thunks with other adjustments | waits on their targets |
| the `0x7100899xxx` cluster: `ce24c75aa884`, `3913c6a54df2`, `0257eb00b832`, `500cf4a1b47a`, ... (about 25 shapes x 10) | ~250 | one class template instantiated 10 times in game/battle_logic (vtable group `0x71023b8138`: 5 vtables, a 14-slot primary, D2/D0, slots 7-13, thunks), with `10540ae9217f` (10x1108) and `fb811352ea2f` (23x480) next to it. No instance is written. | the biggest single target left: one hand-written instance, then a clone generator |
| `294a2c49c015` | 20x12 | `return &static;` 15 are vtable slots (a class's static object returned, like typegen's getters), 5 are called | typegen's / hand |
| `9b3067113f3e`, `61628b51e422`, `d26e5e487c27` (50); `b9d16bd9a2a0`, `48ff4962cfe1`, `456aff636c95` (48); `50833faf6059`, `61a24c3ee9e8` (32); `6351fbef1a20`, `1a41c29e61c7` (32); `cc79eb0c15d1`, `309fb16047e9` (24); `c9f5d3488be6`, `2c1fc50f2879` (22); `46bc42c5f455` (11) | ~220 | family 1's kind on other written bases (`Unk_23c44f8`, `Unk_2399648`, `Unk_2399bf0`, `Unk_ce3a10_Object`, `Unk_2398fc0`, `Unk_23f16c8`, `Unk_23c8460`): D2/D0 and thunks of derived classes that inline the base's D2. Each derived class's own slot (`Unk_23c32e0`'s `vf7`, `0x71009902c0`, ...) is U, and that slot is the key function. | TG5 (vtables) |
| `91e6d3c4e696`, `15efd652c564` | 15x52, 11x48 | battle server command handlers of `src/battle/battle_engine/Unk_7cdac0.cpp`'s TU (26 O seeds there); each callee's parameter types come from that file | hand work in that file |
| `971f4c1ac23d` | 15x288 | "send X to every peer" (seed `Unk_23b7ee8_148::Unk_896b10`, O): each instance is its own channel's make function plus `Unk_6b89b0<T>` | hand, once the channel's T is known |
| `17acd7d14e9f`, `68ca75902140`, `fc5c415a3078`, `eb05e2d821ca`, `24997bec3809` | 18x20, 11x68, 10x52, 18x56, 10x60 | D2s, D0s and constructors (store the vptr, then call or release) | `eb05e2d821ca`'s constructors of classes on the hand-written `Unk_23f5d00` (base constructor, then two vptrs): `vtables.py write` emits them with the class's D2 (`ext_ctor`), 2026-11-30 +16. The rest: classes whose group has a secondary vtable or a hand-written base, which `find_ctors` leaves out, and D2/D0s of nex/pia classes (17 of the 18 `17acd7d14e9f` are in middleware) |

`tools/leafgen.py scan --max 32` lifts 99 more (2026-11-30). A re-run's
`write` matched none of them at first, for two reasons, both fixed in
`speedup/r5-leafgen-rerun` (+20): callers went into the segment files that
define their tail-call targets, so clang inlined the targets (now `place`
keeps a caller out of a file that defines a function it calls, since the
original's caller and callee were in different TUs, and out of one whose
declarations clash: into another file of its segment, or one of its own), and a
framed last call (`bl T ; <epilogue> ; ret`, `0x710059b0a0`) was written as
a void function's statement, which clang makes a tail call (now it's
`u8 f() { return T(); }` with T's `u32`: the truncation is what keeps
LLVM's call from being a tail call, like the hand-written `Unk_7cb490`).
The other 39 written don't match for lift guesses: store order, a guard's
register width, `asr` vs `lsr` (signed differences), 16-byte returns.
`funcs.py patterns --status U --max 8` shows the same small shapes as above
(2,269 thunks, 959 `b`, 116 traps, 63 `ret`, 90 `add x0, x0, #N ; b T`).

## NEX's and Pia's empty destructors (`tools/dtorgen.py`)

`tools/dtorgen.py write --names n.csv` (2026-11-30, +130) writes, one file per
class in `lib/nex/dtors` and `lib/pia/dtors`, the out-of-line empty
destructor of each RTTI-named NEX/Pia class whose D2 and D0 only destroy its
bases: the D2 a `ret` (every base's destructor inline) or a `b` to its first
base's D2, the D0 a `b operator delete` (NEX's RootObject's, Pia's global
one), a `bl D2 ; b operator delete` (family 11's shape) or, for an abstract
class, the trap word. The class is declared with its bases from the typeinfo
(si/vmi, recursively; the base a `b` D2 calls keeps the class its D2's
functions.csv name has, else it gets its RTTI name) and placeholder slots
`vf<slot>` (pure where the vtable has `__cxa_pure_virtual`). 65 classes: 17
`ret` D2s and 48 lone-`b` D2s; 14 lone-`b` D0s, 44 family-11 D0s and 7 traps;
all match in both games. A class with one polymorphic second base also gets
its D1's and D0's thunks from that base's vtable (`NexOutputStream`,
`LanSessionSearchCriteria`: +8). Left out (`dtorgen.py list` counts them): template
classes (`LiteByteStream<N>`, `SharedCounter<...>`), classes with other secondary
vtables, a D2 other classes' vtables share (an inline base
destructor, `ISerializable`'s, `SafeStringBase<char>`'s: name it once the
derived classes' vtable TUs are written), destructors named otherwise
(`Unk_245b868`, `Unk_2460778`, ...: renames first), classes a hand-written
source declares or has a destructor of (those files' to write), and every
other D2/D0 shape.

## Lone `b` functions

1,027 U functions are a single `b T` (4 bytes; shape groups don't show them,
since every one has the same shape). By what T is, from `vtables.py`'s slots:

| Kind | Functions | Example (Sword) | Comes from |
|---|--:|---|---|
| D0 that tail-calls its own D2 (slot 1 `b` slot 0, no `operator delete` call) | 517 | `0x7100007c00` | The class's D2: clang emits this D0 with it. |
| D0 that is only `b operator delete` (the D2 is empty) | 173 | `0x71006227c0` | A class with a trivial body, declared with its base. |
| Override that forwards to the base's function in the same slot | 140 | `0x71008fdc80` | A derived class declared with its base, the slot not overridden in the source. |
| D2 that tail-calls the base's D2 (an empty derived destructor) | 92 | `0x710038e980` | The same, for slot 0. |
| Another slot or target | 85 | `0x71006a83e0` | Hand work. |
| Not in a vtable | 20 | `0x71000001e0` | Hand work. |

Of the D0s in the first row, 63 tail-call a hand-written base's D2 (`b <base D2>`, slot 0 the base's D2), not their own D2. `typegen.py` now emits 21 of those with their 84 destructor thunks (family 7's `sub x0, x0, #N ; b <base D2>`), on a stub of the base, `vf_type` as the key function (2026-11-28, +105). Left: 17 whose `vf_type` isn't typegen's, 11 whose `vf_type` is a forwarder to an unmatched getter, 5 with an override inherited or taking a parameter, 5 on `Unk_2399590` (a struct parameter), 3 that inherit `vf_type`, and 1 another file declares. The other 448 need their own D2 written first.

The coordinator's run-1 counts (268 forwarders, 186 `b operator delete`, ~80
D2s) used other buckets: a D2's `b base D2` is a same-slot forward too.

What those 448 D2s look like (2026-11-30, from `vtables.py`'s slots: slot 1 a
4-byte `b` slot 0): 375 different shapes, so no generator for them. The
largest are `baabba70f497` (19x412) and `ce24c75aa884` (10x488).
`baabba70f497` covers 0x720-byte objects on `Unk_23f41d0` (three vptrs,
members at +0x550 and +0x578). Their D2 inlines `Unk_236d228`'s D2, the
search loop that's M everywhere it was tried (holdergen's 5 M D2s,
`Unk_236d228::~Unk_236d228`), so they'd land M at best. `ce24c75aa884` is
the `0x7100899xxx` class template (below). Members-only destructors are
already `vtables.py`'s (its `ref_members*` patterns), and what's left
doesn't fit them.

## Where to start

Done on 2026-11-28 (the speed-up work after swarm run 1), in the order this
page gave, each with a check.py count on its own base:

- Family 1 (#420, +150; #428, +15): the D0s and destructor thunks of classes
  derived from a base whose destructor is inline, emitted where typegen's
  `vf_type` is the key function. Left: 27 classes on gflib3's object and 17
  on `Unk_241b640` whose key function is unwritten or in vtables.py's files,
  and 41 on `0x71023a3578`, whose own D2 isn't written.
- Family 3 (#424, `tools/creategen.py`, `src/gflib3/create`): 178 written,
  all M (two LLVM block-duplication decisions no natural spelling
  reproduced; docs/game_code.md lists what was ruled out), 10 left U. A
  matching idiom for the target half would turn the 178 into matches with
  one `check.py --update`. Run 4's maker idiom (unit ub6ee00) is not that:
  it's about `Unk_New::Create<T>`'s constructor calls, which the wrappers
  don't have (2026-11-30).
- Family 2 (#430, +66): typegen.py writes multi-level chains and defines
  cut getters where they're called. Of the 114 that waited on vtables.py
  renames, the forwarder classes' getters: +36 (#477), +58 (2026-11-30).
- Family 4 (#431, `tools/viewgen.py`, `src/unsorted/views`, +135): 135 of
  141 match.
- Lone `b` D0s on hand-written bases (#429, +105, with 84 family-7 thunks).
- `game/unk_82e410`'s event-variable handlers (`tools/eventgen.py`,
  `src/unsorted/events`, +121): handlers that only test and set event
  variables, lifted from their instructions (shape groups miss them: they
  differ in immediates). Add a callee to its `CALLEES` table (with its
  declaration) to cover more; `census` ranks what's missing.
- Family 13, net_request's steps (`tools/stepgen.py`, `src/unsorted/steps`,
  +148): the step bases' D2/D0/`vf4`/`vf11`, the derived steps' D2/D0/`vf11`
  and the objects' destructors and thunks, read from the vtables; all match.
- The block store's classes (`tools/blockgen.py`, `src/unsorted/blocks`,
  +87): the destructors (D0 and thunks, the key function), constructors,
  reads, writes and resets of 14 classes on `Unk_2431de8` (11 of family 1's
  `Unk_2431848` row among them), all matching, and the same-key rule of
  item 2 below for their read instances (docs/game_code.md, "The block
  store's classes").
- game/unk_b2b110's resource holders (`tools/holdergen.py`,
  `src/unsorted/holders`, +82, 5 M): the outer/inner class pairs run 4's
  units wrote by hand eight times (src/battle/battle_engine/Unk_b50940.h,
  Unk_b4c910.h, Unk_b55e90.h), which differ only in the record count, the
  two vtables and the inner object's global. One TU per pair, read from the
  outer vtable: its D2, D0, vf2, vf3, vf4, the handle loop when it's out of
  line, the inner D2 and constructor when the TU has them (13 pairs, 3 to
  28 records). The 5 D2s that inline Unk_236d228's D2 are M (its search
  loop, as the hand-written pairs'). Left: `Unk_23cff30` (5 U), whose
  inner class `src/battle/battle_engine/Unk_b4c910.h` claims for its
  constructor; it can be written the same way in that unit.
  Each pair's classes are in a header next to its TU
  (`src/unsorted/holders/Unk_<x>.h`), so hand-written files can hold or
  build the outer objects: include it, don't declare the class again. The
  outer constructors that call the inner one out of line are generated too
  (`holders/Constructors.cpp`, +7). The outer D2 and vf3 are inline in the
  header (Unk_23cfe40's D2 inlines them), except the 5 M D2s, which it
  calls (inline, their D0 would inline them). An inline D2 calls
  `Outer::vf3()` qualified: in a TU without the outer vtable a plain
  `vf3()` stays virtual once inlined. The hand-written pairs whose D2
  Unk_23cfe40's inlines (Unk_23cfec8, Unk_23d0270, Unk_23d0618,
  Unk_23d0680) have it inline the same way. The inner and outer
  constructors that aren't out of line are inline in the headers (hand
  and generated), for Unk_23cfe40's constructor 0x7100b4a960.
- Family 9, gflib3's path joins and makers (`tools/pathgen.py`, `src/unsorted/paths`,
  +107, and +2 in `src/unsorted/Unk_5e20.cpp`): a maker with its join, one TU each,
  found from the hand-written pair's shapes (`0x7100005e20`, `0x7100010530`), the
  join being the maker's call at +0x4c. The path's classes moved to
  `src/unsorted/Unk_5e20.h`, with the name's reference assigned by copy and swap
  (what the original's null path stores, `str x20` and not `xzr`, comes from).
  Left: the 4 joins that inline `Unk_d0c0_String`'s constructor, once it's written.
- Family 5's lookups by type (`tools/findgen.py`, `src/unsorted/finds`, +53):
  `Unk_59bee0<T>(Unk_27771c8*, const Unk_59bee0_Tag<T>&)`, T's chain read as
  viewgen.py reads a lookup's (its scanner keeps the callee-saved registers across
  calls: the inlined kind test loads its type from the GOT before the loop), or from
  the kind test it calls. The kind test reaches the +0x50 interface from the +0x48
  one by reference (no null test). `0x7100b44bb0` was renamed from a placeholder its
  caller `src/unsorted/Unk_11622d0.cpp` declared; that file now declares the template
  (without its definition, so it doesn't instantiate it).
- Family 6, views' layout files (`tools/layoutgen.py`, `src/unsorted/layouts`, +106):
  every U member of the four seeds' shapes, the paths read from the ADRP + ADD before
  each call of `Unk_c46830`. `Unk_27e15e0_Layout` (src/unsorted/Unk_f67230.h) now has
  its second name as `field_30`.
- Objects made on an allocator and added to a manager (`tools/makergen.py`,
  `src/unsorted/makers`, +27, 2026-11-30): `Unk_1253b10_Make<T>`'s
  instances, spawngen's kind with the allocator passed in and the
  handle from slot 2. Whether an instance takes the allocator reference
  (26 do) is read from its `Create<T>` (it reads x2 before its first call).
- The block store's writes of one value (`tools/scalargen.py`, `src/unsorted/scalars`,
  +46 O and 12 M, 2026-11-30): game/unk_133d350's 16 writes of a 1, 2, 4 or 8-byte value
  as a block of its own (a type byte, then the value), seed the u64 trio of
  `src/unsorted/Unk_1365e80.cpp`. Every write (300 bytes) has one shape; it calls a test
  of the block's type (one per type, `cmp w8, #<type>`), a write over the block and an
  add (one each per instance; the adds M, as the store's `Unk_13475a0`), and those call
  the writer's write (one per type, inlined for bool, type 3). Types 8-16 by width: 1, 2,
  4, 8 bytes for 8-11 and 12-15, 4 for 16. The test only matches with the type read
  through an inline function returning `u8` (`Unk_1345aa0_TypeOf`, src/unsorted/Unk_1345aa0.h):
  compared where it's read, instcombine widens the compare to 64 bits. One instance
  (`0x710135f380`) copies its value before the writer's call: a reference to another type
  (an `s64` passed to the `u64` writer). Left: the bool writes' overs and adds (704 and
  672 bytes, the writer inlined; named). The writes' callers declare them under address
  comments; the generator doesn't count a comment above a declaration as hand-written.
  The reads (`speedup/r5-store-reads`, +16): 8 reads of one value (508/516 bytes, the
  store's `Unk_1346030` for one value) and their readers (a type byte, then the value
  if it's the type), `Unk_1345aa0_Value<T>` (`Unk_137af00.h`'s `Unk_2432ba8_Value`).
  The reader declares the value's local before the type's (the stack slots). Left: the
  type-16 read `0x710135fa10` and its reader `0x710135fc10` (other code: with `f32`
  the reader matches but for an x8/x9 swap).
- Steps made and added to their manager (`tools/spawngen.py`, `src/unsorted/spawns`, +37):
  shape `080af53fb2d0` (41x276, listed as a lookup through a global manager) is
  `Unk_8e1ef0<T>(Unk_8e1ef0_Manager*)` (src/unsorted/Unk_8e1ef0.h; hand-written instance
  0x71013b14c0): a T made with `Unk_New::Create<T>` on the allocator at `Unk_24ba560+0x68`
  and added to the manager. T is read from the vtable its `Create<T>` (or that one's
  constructor) stores; the TU declares it as an empty step and `Create<T>` as a
  specialization, and both are named. Left: 3 that call something else (`0x71007bd220`,
  `0x7100d7ca20`, `0x71013ece20`) and `0x7100d6d5a0`, named `Unk_d6d5a0(void*)` by its
  leaf caller (`src/unsorted/leaf/Unk_d6d590.cpp`).
- Family 10, static arrays' destructors (`tools/releasegen.py`, `src/unsorted/releases`,
  +40): all 40 U members of `Unk_dedc60`'s shape, `for (int i = 11; i >= 0; i--)
  array[i].~Unk_dedc60_Resource();` over the array their initialiser fills.
- Guarded initialisers of template statics (`tools/guardgen.py`, `src/unsorted/guards`,
  +40): shapes `991b919c7614` (29x76) and `8ed4e2c083e5` (11x48), the shapes of the
  hand-written `Unk_21f0_init` and `Unk_1ef0_init` (src/unsorted/Unk_21f0.cpp,
  Unk_1ef0.cpp). A template's static data member gets an init of its own behind a guard
  (both statics through the GOT): one registers the destructor of a constant-initialised
  static (`Unk_<d>_call(Unk_<d>*)`, every one already O in src/unsorted/leaf), the other
  stores boost's `core_typeid_<T>::ti_` (its name read from `.rodata`, written with
  src/unsorted/Unk_1ec0.h's macros). All 40 U members match; 51 statics recorded.
- Callables' operations that leafgen wrote as globals (`leafgen.py locals`,
  `adopt`): leafgen leaves a TU's own functions out since 7a1179ef
  (`segment_local`), but 6,114 earlier copies (all O, 915 sets by builder,
  910 builders still unmatched) kept units uba5d90 and uee3500 from writing
  their builders and needed coordinator renames for ue71d00. A unit now
  writes them in an anonymous namespace of its file, and `leafgen.py adopt`
  (run by integrate.py, which takes the renames as the unit's) drops the
  leaf copies. Nothing to drop up front: none of them is U.
- Claims (`tools/claims.py`): classes a hand-written file declares with
  their bases, which the generators leave to it; `vtables.py write --keep`
  close to reproducible (item 1 below).

Next, by expected yield:

1. Make `vtables.py write` reproducible on master: mostly done (2026-11-28,
   `speedup/generator-bases`). Measured on master after #441: a plain
   re-run changed 111 of its 1,095 files (380 new U candidates, which change
   layouts and file splits, 41 functions hand-written sources define, 21
   matched members dropped, 52 definitions changed). Now `write --keep` (no
   new functions: what's named stays) skips what hand-written sources define
   out of line, with the thunks their address comment names, and skips the
   classes hand-written files claim (`tools/claims.py`, below), and it
   differs from master in 6 files only. Those are hand fixes made to its
   output: 5 files of retypes (tools/retype.py rewrote the generated
   declarations: `u32` to `u16`/`u8` parameters, a `key` parameter name, and
   3 members whose tail callee was retyped since, which the lifter now
   drops), and `Unk_2400128` (vtable 0x7102400128), declared by hand in
   `src/unsorted/Unk_f794c0.h` and removed from the generated file by hand.
   It can't simply be claimed: typegen.py's matched `vf_type` for it would
   have to move into the hand-written TU. What's left to make it exact:
   lift a member with the parameter types its functions.csv name gives
   (the retypes), and check whether `Unk_2400128`'s `vf_type` still matches
   in `Unk_f794c0.h`'s TU. `typegen.py write --keep --no-renames` already
   reproduces master exactly. Its renames no longer need vtables.py
   re-run: `typegen.py write` takes the forwarders it writes out of
   vtables.py's files (`claims.drop`), as #477's weak getters needed.

   `vtables.py ctors` (src/unsorted/ctor) now gives a derived constructor
   the parameters its base's constructor is named with (2026-11-30): the
   derived one leaves x1..xn alone up to its `bl` (read from its
   instructions), so it takes them and passes them on,
   `Unk_D::Unk_D(T arg0) : Unk_B(arg0) {}`. And `retype.py --arity` on a
   base constructor retypes the generated constructors that pass its
   parameters on along with it (renamed from their address comments, down
   the chain) instead of refusing the implicit base call. Run 4's hand fix
   (`Unk_b84370.cpp`, unit ub490f0) is what both now write; pia's
   `0x7101688a70` (`Unk_2459e98`, one parameter it stores at +0x60) is
   writable the same way: retype it with `--arity` and `0x7101685480` follows.

   Classes declared without their real bases, the most common reason swarm
   workers skipped functions (destructor thunks, multi-base constructors,
   a vtable emitted in a generated file), are now a worker's to take:
   a hand-written file *claims* a class (`// claims Unk_<hex>` right above
   `class Unk_<hex> : public <its bases> {`), `tools/claims.py apply` takes
   it out of every generated file and prints the members to write by hand,
   and `vtables.py write` and `typegen.py write` leave it alone from then on
   (lint fails while a generated file still defines a claimed class's
   members). Proved on two of the run-3 cases: `Unk_2399648`
   (`src/gflib3/Unk_5d7670.cpp`: vf8, vf_type, its D0 and the four
   destructor thunks, plus `Unk_2399708`'s D2 copy) and `Unk_2416118`
   (`src/unsorted/net_request/Unk_10e4280.cpp`: the thunk `0x71010e4440`).
   Writable now the same way, in their units: `Unk_2398fc0`/`Unk_2399080`
   (u5c14d0, 11 destructors and thunks; first declare `Unk_239a360`, which
   only the generated `src/unsorted/locks/Unk_e840.cpp` declares, and its D2
   `0x71005e2ee0`), `Unk_2404b58` (ufd7eb0: its constructor `0x7100fd7eb0`
   and 6 destructors and thunks on `Unk_23f4318`, whose constructor
   `0x7100e7c210` `src/unsorted/Unk_23f43c8.h` doesn't declare yet; the
   member at +0x70 is optional-like, engaged at +0x90), and the class at
   `0x7101163f80` (u1163f80). The other generators (viewgen, creategen,
   familygen, lockgen, ...) don't read claims yet: `apply` still takes a
   claimed class's members out of their files, but a re-run of one of them
   would put them back.
2. familygen.py's store templates: a block's read and write instances got
   two placeholder types when the key is a stack local (units u137af00 and
   u138f100 each lost a match to it). Done for the classes on
   `Unk_2431de8` whose vf8 and vf9 are the plain read and write
   (`tools/blockgen.py` renames the read instance, 3 so far): a class whose
   reads and writes are several blocks in one function (`Unk_2432390`,
   `Unk_2432860`, ...) isn't covered yet.
3. The family 3 idiom (above; not ub6ee00's), and the 448 D0s whose own D2 is unwritten:
   they come with hand units, so units of classes with many D0s first.
4. Name `0x71005dfda0` (what family 11's deleting destructors tail-call,
   probably a deallocation function) from evidence first; that group then
   comes cheaply.
