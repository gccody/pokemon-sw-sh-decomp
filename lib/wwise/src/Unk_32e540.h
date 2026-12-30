#pragma once
// A listener, and the angles of the rays that end at it. Written from the
// executable. Placeholder names.
#include "Unk_32c870.h"

#include <math.h>

struct Unk_32e540_Listener {
    u8 _0[8];
    Unk_32c5b0_Object* field_8;
    u8 _10[0x50];
    Unk_32c870_Vector field_60;  // front
    Unk_32c870_Vector field_6c;  // top
    Unk_32c870_Vector field_78;  // position
    f32 field_84;  // range
    bool field_88;
};
PKMN_OFFSET_ASSERT(Unk_32e540_Listener, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_32e540_Listener, field_84, 0x84);

// The arc cosine by a polynomial.
inline f32 Unk_32e540_ArcCosine(f32 x) {
    f32 a = fabsf(x);
    f32 p = (((((84.31466f * a - 242.71996f) * a + 262.81305f) * a - 131.11235f) * a + 29.66154f) * a - 1.4518384f) * a;
    return x >= 0.0f ? 1.5379527f - p : p + 1.6036401f;
}
inline f32 Unk_32e540_Limit(f32 x) {
    x = x < 1.0f ? x : 1.0f;
    return x > -1.0f ? x : -1.0f;
}
