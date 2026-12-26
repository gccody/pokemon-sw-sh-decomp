// Scope: common
// A point of the world as a scene's camera shows it.
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <types.h>

#include "contents/common/cast.h"
#include "contents/pokecamp/source/Unk_1139900.h"
#include "contents/pokecamp/source/Unk_1139f10.h"
#include "gflib3/Unk_608660.h"
#include "gflib3/Unk_Frame.h"
#include "gflib3/Unk_SinCos.h"
#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_12295e0.h"

// Four rows.
struct Unk_1204dd0_Matrix {
    float32x4_t x;
    float32x4_t y;
    float32x4_t z;
    float32x4_t w;
};
// What the camera is in: its place, rotation and scale, and the matrix of them.
struct Unk_1204dd0_Node {
    // Its matrix, brought up to date.
    const Unk_Frame& Unk_GetFrame() {
        if (field_c0) {
            field_c0 = false;
            Unk_Rows rows = Unk_RowsOf(field_a0, field_d0);
            field_60.rows.z = rows.z;
            field_60.place = field_b0;
            field_60.rows.x = rows.x;
            field_60.rows.y = rows.y;
        }
        return field_60;
    }

    u8 _0[0x60];
    Unk_Frame field_60;
    float32x4_t field_a0;
    float32x4_t field_b0;
    bool field_c0;
    float32x4_t field_d0;
};
PKMN_OFFSET_ASSERT(Unk_1204dd0_Node, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_1204dd0_Node, field_d0, 0xd0);
struct Unk_1204dd0_Scene {
    u8 _0[0xa0];
    const Unk_239bfa0* field_a0;
};

inline float32x4_t Unk_1204dd0_Turn(const Unk_1204dd0_Matrix& m, float32x4_t v) {
    float32x4_t r = vmulq_laneq_f32(m.x, v, 0);
    r = vfmaq_laneq_f32(r, m.y, v, 1);
    r = vfmaq_laneq_f32(r, m.z, v, 2);
    return vfmaq_laneq_f32(r, m.w, v, 3);
}
inline float32x4_t Unk_1204dd0_Point(float32x4_t v) {
    return vcombine_f32(vget_low_f32(v), float32x2_t{v[2], 1.0f});
}
// What takes a point of the world to what's seen from a frame that has no scale.
inline Unk_1204dd0_Matrix Unk_1204dd0_ViewOf(const Unk_Frame& frame) {
    const Unk_Rows rows = frame.rows;
    const float32x4_t last = {0.0f, 0.0f, 0.0f, 1.0f};
    const float32x4_t from = vsetq_lane_f32(1.0f, frame.place, 3);
    const float32x4_t xz0 = vzip1q_f32(rows.x, rows.z);
    const float32x4_t xz1 = vzip2q_f32(rows.x, rows.z);
    const float32x4_t yw0 = vzip1q_f32(rows.y, last);
    const float32x4_t yw1 = vzip2q_f32(rows.y, last);
    Unk_1204dd0_Matrix view;
    view.x = vzip1q_f32(xz0, yw0);
    view.y = vzip2q_f32(xz0, yw0);
    view.z = vzip1q_f32(xz1, yw1);
    view.w = vzip2q_f32(xz1, yw1);
    float32x4_t place = Unk_1204dd0_Turn(view, from);
    place = vsetq_lane_f32(-1.0f, place, 3);
    view.w = vsubq_f32(vdupq_n_f32(0.0f), place);
    return view;
}
inline float32x4_t Unk_1204dd0_Reciprocal(float32x4_t v) {
    float32x4_t r = vrecpeq_f32(v);
    r = vmulq_f32(r, vrecpsq_f32(r, v));
    return vmulq_f32(r, vrecpsq_f32(r, v));
}
// The matrix of a perspective.
inline Unk_1204dd0_Matrix Unk_1204dd0_Perspective(f32 angle, f32 aspect, f32 near, f32 far) {
    const Unk_SinCosValues half = Unk_SinCos(vdupq_n_f32(angle * 0.5f));
    const float32x4_t cotangent = Unk_1204dd0_Reciprocal(vdivq_f32(half.sin, half.cos));
    const f32 y = vgetq_lane_f32(cotangent, 0);
    const f32 depth = -1.0f / (far - near);
    Unk_1204dd0_Matrix m;
    m.x = float32x4_t{y / aspect, 0.0f, 0.0f, 0.0f};
    const float32x4_t zero = vdupq_n_f32(0.0f);
    m.y = __builtin_shufflevector(zero, cotangent, 0, 4, 0, 0);
    m.z = float32x4_t{0.0f, 0.0f, (near + far) * depth, -1.0f};
    m.w = float32x4_t{0.0f, 0.0f, 2.0f * (near * far) * depth, 0.0f};
    return m;
}
inline Unk_1204dd0_Matrix Unk_1204dd0_Multiply(const Unk_1204dd0_Matrix& a,
                                               const Unk_1204dd0_Matrix& by) {
    Unk_1204dd0_Matrix m;
    m.x = Unk_1204dd0_Turn(by, a.x);
    m.y = Unk_1204dd0_Turn(by, a.y);
    m.z = Unk_1204dd0_Turn(by, a.z);
    m.w = Unk_1204dd0_Turn(by, a.w);
    return m;
}

// 0x7101204dd0
float32x4_t Unk_1204dd0(const Unk_12295e0_Scene& scene, const void* point) {
    Unk_1204dd0_Node* node = reinterpret_cast<Unk_1204dd0_Node*>(
        Unk_1139900_Owner(reinterpret_cast<const Unk_1139f10_Self*>(scene.m_ptr)));
    const Unk_1204dd0_Matrix view = Unk_1204dd0_ViewOf(node->Unk_GetFrame());
    const Unk_239bfa0* lens = reinterpret_cast<const Unk_1204dd0_Scene*>(scene.m_ptr)->field_a0;
    const Unk_1204dd0_Matrix all = Unk_1204dd0_Multiply(
        view,
        Unk_1204dd0_Perspective(lens->field_d0, lens->field_d4, lens->field_c8, lens->field_cc));
    return Unk_1204dd0_Turn(all, Unk_1204dd0_Point(*static_cast<const float32x4_t*>(point)));
}
