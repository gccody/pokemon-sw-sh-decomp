// Scope: common
// gflib3's camera (src/gflib3/Unk_239bf38.h): its constructor, and taking over the values of a
// projection. Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <types.h>

#include "gflib3/Unk_1f07ae0.h"
#include "gflib3/Unk_239bf38.h"
#include "gflib3/Unk_New.h"
#include "gflib3/Unk_SinCos.h"

namespace {

// The matrix of a perspective projection, from half its angle's cotangent.
inline Unk_608660_Matrix Unk_Perspective(f32 angle, f32 aspect, f32 near, f32 far) {
    const float32x4_t zero = {0.0f, 0.0f, 0.0f, 0.0f};
    const Unk_SinCosValues half = Unk_SinCos(vdupq_n_f32(angle * 0.5f));
    const float32x4_t tangent = vdivq_f32(half.sin, half.cos);
    float32x4_t cotangent = vrecpeq_f32(tangent);
    cotangent = vmulq_f32(cotangent, vrecpsq_f32(cotangent, tangent));
    cotangent = vmulq_f32(cotangent, vrecpsq_f32(cotangent, tangent));
    const f32 depth = -1.0f / (far - near);
    return {{{vgetq_lane_f32(cotangent, 0) / aspect, 0.0f, 0.0f, 0.0f},
             vsetq_lane_f32(vgetq_lane_f32(cotangent, 0), zero, 1),
             {0.0f, 0.0f, (near + far) * depth, -1.0f},
             {0.0f, 0.0f, 2.0f * (near * far) * depth, 0.0f}}};
}

// The matrix of an orthogonal projection.
inline Unk_608660_Matrix Unk_Orthogonal(f32 left,
                                        f32 right,
                                        f32 bottom,
                                        f32 top,
                                        f32 near,
                                        f32 far) {
    const f32 width = 1.0f / (right - left);
    const f32 height = 1.0f / (top - bottom);
    const f32 depth = -1.0f / (far - near);
    return {{{2.0f * width, 0.0f, 0.0f, 0.0f},
             {0.0f, 2.0f * height, 0.0f, 0.0f},
             {0.0f, 0.0f, 2.0f * depth, 0.0f},
             {-(left + right) * width, -(bottom + top) * height, (near + far) * depth, 1.0f}}};
}

inline Unk_608660_Matrix Unk_PerspectiveOf(const Unk_239bfa0& projection) {
    return Unk_Perspective(projection.field_d0, projection.field_d4, projection.field_c8,
                           projection.field_cc);
}
inline Unk_608660_Matrix Unk_OrthogonalOf(const Unk_239bfa0& projection) {
    const Unk_239bfa0_Sides& sides = projection.field_e0;
    return Unk_Orthogonal(sides.field_0, sides.field_4, sides.field_8, sides.field_c,
                          projection.field_c8, projection.field_cc);
}

// The columns of a matrix as rows.
inline Unk_608660_Matrix Unk_Transpose(const Unk_608660_Matrix& m) {
    const float32x4_t xz0 = vzip1q_f32(m.field_0[0], m.field_0[2]);
    const float32x4_t xz1 = vzip2q_f32(m.field_0[0], m.field_0[2]);
    const float32x4_t yw0 = vzip1q_f32(m.field_0[1], m.field_0[3]);
    const float32x4_t yw1 = vzip2q_f32(m.field_0[1], m.field_0[3]);
    return {
        {vzip1q_f32(xz0, yw0), vzip2q_f32(xz0, yw0), vzip1q_f32(xz1, yw1), vzip2q_f32(xz1, yw1)}};
}

// A vector taken through a matrix.
inline float32x4_t Unk_Transform(float32x4_t v, const Unk_608660_Matrix& m) {
    float32x4_t r = vmulq_laneq_f32(m.field_0[0], v, 0);
    r = vfmaq_laneq_f32(r, m.field_0[1], v, 1);
    r = vfmaq_laneq_f32(r, m.field_0[2], v, 2);
    return vfmaq_laneq_f32(r, m.field_0[3], v, 3);
}

// A matrix after another.
inline Unk_608660_Matrix Unk_Multiply(const Unk_608660_Matrix& m, const Unk_608660_Matrix& by) {
    return {{Unk_Transform(m.field_0[0], by), Unk_Transform(m.field_0[1], by),
             Unk_Transform(m.field_0[2], by), Unk_Transform(m.field_0[3], by)}};
}

// The inverse of a rotation and a place.
inline Unk_608660_Matrix Unk_InverseOf(const Unk_608660_Matrix& m) {
    const float32x4_t zero = {0.0f, 0.0f, 0.0f, 0.0f};
    const float32x4_t last = {0.0f, 0.0f, 0.0f, 1.0f};
    Unk_608660_Matrix inverse = Unk_Transpose({{m.field_0[0], m.field_0[1], m.field_0[2], last}});
    float32x4_t place = Unk_Transform(m.field_0[3], inverse);
    place = vsetq_lane_f32(-1.0f, place, 3);
    inverse.field_0[3] = vsubq_f32(zero, place);
    return inverse;
}

// A projection's matrix for only a part of what it shows.
inline void Unk_SetPart(Unk_608660_Matrix& m, const Unk_239bfa0& projection) {
    const float32x4_t part = projection.field_f0.field_0;
    m.field_0[0] = {vgetq_lane_f32(m.field_0[0], 0) * vgetq_lane_f32(part, 2), 0.0f, 0.0f, 0.0f};
    m.field_0[1] = {0.0f, vgetq_lane_f32(m.field_0[1], 1) * vgetq_lane_f32(part, 3), 0.0f, 0.0f};
    m.field_0[2] = vcombine_f32(float32x2_t{-vgetq_lane_f32(part, 0), -vgetq_lane_f32(part, 1)},
                                vget_high_f32(m.field_0[2]));
}

}  // namespace

// 0x7100607a40
Unk_239bf38::Unk_239bf38() {
    field_270 =
        Unk_239a418_Ref<Unk_239bfa0>(Unk_New().Create<Unk_239bfa0>(field_8, Unk_239bfa0_Kind{0}));
    const Unk_239bfa0& projection = *field_270.m_ptr;
    if (projection.field_dc == 0)
        field_a0 = Unk_PerspectiveOf(projection);
    else
        field_a0 = Unk_OrthogonalOf(projection);
    field_120[0] = Unk_ConstantAs<Unk_608660_Matrix>(Unk_1f07b90);
    field_120[1] = Unk_ConstantAs<Unk_608660_Matrix>(Unk_1f07b90);
    field_120[2] = Unk_ConstantAs<Unk_608660_Matrix>(Unk_1f07b90);
    field_120[3] = Unk_ConstantAs<Unk_608660_Matrix>(Unk_1f07b90);
    field_220[0] = 1.0f;
    field_220[1] = 1.0f;
    field_220[2] = 1.0f;
    field_220[3] = 1.0f;
}

// 0x7100607f80
void Unk_607f80(void* camera_, void* projection_) {
    Unk_239bf38* camera = static_cast<Unk_239bf38*>(camera_);
    const Unk_239bfa0* from = static_cast<const Unk_239bfa0*>(projection_);
    camera->field_270.Get()->Unk_SetPlace(from->field_a0, from->field_b0);
    camera->field_270.Get()->Unk_Setc8(from->field_c8);
    camera->field_270.Get()->Unk_Setcc(from->field_cc);
    camera->field_270.Get()->Unk_Setd0(from->field_d0);
    camera->field_270.Get()->Unk_Setd4(from->field_d4);
    camera->field_270.Get()->Unk_Setdc(from->field_dc);
    camera->field_270.Get()->Unk_Sete0(from->field_e0);
    camera->field_270.Get()->Unk_Setf0(from->field_f0);
    Unk_239bfa0* projection = camera->field_270.Get();
    if (projection->field_dc == 0)
        camera->field_a0 = Unk_PerspectiveOf(*projection);
    else
        camera->field_a0 = Unk_OrthogonalOf(*projection);
    Unk_SetPart(camera->field_a0, *projection);
    Unk_608660_Matrix world = projection->Unk_GetMatrix();
    world.field_0[3] = vsetq_lane_f32(1.0f, world.field_0[3], 3);
    camera->field_230 = world;
    camera->field_60 = Unk_InverseOf(world);
    camera->field_e0 = Unk_Multiply(camera->field_60, camera->field_a0);
}
