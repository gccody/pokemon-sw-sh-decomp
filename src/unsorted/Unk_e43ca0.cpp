// Scope: common
//
// Puts an effect where the object it's on is: from a place given as the object sees it, turned
// with it, and by a joint when it's on one. Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <types.h>

#include "field/content/Unk_cfa610.h"
#include "gflib3/Unk_Lock.h"
#include "gflib3/Unk_VectorMath.h"

class Unk_27771d8 {
public:
    static const Unk_239a418_Type* Unk_GetType();
};
class Unk_27771c8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }

    u8 _60[0x40];
    float32x4_t field_a0;  // its rotation
    float32x4_t field_b0;  // its place
};
PKMN_OFFSET_ASSERT(Unk_27771c8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_27771c8, field_b0, 0xb0);

struct Unk_e43ca0_Vector {
    float32x4_t v;
};
struct Unk_e43ca0_Self {
    void SetRotation(const Unk_e43ca0_Vector& rotation) {
        field_a0 = rotation;
        field_c0 = true;
    }
    void SetPlace(float32x4_t place) {
        field_b0 = place;
        field_c0 = true;
    }
    void SetScale(float32x4_t scale) {
        field_d0 = scale;
        field_c0 = true;
    }

    u8 _0[0xa0];
    Unk_e43ca0_Vector field_a0;  // its rotation
    float32x4_t field_b0;        // its place
    bool field_c0;               // whether one of them changed
    float32x4_t field_d0;        // its scale
    u8 _e0[0xb8];
    Unk_239a418_Ref<Unk_239a418_Handle> field_198;
    const Unk_cfa610_Joint* field_1a0;
    u8 _1a8[8];
    float32x4_t field_1b0;
    Unk_e43ca0_Vector field_1c0;
    f32 field_1d0;
};
PKMN_OFFSET_ASSERT(Unk_e43ca0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_e43ca0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_e43ca0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_e43ca0_Self, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_e43ca0_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_e43ca0_Self, field_1d0, 0x1d0);

namespace {
template <class T>
inline T* Unk_ObjectOf(const Unk_239a418_Ref<Unk_239a418_Handle>& handle) {
    Unk_239a498* object = reinterpret_cast<Unk_239a498*>(handle.m_ptr->field_60);
    return Unk_IsKind<T>(object->vf_type()) ? &static_cast<T&>(*object) : nullptr;
}
// A place given in a joint's space.
inline float32x4_t Unk_AtJoint(const Unk_cfa610_Joint* joint, float32x4_t place) {
    Unk_cfa610_Model* model = joint->field_120;
    const s32 index = joint->field_128->field_40;
    Unk_612f70(model, index);
    const float32x4_t* matrix = model->field_1b8[index].field_a0;
    const float32x4_t m[4] = {matrix[0], matrix[1], matrix[2], matrix[3]};
    float32x4_t r = vmulq_laneq_f32(m[0], place, 0);
    r = vfmaq_laneq_f32(r, m[1], place, 1);
    r = vfmaq_laneq_f32(r, m[2], place, 2);
    return m[3] + r;
}
}  // namespace

// 0x7100e43ca0
void Unk_e43ca0(void* a0) {
    Unk_e43ca0_Self* self = static_cast<Unk_e43ca0_Self*>(a0);
    if (self->field_198.m_ptr == nullptr ||
        self->field_198.m_ptr->field_54.load(std::memory_order_acquire) == 0)
        return;
    const Unk_27771c8* object = Unk_ObjectOf<Unk_27771c8>(self->field_198);
    const float32x4_t rotation = object->field_a0;
    self->SetPlace(object->field_b0 + Unk_Rotate(self->field_1b0, rotation));
    self->SetRotation(self->field_1c0);
    self->SetScale(float32x4_t{1.0f, 1.0f, 1.0f, 0.0f} * self->field_1d0);
    if (self->field_1a0 != nullptr) {
        const float32x4_t place = Unk_AtJoint(self->field_1a0, vdupq_n_f32(0.0f));
        self->SetPlace(self->field_b0 + Unk_Rotate(place, rotation));
    }
}
