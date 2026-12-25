#pragma once
// Turning the battle sequence's vectors. Placeholder names: rename once the originals are known.
#include <arm_neon.h>

#include <nn/util.h>
#include <types.h>

// Turns a vector round the y axis, by degrees.
inline float32x4_t Unk_23c4ef0_Turned(float32x4_t v, f32 degree) {
    u32 index = static_cast<s64>(degree * (static_cast<f32>(nn::util::detail::AngleIndexHalfRound) /
                                           nn::util::detail::FloatDegree180));
    const nn::util::detail::Unk_SinCosSample& sample =
        nn::util::detail::SinCosSampleTable[index >> 24];
    f32 rest = static_cast<f32>(index & 0xffffff) * (1.0f / 0x1000000);
    f32 sin = sample.field_4 + sample.field_c * rest;
    f32 cos = sample.field_0 + sample.field_8 * rest;
    f32 x = vgetq_lane_f32(v, 0);
    f32 z = vgetq_lane_f32(v, 2);
    v = vsetq_lane_f32(cos * x - sin * z, v, 0);
    v = vsetq_lane_f32(sin * x + cos * z, v, 2);
    return vsetq_lane_f32(0.0f, v, 3);
}
inline void Unk_23c4ef0_Turn(float32x4_t& v, f32 degree) {
    v = Unk_23c4ef0_Turned(v, degree);
}
inline void Unk_23c4ef0_FlipX(float32x4_t& v) {
    v = vsetq_lane_f32(-vgetq_lane_f32(v, 0), v, 0);
}
