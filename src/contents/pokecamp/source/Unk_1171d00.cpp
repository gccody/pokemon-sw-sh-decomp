// Scope: common
// Where Unk_241c218 (Unk_1172690.h) puts its target, how it's turned and its scale (0x7101171d00):
// at a joint (+0xc8), about another object (+0xd0), up and down as a sine, or about itself.
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <cmath>

#include <types.h>

#include "contents/pokecamp/source/Unk_11364d0.h"
#include "contents/pokecamp/source/Unk_1172690.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_MatrixMath.h"
#include "gflib3/Unk_VectorMath.h"

bool Unk_11746f0(void* self);
f32 Unk_1174cc0(void* self);
void Unk_112e920(Unk_239a418* self, const Unk_241c218_Pair& position);
void Unk_112e750(Unk_241b710_Self* self, const Unk_11364d0_Vector& rotation);
void Unk_112e580(Unk_241c3c0* self, const Unk_241c218_Vec& scale);
extern const Unk_11364d0_Vector Unk_1f07af0;

struct Unk_1171d00_Time {
    u64 field_0;
    s64 field_8;
};
struct Unk_1171d00_Clock {
    virtual Unk_1171d00_Time* vf0(u32 kind);
};
struct Unk_1171d00_Context {
    Unk_1171d00_Clock* field_0;
};
inline f32 Unk_1171d00_Seconds(const Unk_1171d00_Context& context) {
    return static_cast<f32>(static_cast<f64>(context.field_0->vf0(1)->field_8) / 1000000000.0);
}

// A model as far as it's read here: its own matrix, and its joints.
struct Unk_1171d00_Model {
    u8 _0[0x60];
    Unk_2399d08_Matrix field_60;
    u8 _a0[0x118];
    Unk_11364d0_Joint* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_1171d00_Model, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1171d00_Model, field_1b8, 0x1b8);

// What another object has at +0x1a8: a size (+0xa0), and a place and a rotation in two parts each.
struct Unk_1171d00_Size {
    u8 _0[0xc8];
    f32 field_c8;
};
struct Unk_1171d00_Body {
    float32x4_t Position() const { return field_100.v + field_f0.v; }
    float32x4_t Rotation() const { return Unk_Multiply(field_110.v, field_120.v); }

    u8 _0[0xa0];
    const Unk_1171d00_Size* field_a0;
    u8 _a8[0x48];
    Unk_11364d0_Vector field_f0;
    Unk_11364d0_Vector field_100;
    Unk_11364d0_Vector field_110;
    Unk_11364d0_Vector field_120;
};
PKMN_OFFSET_ASSERT(Unk_1171d00_Body, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_1171d00_Body, field_f0, 0xf0);
struct Unk_1171d00_Object {
    u8 _0[0x1a8];
    const Unk_1171d00_Body* field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_1171d00_Object, field_1a8, 0x1a8);

// Unk_241c218_Self with the types its members have here.
struct Unk_1171d00_Self {
    u8 _0[0x88];
    Unk_239a418_Ref<Unk_239a418_Handle> field_88;
    u8 _90[0x20];
    Unk_11364d0_Vector field_b0;
    u32 field_c0;
    const Unk_11364d0_Joint* field_c8;
    const Unk_1171d00_Object* field_d0;
    Unk_11364d0_Vector field_e0;
    Unk_11364d0_Vector field_f0;
    Unk_11364d0_Vector field_100;
    u8 _110[0x80];
    bool field_190;
    f32 field_194;
    bool field_198;
    Unk_11364d0_Vector field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_1171d00_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1171d00_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1171d00_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_1171d00_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_1171d00_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_1171d00_Self, field_1a0, 0x1a0);

// The target, locked through a copy of the weak reference.
inline Unk_239a418_Ref<Unk_241c3c0> Unk_1171d00_Target(const Unk_1171d00_Self* self) {
    return Unk_11719d0(Unk_239a418_Ref<Unk_239a418_Handle>(self->field_88));
}

// A place given in a joint's space.
inline float32x4_t Unk_1171d00_AtJoint(const Unk_11364d0_Joint* joint, float32x4_t offset) {
    const Unk_1171d00_Model* model = reinterpret_cast<const Unk_1171d00_Model*>(joint->field_120);
    const s32 index = joint->field_128->field_40;
    Unk_612f70(reinterpret_cast<Unk_cfa610_Model*>(joint->field_120), index);
    const Unk_2399d08_Matrix j =
        reinterpret_cast<const Unk_2399d08_Matrix&>(*model->field_1b8[index].field_a0);
    const Unk_2399d08_Matrix by = model->field_60;
    const Unk_2399d08_Matrix m = Unk_MultiplyMatrix(j, by);
    float32x4_t r = vmulq_laneq_f32(m.field_0[0].field_0, offset, 0);
    r = vfmaq_laneq_f32(r, m.field_0[1].field_0, offset, 1);
    r = vfmaq_laneq_f32(r, m.field_0[2].field_0, offset, 2);
    return m.field_0[3].field_0 + r;
}

// The products of the first three lanes.
inline float32x4_t Unk_1171d00_Scaled(float32x4_t a, float32x4_t b) {
    const f32 x = vgetq_lane_f32(a, 0) * vgetq_lane_f32(b, 0);
    const f32 y = vgetq_lane_f32(a, 1) * vgetq_lane_f32(b, 1);
    const f32 z = vgetq_lane_f32(a, 2) * vgetq_lane_f32(b, 2);
    return float32x4_t{x, y, z, 0.0f};
}

// The place, before what's added for each kind of target (field_e0). About another object it goes
// 0.935 of the way there from the last one, if that's within 100.
static float32x4_t Unk_1171d00_Place(Unk_1171d00_Self* self,
                                     const Unk_1171d00_Context& context,
                                     float32x4_t offset,
                                     float32x4_t lift) {
    float32x4_t place;
    if (self->field_c8 != nullptr) {
        place = lift + Unk_1171d00_AtJoint(self->field_c8, offset);
    } else if (self->field_d0 != nullptr) {
        const Unk_1171d00_Body* body = self->field_d0->field_1a8;
        float32x4_t middle = body->Position();
        const float32x4_t rotation = body->Rotation();
        const f32 seconds = Unk_1171d00_Seconds(context);
        const float32x4_t up = {0.0f, 1.0f, 0.0f, 0.0f};
        const float32x4_t sway =
            vmulq_n_f32(up, sinf(self->field_194 / 5.9f * 6.28318548f) * 1.68f);
        if (self->field_194 >= 5.9f)
            self->field_194 = fmodf(self->field_194, 5.9f);
        self->field_194 += seconds;
        middle = middle + sway + Unk_Rotate(offset, rotation);
        const Unk_239a418_Ref<Unk_241c3c0> target =
            Unk_11719d0(Unk_239a418_Ref<Unk_239a418_Handle>(self->field_88));
        place = lift + middle;
        if (target.m_ptr != nullptr) {
            const Unk_11364d0_Vector& last =
                self->field_198 ? self->field_1a0
                                : Unk_112ea00(reinterpret_cast<Unk_241b710_Self*>(target.m_ptr));
            const float32x4_t from =
                vgetq_lane_f32(Unk_LengthSq(last.v - place), 0) >= 10000.0f ? place : last.v;
            return vfmaq_f32(from, vdupq_n_f32(0.935f), place - from);
        }
    } else {
        const float32x4_t rotation = Unk_112e830(reinterpret_cast<Unk_241b710_Self*>(self));
        const float32x4_t turned = Unk_Rotate(offset, rotation);
        place = lift + (Unk_112ea00(reinterpret_cast<Unk_241b710_Self*>(self)).v + turned);
    }
    return place;
}

// 0x7101171d00
void Unk_1171d00(void* a0, void* a1) {
    Unk_1171d00_Self* self = static_cast<Unk_1171d00_Self*>(a0);
    const Unk_1171d00_Context* context = static_cast<const Unk_1171d00_Context*>(a1);
    const Unk_239a418_Ref<Unk_241c3c0> target = Unk_1171d00_Target(self);
    if (target.m_ptr == nullptr)
        return;
    if (!Unk_11746f0(target.m_ptr))
        return;
    float32x4_t offset = self->field_b0.v;
    if (self->field_190)
        offset = vsetq_lane_f32(-vgetq_lane_f32(offset, 0), offset, 0);
    float32x4_t lift = {0.0f, 0.0f, 0.0f, 0.0f};
    switch (self->field_c0) {
        case 0:
            lift = float32x4_t{0.0f, -Unk_1174cc0(target.m_ptr), 0.0f, 0.0f};
            break;
        case 1:
            lift = float32x4_t{0.0f, Unk_1174cc0(target.m_ptr) * -0.5f, 0.0f, 0.0f};
            break;
        case 2:
            break;
        case 3:
            lift = float32x4_t{0.0f, Unk_1174cc0(target.m_ptr) * 0.5f, 0.0f, 0.0f};
            break;
        case 4:
            lift = float32x4_t{0.0f, Unk_1174cc0(target.m_ptr), 0.0f, 0.0f};
            break;
    }
    Unk_11364d0_Vector place;
    place.v = Unk_1171d00_Place(self, *context, offset, lift);
    Unk_11364d0_Vector rotation;
    rotation.v = self->field_d0 != nullptr ? self->field_d0->field_1a8->Rotation()
                                           : Unk_112e830(reinterpret_cast<Unk_241b710_Self*>(self));
    Unk_11364d0_Vector scale = Unk_1f07af0;
    place.v = place.v + Unk_Rotate(self->field_e0.v, rotation.v);
    rotation.v = Unk_Multiply(self->field_f0.v, rotation.v);
    scale.v = Unk_1171d00_Scaled(scale.v, self->field_100.v);
    if (self->field_d0 != nullptr) {
        self->field_198 = true;
        self->field_1a0 = place;
        const Unk_1171d00_Body* body = self->field_d0->field_1a8;
        const float32x4_t middle = body->Position();
        const float32x4_t way = place.v - middle;
        const f32 reach = body->field_a0->field_c8 + Unk_1174cc0(target.m_ptr);
        const f32 length = Unk_Length(way);
        if (length != 0.0f) {
            place.v = middle + vmulq_n_f32(Unk_Normalize(way), reach);
            scale.v = vmulq_n_f32(scale.v, reach / length);
        }
    }
    Unk_112e920(target.m_ptr, reinterpret_cast<const Unk_241c218_Pair&>(place));
    Unk_112e750(reinterpret_cast<Unk_241b710_Self*>(target.m_ptr), rotation);
    Unk_112e580(target.m_ptr, reinterpret_cast<const Unk_241c218_Vec&>(scale));
}
