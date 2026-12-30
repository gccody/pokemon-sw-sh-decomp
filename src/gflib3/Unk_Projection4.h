#pragma once
// What takes a point of the world to a camera's picture: the matrix from the world to what's seen
// from a frame, that of a perspective, and their product. Inline in the functions that use it
// (0x7100608750, 0x7101204dd0). The names are ours.
#include <arm_neon.h>

#include <types.h>

#include "gflib3/Unk_Frame.h"
#include "gflib3/Unk_Matrix4.h"
#include "gflib3/Unk_SinCos.h"
#include "gflib3/Unk_VectorMath.h"

// A vector through a matrix.
inline float32x4_t Unk_Turn(const Unk_Matrix4& m, float32x4_t v) {
    float32x4_t r = vmulq_laneq_f32(m.x, v, 0);
    r = vfmaq_laneq_f32(r, m.y, v, 1);
    r = vfmaq_laneq_f32(r, m.z, v, 2);
    return vfmaq_laneq_f32(r, m.w, v, 3);
}

// A point: its fourth lane is 1.
inline float32x4_t Unk_PointOf(float32x4_t v) {
    return vcombine_f32(vget_low_f32(v), float32x2_t{v[2], 1.0f});
}

// What takes a point of the world to what's seen from a frame that has no scale.
inline Unk_Matrix4 Unk_InverseOf(const Unk_Frame& frame) {
    const Unk_Rows rows = frame.rows;
    const float32x4_t last = {0.0f, 0.0f, 0.0f, 1.0f};
    const float32x4_t from = vsetq_lane_f32(1.0f, frame.place, 3);
    const float32x4_t xz0 = vzip1q_f32(rows.x, rows.z);
    const float32x4_t xz1 = vzip2q_f32(rows.x, rows.z);
    const float32x4_t yw0 = vzip1q_f32(rows.y, last);
    const float32x4_t yw1 = vzip2q_f32(rows.y, last);
    Unk_Matrix4 view;
    view.x = vzip1q_f32(xz0, yw0);
    view.y = vzip2q_f32(xz0, yw0);
    view.z = vzip1q_f32(xz1, yw1);
    view.w = vzip2q_f32(xz1, yw1);
    float32x4_t place = Unk_Turn(view, from);
    place = vsetq_lane_f32(-1.0f, place, 3);
    view.w = vsubq_f32(vdupq_n_f32(0.0f), place);
    return view;
}

inline float32x4_t Unk_Reciprocal(float32x4_t v) {
    float32x4_t r = vrecpeq_f32(v);
    r = vmulq_f32(r, vrecpsq_f32(r, v));
    return vmulq_f32(r, vrecpsq_f32(r, v));
}

// The matrix of a perspective.
inline Unk_Matrix4 Unk_PerspectiveOf(f32 angle, f32 aspect, f32 near, f32 far) {
    const Unk_SinCosValues half = Unk_SinCos(vdupq_n_f32(angle * 0.5f));
    const float32x4_t cotangent = Unk_Reciprocal(vdivq_f32(half.sin, half.cos));
    const f32 y = vgetq_lane_f32(cotangent, 0);
    const f32 depth = -1.0f / (far - near);
    Unk_Matrix4 m;
    m.x = float32x4_t{y / aspect, 0.0f, 0.0f, 0.0f};
    const float32x4_t zero = vdupq_n_f32(0.0f);
    m.y = __builtin_shufflevector(zero, cotangent, 0, 4, 0, 0);
    m.z = float32x4_t{0.0f, 0.0f, (near + far) * depth, -1.0f};
    m.w = float32x4_t{0.0f, 0.0f, 2.0f * (near * far) * depth, 0.0f};
    return m;
}

// A matrix after another.
inline Unk_Matrix4 Unk_Multiply(const Unk_Matrix4& a, const Unk_Matrix4& by) {
    Unk_Matrix4 m;
    m.x = Unk_Turn(by, a.x);
    m.y = Unk_Turn(by, a.y);
    m.z = Unk_Turn(by, a.z);
    m.w = Unk_Turn(by, a.w);
    return m;
}
