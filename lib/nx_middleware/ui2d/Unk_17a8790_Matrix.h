// Scope: common
// NintendoWare's 2D user interface: a matrix of three rows, its inverse and its product with another.
// Placeholder names.
#pragma once

#include <arm_neon.h>
#include <types.h>

struct Unk_17a8790_Matrix {
    float32x4_t v[3];
};
PKMN_SIZE_ASSERT(Unk_17a8790_Matrix, 0x30);

inline void Unk_Copy(Unk_17a8790_Matrix* to, const Unk_17a8790_Matrix* from) {
    float32x4_t x = from->v[0];
    float32x4_t y = from->v[1];
    float32x4_t z = from->v[2];
    to->v[0] = x;
    to->v[1] = y;
    to->v[2] = z;
}

struct Unk_17a9050_Rows {
    f32 v[3][4];
};
PKMN_SIZE_ASSERT(Unk_17a9050_Rows, 0x30);

template <int R, int C>
inline f32 Unk_Lane(const Unk_17a8790_Matrix& m) {
    return vgetq_lane_f32(m.v[R], C);
}

// The inverse; none of a matrix that has none
inline void Unk_Invert(Unk_17a9050_Rows* to, const Unk_17a8790_Matrix& m) {
    f32(&r)[3][4] = to->v;
    f32 determinant = Unk_Lane<0, 0>(m) * Unk_Lane<1, 1>(m) * Unk_Lane<2, 2>(m) +
                      Unk_Lane<0, 1>(m) * Unk_Lane<1, 2>(m) * Unk_Lane<2, 0>(m) +
                      Unk_Lane<0, 2>(m) * Unk_Lane<1, 0>(m) * Unk_Lane<2, 1>(m) -
                      Unk_Lane<2, 0>(m) * Unk_Lane<1, 1>(m) * Unk_Lane<0, 2>(m) -
                      Unk_Lane<1, 0>(m) * Unk_Lane<0, 1>(m) * Unk_Lane<2, 2>(m) -
                      Unk_Lane<0, 0>(m) * Unk_Lane<2, 1>(m) * Unk_Lane<1, 2>(m);
    f32 d = determinant == 0.0f ? 0.0f : 1.0f / determinant;
    r[0][0] = (Unk_Lane<1, 1>(m) * Unk_Lane<2, 2>(m) - Unk_Lane<2, 1>(m) * Unk_Lane<1, 2>(m)) * d;
r[0][1] = (Unk_Lane<2, 1>(m) * Unk_Lane<0, 2>(m) - Unk_Lane<0, 1>(m) * Unk_Lane<2, 2>(m)) * d;
r[0][2] = (Unk_Lane<0, 1>(m) * Unk_Lane<1, 2>(m) - Unk_Lane<1, 1>(m) * Unk_Lane<0, 2>(m)) * d;
r[1][0] = (Unk_Lane<1, 2>(m) * Unk_Lane<2, 0>(m) - Unk_Lane<1, 0>(m) * Unk_Lane<2, 2>(m)) * d;
r[1][1] = (Unk_Lane<0, 0>(m) * Unk_Lane<2, 2>(m) - Unk_Lane<2, 0>(m) * Unk_Lane<0, 2>(m)) * d;
r[1][2] = (Unk_Lane<1, 0>(m) * Unk_Lane<0, 2>(m) - Unk_Lane<0, 0>(m) * Unk_Lane<1, 2>(m)) * d;
r[2][0] = (Unk_Lane<1, 0>(m) * Unk_Lane<2, 1>(m) - Unk_Lane<2, 0>(m) * Unk_Lane<1, 1>(m)) * d;
r[2][1] = (Unk_Lane<2, 0>(m) * Unk_Lane<0, 1>(m) - Unk_Lane<0, 0>(m) * Unk_Lane<2, 1>(m)) * d;
r[2][2] = (Unk_Lane<0, 0>(m) * Unk_Lane<1, 1>(m) - Unk_Lane<1, 0>(m) * Unk_Lane<0, 1>(m)) * d;
r[0][3] = -r[0][0] * Unk_Lane<0, 3>(m) - r[0][1] * Unk_Lane<1, 3>(m) - r[0][2] * Unk_Lane<2, 3>(m);
r[1][3] = -r[1][0] * Unk_Lane<0, 3>(m) - r[1][1] * Unk_Lane<1, 3>(m) - r[1][2] * Unk_Lane<2, 3>(m);
r[2][3] = -r[2][0] * Unk_Lane<0, 3>(m) - r[2][1] * Unk_Lane<1, 3>(m) - r[2][2] * Unk_Lane<2, 3>(m);
}

inline float32x4_t Unk_Row(const f32 (&row)[4], const Unk_17a8790_Matrix& m) {
    float32x4_t r = vmulq_n_f32(m.v[0], row[0]);
    r = vfmaq_n_f32(r, m.v[1], row[1]);
    r = vfmaq_n_f32(r, m.v[2], row[2]);
    return vaddq_f32(vsetq_lane_f32(row[3], vdupq_n_f32(0.0f), 3), r);
}
