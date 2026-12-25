// Scope: common
// Puts an object around a place, with everything about it at random.
#include <arm_neon.h>

#include <types.h>

#include <nn/util.h>

class Unk_239a418;
struct Unk_11364d0_Vector;
struct Unk_241b710_Self;
struct Unk_241c218_Pair;
struct Unk_ead0f0_Random;

struct Unk_24ba5a8_Type {
    u8 _0[0x98];
    Unk_ead0f0_Random* field_98;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Type, field_98, 0x98);
extern Unk_24ba5a8_Type* Unk_24ba5a8;

// A number from 0 to `max` (0x7100ead150).
f32 Unk_ead150(Unk_ead0f0_Random* random, f32 max);
// Moves an object and turns it.
void Unk_112e920(Unk_239a418* self, const Unk_241c218_Pair& position);
void Unk_112e750(Unk_241b710_Self* self, const Unk_11364d0_Vector& rotation);
// A rotation from Euler angles (0x7100972c70).
float32x4_t Unk_972c70(f32 x, f32 y, f32 z);

struct Unk_11d89f0_Vector {
    float32x4_t v;
};

struct Unk_11d89f0_Self {
    u8 _0[0xa0];
    f32 field_a0;
    u32 field_a4;
    f32 field_a8;
    f32 field_ac;
    f32 field_b0;
    f32 field_b4;
    Unk_11d89f0_Vector field_c0;
    u8 _d0[0x10];
    f32 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_11d89f0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11d89f0_Self, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_11d89f0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_11d89f0_Self, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_11d89f0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_11d89f0_Self, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_11d89f0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_11d89f0_Self, field_e0, 0xe0);

inline f32 Unk_11d89f0_Random(f32 max) {
    return Unk_ead150(Unk_24ba5a8->field_98, max);
}

// The cosine and the sine of an angle, from the SDK's samples.
inline void Unk_11d89f0_SinCos(f32& cos, f32& sin, f32 radian) {
    u32 index = static_cast<s64>(radian * (static_cast<f32>(nn::util::detail::AngleIndexHalfRound) /
                                           nn::util::detail::FloatPi));
    const nn::util::detail::Unk_SinCosSample& sample =
        nn::util::detail::SinCosSampleTable[index >> 24];
    f32 rest = static_cast<f32>(index & 0xffffff) * (1.0f / 0x1000000);
    cos = sample.field_0 + sample.field_8 * rest;
    sin = sample.field_4 + sample.field_c * rest;
}

// 0x71011d89f0
void Unk_11d89f0(Unk_11d89f0_Self* self, const Unk_11d89f0_Vector& center) {
    constexpr f32 turn = 6.2831855f;
    self->field_c0 = center;
    // The mean of two numbers: more often near the middle.
    f32 scale = 0;
    for (s32 i = 0; i < 2; ++i)
        scale += Unk_11d89f0_Random(1.0f);
    self->field_a0 = scale * 0.5f;
    f32 speed = 0;
    for (s32 i = 0; i < 2; ++i)
        speed += Unk_11d89f0_Random(0.3f);
    self->field_b4 += speed * 0.5f;
    self->field_ac = Unk_11d89f0_Random(29.0f);
    if (self->field_a0 < 0.3f)
        self->field_ac += 4.0f;
    self->field_a8 = Unk_11d89f0_Random(turn);
    self->field_e0 = Unk_11d89f0_Random(turn);
    self->field_b0 = Unk_11d89f0_Random(6.0f) + 56.0f;

    f32 radius = self->field_ac;
    f32 cos;
    f32 sin;
    Unk_11d89f0_SinCos(cos, sin, self->field_a8);
    Unk_11d89f0_Vector vector;
    vector.v = self->field_c0.v + float32x4_t{radius * cos, self->field_b0, radius * sin, 0.0f};
    Unk_112e920(reinterpret_cast<Unk_239a418*>(self),
                reinterpret_cast<const Unk_241c218_Pair&>(vector));

    f32 x = Unk_11d89f0_Random(turn);
    f32 y = Unk_11d89f0_Random(turn);
    f32 z = Unk_11d89f0_Random(turn);
    vector.v = Unk_972c70(x, y, z);
    Unk_112e750(reinterpret_cast<Unk_241b710_Self*>(self),
                reinterpret_cast<const Unk_11364d0_Vector&>(vector));
    self->field_a4 = 0;
}
