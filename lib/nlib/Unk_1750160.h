#pragma once
// nlib's base64 decoder (0x710174ff60-0x71017506cc). Placeholder names.
#include <types.h>

struct Unk_1750160_Decoder {
    Unk_1750160_Decoder() : field_0(-1), field_4(), field_8(0), field_9(0), field_a() {}

    s32 field_0;        // the characters in field_4; -1: not set up; else a negated errno
    s8 field_4[4];      // the values of the characters read so far
    s8 field_8;         // the character for 62
    s8 field_9;         // the character for 63
    s8 field_a[0x100];  // each character's value; -1: none, -2: skipped
};
PKMN_SIZE_ASSERT(Unk_1750160_Decoder, 0x10c);
PKMN_OFFSET_ASSERT(Unk_1750160_Decoder, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1750160_Decoder, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1750160_Decoder, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_1750160_Decoder, field_a, 0xa);

// An errno and the bytes written.
struct Unk_17502d0_Result {
    s32 error;
    u64 size;
};
PKMN_SIZE_ASSERT(Unk_17502d0_Result, 0x10);
PKMN_OFFSET_ASSERT(Unk_17502d0_Result, size, 0x8);

// Sets the decoder up for a variant of base64: 0 is the standard one.
s32 Unk_1750160(Unk_1750160_Decoder* self, s32 variant);
// Decodes what it can of `in`; up to three characters stay in the decoder.
Unk_17502d0_Result
Unk_17502d0(Unk_1750160_Decoder* self, u8* out, u64 capacity, const u8* in, u64 size);
// Decodes a whole text.
s32 Unk_174ff60(u64* length, char* dst, u64 dstSize, const char* src, u64 srcLength, s32 variant);
