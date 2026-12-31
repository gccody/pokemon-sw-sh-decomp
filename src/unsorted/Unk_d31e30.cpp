// Scope: common
//
// Makes a walk ready to start: how fast, for how many frames, and how far each of them goes.
// Placeholder names: rename once the class is known.
#include <arm_neon.h>
#include <types.h>

#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_23ef5a8.h"

struct Unk_59a520;
void Unk_59a520_set(Unk_59a520* self, bool on);
bool Unk_d24480(void*);

// What the motion's model is: made of an object whose own part is at +0x50.
class Unk_d31e30_Model : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() { return Unk_b4a5e0(); }
};

template <class T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}

// A weak reference to an object: a reference to its handle.
struct Unk_d31e30_Weak {
    explicit Unk_d31e30_Weak(Unk_239a418_Ref<Unk_239a418_Handle>&& handle)
        : field_0(static_cast<Unk_239a418_Ref<Unk_239a418_Handle>&&>(handle)) {}

    Unk_239a418_Ref<Unk_239a418_Handle> field_0;
};

struct Unk_d31e30_Self {
    u8 _0[0x70];
    Unk_23ef5a8_Owner* field_70;
    f32 field_78;  // how fast its motion plays
    s32 field_7c;  // how many frames it takes
    s32 field_80;  // how many of them it speeds up for, and slows down for
    f32 field_84;  // how far a frame goes
    u8 _88[0x90 - 0x88];
    Unk_239a418_Handle* field_90;
    u8 _98[0xa0 - 0x98];
    float32x4_t field_a0;  // the way a frame goes
    s32 field_b0;          // the frames left
};
PKMN_OFFSET_ASSERT(Unk_d31e30_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_d31e30_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_d31e30_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d31e30_Self, field_b0, 0xb0);

inline void Unk_d31e30_Set(Unk_239a418_Handle* handle, bool on) {
    Unk_239a418_Ref<Unk_d31e30_Model> model = Unk_LockIf<Unk_d31e30_Model>(handle);
    Unk_59a520_set(reinterpret_cast<Unk_59a520*>(model.m_ptr), on);
}

// 0x7100d31e30
void Unk_d31e30(void* a0) {
    Unk_d31e30_Self* self = static_cast<Unk_d31e30_Self*>(a0);
    Unk_23ef5a8_Owner* owner = self->field_70;
    if (Unk_d24480(Unk_Temporary(Unk_d31e30_Weak(owner->vf2())))) {
        owner->vf48(Unk_27d9bd0, self->field_78);
    } else {
        if (self->field_78 < Unk_1f24fec)
            self->field_78 = Unk_1f24fec;
        if (self->field_78 > Unk_1f24ff0)
            self->field_78 = Unk_1f24ff0;
        if (self->field_80 > 0)
            owner->vf48(Unk_27d9bd0, Unk_1f24fec);
        else
            owner->vf48(Unk_27d9bd0, self->field_78);
    }
    if (self->field_80 * 2 > self->field_7c)
        self->field_80 = self->field_7c / 2;
    if (self->field_7c <= 0)
        self->field_7c = 1;
    self->field_b0 = self->field_7c;
    if (self->field_84 > 0.0f) {
        self->field_a0 =
            Unk_Rotate(float32x4_t{0.0f, 0.0f, 1.0f, 0.0f}, owner->field_a0) * self->field_84;
        Unk_d31e30_Set(self->field_90, false);
    } else {
        Unk_d31e30_Set(self->field_90, true);
    }
}
