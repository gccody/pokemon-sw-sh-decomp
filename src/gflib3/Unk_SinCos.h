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

// The same for four angles at once.
struct Unk_SinCosValues {
    float32x4_t sin;
    float32x4_t cos;
};

inline float32x4_t Unk_SinCosPolynomials(const float (&c)[5], float32x4_t sq) {
    float32x4_t value = vdupq_n_f32(-c[0]);
    value = vfmaq_f32(vdupq_n_f32(c[1]), value, sq);
    value = vfmaq_f32(vdupq_n_f32(-c[2]), value, sq);
    value = vfmaq_f32(vdupq_n_f32(c[3]), value, sq);
    value = vfmaq_f32(vdupq_n_f32(-c[4]), value, sq);
    return vfmaq_f32(vdupq_n_f32(1.0f), value, sq);
}

inline Unk_SinCosValues Unk_SinCos(float32x4_t angles) {
    float32x4_t turns = vmulq_f32(angles, vdupq_n_f32(nn::util::detail::Float1Divided2Pi));
    float32x4_t half =
        vbslq_f32(vcgeq_f32(turns, vdupq_n_f32(0.0f)), vdupq_n_f32(0.5f), vdupq_n_f32(-0.5f));
    turns = vcvtq_f32_s32(vcvtq_s32_f32(vaddq_f32(turns, half)));
    float32x4_t x = vfmsq_n_f32(angles, turns, nn::util::detail::Float2Pi);
    uint32x4_t over = vcgtq_f32(x, vdupq_n_f32(nn::util::detail::FloatPiDivided2));
    x = vbslq_f32(over, vsubq_f32(vdupq_n_f32(nn::util::detail::FloatPi), x), x);
    float32x4_t sign = vbslq_f32(over, vdupq_n_f32(-1.0f), vdupq_n_f32(1.0f));
    uint32x4_t under = vcltq_f32(x, vdupq_n_f32(-nn::util::detail::FloatPiDivided2));
    x = vbslq_f32(under, vsubq_f32(vdupq_n_f32(-nn::util::detail::FloatPi), x), x);
    sign = vbslq_f32(under, vdupq_n_f32(-1.0f), sign);
    float32x4_t sq = vmulq_f32(x, x);
    Unk_SinCosValues values;
    values.sin = vmulq_f32(Unk_SinCosPolynomials(nn::util::detail::SinCoefficients, sq), x);
    values.cos = vmulq_f32(Unk_SinCosPolynomials(nn::util::detail::CosCoefficients, sq), sign);
    return values;
}

// The rows of a rotation around x, then y, then z.
inline Unk_Rows Unk_RowsOfAngles(float32x4_t angles) {
    Unk_SinCosValues of = Unk_SinCos(angles);
    f32 sinY = vgetq_lane_f32(of.sin, 1);
    f32 sinZ = vgetq_lane_f32(of.sin, 2);
    f32 cosY = vgetq_lane_f32(of.cos, 1);
    f32 cosZ = vgetq_lane_f32(of.cos, 2);
    float32x4_t x = vmulq_f32(vcombine_f32(float32x2_t{cosY, cosY}, float32x2_t{-1.0f, 0.0f}),
                              vcombine_f32(float32x2_t{cosZ, sinZ}, float32x2_t{sinY, 0.0f}));
    float32x4_t along = vmulq_f32(vcombine_f32(float32x2_t{sinY, sinY}, float32x2_t{1.0f, 0.0f}),
                                  vcombine_f32(float32x2_t{cosZ, sinZ}, float32x2_t{cosY, 0.0f}));
    float32x4_t across = vcombine_f32(float32x2_t{sinZ, cosZ}, float32x2_t{0.0f, 0.0f});
    float32x4_t alongY = vmulq_laneq_f32(along, of.sin, 0);
    float32x4_t y = vaddq_f32(
        vmulq_f32(vmulq_laneq_f32(across, of.cos, 0), float32x4_t{-1.0f, 1.0f, 0.0f, 0.0f}),
        alongY);
    float32x4_t alongZ = vmulq_laneq_f32(along, of.cos, 0);
    float32x4_t z = vaddq_f32(
        vmulq_f32(vmulq_laneq_f32(across, of.sin, 0), float32x4_t{1.0f, -1.0f, 0.0f, 0.0f}),
        alongZ);
    Unk_Rows rows;
    rows.x = x;
    rows.y = y;
    rows.z = z;
    return rows;
}

// Degrees as radians.
inline float32x4_t Unk_RadiansOf(float32x4_t degrees) {
    f32 scale = nn::util::detail::FloatPi / nn::util::detail::FloatDegree180;
    f32 x = scale * vgetq_lane_f32(degrees, 0);
    f32 y = scale * vgetq_lane_f32(degrees, 1);
    f32 z = scale * vgetq_lane_f32(degrees, 2);
    return vcombine_f32(float32x2_t{x, y}, float32x2_t{z, 0.0f});
}
