#pragma once
// An element of a list of up to a number of what happened, newest first (Unk_d69890 fills it):
// three numbers, a position and one more. Placeholder names: rename once the class is known.
#include <arm_neon.h>
#include <types.h>

#include <vector>

#include "unsorted/Unk_2771620.h"

struct Unk_d6a8a0 {
    Unk_d6a8a0() : field_0(0), field_1(0), field_2(0), field_10{}, field_20(0.0f) {}

    u8 field_0;
    u8 field_1;
    u8 field_2;
    float32x4_t field_10;
    f32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_d6a8a0, field_10, 0x10);
PKMN_SIZE_ASSERT(Unk_d6a8a0, 0x30);
using Unk_d6a8a0_Vector = std::vector<Unk_d6a8a0, Unk_2771620_Allocator<Unk_d6a8a0>>;
