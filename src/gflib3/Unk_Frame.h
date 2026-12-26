#pragma once
// A matrix of four rows, the last being the place, with what takes a point through it and what
// takes that back. Placeholder names.
#include "gflib3/Unk_VectorMath.h"

// A matrix: three rows, and the place they start from.
struct Unk_Frame {
    Unk_Rows rows;
    float32x4_t place;
};

// A point taken through a matrix.
inline float32x4_t Unk_Transform(float32x4_t v, const Unk_Frame& frame) {
    float32x4_t r = vmulq_laneq_f32(frame.rows.x, v, 0);
    r = vfmaq_laneq_f32(r, frame.rows.y, v, 1);
    r = vfmaq_laneq_f32(r, frame.rows.z, v, 2);
    return vaddq_f32(frame.place, r);
}

// The rows of a matrix as columns.
inline Unk_Rows Unk_Transpose(const Unk_Rows& rows) {
    const float32x4_t zero = vdupq_n_f32(0.0f);
    float32x4_t xz0 = vzip1q_f32(rows.x, rows.z);
    float32x4_t xz1 = vzip2q_f32(rows.x, rows.z);
    float32x4_t y0 = vzip1q_f32(rows.y, zero);
    float32x4_t y1 = vzip2q_f32(rows.y, zero);
    Unk_Rows columns;
    columns.x = vzip1q_f32(xz0, y0);
    columns.y = vzip2q_f32(xz0, y0);
    columns.z = vzip1q_f32(xz1, y1);
    return columns;
}

// The product of two vectors' lanes summed up in pairs.
inline f32 Unk_SumPairs(float32x4_t v) {
    return vpadds_f32(vpadd_f32(vget_low_f32(v), vget_high_f32(v)));
}

// The matrix that takes back what another did, or nothing but zeros when there's none.
inline Unk_Frame Unk_Invert(Unk_Frame frame) {
    float32x4_t determinant = vdupq_n_f32(Unk_SumPairs(
        vsubq_f32(vmulq_f32(vmulq_f32(frame.rows.x, Unk_Swizzle<1, 2, 0, 3>(frame.rows.y)),
                            Unk_Swizzle<2, 0, 1, 3>(frame.rows.z)),
                  vmulq_f32(vmulq_f32(frame.rows.x, Unk_Swizzle<2, 0, 1, 3>(frame.rows.y)),
                            Unk_Swizzle<1, 2, 0, 3>(frame.rows.z)))));
    float32x4_t reciprocal = vrecpeq_f32(determinant);
    reciprocal = vmulq_f32(reciprocal, vrecpsq_f32(reciprocal, determinant));
    reciprocal = vmulq_f32(reciprocal, vrecpsq_f32(reciprocal, determinant));
    uint32x4_t nonzero = vmvnq_u32(vceqq_f32(determinant, vdupq_n_f32(0.0f)));
    Unk_Rows columns = Unk_Transpose(frame.rows);
    float32x4_t cx =
        vfmsq_f32(vmulq_f32(Unk_Swizzle<1, 2, 0, 3>(columns.y), Unk_Swizzle<2, 0, 1, 3>(columns.z)),
                  Unk_Swizzle<1, 2, 0, 3>(columns.z), Unk_Swizzle<2, 0, 1, 3>(columns.y));
    float32x4_t cy =
        vfmsq_f32(vmulq_f32(Unk_Swizzle<1, 2, 0, 3>(columns.z), Unk_Swizzle<2, 0, 1, 3>(columns.x)),
                  Unk_Swizzle<1, 2, 0, 3>(columns.x), Unk_Swizzle<2, 0, 1, 3>(columns.z));
    float32x4_t cz =
        vfmsq_f32(vmulq_f32(Unk_Swizzle<1, 2, 0, 3>(columns.x), Unk_Swizzle<2, 0, 1, 3>(columns.y)),
                  Unk_Swizzle<1, 2, 0, 3>(columns.y), Unk_Swizzle<2, 0, 1, 3>(columns.x));
    float32x4_t x = vmulq_f32(reciprocal, cx);
    float32x4_t y = vmulq_f32(reciprocal, cy);
    float32x4_t z = vmulq_f32(reciprocal, cz);
    float32x4_t place = vnegq_f32(vmulq_laneq_f32(x, frame.place, 0));
    place = vfmsq_f32(place, y, vdupq_laneq_f32(frame.place, 1));
    place = vfmsq_f32(place, z, vdupq_laneq_f32(frame.place, 2));
    Unk_Frame result;
    result.rows.x = vreinterpretq_f32_u32(vandq_u32(vreinterpretq_u32_f32(x), nonzero));
    result.rows.y = vreinterpretq_f32_u32(vandq_u32(vreinterpretq_u32_f32(y), nonzero));
    result.rows.z = vreinterpretq_f32_u32(vandq_u32(vreinterpretq_u32_f32(z), nonzero));
    result.place = vreinterpretq_f32_u32(vandq_u32(vreinterpretq_u32_f32(place), nonzero));
    return result;
}

// A matrix after another.
inline Unk_Frame Unk_Multiply(Unk_Frame frame, Unk_Frame by) {
    Unk_Frame result;
    result.rows = Unk_MultiplyRows(frame.rows, by.rows);
    result.place = Unk_Transform(frame.place, by);
    return result;
}
