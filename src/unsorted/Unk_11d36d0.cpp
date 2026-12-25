// Scope: common
// A movement forward, faster and slower with a wave of the angle it has come to
// (11d36d0). Placeholder names: rename once the class is known.
#include <math.h>
#include <nn/util.h>
#include <types.h>

// The cosine and the sine of an angle, from the SDK's samples.
namespace {
inline f32 Unk_11d36d0_Cos(f32 radian) {
    u32 index = static_cast<s64>(radian * (static_cast<f32>(nn::util::detail::AngleIndexHalfRound) /
                                           nn::util::detail::FloatPi));
    const nn::util::detail::Unk_SinCosSample& sample =
        nn::util::detail::SinCosSampleTable[index >> 24];
    f32 rest = static_cast<f32>(index & 0xffffff) * (1.0f / 0x1000000);
    return sample.field_0 + sample.field_8 * rest;
}
inline f32 Unk_11d36d0_Sin(f32 radian) {
    u32 index = static_cast<s64>(radian * (static_cast<f32>(nn::util::detail::AngleIndexHalfRound) /
                                           nn::util::detail::FloatPi));
    const nn::util::detail::Unk_SinCosSample& sample =
        nn::util::detail::SinCosSampleTable[index >> 24];
    f32 rest = static_cast<f32>(index & 0xffffff) * (1.0f / 0x1000000);
    return sample.field_4 + sample.field_c * rest;
}
}  // namespace
struct Unk_112eaf0;
f32 Unk_112eaf0_getField78(const Unk_112eaf0*);
struct Unk_11d36d0_Self {
    u8 _0[0x7c];
    s32 field_7c;
    u8 _80[0x58];
    f32 field_d8;
    u8 _dc[0x108];
    f32 field_1e4;
    f32 field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_11d36d0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_11d36d0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_11d36d0_Self, field_1e8, 0x1e8);
// 0x71011d36d0
void Unk_11d36d0(void* a0) {
    Unk_11d36d0_Self* self = static_cast<Unk_11d36d0_Self*>(a0);
    f32 angle = self->field_d8 * 0.5f;
    f32 wave = (self->field_7c & 1) ? Unk_11d36d0_Sin(angle) : Unk_11d36d0_Cos(angle);
    f32 speed = self->field_1e4 + fabsf(wave) * self->field_1e8;
    self->field_d8 += speed * Unk_112eaf0_getField78(reinterpret_cast<const Unk_112eaf0*>(self));
}
