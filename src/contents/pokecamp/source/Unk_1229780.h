#pragma once
// How a camp's Pokemon grows or shrinks over time (0x7101229780): the curve's numbers and what is
// called with the value. Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <types.h>

#include "contents/pokecamp/source/Unk_ea2670.h"
#include "gflib3/Unk_239a418.h"

struct Unk_1229780_Curve {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
    f32 field_10;
    f32 field_14;
    f32 field_18;
    float32x4_t field_20;
};
PKMN_OFFSET_ASSERT(Unk_1229780_Curve, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1229780_Curve, field_20, 0x20);
PKMN_SIZE_ASSERT(Unk_1229780_Curve, 0x30);

struct Unk_1229780_Params {
    Unk_1229780_Curve field_0;
    Unk_ea2670 field_30;
};
PKMN_OFFSET_ASSERT(Unk_1229780_Params, field_30, 0x30);
PKMN_SIZE_ASSERT(Unk_1229780_Params, 0xb0);

void Unk_1229780(const Unk_1229780_Params& params,
                 Unk_239a418* object,
                 Unk_239a418_Allocator* allocator);
