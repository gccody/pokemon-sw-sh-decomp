#pragma once
// The chunks of a RIFF file that packed media have, as far as they are used
// here. Written from the executable. Placeholder names.
#include <types.h>

// The format chunk.
struct Unk_348ab0_Format {
    u16 field_0;  // the kind of samples
    u16 field_2;  // channels
    u32 field_4;
    u32 field_8;
    u16 field_c;  // bytes of a sample of all channels
    u16 field_e;  // bits of a sample
    u32 field_10;
    u32 field_14;
    u32 field_18;  // how many samples a channel has
};
PKMN_OFFSET_ASSERT(Unk_348ab0_Format, field_e, 0xe);
PKMN_OFFSET_ASSERT(Unk_348ab0_Format, field_18, 0x18);

// How a chunk starts.
struct Unk_348ab0_Chunk {
    u32 field_0;  // its ID
    u32 field_4;  // its size
};

u32 Unk_348ab0(u8* dest, const void* source, u32 size, u32 formatAt, u32 dataAt, u16 align);
