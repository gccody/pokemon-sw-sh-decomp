// Scope: common
// Two demo commands' callables that swing an object (and a model) along one
// of its axes: a sine whose width and number of turns are eased. Placeholder
// names: rename once the classes are known.
#include <nn/util.h>

#include "unsorted/Unk_59bee0.h"
#include "unsorted/Unk_bcafd0.h"

// The type 0x71027d6250: its getter is out of line.
struct Unk_2399d08 {
    static const Unk_239a418_Type* Unk_GetType();
};

// The type 0x71027d6240: the model.
class Unk_23a19c8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399d08::Unk_GetType());
        return &type;
    }
};

struct Unk_bcdb00_Self : Unk_bcafd0_Command {
    f32 field_348[2];  // the width, first and last
    f32 field_350[2];  // the turns gone, first and last
    u32 field_358;     // the axis: 0 to 2, or 3 and 4, turned with the object
};
PKMN_OFFSET_ASSERT(Unk_bcdb00_Self, field_358, 0x358);

inline u32 Unk_bcdb00_Index(f32 degree) {
    return static_cast<s64>(degree * (static_cast<f32>(nn::util::detail::AngleIndexHalfRound) /
                                      nn::util::detail::FloatDegree180));
}
inline f32 Unk_bcdb00_Sin(f32 degree) {
    u32 index = Unk_bcdb00_Index(degree);
    const nn::util::detail::Unk_SinCosSample& sample =
        nn::util::detail::SinCosSampleTable[index >> 24];
    f32 rest = static_cast<f32>(index & 0xffffff) * (1.0f / 0x1000000);
    return sample.field_4 + sample.field_c * rest;
}
inline void Unk_bcdb00_SinCos(f32& sin, f32& cos, f32 degree) {
    u32 index = Unk_bcdb00_Index(degree);
    const nn::util::detail::Unk_SinCosSample& sample =
        nn::util::detail::SinCosSampleTable[index >> 24];
    f32 rest = static_cast<f32>(index & 0xffffff) * (1.0f / 0x1000000);
    sin = sample.field_4 + sample.field_c * rest;
    cos = sample.field_0 + sample.field_8 * rest;
}
inline float32x4_t Unk_bcdb00_SetZ(float32x4_t v, f32 z) {
    return vsetq_lane_f32(0.0f, vsetq_lane_f32(z, v, 2), 3);
}
// Turns it around the y axis.
inline float32x4_t Unk_bcdb00_Turn(float32x4_t v, f32 degree) {
    f32 sin, cos;
    Unk_bcdb00_SinCos(sin, cos, degree);
    f32 x = cos * vgetq_lane_f32(v, 0) - sin * vgetq_lane_f32(v, 2);
    f32 z = sin * vgetq_lane_f32(v, 0) + cos * vgetq_lane_f32(v, 2);
    return Unk_bcdb00_SetZ(vsetq_lane_f32(x, v, 0), z);
}

// Puts `place` where the swing is: along an axis from the origin, the turned
// ones with their height kept.
inline void Unk_bcdb00_Swing(float32x4_t& place,
                             f32 width0,
                             f32 width1,
                             f32 turns0,
                             f32 turns1,
                             u32 axis,
                             f32 rate,
                             float32x4_t rotation) {
    f32 width = Unk_Ease(width0, width1, rate);
    f32 degree = Unk_Ease(turns0 * 360.0f, turns1 * 360.0f, rate);
    f32 value = width * Unk_bcdb00_Sin(degree);
    switch (axis) {
        case 0:
            place = vsetq_lane_f32(value, place, 0);
            break;
        case 1:
            place = vsetq_lane_f32(value, place, 1);
            break;
        case 2:
            place = Unk_bcdb00_SetZ(place, value);
            break;
        case 3:
        case 4:
            place = axis == 3 ? Unk_Vec(value, vgetq_lane_f32(place, 1), 0.0f)
                              : Unk_Vec(0.0f, vgetq_lane_f32(place, 1), value);
            place = Unk_bcdb00_Turn(place, -vgetq_lane_f32(rotation, 1));
            break;
    }
}

struct Unk_68d900;
struct Unk_68d910;
struct Unk_68d910_arg1;
float32x4_t* Unk_68d900_getField260Ptr(Unk_68d900* self);
void Unk_68d910_set(Unk_68d910* self, const Unk_68d910_arg1* place);

// The command's model.
inline Unk_23a19c8* Unk_ModelOf(const Unk_bcafd0_Command* self) {
    Unk_239a418_Ref<Unk_bc6eb0> object(
        Unk_LockHandle<Unk_23d9690>(self->field_90).m_ptr->field_a0[self->field_60]);
    return Unk_59bee0<Unk_23a19c8>(reinterpret_cast<Unk_27771c8*>(object.m_ptr),
                                   Unk_59bee0_Tag<Unk_23a19c8>());
}

inline void Unk_SetPlace(Unk_23a19c8* model, float32x4_t place) {
    Unk_68d910_set(reinterpret_cast<Unk_68d910*>(model),
                   reinterpret_cast<const Unk_68d910_arg1*>(&place));
}

// 0x7100bcdb00
void Unk_bcdb00(void* a0, u32) {
    const Unk_bcdb00_Self* self = *static_cast<Unk_bcdb00_Self**>(a0);
    float32x4_t place = Unk_ObjectOf(self)->field_130;
    Unk_bcdb00_Swing(place, self->field_348[0], self->field_348[1], self->field_350[0],
                     self->field_350[1], self->field_358, self->Unk_Rate(),
                     Unk_ObjectOf(self)->field_190);
    Unk_ObjectOf(self)->field_130 = place;
}

// 0x7100bd2180
void Unk_bd2180(void* a0, u32) {
    const Unk_bcdb00_Self* self = *static_cast<Unk_bcdb00_Self**>(a0);
    Unk_23a19c8* model = Unk_ModelOf(self);
    if (model == nullptr)
        return;
    float32x4_t place = *Unk_68d900_getField260Ptr(reinterpret_cast<Unk_68d900*>(model));
    Unk_bcdb00_Swing(place, self->field_348[0], self->field_348[1], self->field_350[0],
                     self->field_350[1], self->field_358, self->Unk_Rate(),
                     Unk_ObjectOf(self)->field_190);
    Unk_SetPlace(model, place);
}
