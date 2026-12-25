#pragma once
// A class on Unk_23dc940 (src/unsorted/Unk_23dc940.h), vtable 0x71023eaf68,
// made from a table of a serialized buffer (src/unsorted/Unk_Table.h): the
// places it goes between, how far from them it counts, and two names. With two
// places it has the middle between them and the distance that covers both.
// Unk_d505d0_Object (src/unsorted/Unk_d505d0.cpp) is on it. Placeholder names:
// rename once the classes are known.
#include <arm_neon.h>

#include <vector>

#include <types.h>

#include "unsorted/Unk_23dc940.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_TextName.h"

struct alignas(16) Unk_13ccaa0 {
    float32x4_t field_0;
};

class Unk_23eaf68 : public Unk_23dc940 {
public:
    // 0x7100c91790 (src/unsorted/Unk_c91790.cpp)
    Unk_23eaf68(Unk_239a418_Allocator* allocator,
                Unk_ccb8c0_Field78& field_78,
                const Unk_Table* table);

    std::vector<Unk_13ccaa0, Unk_2771620_Allocator<Unk_13ccaa0>> field_390;
    f32 field_3c0;
    float32x4_t field_3d0;
    f32 field_3e0;
    Unk_TextName field_3e8;
    Unk_TextName field_408;
    s32 field_428;
    u32 field_42c;
    u32 field_430;
};
PKMN_OFFSET_ASSERT(Unk_23eaf68, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_23eaf68, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_23eaf68, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_23eaf68, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_23eaf68, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_23eaf68, field_430, 0x430);
