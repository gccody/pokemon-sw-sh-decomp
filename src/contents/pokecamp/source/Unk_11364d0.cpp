// Scope: common
// Functions of a camp object (src/contents/pokecamp/source/Unk_11364d0.h):
// an angle its state and its owner's data give, where it is among the
// objects it follows, and its target. Placeholder names: rename once the
// classes are known.
#include <types.h>

#include <utility>

#include "contents/pokecamp/source/Unk_11364d0.h"

// The owner's data: its resource if loaded, else null (0x710110c950), and a
// value it keeps (+0x58, 0x7101108730).
Unk_11364d0_Resource* Unk_110c950(Unk_1108720* self);
struct Unk_1108730;
const void* Unk_1108730_getField58(const Unk_1108730* self);

// What the object at +0x360 holds (+0xb0), and what that holds.
struct Unk_1136c20_Model {
    u8 _0[0x78];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_1136c20_Model, field_78, 0x78);

struct Unk_1136c20_Holder {
    u8 _0[0xc0];
    Unk_1136c20_Model* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_1136c20_Holder, field_c0, 0xc0);

const Unk_1136c20_Holder* Unk_1178b20_getFieldb0(const Unk_1178b20* self);

// 0x71011364d0
f32 Unk_11364d0(Unk_11364d0_Self* self) {
    Unk_11364d0_Resource* resource = Unk_110c950(self->field_710);
    f32 angle = 0.0f;
    switch (self->field_308) {
        case 1:
        case 2:
            if (resource != nullptr)
                angle = Unk_11364d0_Root(resource)->Get<f32>(0xc, 0.0f);
            else
                angle = 3.14159274f;
            break;
        case 3:
            if (resource != nullptr)
                angle = Unk_11364d0_Root(resource)->Get<f32>(0x4, 0.0f);
            else
                angle = 3.22885919f;
            break;
        case 4:
            angle = 3.14159274f;
            break;
        case 5:
            angle = 9.42477798f;
            break;
    }
    return angle;
}

// 0x7101136920
bool Unk_1136920(Unk_11364d0_Self* self, const void* value) {
    return Unk_1108730_getField58(reinterpret_cast<const Unk_1108730*>(self->field_710)) == value;
}

// 0x7101136c20
void* Unk_1136c20(Unk_11364d0_Self* self) {
    return Unk_1178b20_getFieldb0(self->field_360)->field_c0->field_78;
}

// NON_MATCHING: the target's two words are copied high one first, each load
// after the other's store (here: one ldp, then both stores). The rest matches.
// 0x7101136c50
void Unk_1136c50(Unk_11364d0_Self* self,
                 const Unk_241c218_Vec& target,
                 Unk_241c218_Callable callable) {
    self->field_760 = target;
    self->field_770 = Unk_11364d0_Position(self);
    self->field_790 = std::move(callable);
    self->field_784 = 0;
}

// NON_MATCHING: scheduling of the scaling (the scale's load, the lane moves,
// and the position's argument) before the rotation; the rest matches.
// 0x7101136950: where the object is: the middle of the joints it follows, or
// the joint at +0x720, in its space; else its position.
float32x4_t Unk_1136950(Unk_11364d0_Self* self) {
    float32x4_t sum = vdupq_n_f32(0.0f);
    s32 count = 0;
    if (self->field_728.size() != 0) {
        for (s32 i = 0; i < self->field_728.size(); i++) {
            if (const Unk_11364d0_Joint* joint = self->field_728[i]) {
                sum += Unk_11364d0_JointPosition(joint);
                count++;
            }
        }
    }
    const float32x4_t* rotation;
    float32x4_t local;
    if (count != 0) {
        rotation = &Unk_112e830(Unk_11364d0_Transform(self));
        local = vmulq_n_f32(sum, 1.0f / count);
    } else {
        const Unk_11364d0_Joint* joint = self->field_720;
        if (joint == nullptr)
            return Unk_11364d0_Load(Unk_11364d0_Position(self));
        rotation = &Unk_112e830(Unk_11364d0_Transform(self));
        local = Unk_11364d0_JointPosition(joint);
    }
    return Unk_11364d0_ToWorld(self, *rotation, local);
}
