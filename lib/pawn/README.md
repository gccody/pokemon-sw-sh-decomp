# lib/pawn: Pawn's abstract machine

The machine that runs the game's scripts and the functions of Pawn that they
can call, in Sword and Shield `0x710066b920`-`0x71006707e0`. See
`docs/compiler.md`, section "Pawn".

`amx.c`, `amx.h`, `osdefs.h`, `float.c`, `amxcons.c`, `amxcons.h` and
`amxcore.c` are CompuPhase's, from github.com/compuphase/pawn at `6d82fa4bfa`
(2009-01-20; `amx.c` is revision 4057 of 2009-01-15). At that revision Pawn is
under the zlib licence, whose text is at the top of the files (`osdefs.h` has
"no usage restrictions, no warranties", and `amxcons.h` no notice of its own).
Later versions are under the Apache licence 2.0; nothing here comes from them.
The files are converted to UTF-8 and LF.

`pawn.c` isn't part of Pawn: it includes the four `.c` files, which were
compiled as one unit.

## Changes

Game Freak's changes, as the executable shows them. How they were spelled isn't
known.

`amx.c`:

- The tables of public functions, public variables and natives have a hash of
  each name in place of the offset of the name (`hashname`: times 131, xor the
  next character). `amx_GetPublic` and `amx_GetPubVar` give the hash, and
  `amx_FindPublic` and `amx_FindPubVar` look at one entry after the other (they
  were binary searches).
- `amx_Register` writes the hashes of its list's names on the free part of the
  heap first, and `findfunction` compares with those. With no list, each native
  that isn't there is printed.
- `update_usage` keeps the most that was used of the stack and of the heap in
  `userdata[1]` and `userdata[2]`: in `amx_Push`, in `amx_PushString` and before
  every check of the margin in `amx_Exec`.
- `amx_Exec`'s `op` is a `cell`, and the instructions that call a native with
  the number of its arguments drop `sizeof(cell)` bytes besides them (upstream:
  4, which is wrong for 64-bit cells).
- The mask of a packed opcode is computed in a `ucell` (upstream: in an `int`,
  which overflows with 64-bit cells).
- `<stdio.h>` is included, for `printf`.

- `amx_StrLen` gives a `size_t` (upstream: an `int`); `float.c` and `amxcore.c`
  take it as one.

`amx.h`: `sNAMEMAX` is 63 (upstream: 31).

`amxcore.c`: `funcidx` copies the name with the size of its buffer as the limit.

`amxcons.c`:

- `%%` prints its character in `dochar` (upstream: in `formatstate`).
- A comma as the decimal point isn't put into the printed number.
- The check for too few arguments comes with each character of a format, before
  its letter (upstream: at the letter).
- Without a console, the default output functions exist and do nothing.
- `printf` is the only function for scripts. The `user` that it gives the output
  functions is the address right behind the machine.
