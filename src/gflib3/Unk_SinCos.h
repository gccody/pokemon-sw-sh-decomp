#pragma once
// The sine and the cosine of an angle as polynomials, and rotations made from angles: inline in
// some 60 functions. The coefficients and constants are nn::util's; the names here are ours.
#include <arm_neon.h>
#include <nn/util.h>
#include <types.h>

#include "gflib3/Unk_VectorMath.h"

struct Unk_SinCosValue {
    f32 sin;
    f32 cos;
};

inline f32 Unk_SinCosPolynomial(const float (&c)[5], f32 sq) {
    return ((((-c[0] * sq + c[1]) * sq - c[2]) * sq + c[3]) * sq - c[4]) * sq + 1.0f;
}

// The angle within half a turn of 0.
inline f32 Unk_NormalizeRadian(f32 angle) {
    s32 turns = static_cast<s32>((angle >= 0.0f ? 0.5f : -0.5f) +
                                 angle * nn::util::detail::Float1Divided2Pi);
    return angle - static_cast<f32>(turns) * nn::util::detail::Float2Pi;
}

// The angle is brought into a quarter turn of 0, where the polynomials hold.
inline Unk_SinCosValue Unk_SinCos(f32 angle) {
    f32 x = Unk_NormalizeRadian(angle);
    f32 sign;
    if (x > nn::util::detail::FloatPiDivided2) {
        x = nn::util::detail::FloatPi - x;
        sign = -1.0f;
    } else if (x < -nn::util::detail::FloatPiDivided2) {
        x = -nn::util::detail::FloatPi - x;
        sign = -1.0f;
    } else {
        sign = 1.0f;
    }
    f32 sq = x * x;
    Unk_SinCosValue value;
    value.sin = x * Unk_SinCosPolynomial(nn::util::detail::SinCoefficients, sq);
    value.cos = sign * Unk_SinCosPolynomial(nn::util::detail::CosCoefficients, sq);
    return value;
}

// The rotation by an angle around an axis of any length.
inline float32x4_t Unk_RotationAbout(float32x4_t axis, f32 angle) {
    float32x4_t unit = Unk_Normalize(axis);
    Unk_SinCosValue half = Unk_SinCos(angle * 0.5f);
    return vsetq_lane_f32(half.cos, vmulq_n_f32(unit, half.sin), 3);
}
