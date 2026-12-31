// Scope: common
//
// Slot 19 of Unk_23df3f0, a field object on Unk_23de600 that hangs on another object: it stands
// where it stood from the other one when it was made (+0x630 and +0x640), turned with it, and moves
// with one of its joints when it has one (+0x620). Placeholder names.
#include <arm_neon.h>
#include <types.h>

#include "field/content/Unk_cfa610.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_23dc940.h"

class Unk_239ca40;
class Unk_27771c8;
template <class T>
struct Unk_59bee0_Tag {};
template <class T>
T* Unk_59bee0(Unk_27771c8* owner, const Unk_59bee0_Tag<T>& tag);
template <class T>
bool Unk_61a530(Unk_239a498* object);

void Unk_c8aa60(void* self);

// The model's place, as far as it's read here.
struct Unk_c8f8f0_Model {
    u8 _0[0xe0];
    float32x4_t field_e0;
};
PKMN_OFFSET_ASSERT(Unk_c8f8f0_Model, field_e0, 0xe0);

struct Unk_c8f8f0_Self {
    void Unk_Turn(float32x4_t rotation) {
        field_a0 = rotation;
        field_c0 = true;
    }
    void Unk_Move(float32x4_t place) {
        field_b0 = place;
        field_c0 = true;
    }

    u8 _0[0xa0];
    float32x4_t field_a0;
    float32x4_t field_b0;
    bool field_c0;
    u8 _c1[0x618 - 0xc1];
    Unk_239a418_Ref<Unk_239a418_Handle> field_618;
    const Unk_cfa610_Joint* field_620;
    float32x4_t field_630;
    float32x4_t field_640;
};
PKMN_OFFSET_ASSERT(Unk_c8f8f0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_c8f8f0_Self, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_c8f8f0_Self, field_630, 0x630);

inline bool Unk_IsAlive(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    return handle.m_ptr != nullptr && handle.m_ptr->field_54.load(std::memory_order_acquire) != 0;
}

// The object of a handle that is there.
inline Unk_23dc940* Unk_ObjectOf(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    Unk_239a498* object = reinterpret_cast<Unk_239a498*>(handle.m_ptr->field_60);
    return Unk_61a530<Unk_23dc940>(object) ? &static_cast<Unk_23dc940&>(*object) : nullptr;
}

// The products of the first three lanes.
inline float32x4_t Unk_Scaled(float32x4_t a, float32x4_t b) {
    const f32 x = vgetq_lane_f32(a, 0) * vgetq_lane_f32(b, 0);
    const f32 y = vgetq_lane_f32(a, 1) * vgetq_lane_f32(b, 1);
    const f32 z = vgetq_lane_f32(a, 2) * vgetq_lane_f32(b, 2);
    return float32x4_t{x, y, z, 0.0f};
}

// A place given in a joint's space, in its model's.
inline float32x4_t Unk_AtJoint(const Unk_cfa610_Joint* joint, float32x4_t place) {
    Unk_cfa610_Model* model = joint->field_120;
    const s32 index = joint->field_128->field_40;
    Unk_612f70(model, index);
    const float32x4_t* m = model->field_1b8[index].field_a0;
    float32x4_t r = vmulq_laneq_f32(m[0], place, 0);
    r = vfmaq_laneq_f32(r, m[1], place, 1);
    r = vfmaq_laneq_f32(r, m[2], place, 2);
    return m[3] + r;
}

// 0x7100c8f8f0
void Unk_c8f8f0(void* a0) {
    Unk_c8f8f0_Self* self = static_cast<Unk_c8f8f0_Self*>(a0);
    Unk_c8aa60(self);
    if (!Unk_IsAlive(self->field_618))
        return;
    Unk_23dc940* target = Unk_ObjectOf(self->field_618);
    const float32x4_t rotation = reinterpret_cast<const float32x4_t&>(target->field_a0);
    const float32x4_t place = reinterpret_cast<const float32x4_t&>(target->field_b0);
    self->Unk_Move(place + Unk_Rotate(self->field_630, rotation));
    self->Unk_Turn(Unk_Multiply(rotation, self->field_640));
    if (self->field_620 == nullptr)
        return;
    const Unk_c8f8f0_Model* model = reinterpret_cast<const Unk_c8f8f0_Model*>(
        Unk_59bee0<Unk_239ca40>(reinterpret_cast<Unk_27771c8*>(target), {}));
    const float32x4_t offset = model != nullptr ? model->field_e0 : vdupq_n_f32(0.0f);
    const float32x4_t joint = Unk_AtJoint(self->field_620, vdupq_n_f32(0.0f));
    const float32x4_t scale = reinterpret_cast<const float32x4_t&>(target->field_d0);
    self->Unk_Move(self->field_b0 + offset + Unk_Rotate(Unk_Scaled(joint, scale), rotation));
}
