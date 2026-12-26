// Scope: common
// The constants of a file of the camp, which its static initialiser sets: the places of the field
// that other files keep too (src/unsorted/Unk_12400d0.cpp), the local network's addresses, the
// field's edges, and the corners of two squares. Placeholder names: rename once they're known.
#include <arm_neon.h>

#include <cstring>

#include <types.h>

struct Unk_118af60_Vector {
    Unk_118af60_Vector(f32 x, f32 y, f32 z) : v{x, y, z, 0.0f} {}

    f32 Unk_X() const { return vgetq_lane_f32(v, 0); }
    f32 Unk_Z() const { return vgetq_lane_f32(v, 2); }

    float32x4_t v;
};

// 0x710118af60: the function that sets these.
const Unk_118af60_Vector Unk_27eb210(20000.0f, 0.0f, 20000.0f);
const Unk_118af60_Vector Unk_27eb220(2000.0f, 0.0f, 2000.0f);
const Unk_118af60_Vector Unk_27eb230(20000.0f, 0.0f, 19650.0f);
const Unk_118af60_Vector Unk_27eb240(0.0f, 0.0f, 700.0f);
const Unk_118af60_Vector Unk_27eb250(0.0f, 0.0f, -1100.0f);
const Unk_118af60_Vector Unk_27eb260(-1200.0f, 0.0f, -250.0f);
const Unk_118af60_Vector Unk_27eb270(1200.0f, 0.0f, -250.0f);
// The local network's constants come after the places, before the edges.
#include "unsorted/Unk_b0f170_Tags.h"
#include "unsorted/Unk_ldn_Constants.h"

// The field's edges.
const f32 Unk_27eb1f0 = Unk_27eb260.Unk_X() + 400.0f;
const f32 Unk_27eb1f4 = Unk_27eb270.Unk_X() - 400.0f;
const f32 Unk_27eb1f8 = Unk_27eb250.Unk_Z() + 400.0f;
const f32 Unk_27eb1fc = Unk_27eb240.Unk_Z() - 500.0f;
const Unk_118af60_Vector Unk_27eb280[4] = {
    {318.00003f, 0.0f, -318.00003f},
    {-318.00003f, 0.0f, -318.00003f},
    {318.00003f, 0.0f, 318.00003f},
    {-318.00003f, 0.0f, 318.00003f},
};
const Unk_118af60_Vector Unk_27eb2c0[5] = {
    {786.00006f, 0.0f, -786.00006f},
    {-786.00006f, 0.0f, -786.00006f},
    {786.00006f, 0.0f, 786.00006f},
    {786.00006f, 0.0f, -786.00006f},
    {0.0f, 0.0f, 0.0f},
};
