// Scope: common
//
// A step of the battle sequence (vf7 of vtable 0x71023c3180): puts what it moves at a place a
// callable gives, off it along one axis by a distance that swings. Placeholder names: rename once
// the classes are known.
#include "battle/battle_scene/Unk_23c4ef0_Seq.h"
#include "battle/battle_scene/Unk_23c4ef0_Turn.h"
#include "unsorted/Unk_23c44f8.h"

// The easing functions, by type (0x71023c1e98).
extern f32 (*Unk_23c1e98[])(f32);

// Callables: what they call, and the storage it takes.
struct Unk_98fcd0_Get {
    float32x4_t (*field_0)(const void* storage);
    u8 _8[0x20 - 0x8];
    alignas(16) u8 field_20[0x60];

    explicit operator bool() const { return field_0 != nullptr; }
    float32x4_t operator()() const { return field_0(field_20); }
};
static_assert(sizeof(Unk_98fcd0_Get) == 0x80, "Unk_98fcd0_Get");
struct Unk_98fcd0_Set {
    void (*field_0)(const void* storage, const Unk_23c4ef0_Vec& value);
    u8 _8[0x20 - 0x8];
    alignas(16) u8 field_20[0x60];

    void operator()(const Unk_23c4ef0_Vec& value) const { field_0(field_20, value); }
};
static_assert(sizeof(Unk_98fcd0_Set) == 0x80, "Unk_98fcd0_Set");

struct Unk_98fcd0_Self {
    u8 _0[0x80];
    Unk_98fcd0_Set field_80;
    Unk_98fcd0_Get field_100;  // the place
    Unk_98fcd0_Get field_180;  // how it is turned
    f32 field_200;             // the distance, from
    f32 field_204;             // to
    f32 field_208;             // the angle, from
    f32 field_20c;             // to
    s32 field_210;             // the frames passed
    s32 field_214;             // the frames
    s32 field_218;             // the axis
};
PKMN_OFFSET_ASSERT(Unk_98fcd0_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_98fcd0_Self, field_218, 0x218);

inline f32 Unk_98fcd0_Mix(f32 from, f32 to, f32 t) {
    f32 eased = Unk_23c1e98[0](t);
    return from + (to - from) * eased;
}
inline f32 Unk_98fcd0_Sin(f32 degree) {
    u32 index = static_cast<s64>(degree * (static_cast<f32>(nn::util::detail::AngleIndexHalfRound) /
                                           nn::util::detail::FloatDegree180));
    const nn::util::detail::Unk_SinCosSample& sample =
        nn::util::detail::SinCosSampleTable[index >> 24];
    f32 rest = static_cast<f32>(index & 0xffffff) * (1.0f / 0x1000000);
    return sample.field_4 + sample.field_c * rest;
}

// 0x710098fcd0
void Unk_98fcd0(void* a0, s32 arg) {
    Unk_98fcd0_Self* self = static_cast<Unk_98fcd0_Self*>(a0);
    const s32 total = self->field_210 + arg;
    self->field_210 = self->field_214 < total ? self->field_214 : total;
    f32 t = self->field_214 != 0
                ? static_cast<f32>(self->field_210) / static_cast<f32>(self->field_214)
                : 1.0f;
    f32 length = Unk_98fcd0_Mix(self->field_200, self->field_204, t);
    f32 angle = Unk_98fcd0_Mix(self->field_208, self->field_20c, t);
    f32 distance = length * Unk_98fcd0_Sin(angle);
    Unk_23c4ef0_Vec position;
    position.v = self->field_100();
    switch (self->field_218) {
        case 0:
        default:
            position.v = vsetq_lane_f32(distance, position.v, 0);
            break;
        case 1:
            position.v = vsetq_lane_f32(distance, position.v, 1);
            break;
        case 2:
            position.v = vsetq_lane_f32(distance, position.v, 2);
            position.v = vsetq_lane_f32(0.0f, position.v, 3);
            break;
        case 3:
            position.v = Unk_23c4ef0_MakeVec(distance, vgetq_lane_f32(position.v, 1), 0.0f);
            break;
        case 4:
            position.v = Unk_23c4ef0_MakeVec(0.0f, vgetq_lane_f32(position.v, 1), distance);
            break;
    }
    if (self->field_180 && (self->field_218 == 3 || self->field_218 == 4))
        Unk_23c4ef0_Turn(position.v, -vgetq_lane_f32(self->field_180(), 1));
    self->field_80(position);
    if (self->field_210 >= self->field_214)
        reinterpret_cast<Unk_23c44f8*>(self)->Unk_142a1b0();
}
