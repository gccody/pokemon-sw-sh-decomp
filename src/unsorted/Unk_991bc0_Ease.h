#pragma once
// Values brought from what they are to others over a number of frames, as the battle scene's steps
// on Unk_23c44f8 do (src/unsorted/Unk_991bc0.cpp, src/unsorted/Unk_992db0.cpp).
#include <arm_neon.h>

#include <types.h>

struct Unk_991bc0_Vec4 {
    float32x4_t field_0;
};

// The easing functions, by type (0x71023c1e98).
extern f32 (*Unk_23c1e98[])(f32 t);

// A ratio of frames, 1 when there are none.
static inline f32 Unk_991bc0_Ratio(s32 count, s32 frames) {
    return frames != 0 ? static_cast<f32>(count) / static_cast<f32>(frames) : 1.0f;
}

// From one value to another, eased.
static inline f32 Unk_991bc0_Ease(u32 type, f32 t, f32 from, f32 to) {
    f32 eased = Unk_23c1e98[type](t);
    return from + (to - from) * eased;
}

static inline Unk_991bc0_Vec4 Unk_991bc0_Make(f32 x, f32 y, f32 z) {
    float32x4_t v = vdupq_n_f32(0.0f);
    v = vsetq_lane_f32(x, v, 0);
    v = vsetq_lane_f32(y, v, 1);
    v = vsetq_lane_f32(z, v, 2);
    return Unk_991bc0_Vec4{v};
}

// The same for three of a vector's.
static inline Unk_991bc0_Vec4 Unk_991bc0_EaseVec(u32 type,
                                                 f32 t,
                                                 const Unk_991bc0_Vec4& from_,
                                                 const Unk_991bc0_Vec4& to_) {
    float32x4_t from = from_.field_0;
    float32x4_t to = to_.field_0;
    f32 x = Unk_991bc0_Ease(type, t, vgetq_lane_f32(from, 0), vgetq_lane_f32(to, 0));
    f32 y = Unk_991bc0_Ease(type, t, vgetq_lane_f32(from, 1), vgetq_lane_f32(to, 1));
    f32 z = Unk_991bc0_Ease(type, t, vgetq_lane_f32(from, 2), vgetq_lane_f32(to, 2));
    return Unk_991bc0_Make(x, y, z);
}
