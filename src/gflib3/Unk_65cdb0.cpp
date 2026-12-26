// Scope: common
// A transform's matrix.
#include <arm_neon.h>

#include <types.h>

#include "gflib3/Unk_2399d08.h"
#include "gflib3/Unk_VectorMath.h"

namespace {

// A scale with none of its lanes 0.
inline float32x4_t Unk_NotZero(float32x4_t v) {
    const f32 least = 1e-12f;
    if (__builtin_fabsf(vgetq_lane_f32(v, 0)) < least)
        v = vsetq_lane_f32(least, v, 0);
    if (__builtin_fabsf(vgetq_lane_f32(v, 1)) < least)
        v = vsetq_lane_f32(least, v, 1);
    if (__builtin_fabsf(vgetq_lane_f32(v, 2)) < least)
        v = float32x4_t{vgetq_lane_f32(v, 0), vgetq_lane_f32(v, 1), least, 0.0f};
    return v;
}

// The matrix of a scale.
inline Unk_Rows Unk_RowsOfScale(float32x4_t scale) {
    const uint32x4_t x = {~0u, 0u, 0u, 0u};
    const uint32x4_t y = {0u, ~0u, 0u, 0u};
    const uint32x4_t z = {0u, 0u, ~0u, 0u};
    Unk_Rows rows;
    rows.x = vreinterpretq_f32_u32(vandq_u32(vreinterpretq_u32_f32(scale), x));
    rows.y = vreinterpretq_f32_u32(vandq_u32(vreinterpretq_u32_f32(scale), y));
    rows.z = vreinterpretq_f32_u32(vandq_u32(vreinterpretq_u32_f32(scale), z));
    return rows;
}

// The position.
inline float32x4_t Unk_PositionOf(const Unk_2399d08_Fieldc0* self) {
    return vld1q_f32(reinterpret_cast<const f32*>(&self->field_20));
}

}  // namespace

// 0x710065cdb0
Unk_2399d08_Matrix Unk_65cdb0(const Unk_2399d08_Fieldc0* self) {
    const Unk_Rows scale = Unk_RowsOfScale(Unk_NotZero(self->field_0));
    const Unk_Rows rows = Unk_MultiplyRows(scale, Unk_RowsOf(self->field_10));
    return Unk_2399d08_Matrix{{{rows.x}, {rows.y}, {rows.z}, {Unk_PositionOf(self)}}};
}

// 0x710065cf90
Unk_2399d08_Matrix Unk_65cf90(const Unk_2399d08_Fieldc0* self, const Unk_2399d08_Vector* parent) {
    const float32x4_t scale = Unk_NotZero(self->field_0);
    const float32x4_t of = Unk_NotZero(parent->field_0);
    const Unk_Rows rows = Unk_MultiplyRows(Unk_RowsOfScale(scale), Unk_RowsOf(self->field_10));
    const float32x4_t inverse = {1.0f / vgetq_lane_f32(of, 0), 1.0f / vgetq_lane_f32(of, 1),
                                 1.0f / vgetq_lane_f32(of, 2), 0.0f};
    const Unk_Rows turned = Unk_MultiplyRows(rows, Unk_RowsOfScale(inverse));
    return Unk_2399d08_Matrix{{{turned.x}, {turned.y}, {turned.z}, {Unk_PositionOf(self)}}};
}
