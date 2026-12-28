# lib/nlib: Nintendo's nlib

The end of the `middleware` block (Sword `0x710174fd80`-`0x7101750e9c`, SDK MW
tag `nlib_LZ4-19_0226`): POSIX threads' extras, a base64 decoder and LZ4
(`lib/lz4`). nlib's source isn't public: everything here is decompiled from
the executable, with placeholder names (`Unk_<addr>`, `field_<offset>`).

It's built with clang 6.0.1 and may use vector registers for copies and
constants, unlike the code around it (`docs/compiler.md`, section "nlib").
