#pragma once

// NintendoWare_Vfx 7.3.2: math on 4x3 matrices that nn::util has in its headers. Placeholder names.
#include <arm_neon.h>
#include <types.h>

#include "Unk_17cd230.h"
#include "Unk_17cd230_Math.h"

struct Unk_17cd230_Matrix {
    float32x4_t v[4];
};

template <u8 A, u8 B, u8 C, u8 D>
static inline float32x4_t Unk_17cd230_Swizzle(float32x4_t v) {
    uint8x8x2_t table = {{vreinterpret_u8_f32(vget_low_f32(v)), vreinterpret_u8_f32(vget_high_f32(v))}};
    const uint8x8_t low = {4 * A, 4 * A + 1, 4 * A + 2, 4 * A + 3, 4 * B, 4 * B + 1, 4 * B + 2, 4 * B + 3};
    const uint8x8_t high = {4 * C, 4 * C + 1, 4 * C + 2, 4 * C + 3, 4 * D, 4 * D + 1, 4 * D + 2, 4 * D + 3};
    return vcombine_f32(vreinterpret_f32_u8(vtbl2_u8(table, low)), vreinterpret_f32_u8(vtbl2_u8(table, high)));
}

static inline float32x4_t Unk_17cd230_Cross(float32x4_t a, float32x4_t b) {
    return vfmsq_f32(vmulq_f32(Unk_17cd230_Swizzle<1, 2, 0, 3>(a), Unk_17cd230_Swizzle<2, 0, 1, 3>(b)),
                     Unk_17cd230_Swizzle<1, 2, 0, 3>(b), Unk_17cd230_Swizzle<2, 0, 1, 3>(a));
}

static inline float32x4_t Unk_17cd230_And(float32x4_t v, uint32x4_t mask) {
    return vreinterpretq_f32_u32(vandq_u32(vreinterpretq_u32_f32(v), mask));
}

static inline Unk_17cd230_Matrix Unk_17cd230_Inverse(Unk_17cd230_Matrix m) {
    float32x4_t plus = vmulq_f32(vmulq_f32(m.v[0], Unk_17cd230_Swizzle<1, 2, 0, 3>(m.v[1])),
                                 Unk_17cd230_Swizzle<2, 0, 1, 3>(m.v[2]));
    float32x4_t minus = vmulq_f32(vmulq_f32(m.v[0], Unk_17cd230_Swizzle<2, 0, 1, 3>(m.v[1])),
                                  Unk_17cd230_Swizzle<1, 2, 0, 3>(m.v[2]));
    float32x4_t difference = vsubq_f32(plus, minus);
    float32x4_t determinant = vdupq_n_f32(vpadds_f32(vpadd_f32(vget_low_f32(difference), vget_high_f32(difference))));
    float32x4_t reciprocal = vrecpeq_f32(determinant);
    reciprocal = vmulq_f32(reciprocal, vrecpsq_f32(reciprocal, determinant));
    reciprocal = vmulq_f32(reciprocal, vrecpsq_f32(reciprocal, determinant));
    float32x4x2_t a = vzipq_f32(m.v[0], m.v[2]);
    float32x4x2_t b = vzipq_f32(m.v[1], vdupq_n_f32(0.0f));
    float32x4x2_t c = vzipq_f32(a.val[0], b.val[0]);
    float32x4x2_t d = vzipq_f32(a.val[1], b.val[1]);
    Unk_17cd230_Matrix r;
    r.v[0] = vmulq_f32(reciprocal, Unk_17cd230_Cross(c.val[1], d.val[0]));
    r.v[1] = vmulq_f32(reciprocal, Unk_17cd230_Cross(d.val[0], c.val[0]));
    r.v[2] = vmulq_f32(reciprocal, Unk_17cd230_Cross(c.val[0], c.val[1]));
    float32x4_t move = vnegq_f32(vmulq_laneq_f32(r.v[0], m.v[3], 0));
    move = vfmsq_laneq_f32(move, r.v[1], m.v[3], 1);
    r.v[3] = vfmsq_laneq_f32(move, r.v[2], m.v[3], 2);
    uint32x4_t nonzero = vmvnq_u32(vceqq_f32(determinant, vdupq_n_f32(0.0f)));
    r.v[0] = Unk_17cd230_And(r.v[0], nonzero);
    r.v[1] = Unk_17cd230_And(r.v[1], nonzero);
    r.v[2] = Unk_17cd230_And(r.v[2], nonzero);
    r.v[3] = Unk_17cd230_And(r.v[3], nonzero);
    return r;
}

static inline float32x4_t Unk_17cd230_Turn(const Unk_17cd230_Matrix& m, float32x4_t v) {
    float32x4_t r = vmulq_laneq_f32(m.v[0], v, 0);
    r = vfmaq_f32(r, m.v[1], vdupq_laneq_f32(v, 1));
    return vfmaq_f32(r, m.v[2], vdupq_laneq_f32(v, 2));
}

static inline float32x4_t Unk_17cd230_Transform(const Unk_17cd230_Matrix& m, float32x4_t v) {
    return vaddq_f32(Unk_17cd230_Turn(m, v), m.v[3]);
}

static inline const Unk_17cd230_Random* Unk_17cd230_Row(const Unk_17cd230_Random* row, s64 at) {
    return reinterpret_cast<const Unk_17cd230_Random*>(reinterpret_cast<const u8*>(row) + at);
}

static inline void Unk_17cd230_Load(Unk_17cd230_Matrix* m, const Unk_17cd230_Random* x, const Unk_17cd230_Random* y,
                                    const Unk_17cd230_Random* z) {
    f32 x_x = x->x;
    f32 y_x = y->x;
    f32 z_x = z->x;
    f32 x_y = x->y;
    f32 y_y = y->y;
    f32 z_y = z->y;
    f32 x_z = x->z;
    f32 y_z = y->z;
    f32 z_z = z->z;
    f32 x_w = x->w;
    f32 y_w = y->w;
    f32 z_w = z->w;
    m->v[0] = vcombine_f32(float32x2_t{x_x, y_x}, float32x2_t{z_x, 0.0f});
    m->v[1] = vcombine_f32(float32x2_t{x_y, y_y}, float32x2_t{z_y, 0.0f});
    m->v[2] = vcombine_f32(float32x2_t{x_z, y_z}, float32x2_t{z_z, 0.0f});
    m->v[3] = vcombine_f32(float32x2_t{x_w, y_w}, float32x2_t{z_w, 0.0f});
}

static inline f32 Unk_17cd230_X(float32x4_t v) { return vgetq_lane_f32(v, 0); }
static inline f32 Unk_17cd230_Y(float32x4_t v) { return vgetq_lane_f32(v, 1); }
static inline f32 Unk_17cd230_Z(float32x4_t v) { return vgetq_lane_f32(v, 2); }
