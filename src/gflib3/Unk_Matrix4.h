#pragma once
// Math on 4x4 matrices of four-lane vectors, inline in the functions that use it. The names are
// ours; the bodies follow what matches (src/gflib3/Unk_620830.cpp).
#include <arm_neon.h>

#include <types.h>

#include "gflib3/Unk_Frame.h"
#include "gflib3/Unk_VectorMath.h"

struct Unk_Matrix4 {
    float32x4_t x;
    float32x4_t y;
    float32x4_t z;
    float32x4_t w;
};
PKMN_SIZE_ASSERT(Unk_Matrix4, 0x40);

inline Unk_Matrix4 Unk_Transpose(const Unk_Matrix4& m) {
    const float32x4x2_t xz = vzipq_f32(m.x, m.z);
    const float32x4x2_t yw = vzipq_f32(m.y, m.w);
    const float32x4x2_t low = vzipq_f32(xz.val[0], yw.val[0]);
    const float32x4x2_t high = vzipq_f32(xz.val[1], yw.val[1]);
    return {low.val[0], low.val[1], high.val[0], high.val[1]};
}

// The sum of the lanes, in every lane.
inline float32x4_t Unk_SumInEach(float32x4_t v) {
    float32x2_t sum = vadd_f32(vget_high_f32(v), vget_low_f32(v));
    sum = vpadd_f32(sum, sum);
    return vcombine_f32(sum, sum);
}

// `value` in the lanes the mask selects, 0 in the others.
inline float32x4_t Unk_Where(uint32x4_t mask, float32x4_t value) {
    return vreinterpretq_f32_u32(vandq_u32(vreinterpretq_u32_f32(value), mask));
}

// The inverse by cofactors, or 0 for a matrix without one.
inline Unk_Matrix4 Unk_Inverse(Unk_Matrix4 m) {
    const float32x4_t even = {1.0f, -1.0f, 1.0f, -1.0f};
    const float32x4_t odd = {-1.0f, 1.0f, -1.0f, 1.0f};
    const Unk_Matrix4 t = Unk_Transpose(m);
    // Three of each column's components, for the cofactors of a row at once.
    const float32x4_t x1 = Unk_Swizzle<1, 0, 0, 0>(t.x);
    const float32x4_t x2 = Unk_Swizzle<2, 2, 1, 1>(t.x);
    const float32x4_t x3 = Unk_Swizzle<3, 3, 3, 2>(t.x);
    const float32x4_t y1 = Unk_Swizzle<1, 0, 0, 0>(t.y);
    const float32x4_t y2 = Unk_Swizzle<2, 2, 1, 1>(t.y);
    const float32x4_t y3 = Unk_Swizzle<3, 3, 3, 2>(t.y);
    const float32x4_t z1 = Unk_Swizzle<1, 0, 0, 0>(t.z);
    const float32x4_t z2 = Unk_Swizzle<2, 2, 1, 1>(t.z);
    const float32x4_t z3 = Unk_Swizzle<3, 3, 3, 2>(t.z);
    const float32x4_t w2 = Unk_Swizzle<2, 2, 1, 1>(t.w);
    const float32x4_t w1 = Unk_Swizzle<1, 0, 0, 0>(t.w);
    const float32x4_t w3 = Unk_Swizzle<3, 3, 3, 2>(t.w);
    // The 2x2 determinants of the last two columns, then of the first two.
    const float32x4_t zw23 = vsubq_f32(vmulq_f32(z2, w3), vmulq_f32(z3, w2));
    const float32x4_t zw13 = vsubq_f32(vmulq_f32(z1, w3), vmulq_f32(w1, z3));
    float32x4_t x = vfmsq_f32(vmulq_f32(y1, zw23), y2, zw13);
    const float32x4_t zw12 = vsubq_f32(vmulq_f32(z1, w2), vmulq_f32(w1, z2));
    x = vfmaq_f32(x, y3, zw12);
    x = vmulq_f32(x, even);
    float32x4_t y = vfmaq_f32(vfmsq_f32(vmulq_f32(x1, zw23), x2, zw13), x3, zw12);
    y = vmulq_f32(y, odd);
    const float32x4_t xy23 = vsubq_f32(vmulq_f32(x2, y3), vmulq_f32(x3, y2));
    float32x4_t z = vmulq_f32(w1, xy23);
    const float32x4_t xy13 = vsubq_f32(vmulq_f32(x1, y3), vmulq_f32(y1, x3));
    z = vfmsq_f32(z, w2, xy13);
    const float32x4_t xy12 = vsubq_f32(vmulq_f32(x1, y2), vmulq_f32(y1, x2));
    z = vfmaq_f32(z, w3, xy12);
    z = vmulq_f32(z, even);
    float32x4_t w = vfmaq_f32(vfmsq_f32(vmulq_f32(z1, xy23), z2, xy13), z3, xy12);
    w = vmulq_f32(w, odd);
    const float32x4_t determinant = Unk_SumInEach(vmulq_f32(t.x, x));
    const uint32x4_t zero = vceqq_f32(determinant, vdupq_n_f32(0.0f));
    float32x4_t reciprocal = vrecpeq_f32(determinant);
    const uint32x4_t nonzero = vmvnq_u32(zero);
    reciprocal = vmulq_f32(reciprocal, vrecpsq_f32(reciprocal, determinant));
    reciprocal = vmulq_f32(reciprocal, vrecpsq_f32(reciprocal, determinant));
    Unk_Matrix4 inverse;
    inverse.x = Unk_Where(nonzero, vmulq_f32(reciprocal, x));
    inverse.y = Unk_Where(nonzero, vmulq_f32(reciprocal, y));
    inverse.z = Unk_Where(nonzero, vmulq_f32(z, reciprocal));
    inverse.w = Unk_Where(nonzero, vmulq_f32(w, reciprocal));
    return inverse;
}
