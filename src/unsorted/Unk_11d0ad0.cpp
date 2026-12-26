// Scope: common
//
// Bobs one of the camp's objects up and down on a sine, turning it by its angles (0x71011d0ad0).
// Placeholder names: rename once the class is known.
#include <arm_neon.h>

#include <cmath>

#include <nn/util.h>
#include <types.h>

struct Unk_ead0f0_Random;
struct Unk_112eaf0;
class Unk_241b710_Self;
struct Unk_11364d0_Vector {
    union {
        f32 f[4];
        float32x4_t v;
    };
};
f32 Unk_ead150(Unk_ead0f0_Random* random, f32 max);
float32x4_t Unk_972c70(f32 x, f32 y, f32 z);
f32 Unk_112eaf0_getField78(const Unk_112eaf0* self);
void Unk_112e750(Unk_241b710_Self* self, const Unk_11364d0_Vector& rotation);

struct Unk_24ba5a8_Data {
    u8 _0[0x98];
    Unk_ead0f0_Random* field_98;
};
extern Unk_24ba5a8_Data* Unk_24ba5a8;

// By the object's kind (+0x7c).
extern const f32 Unk_1b12d00[] __attribute__((visibility("hidden")));

struct Unk_11d0ad0_Self {
    f32 Unk_Scale() const {
        return Unk_112eaf0_getField78(reinterpret_cast<const Unk_112eaf0*>(this));
    }

    u8 _0[0x7c];
    s32 field_7c;
    u8 _80[0xa0 - 0x80];
    float32x4_t field_a0;
    f32 field_b0;
    f32 field_b4;
    u8 _b8[0xcc - 0xb8];
    f32 field_cc;
    u8 _d0[0xdc - 0xd0];
    f32 field_dc;
    f32 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_11d0ad0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_11d0ad0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11d0ad0_Self, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_11d0ad0_Self, field_e0, 0xe0);

// The sine of an angle in degrees, from the SDK's samples.
inline f32 Unk_SinOfDegrees(f32 degrees) {
    const u32 index =
        static_cast<s64>(degrees * (static_cast<f32>(nn::util::detail::AngleIndexHalfRound) /
                                    nn::util::detail::FloatDegree180));
    const nn::util::detail::Unk_SinCosSample& sample =
        nn::util::detail::SinCosSampleTable[index >> 24];
    const f32 rest = static_cast<f32>(index & 0xffffff) * (1.0f / 0x1000000);
    return sample.field_4 + sample.field_c * rest;
}

// 0x71011d0ad0
void Unk_11d0ad0(void* a0) {
    Unk_11d0ad0_Self* self = static_cast<Unk_11d0ad0_Self*>(a0);
    const f32 step = self->field_dc * (Unk_ead150(Unk_24ba5a8->field_98, 0.5f) + 1.0f);
    self->field_e0 += self->Unk_Scale() * step;
    while (self->field_e0 > 360.0f)
        self->field_e0 -= 360.0f;
    self->field_b4 = self->field_b0;
    self->field_b0 = Unk_SinOfDegrees(self->field_e0) * 1.0995574f;
    const float32x4_t angles = self->field_a0;
    Unk_11364d0_Vector rotation;
    rotation.v = Unk_972c70(vgetq_lane_f32(angles, 0), vgetq_lane_f32(angles, 1) + self->field_b0,
                            vgetq_lane_f32(angles, 2));
    Unk_112e750(reinterpret_cast<Unk_241b710_Self*>(self), rotation);
    self->field_cc = std::fabs(self->field_b0 - self->field_b4) * Unk_1b12d00[self->field_7c] *
                     (1.0f / self->Unk_Scale());
}
