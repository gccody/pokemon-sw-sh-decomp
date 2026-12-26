// Scope: common
// What gflib3's transforms do with whole matrices (Unk_VectorMath.h has what they do with rows).
#pragma once

#include "gflib3/Unk_2399d08.h"
#include "gflib3/Unk_VectorMath.h"

namespace {

// A matrix, after another.
inline Unk_2399d08_Matrix Unk_MultiplyMatrix(const Unk_2399d08_Matrix& a,
                                             const Unk_2399d08_Matrix& b) {
    const Unk_Rows by = {b.field_0[0].field_0, b.field_0[1].field_0, b.field_0[2].field_0};
    const Unk_Rows rows = Unk_MultiplyRows(
        Unk_Rows{a.field_0[0].field_0, a.field_0[1].field_0, a.field_0[2].field_0}, by);
    const float32x4_t position = a.field_0[3].field_0;
    float32x4_t moved = vmulq_laneq_f32(by.x, position, 0);
    moved = vfmaq_laneq_f32(moved, by.y, position, 1);
    moved = vfmaq_laneq_f32(moved, by.z, position, 2);
    moved = vaddq_f32(b.field_0[3].field_0, moved);
    return Unk_2399d08_Matrix{{{rows.x}, {rows.y}, {rows.z}, {moved}}};
}

}  // namespace
