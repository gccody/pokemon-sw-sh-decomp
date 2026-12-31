// Scope: common
// Where the follower of a Unk_23f7638 (src/unsorted/Unk_ed0ae0.cpp) is from the joint it follows:
// a scale, three angles and a place, and the matrix of them. Placeholder names: rename once the
// classes are known.
#include <vector>

#include <types.h>

#include "gflib3/Unk_2399d08.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_SinCos.h"
#include "gflib3/Unk_VectorMath.h"

// 0x7100972c70: a rotation from three angles.
struct Unk_Rotation {
    float32x4_t v;
};
Unk_Rotation Unk_972c70(f32 y, f32 x, f32 z);

// Four numbers copied as they are, not as a vector.
struct alignas(0x10) Unk_ed1340_Values {
    union {
        float32x4_t v;
        f32 lanes[4];
    };
};

// The rows of a matrix, the last one where it puts what it turns.
struct Unk_ed1340_Matrix {
    Unk_Rows rows;
    float32x4_t place;
};
PKMN_SIZE_ASSERT(Unk_ed1340_Matrix, 0x40);

inline float32x4_t Unk_ed1340_Turn(float32x4_t v, const Unk_Rows& by) {
    float32x4_t r = vmulq_laneq_f32(by.x, v, 0);
    r = vfmaq_laneq_f32(r, by.y, v, 1);
    return vfmaq_laneq_f32(r, by.z, v, 2);
}

// A matrix after another.
inline Unk_ed1340_Matrix Unk_ed1340_Multiply(const Unk_ed1340_Matrix& a,
                                             const Unk_ed1340_Matrix& by) {
    Unk_ed1340_Matrix m;
    m.rows.x = Unk_ed1340_Turn(a.rows.x, by.rows);
    m.rows.y = Unk_ed1340_Turn(a.rows.y, by.rows);
    m.rows.z = Unk_ed1340_Turn(a.rows.z, by.rows);
    m.place = vaddq_f32(Unk_ed1340_Turn(a.place, by.rows), by.place);
    return m;
}

inline float32x4_t Unk_ed1340_Mask(float32x4_t v, uint32x4_t mask) {
    return vreinterpretq_f32_u32(vandq_u32(vreinterpretq_u32_f32(v), mask));
}

inline Unk_ed1340_Matrix Unk_ed1340_Scale(float32x4_t scale) {
    Unk_ed1340_Matrix m;
    m.rows.x = Unk_ed1340_Mask(scale, uint32x4_t{~0u, 0, 0, 0});
    m.rows.y = Unk_ed1340_Mask(scale, uint32x4_t{0, ~0u, 0, 0});
    m.rows.z = Unk_ed1340_Mask(scale, uint32x4_t{0, 0, ~0u, 0});
    m.place = vdupq_n_f32(0.0f);
    return m;
}

inline Unk_ed1340_Matrix Unk_ed1340_Rotation(float32x4_t angles) {
    Unk_ed1340_Matrix m;
    m.rows = Unk_RowsOfAngles(angles);
    m.place = vdupq_n_f32(0.0f);
    return m;
}

inline Unk_ed1340_Matrix Unk_ed1340_Place(float32x4_t place) {
    Unk_ed1340_Matrix m;
    m.rows.x = float32x4_t{1.0f, 0.0f, 0.0f, 0.0f};
    m.rows.y = float32x4_t{0.0f, 1.0f, 0.0f, 0.0f};
    m.rows.z = float32x4_t{0.0f, 0.0f, 1.0f, 0.0f};
    m.place = place;
    return m;
}

// vtable 0x71023f7638 (src/unsorted/Unk_ed0ae0.cpp).
class Unk_23f7638 : public Unk_2399d08 {
public:
    u8 _f1[0x130 - 0xf1];
    Unk_ed1340_Values field_130;  // the scale
    Unk_ed1340_Values field_140;  // the angles
    Unk_ed1340_Values field_150;  // the rotation of the angles
    Unk_ed1340_Values field_160;  // the place
    Unk_ed1340_Matrix field_170;
    u8 _1b0[0x40];
};
PKMN_SIZE_ASSERT(Unk_23f7638, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_23f7638, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_23f7638, field_170, 0x170);

// 0x7100ed1340
void Unk_ed1340(void* a0, void* a1, void* a2, void* a3) {
    Unk_23f7638* self = static_cast<Unk_23f7638*>(a0);
    const Unk_ed1340_Values& scale = *static_cast<const Unk_ed1340_Values*>(a1);
    const Unk_ed1340_Values& angles = *static_cast<const Unk_ed1340_Values*>(a2);
    const Unk_ed1340_Values& place = *static_cast<const Unk_ed1340_Values*>(a3);
    self->field_130 = scale;
    self->field_140 = angles;
    self->field_150.v = Unk_972c70(angles.v[1], angles.v[0], angles.v[2]).v;
    self->field_160 = place;
    const Unk_ed1340_Matrix byScale = Unk_ed1340_Scale(self->field_130.v);
    const Unk_ed1340_Matrix rotation = Unk_ed1340_Rotation(self->field_140.v);
    const Unk_ed1340_Matrix byPlace = Unk_ed1340_Place(self->field_160.v);
    self->field_170 = Unk_ed1340_Multiply(Unk_ed1340_Multiply(byScale, rotation), byPlace);
}
