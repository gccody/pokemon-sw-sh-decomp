#pragma once
// Math on four-lane vectors that the game has inline in some 200 functions: sums, lengths,
// normalisation, and rotations as quaternions. The names are ours; the bodies follow what
// matches (src/contents/pokecamp/source/Unk_11364d0.h and Unk_d515d0.cpp have their own copies).
#include <arm_neon.h>
#include <types.h>

// The sum of the lanes.
inline f32 Unk_Sum(float32x4_t v) {
    float32x2_t sum = vadd_f32(vget_high_f32(v), vget_low_f32(v));
    sum = vpadd_f32(sum, sum);
    return vget_lane_f32(sum, 0);
}

// The squared length, in every lane.
inline float32x4_t Unk_LengthSq(float32x4_t v) {
    float32x4_t sq = vmulq_f32(v, v);
    float32x2_t sum = vadd_f32(vget_high_f32(sq), vget_low_f32(sq));
    sum = vpadd_f32(sum, sum);
    return vcombine_f32(sum, sum);
}

// The length.
inline f32 Unk_Length(float32x4_t v) {
    return vgetq_lane_f32(vsqrtq_f32(Unk_LengthSq(v)), 0);
}

// The vector scaled to length 1 (two Newton steps from the estimate), or 0.
inline float32x4_t Unk_Normalize(float32x4_t v) {
    float32x4_t lengthSq = Unk_LengthSq(v);
    float32x4_t rsqrt = vrsqrteq_f32(lengthSq);
    rsqrt = vmulq_f32(rsqrt, vrsqrtsq_f32(rsqrt, vmulq_f32(rsqrt, lengthSq)));
    rsqrt = vmulq_f32(rsqrt, vrsqrtsq_f32(rsqrt, vmulq_f32(lengthSq, rsqrt)));
    float32x4_t scaled = vmulq_f32(v, rsqrt);
    uint32x4_t nonzero = vmvnq_u32(vceqq_f32(lengthSq, vdupq_n_f32(0.0f)));
    return vreinterpretq_f32_u32(vandq_u32(vreinterpretq_u32_f32(scaled), nonzero));
}

// The lanes in another order, each half picked by bytes from the whole.
template <u8 A, u8 B, u8 C, u8 D>
inline float32x4_t Unk_Swizzle(float32x4_t v) {
    uint8x8x2_t table = {
        {vreinterpret_u8_f32(vget_low_f32(v)), vreinterpret_u8_f32(vget_high_f32(v))}};
    const uint8x8_t low = {4 * A, 4 * A + 1, 4 * A + 2, 4 * A + 3,
                           4 * B, 4 * B + 1, 4 * B + 2, 4 * B + 3};
    const uint8x8_t high = {4 * C, 4 * C + 1, 4 * C + 2, 4 * C + 3,
                            4 * D, 4 * D + 1, 4 * D + 2, 4 * D + 3};
    return vcombine_f32(vreinterpret_f32_u8(vtbl2_u8(table, low)),
                        vreinterpret_f32_u8(vtbl2_u8(table, high)));
}

// The product of two rotations (quaternions, w last).
inline float32x4_t Unk_Multiply(float32x4_t a, float32x4_t b) {
    const float32x4_t sign = {1.0f, 1.0f, 1.0f, -1.0f};
    float32x4_t r = vmulq_f32(a, Unk_Swizzle<3, 3, 3, 3>(b));
    r = vfmaq_f32(r, sign, vmulq_f32(Unk_Swizzle<0, 1, 2, 0>(b), Unk_Swizzle<3, 3, 3, 0>(a)));
    r = vfmaq_f32(r, sign, vmulq_f32(Unk_Swizzle<1, 2, 0, 1>(b), Unk_Swizzle<2, 0, 1, 1>(a)));
    return vfmsq_f32(r, Unk_Swizzle<2, 0, 1, 2>(b), Unk_Swizzle<1, 2, 0, 2>(a));
}

// The opposite rotation, for a quaternion of length 1.
inline float32x4_t Unk_Conjugate(float32x4_t q) {
    const float32x4_t conjugate = {-1.0f, -1.0f, -1.0f, 1.0f};
    return vmulq_f32(q, conjugate);
}

// A vector rotated by a rotation: q^-1 v q, its w cleared.
inline float32x4_t Unk_Rotate(float32x4_t v, float32x4_t q) {
    const uint32x4_t xyz = {~0u, ~0u, ~0u, 0u};
    float32x4_t r = Unk_Multiply(Unk_Multiply(Unk_Conjugate(q), v), q);
    return vreinterpretq_f32_u32(vandq_u32(vreinterpretq_u32_f32(r), xyz));
}

// The cross product (w is not used).
inline float32x4_t Unk_Cross(float32x4_t a, float32x4_t b) {
    return vfmsq_f32(vmulq_f32(Unk_Swizzle<1, 2, 0, 3>(a), Unk_Swizzle<2, 0, 1, 3>(b)),
                     Unk_Swizzle<2, 0, 1, 3>(a), Unk_Swizzle<1, 2, 0, 3>(b));
}
