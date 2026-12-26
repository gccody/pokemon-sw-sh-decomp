#pragma once
// Scope: common
// The block of 0x7100862a90 (through Unk_819fb0): a Pokemon and the types it
// gets. Placeholder names.
#include "unsorted/unk_82e410/Unk_890010.h"

struct Unk_862a90_Arg {
    u8 field_0;
    u8 _1;
    u16 field_2;  // three types, see Unk_862a90_Pack
    u32 field_4;
    u8 field_8;
    u8 field_9;
    u8 field_a;
    u8 _b;
    Unk_23acc98_Message field_c;

    Unk_862a90_Arg() : field_0(0x1f), field_2(0), field_4(0), field_8(0), field_9(0), field_a(0) {
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&field_c));
    }
};
PKMN_OFFSET_ASSERT(Unk_862a90_Arg, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_862a90_Arg, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_862a90_Arg, field_c, 0xc);
PKMN_SIZE_ASSERT(Unk_862a90_Arg, 0x30);

// Three types of five bits each.
inline u16 Unk_862a90_Pack(u8 first, u8 second, u8 third) {
    return (third & 0x1f) << 10 | (second & 0x1f) << 5 | (first & 0x1f);
}

bool Unk_819fb0(const Unk_819600_Self* self, const Unk_862a90_Arg& arg);
