#pragma once
// A playing sound's parameters, as its nodes give them (slot 42 of a node).
// Placeholder names.
#include "Unk_237ff98.h"
#include "Unk_KeyArray.h"

extern "C" void* memset(void* dest, int value, size_t size);

// What comes together of a sound's parameters on the way up the nodes.
struct Unk_38e5f0_Extra {
    f32 field_0[22];
    u8 field_58[4];
};
struct Unk_38e5f0_Params {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
    f32 field_10;
    f32 field_14;
    f32 field_18;
    u8 field_1c_0 : 1;
    u8 field_1c_1 : 1;
    f32 field_20;
    u8 field_24_0 : 1;
    u8 field_24_1 : 1;
    Unk_38e5f0_Extra field_28;
    bool field_84;
    bool field_85;

    void Reset() {
        field_0 = 0.0f;
        field_4 = 1.0f;
        field_8 = 0.0f;
        field_c = 0.0f;
        field_10 = 0.0f;
        field_14 = 0.0f;
        field_18 = 0.0f;
        field_1c_0 = 0;
        field_1c_1 = 0;
        field_20 = 0.0f;
        field_24_0 = 0;
        field_24_1 = 0;
        memset(&field_28, 0, sizeof(field_28));
        // The bits are cleared again: the original writes both bytes before and after the memset.
        field_1c_0 = 0;
        field_1c_1 = 0;
        field_24_0 = 0;
        field_24_1 = 0;
        field_84 = false;
        field_85 = false;
    }
};
PKMN_SIZE_ASSERT(Unk_38e5f0_Params, 0x88);

// The part of them that the ranges of random values give.
struct Unk_38e5f0_Ranges {
    void Clear() {
        field_0 = 0;
        field_8 = 0;
        field_10 = 0;
    }

    u64 field_0;
    u64 field_8;
    u32 field_10;
};

struct Unk_38e5f0_Key : Unk_NodeKey {
    Unk_38e5f0_Key() {
        field_0 = nullptr;
        field_8 = 0;
        field_10 = 0;
        field_18 = 0xff;
        field_20 = 0xff;
        field_28 = nullptr;
    }
};

static inline f32 Unk_38e5f0_Volume(Unk_237ff98* bus) {
    if (bus->Unk_3536a0())
        return 0.0f;
    f32 range;
    f32 base = bus->Unk_353010(Unk_38e5f0_Key(), &range);
    return range + base;
}

