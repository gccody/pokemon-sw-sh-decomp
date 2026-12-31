// Scope: common
//
// How a pokemon of the camp goes to a target: whether it's there, and which way it turns to it
// until it is. Placeholder names: rename once the classes are known.
#include <arm_neon.h>
#include <cfloat>
#include <cmath>
#include <cstring>
#include <utility>

#include <types.h>

#include "contents/pokecamp/source/Unk_11364d0.h"
#include "contents/pokecamp/source/Unk_1172690.h"
#include "gflib3/Unk_VectorMath.h"

// Sets its position (0x710112e920).
void Unk_112e920(Unk_239a418* self, const Unk_241c218_Pair& position);
// A rotation from three angles, in radians (0x7100972c70).
float32x4_t Unk_972c70(f32 y, f32 x, f32 z);
void Unk_11365e0(Unk_11364d0_Self* self, const Unk_11364d0_Vector& rotation, u32 state);
// What the sub-object at +0x370 is told and asked.
void Unk_116c4d0(void* self, bool arg);
u32 Unk_116d980(void* self);
bool Unk_116deb0(void* self);
void Unk_116df70(void* self, bool arg);

namespace {
// It doesn't turn or move on its own any more.
inline void Unk_Stop(Unk_11364d0_Self* self) {
    self->field_30c = false;
    self->field_30d = false;
    Unk_116c4d0(self->field_370, false);
    if ((self->field_308 == 4 || self->field_308 == 1) && !Unk_116deb0(self->field_370))
        Unk_116df70(self->field_370, true);
}

inline float32x4_t Unk_ToTarget(Unk_11364d0_Self* self) {
    const Unk_11364d0_Vector& position = Unk_11364d0_Position(self);
    return Unk_11364d0_Load(self->field_760) - Unk_11364d0_Load(position);
}

// Turns to the target, unless it's right above or below it.
inline void Unk_TurnToTarget(Unk_11364d0_Self* self, u32 state) {
    const float32x4_t position = Unk_11364d0_Load(Unk_11364d0_Position(self));
    const float32x4_t way = Unk_11364d0_Load(self->field_760) - position;
    if (Unk_Length(vsetq_lane_f32(0.0f, way, 1)) <= FLT_EPSILON)
        return;
    const f32 angle = std::atan2(vgetq_lane_f32(way, 0), vgetq_lane_f32(way, 2));
    Unk_11364d0_Vector rotation;
    rotation.v = Unk_972c70(angle, 0.0f, 0.0f);
    Unk_11365e0(self, rotation, state);
}

// Whether the target was ahead of it before, and isn't now.
inline bool Unk_HasPassed(const Unk_11364d0_Self* self, bool behind) {
    return self->field_780 && behind;
}

// Whether a vector points the other way than another, or neither.
inline bool Unk_IsBehind(float32x4_t way, float32x4_t front) {
    return !(Unk_11364d0_Sum(way * front) > 0.0f);
}

// Whether it has come to the target, or past it.
inline bool Unk_IsThere(Unk_11364d0_Self* self) {
    bool there = true;
    if (self->field_784 == 0) {
        const float32x4_t whole = Unk_11364d0_Normalize(Unk_11364d0_Load(self->field_760) -
                                                        Unk_11364d0_Load(self->field_770));
        there = Unk_11364d0_Sum(whole * Unk_11364d0_Normalize(Unk_ToTarget(self))) < 0.0f;
    }
    if (self->field_784 == 1) {
        const float32x4_t way = Unk_11364d0_Normalize(Unk_ToTarget(self));
        const float32x4_t front = Unk_11364d0_Rotate(float32x4_t{0.0f, 0.0f, 1.0f, 0.0f},
                                                     Unk_112e830(Unk_11364d0_Transform(self)));
        const bool behind = Unk_IsBehind(way, front);
        const bool ahead = Unk_11364d0_Sum(way * front) > 0.0f;
        const bool passed = Unk_HasPassed(self, behind);
        self->field_780 = ahead;
        there &= passed;
        const float32x4_t rest = Unk_ToTarget(self);
        there = there && Unk_11364d0_Sum(rest * rest) < 22500.0f;
        if (there)
            Unk_112e920(self, reinterpret_cast<const Unk_241c218_Pair&>(self->field_760));
    }
    return there;
}
}  // namespace

// 0x71011350f0 (Shield 0x7101135120)
void Unk_11350f0(void* a0) {
    Unk_11364d0_Self* self = static_cast<Unk_11364d0_Self*>(a0);
    const float32x4_t target = Unk_11364d0_Load(self->field_760);
    if (Unk_11364d0_Sum(target * target) == 0.0f)
        return;
    Unk_11364d0_Vector& place = self->field_760;
    if (Unk_IsThere(self)) {
        std::memset(&place, 0, sizeof(place));
        Unk_Stop(self);
        Unk_241c218_Callable callable(std::move(self->field_790));
        self->field_790.Clear();
        if (callable.header.field_0 != 0)
            reinterpret_cast<void (*)(void*)>(callable.header.field_0)(callable.storage);
        return;
    }
    switch (Unk_116d980(self->field_370)) {
        case 2:
            Unk_TurnToTarget(self, 2);
            break;
        case 3:
            Unk_TurnToTarget(self, 3);
            break;
    }
}
