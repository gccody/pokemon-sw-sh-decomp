#pragma once
// Scope: common
// Points or sizes on the camp's ground that each of its generated messages has
// its own copy of (tools/protos.py includes this header in them). Placeholder names.
#include <arm_neon.h>

#include <types.h>

struct Unk_11515e0_Vector {
    Unk_11515e0_Vector(f32 x, f32 y, f32 z) : field_0{x, y, z, 0.0f} {}

    float32x4_t field_0;
};

const Unk_11515e0_Vector Unk_11515e0_Point0(20000.0f, 0.0f, 20000.0f);
const Unk_11515e0_Vector Unk_11515e0_Point1(2000.0f, 0.0f, 2000.0f);
const Unk_11515e0_Vector Unk_11515e0_Point2(20000.0f, 0.0f, 19650.0f);
