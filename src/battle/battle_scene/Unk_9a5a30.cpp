// Scope: common
// Places the battle scene's camera, and tells the sound where it's heard from. Placeholder names:
// rename once the classes are known.
#include "battle/battle_scene/Unk_9a5a30.h"

#include <cfloat>
#include <cmath>

#include <nn/util.h>

#include "gflib3/Unk_VectorMath.h"

struct Unk_24ba4f0_World;
extern Unk_24ba4f0_World* Unk_24ba4f0;
// Easing functions, by kind.
extern f32 (*const Unk_23c1e98[])(f32 t);

void Unk_791d50(u64 world, void* place, u64 front, u64 up);
void Unk_791da0(u64 world, f32 value);
void Unk_9a5a30(void* self);
void Unk_9a5e90(void* self);
void Unk_9a6500(Unk_23c45b0& self);

// The direction of a vector, or `other` for none.
inline float32x4_t Unk_9a5a30_Direction(float32x4_t v, float32x4_t other) {
    float32x4_t lengthSq = Unk_LengthSq(v);
    float32x4_t unit = Unk_Normalize(v);
    return vgetq_lane_f32(lengthSq, 0) != 0.0f ? unit : other;
}
inline f32 Unk_9a5a30_Ratio(const f32& value, const f32& from, const f32& to) {
    if (value < from)
        return 0.0f;
    if (value < to)
        return (value - from) / (to - from);
    return 1.0f;
}
inline f32 Unk_9a5a30_Mix(f32 from, f32 to, f32 t) {
    return from + (to - from) * t;
}
inline void Unk_9a5a30_Hear(const Unk_9a5a30_View* view) {
    Unk_23c4ef0_Vec place = view->field_f0;
    float32x4_t front = Unk_9a5a30_Direction(vsubq_f32(place.v, view->field_e0.v),
                                             float32x4_t{1.0f, 0.0f, 0.0f, 0.0f});
    float32x4_t up = Unk_Normalize(float32x4_t{0.0f, 1.0f, 0.0f, 0.0f});
    if (1.0f - std::fabs(vgetq_lane_f32(front, 1)) <= FLT_EPSILON)
        front = Unk_Normalize(vsetq_lane_f32(0.0f, vsetq_lane_f32(0.0001f, front, 2), 3));
    float32x4_t right = Unk_Cross(front, up);
    up = Unk_Normalize(Unk_Cross(right, front));
    Unk_791d50(reinterpret_cast<u64>(Unk_24ba4f0), &place, reinterpret_cast<u64>(&front),
               reinterpret_cast<u64>(&up));
}

// 0x71009a5a30
void Unk_9a5a30(void* a0) {
    Unk_23c45b0* self = static_cast<Unk_23c45b0*>(a0);
    Unk_9a5e90(self);
    if (self->field_81) {
        Unk_9a6500(*self);
    } else if (self->field_80) {
        float32x4_t place = Unk_9a5a30_InScene(vaddq_f32(self->field_30.v, self->field_60.v));
        float32x4_t target = Unk_9a5a30_InScene(vaddq_f32(self->field_40.v, self->field_70.v));
        if (self->field_c1) {
            Unk_9a5a30_Lift(place, self->field_58);
            Unk_9a5a30_Lift(target, self->field_58);
        }
        self->field_10.m_ptr->field_1a8->field_f0.v = place;
        self->field_10.m_ptr->field_1a8->field_e0.v = target;
        self->field_10.m_ptr->field_1a8->Unk_Setc8(self->field_58);
        self->field_10.m_ptr->field_1a8->Unk_Setcc(self->field_5c);
        self->field_10.m_ptr->Unk_Setd0(Unk_9a5a30_Radian(self->field_54));
        self->field_10.m_ptr->field_1a8->field_144 = Unk_9a5a30_Radian(self->field_50);
        self->field_80 = false;
    }
    if (self->field_28 == 0) {
        Unk_9a5a30_Hear(self->field_10.m_ptr->field_1a8);
        const f32 rate = Unk_9a5a30_Ratio(self->field_54, self->field_71c, self->field_720);
        const f32 near = Unk_9a5a30_Mix(self->field_724, self->field_728, Unk_23c1e98[0](rate));
        Unk_791da0(reinterpret_cast<u64>(Unk_24ba4f0), near);
    }
}
