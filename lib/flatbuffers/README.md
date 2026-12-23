# lib/flatbuffers: FlatBuffers 1.10.0

The runtime headers of Google's FlatBuffers v1.10.0, unchanged:
`base.h`, `flatbuffers.h`, `stl_emulation.h` (Apache License 2.0,
`LICENSE.txt`). Game Freak's code writes tables with its `FlatBufferBuilder`;
the users include `<flatbuffers/flatbuffers.h>`. v1.10.0 and v1.11.0 give the
same code for every function matched so far, so either may be the game's.
v1.9.0 doesn't. See `docs/compiler.md`, section "FlatBuffers".
