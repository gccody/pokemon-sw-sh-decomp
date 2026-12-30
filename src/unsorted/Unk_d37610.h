#pragma once
// Scope: common
#include "unsorted/Unk_d3aae0.h"

// Near and far rates, their distances, and the step used to approach the target rate.
struct Unk_d37610_Arg {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
    f32 field_10;
};
PKMN_SIZE_ASSERT(Unk_d37610_Arg, 0x14);
PKMN_OFFSET_ASSERT(Unk_d37610_Arg, field_10, 0x10);

// The follower state updated by Unk_d37660 and Unk_d376e0.
struct alignas(16) Unk_d37610_Self {
    Unk_ce9be0_Value field_0;
    Unk_ce9be0_Value field_40;
    float32x4_t field_80;
    float32x4_t field_90;
    f32 field_a0;
    f32 field_a4 = 1.0f;
    f32 field_a8 = 0.0f;
    f32 field_ac;
    Unk_d37610_Arg field_b0;
};
PKMN_SIZE_ASSERT(Unk_d37610_Self, 0xd0);
PKMN_OFFSET_ASSERT(Unk_d37610_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_d37610_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_d37610_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d37610_Self, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_d37610_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_d37610_Self, field_b0, 0xb0);

void Unk_d37610(void* self, void* arg);
