// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>

template <u32 N>
struct alignas(16) Unk_Block16 {
    u64 words[N / 8];
};
struct Unk_699540_Self_8;
struct alignas(16) Unk_699540_Self_8 {
    u64 _0[0x4];
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_699540_Self_8, field_20, 0x20);
