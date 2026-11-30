// Scope: common
// The camp object (src/contents/pokecamp/source/Unk_113c3d0.h) turning away
// from another one in front of it. Placeholder names: rename once the
// classes are known.
#include <types.h>

#include <cmath>

#include "contents/common/cast.h"
#include "contents/common/framework.h"
#include "contents/pokecamp/source/Unk_11364d0.h"
#include "contents/pokecamp/source/Unk_1139f10.h"
#include "contents/pokecamp/source/Unk_113c3d0.h"

// The object it's told about: a camp object (Unk_241b710_Self's layout, src/
// unsorted/Unk_1163f80.h) with its owner's weak reference at +0x68.
struct Unk_1164130 {
    u8 _0[0x68];
    Unk_239a418_Ref<Unk_239a418> field_68;
};
PKMN_OFFSET_ASSERT(Unk_1164130, field_68, 0x68);

// The owner's camp object (0x7100bf05e0): what owns the camp's objects (the
// type 0x71027771c8, src/contents/pokecamp/source/Unk_1172690.h).
class Unk_bc6eb0;
struct Unk_bf05e0_Arg {};
Unk_2419c38* Unk_bf05e0(Unk_bc6eb0* self, const Unk_bf05e0_Arg& arg);

// What its +0x370 member (0x710116d900), the object at +0x838
// (0x7101165d10) and the object itself (0x7101136390) are asked.
bool Unk_116d900_call(void* self);
bool Unk_1165d10(void* self);
bool Unk_1136390(Unk_11364d0_Self* self);
// The angle its state turns it by (src/contents/pokecamp/source/Unk_11364d0.cpp).
f32 Unk_11364d0(Unk_11364d0_Self* self);

// A rotation from three angles, in radians (0x7100972c70), and a rotation's
// angles (0x7100971950).
float32x4_t Unk_972c70(f32 x, f32 y, f32 z);

struct Unk_e36820_Rotation {
    float field_0;
    float field_4;
    float field_8;
    float field_c;
};
float32x4_t Unk_971950(const Unk_e36820_Rotation& rotation);

// A rotation `t` of the way from one to the other (0x710065d220).
float32x4_t Unk_65d220(const float32x4_t& from, const float32x4_t& to, f32 t);

// The owner of an object with a weak reference to it at +0x68, or null.
inline Unk_27771c8* Unk_113ba20_Owner(const Unk_239a418_Ref<Unk_239a418>& handle) {
    return Unk_DynamicCast<Unk_27771c8>(Unk_HandleObject(handle));
}

// The camp object of an object's owner.
inline Unk_2419c38* Unk_113ba20_Camp(Unk_1164130* object) {
    return Unk_bf05e0(reinterpret_cast<Unk_bc6eb0*>(Unk_113ba20_Owner(object->field_68)),
                      Unk_bf05e0_Arg());
}

// The cross product of two vectors.
inline float32x4_t Unk_113ba20_Cross(float32x4_t a, float32x4_t b) {
    float32x4_t r =
        vmulq_f32(Unk_11364d0_Swizzle(a, Unk_11364d0_Lanes(1, 2), Unk_11364d0_Lanes(0, 3)),
                  Unk_11364d0_Swizzle(b, Unk_11364d0_Lanes(2, 0), Unk_11364d0_Lanes(1, 3)));
    return vfmsq_f32(r, Unk_11364d0_Swizzle(b, Unk_11364d0_Lanes(1, 2), Unk_11364d0_Lanes(0, 3)),
                     Unk_11364d0_Swizzle(a, Unk_11364d0_Lanes(2, 0), Unk_11364d0_Lanes(1, 3)));
}

// NON_MATCHING: register allocation and scheduling of the inlined rotation
// math (the same instructions, but the original spills and reloads the
// object's facing 6 more times), and the operand order of `busy`'s orr.
// 0x710113ba20: once it's turning, keeps the other object's camp object
// (+0x340). Else, when it's idle and the other object is in front of it, it
// turns a third of the way to a heading beside it (+0x320), left or right
// by which of the two faces the other more.
void Unk_113ba20(u64 arg1, Unk_1164130* object) {
    Unk_2419c38* self = reinterpret_cast<Unk_2419c38*>(arg1);
    if (self->field_30d) {
        self->field_340 = Unk_113ba20_Camp(object);
        return;
    }
    if (!Unk_116d900_call(&self->field_370))
        return;
    if (self->field_308 == 1 || self->field_308 == 4)
        return;
    if (self->field_838.m_ptr != nullptr && Unk_1165d10(self->field_838.m_ptr))
        return;
    if (self->field_4f8.m_ptr != nullptr && Unk_115f6b0(self->field_4f8.m_ptr) &&
        (self->field_500 == 1 || self->field_500 == 3 || self->field_500 == 4))
        return;
    Unk_11364d0_Self* view = reinterpret_cast<Unk_11364d0_Self*>(self);
    if (Unk_1136390(view))
        return;

    Unk_241b710_Self* transform = Unk_11364d0_Transform(view);
    Unk_241b710_Self* other = reinterpret_cast<Unk_241b710_Self*>(object);
    float32x4_t rotation = Unk_112e830(transform);
    const Unk_11364d0_Vector& to = Unk_112ea00(other);
    const Unk_11364d0_Vector& from = Unk_112ea00(transform);
    float32x4_t dir = Unk_11364d0_Normalize(Unk_11364d0_Load(to) - Unk_11364d0_Load(from));
    Unk_2419c38* camp = Unk_113ba20_Camp(object);
    bool busy = camp == nullptr || !Unk_116d900_call(&camp->field_370) || camp->field_308 == 4 ||
                camp->field_308 == 1;
    float32x4_t otherRotation = Unk_112e830(other);
    const Unk_11364d0_Vector& position = Unk_112ea00(transform);
    const Unk_11364d0_Vector& otherPosition = Unk_112ea00(other);
    float32x4_t back = Unk_11364d0_Load(position) - Unk_11364d0_Load(otherPosition);
    if (Unk_11364d0_Sum(vmulq_f32(dir, dir)) == 0.0f)
        return;

    const float32x4_t forward = {0.0f, 0.0f, 1.0f, 0.0f};
    float32x4_t front = Unk_11364d0_Rotate(forward, rotation);
    f32 facing = Unk_11364d0_Sum(vmulq_f32(dir, front));
    if (facing < 0.0f)
        return;
    float32x4_t otherFront = Unk_11364d0_Rotate(forward, otherRotation);
    f32 side = vgetq_lane_f32(Unk_113ba20_Cross(front, dir), 1);
    float32x4_t heading =
        Unk_11364d0_Rotate(dir, Unk_972c70(std::copysign(3.14159274f, side), 0.0f, 0.0f));
    if (Unk_11364d0_Sum(vmulq_f32(front, otherFront)) > 0.0f && !busy &&
        Unk_11364d0_Sum(vmulq_f32(front, heading)) > 0.0f) {
        f32 otherFacing = Unk_11364d0_Sum(vmulq_f32(Unk_11364d0_Normalize(back), otherFront));
        if (facing > otherFacing ||
            (facing == otherFacing &&
             reinterpret_cast<s64>(Unk_113ba20_Owner(self->field_68)) >
                 reinterpret_cast<s64>(Unk_113ba20_Owner(object->field_68))))
            heading = -heading;
    }

    const float32x4_t& current = Unk_112e830(transform);
    f32 yaw = std::atan2(vgetq_lane_f32(heading, 0), vgetq_lane_f32(heading, 2));
    self->field_320 = Unk_65d220(current, Unk_972c70(yaw, 0.0f, 0.0f), 0.33f);
    self->field_30d = true;
    float32x4_t turn =
        Unk_11364d0_Mul(Unk_112e830(transform), Unk_11364d0_Inverse(self->field_320));
    Unk_e36820_Rotation euler;
    vst1q_f32(&euler.field_0, turn);
    f32 y = vgetq_lane_f32(Unk_971950(euler), 1);
    self->field_334 = std::copysign(Unk_11364d0(view), y);
}
