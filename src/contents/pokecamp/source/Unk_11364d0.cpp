// Scope: common
// Functions of a camp object (src/contents/pokecamp/source/Unk_11364d0.h):
// an angle its state and its owner's data give, where it is among the
// objects it follows, and its target. Placeholder names: rename once the
// classes are known.
#include <types.h>

#include <cmath>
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

// 0x7101136c50
void Unk_1136c50(Unk_11364d0_Self* self,
                 const Unk_11364d0_Vector& target,
                 Unk_241c218_Callable callable) {
    self->field_760 = target;
    self->field_770 = Unk_11364d0_Position(self);
    self->field_790 = std::move(callable);
    self->field_784 = 0;
}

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

// Euler angles of a rotation (0x71009733f0, 0x7100971950; see
// src/unsorted/unk_133d350/Unk_13bdca0.cpp, src/field/content/Unk_deb970.cpp).
struct Unk_13bd600_Vector {
    float32x4_t v;
};
float32x4_t Unk_9733f0(const Unk_13bd600_Vector& rotation);

struct Unk_e36820_Rotation {
    float field_0;
    float field_4;
    float field_8;
    float field_c;
};
float32x4_t Unk_971950(const Unk_e36820_Rotation& rotation);

// Sets the object's rotation (0x710112e750).
void Unk_112e750(Unk_241b710_Self* self, const Unk_11364d0_Vector& rotation);

// What the sub-object at +0x370 is told (0x710116c4d0, 0x710116df70) and
// asked (0x710116deb0).
void Unk_116c4d0(void* self, bool arg);
bool Unk_116deb0(void* self);
void Unk_116df70(void* self, bool arg);

// 0x71011365e0: turns the object to `rotation` with a state: at once if it's
// close (or the state has no angle), else by an angle (+0x330) toward it.
void Unk_11365e0(Unk_11364d0_Self* self, const Unk_11364d0_Vector& rotation, u32 state) {
    bool wasTurning = self->field_308 == 4 || self->field_308 == 1;
    bool turning = state == 1 || state == 4;
    if (wasTurning && !turning) {
        Unk_116c4d0(self->field_370, false);
        Unk_116df70(self->field_370, true);
    }
    self->field_310 = rotation;
    self->field_308 = state;
    f32 angle = Unk_11364d0(self);
    float32x4_t euler = Unk_9733f0(
        Unk_13bd600_Vector{Unk_11364d0_Mul(Unk_112e830(Unk_11364d0_Transform(self)),
                                           Unk_11364d0_Inverse(Unk_11364d0_Load(rotation)))});
    if (std::fabs(vgetq_lane_f32(euler, 1)) < angle * (1.0f / 30.0f) &&
        (state == 4 || state == 1)) {
        Unk_112e750(Unk_11364d0_Transform(self), rotation);
    } else if (angle == 0.0f) {
        Unk_112e750(Unk_11364d0_Transform(self), self->field_310);
    } else {
        self->field_30c = true;
        if (state == 4 || state == 1)
            Unk_116c4d0(self->field_370, true);
        float32x4_t turn = Unk_11364d0_Mul(Unk_112e830(Unk_11364d0_Transform(self)),
                                           Unk_11364d0_Inverse(Unk_11364d0_Load(rotation)));
        Unk_e36820_Rotation euler;
        vst1q_f32(&euler.field_0, turn);
        self->field_330 = std::copysign(angle, vgetq_lane_f32(Unk_971950(euler), 1));
        return;
    }
    self->field_30c = false;
    self->field_30d = false;
    Unk_116c4d0(self->field_370, false);
    if ((self->field_308 == 4 || self->field_308 == 1) && !Unk_116deb0(self->field_370))
        Unk_116df70(self->field_370, true);
}
