# lib/lz4: LZ4 1.8.3

LZ4 (https://github.com/lz4/lz4, tag `v1.8.3`, the files of its `lib/`
directory, BSD-2-Clause, `LICENSE`), as Nintendo's nlib builds it (SDK MW tag
`nlib_LZ4-19_0226`).

Only `LZ4_decompress_fast` is in the executable (`0x71017506d0`); the game's
archives call it. The compressor and the other decoders were dropped by the
linker (`data/absent_functions.csv`).

- **Change.** `LZ4_decompress_fast` starts with a `pthread_once` that refers to
  nlib's tag (`lib/nlib/Unk_1750e80.cpp`), as in the executable. It's marked
  `Pokemon SwSh decomp` in `lz4.c`; everything else is upstream's.
- **Version.** 1.8.3 writes 0 over the first four bytes of a match before it
  copies them (`LZ4_write32(op, 0)`), as the executable does; 1.8.2 writes the
  offset.
- **Build.** nlib's: clang 6.0.1, vector registers allowed
  (`docs/compiler.md`, section "nlib").
