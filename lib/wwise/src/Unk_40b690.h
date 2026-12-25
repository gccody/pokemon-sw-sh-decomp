#pragma once
// The code books of Wwise's Vorbis decoder and the bit stream they are read from (docs/compiler.md,
// Wwise, "Tremor"): Tremor's codebook and oggpack_buffer. headptr, headbit, headend, dim and
// dec_type are Tremor's names.
#include <arm_neon.h>
#include <types.h>

struct Unk_40b690_Table;
struct Unk_40b690_Bits;

// Where a code book's values go: field_34 + (value & field_38) * field_3c, the values in one entry
// field_50 bits apart. The vectors at the start are the same for four values.
struct Unk_40b690_Params {
    int32x4_t field_0;
    int32x4_t field_10;
    int32x4_t field_20;
    s32 field_30;
    s32 field_34;
    s32 field_38;
    s32 field_3c;
    u8 _40[0x8];
    // Adds `count` values to the outputs a1 from their a2-th on (vorbis_book_decodev_add).
    void (*field_48)(const Unk_40b690_Table* t, s32* const* a1, s32 a2, Unk_40b690_Bits* b,
                     s32 count);
    u8 field_50;
};
PKMN_OFFSET_ASSERT(Unk_40b690_Params, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_40b690_Params, field_50, 0x50);

struct Unk_40b690_Table {
    const s16* field_0;  // by the next bits: the entry (negative) or where its tree starts
    const u8* field_8;   // by the next bits: how many of them count
    const Unk_40b690_Params* field_10;
    u16 field_18;  // mask of the next bits
    u8 dim;            // values in an entry
    u8 dec_type;       // the format of the leaves: 1 bytes, 2 Wide
    u8 field_1c;  // the longest code
};
PKMN_OFFSET_ASSERT(Unk_40b690_Table, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_40b690_Table, field_1c, 0x1c);

struct Unk_40b690_Bits {
    u32* headptr;
    u8 headbit;   // bits of *headptr already read
    s32 headend;  // words left

    u64 Peek() const { return *reinterpret_cast<const u64*>(headptr) >> headbit; }
    void Skip(s32 n) {
        s32 bits = headbit + n;
        headbit = bits & 0x1f;
        headend -= bits >> 5;
        headptr += bits >> 5;
    }
};
PKMN_SIZE_ASSERT(Unk_40b690_Bits, 0x10);

// One entry. A tree's leaves are the entry itself or, if Wide, an index into the u16 after it.
template <bool Wide>
inline s32 Unk_40b690_Decode(const Unk_40b690_Table* t, u64& acc, s32& length) {
    u32 i = acc & t->field_18;
    s16 e = t->field_0[i];
    u32 n = t->field_8[i];
    acc >>= n;
    u32 r;
    if (e < 0) {
        r = static_cast<u16>(e) & 0x7fff;
    } else {
        const s8* p = reinterpret_cast<const s8*>(t->field_0 + static_cast<u16>(e));
        s8 v = 0;
        do {
            p += static_cast<u8>(v) * 2;
            v = p[acc & 1];
            acc >>= 1;
            ++n;
        } while (v >= 0);
        r = Wide ? reinterpret_cast<const u16*>(p)[v & 0x7f] : v & 0x7f;
    }
    length = n;
    return r;
}
