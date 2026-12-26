// Scope: common
// An object's shown model: a lambda is called for each of its parts, it's shown, and it takes the
// object's position and rotation. Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <types.h>

#include "unsorted/Unk_b99000_Call.h"

namespace nn {
namespace util {
namespace detail {
extern const float FloatPi;
extern const float FloatDegree180;
}  // namespace detail
}  // namespace util
}  // namespace nn

struct Unk_b33500_Self;
Unk_239a418_Ref<Unk_239a418_Handle> Unk_b33c60(const Unk_b33500_Self*,
                                               Unk_239a418_Ref<Unk_239a418>);
void Unk_b46b30(void*, u32);
float32x4_t Unk_972c70(f32 y, f32 x, f32 z);

// The type 0x7102777228: its getter is out of line.
struct Unk_2399bf0 {
    static const Unk_239a418_Type* Unk_GetType();
};
// The type 0x71027d6950.
class Unk_23cf990 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};

// What's called for each part: its class is a lambda's (src/unsorted/clone/Unk_f08080.cpp).
class __attribute__((visibility("hidden"))) Unk_23fa490 {
public:
    explicit Unk_23fa490(void* self) : field_8(self) {}
    virtual ~Unk_23fa490();
    virtual Unk_23fa490* vf2();
    virtual void vf3(Unk_23fa490* p);
    virtual void vf4();
    virtual void vf5();

    void* field_8;
};

struct Unk_f07700_Model : Unk_239a418 {
    void Unk_SetPosition(float32x4_t position) {
        field_c0 = true;
        field_b0 = position;
    }
    void Unk_SetRotation(float32x4_t rotation) {
        field_c0 = true;
        field_a0 = rotation;
    }

    u8 _60[0x40];
    float32x4_t field_a0;  // its rotation
    float32x4_t field_b0;  // its position
    bool field_c0;         // changed
};
PKMN_OFFSET_ASSERT(Unk_f07700_Model, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_f07700_Model, field_c0, 0xc0);

struct Unk_f07700_Self {
    u8 _0[0x60];
    const Unk_b33500_Self* field_60;
    u8 _68[0x20];
    Unk_f07700_Model* field_88;
    u8 _90[0x40];
    float32x4_t field_d0;  // the position
    float32x4_t field_e0;  // the angles in degrees
};
PKMN_OFFSET_ASSERT(Unk_f07700_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f07700_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f07700_Self, field_d0, 0xd0);

// 0x7100f07700 (Shield: 0x7100f07730)
void Unk_f07700(void* a0) {
    Unk_f07700_Self* self = static_cast<Unk_f07700_Self*>(a0);
    Unk_b99000_ForEach(Unk_TakeRef(self->field_88->vf2()), Unk_b99000_Holder<Unk_23fa490>(self));
    {
        const Unk_239a418_Ref<Unk_239a418_Handle> shown =
            Unk_b33c60(self->field_60, Unk_TakeRef(self->field_88->vf2()));
        Unk_b46b30(Unk_LockRef<Unk_23cf990>(shown).m_ptr, 1);
    }
    self->field_88->Unk_SetPosition(self->field_d0);
    const float32x4_t angles = self->field_e0;
    const f32 radians = nn::util::detail::FloatPi / nn::util::detail::FloatDegree180;
    const float32x4_t rotation =
        Unk_972c70(radians * angles[1], radians * angles[0], radians * angles[2]);
    self->field_88->Unk_SetRotation(rotation);
}
