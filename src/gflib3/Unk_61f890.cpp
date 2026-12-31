// Scope: common
// Where what's drawn of a model's mesh is: its node's place, or its joint's, which may turn to
// face what the scene is seen from. Placeholder names: rename once the classes are known.
#include "gflib3/Unk_1f07ae0.h"
#include "gflib3/Unk_239d4d8.h"
#include "gflib3/Unk_60f390.h"
#include "gflib3/Unk_65ccf0.h"

struct Unk_cfa610_Model;
// A joint of a model (src/gflib3/Unk_612f70.cpp), and a model, which is a node too.
struct Unk_61f890_Model;
struct Unk_61f890_Joint {
    u8 _0[0x30];
    Unk_65ccf0_Transform field_30;
    u8 _60[0x40];
    Unk_Matrix4 field_a0;
    u8 _e0[0x40];
    Unk_61f890_Model* field_120;
    const Unk_630490_Item* field_128;
};
PKMN_SIZE_ASSERT(Unk_61f890_Joint, 0x130);
PKMN_OFFSET_ASSERT(Unk_61f890_Joint, field_a0, 0xa0);
struct Unk_61f890_Model {
    u8 _0[0x60];
    Unk_Matrix4 field_60;  // the node's place
    u8 _a0[0x118];
    std::vector<Unk_61f890_Joint> field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_61f890_Model, field_1b8, 0x1b8);

// Zero.
extern const float32x4_t Unk_1f07ae0;
void Unk_612f70(Unk_cfa610_Model* model, s32 index);
bool Unk_615d40(void* self, u32 mesh);

namespace {
// The vector with a fourth component.
inline float32x4_t WithW(float32x4_t v, f32 w) {
    return vcombine_f32(vget_low_f32(v), float32x2_t{vgetq_lane_f32(v, 2), w});
}
inline const Unk_61f890_Model* GetModel(const Unk_239cfd0* self) {
    return reinterpret_cast<const Unk_61f890_Model*>(self->field_1c0.m_ptr);
}
// A joint's matrix, brought up to date.
inline const Unk_Matrix4& GetMatrix(const Unk_61f890_Joint& joint) {
    Unk_61f890_Model* model = joint.field_120;
    const s32 index = joint.field_128->field_40;
    Unk_612f70(reinterpret_cast<Unk_cfa610_Model*>(model), index);
    return model->field_1b8[index].field_a0;
}
// A matrix without its last column, after another.
inline Unk_Matrix4 Place(const Unk_Matrix4& a, const Unk_Matrix4& b) {
    const Unk_Rows rows = Unk_MultiplyRows(Unk_Rows{a.x, a.y, a.z}, Unk_Rows{b.x, b.y, b.z});
    return {rows.x, rows.y, rows.z, Unk_Transform(a.w, Unk_Frame{{b.x, b.y, b.z}, b.w})};
}
// What takes a point to how it is seen from `eye` when it looks at `at`.
inline Unk_Matrix4 View(float32x4_t eye, float32x4_t at, float32x4_t up) {
    float32x4_t front = Unk_Normalize(vsubq_f32(eye, at));
    float32x4_t right = Unk_Normalize(Unk_Cross(up, front));
    float32x4_t top = Unk_Cross(front, right);
    const float32x4_t back = vnegq_f32(eye);
    right = vsetq_lane_f32(vgetq_lane_f32(Unk_SumInEach(vmulq_f32(right, back)), 3), right, 3);
    top = vsetq_lane_f32(vgetq_lane_f32(Unk_SumInEach(vmulq_f32(top, back)), 3), top, 3);
    front = vsetq_lane_f32(vgetq_lane_f32(Unk_SumInEach(vmulq_f32(front, back)), 3), front, 3);
    return Unk_Transpose(Unk_Matrix4{right, top, front, vdupq_n_f32(0.0f)});
}
}  // namespace

// 0x710061f890
Unk_Matrix4 Unk_61f890(Unk_239cfd0* self) {
    const bool alone = Unk_615d40(self->field_1c8.m_ptr, self->field_1d0);
    const Unk_61f890_Model* model = GetModel(self);
    Unk_Matrix4 place;
    if (alone) {
        place = model->field_60;
    } else {
        const Unk_61f890_Joint& joint = model->field_1b8[self->field_1d4];
        const Unk_Matrix4& own = GetMatrix(joint);
        place = Place(own, GetModel(self)->field_60);
        if (joint.field_128->field_c0 != 0) {
            const Unk_620180_Camera* camera = Unk_GetCamera(self);
            const float32x4_t eye = WithW(camera->field_230.w, 0.0f);
            const float32x4_t up = WithW(camera->field_230.y, 0.0f);
            const f32 x = Unk_Length(place.x);
            const f32 y = Unk_Length(place.y);
            const f32 z = Unk_Length(place.z);
            const Unk_65ccf0_Vector scale = Unk_65ccf0_Vector::Make(x, y, z);
            switch (joint.field_128->field_c0) {
                // Turned about its own y.
                case 1: {
                    const float32x4_t top = Unk_Normalize(place.y);
                    const float32x4_t to = Unk_Normalize(vsubq_f32(eye, place.w));
                    const float32x4_t side = Unk_Cross(top, to);
                    const float32x4_t right = Unk_Normalize(side);
                    if (Unk_Sum(vmulq_f32(side, side)) != 0.0f) {
                        const float32x4_t front = Unk_Normalize(Unk_Cross(right, top));
                        place.x = vmulq_n_f32(right, x);
                        place.z = vmulq_n_f32(front, z);
                        break;
                    }
                    const float32x4_t zero = vdupq_n_f32(0.0f);
                    return {zero, zero, zero, zero};
                }
                // Turned to face it, whatever its own rotation adds.
                case 2: {
                    const Unk_Matrix4 view = View(eye, place.w, up);
                    const Unk_Frame turn = Unk_Invert(Unk_Frame{{view.x, view.y, view.z}, view.w});
                    Unk_65ccf0_Transform transform = joint.field_30;
                    transform.SetTranslation(Unk_ConstantAs<Unk_65ccf0_Vector>(Unk_1f07ae0));
                    transform.SetScale(scale);
                    const Unk_2399d08_Matrix m =
                        Unk_65cdb0(reinterpret_cast<const Unk_2399d08_Fieldc0*>(&transform));
                    const Unk_Rows rows = Unk_MultiplyRows(
                        turn.rows,
                        Unk_Rows{m.field_0[0].field_0, m.field_0[1].field_0, m.field_0[2].field_0});
                    return {rows.x, rows.y, rows.z, WithW(place.w, 1.0f)};
                }
            }
        }
    }
    place.w = vsetq_lane_f32(1.0f, place.w, 3);
    return place;
}
