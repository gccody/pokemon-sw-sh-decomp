#pragma once
// What Unk_ee3aa0 hands a matrix to, and the two functions that turn it (0x71017bf3a0 and
// 0x71017bf8d0). Placeholder names.
#include <arm_neon.h>

#include <types.h>

#include "gflib3/Unk_Frame.h"

// Four rows of four floats.
struct Unk_ee3aa0_Matrix {
    float32x4_t field_0[4];
};
static_assert(sizeof(Unk_ee3aa0_Matrix) == 0x40, "Unk_ee3aa0_Matrix");

struct Unk_ee3aa0_310 {
    u32 field_0;
};

struct Unk_ee3aa0_238 {
    u8 _0[0x310];
    Unk_ee3aa0_310* field_310;
};
PKMN_OFFSET_ASSERT(Unk_ee3aa0_238, field_310, 0x310);

struct Unk_ee3aa0_78 {
    u8 _0[0x60];
    Unk_Frame field_60;
    Unk_Frame field_a0;
};
PKMN_OFFSET_ASSERT(Unk_ee3aa0_78, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ee3aa0_78, field_a0, 0xa0);

struct Unk_ee3aa0_Target {
    u8 _0[0x78];
    Unk_ee3aa0_78* field_78;
    u8 _80[0x238 - 0x80];
    Unk_ee3aa0_238* field_238;
    u8 _240[0x340 - 0x240];
    Unk_Frame field_340;
    Unk_Frame field_380;
};
PKMN_OFFSET_ASSERT(Unk_ee3aa0_Target, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_ee3aa0_Target, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_ee3aa0_Target, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_ee3aa0_Target, field_380, 0x380);

struct Unk_ee3aa0_Self {
    Unk_ee3aa0_Target* field_0;
};

void Unk_17bf3a0(Unk_ee3aa0_Self* self, const Unk_ee3aa0_Matrix* matrix);
void Unk_17bf8d0(Unk_ee3aa0_Self* self, const Unk_ee3aa0_Matrix* matrix);
