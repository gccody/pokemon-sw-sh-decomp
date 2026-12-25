// Scope: common
#include <nn/util.h>
#include <types.h>
extern f32 Unk_27dcef8;
extern f32 Unk_27dcefc;
struct Unk_d5f3c0_Sample {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
};
static inline s64 Unk_d5f3c0_Index(f32 degree) {
    return static_cast<s64>(static_cast<f32>(nn::util::detail::AngleIndexHalfRound) /
                            nn::util::detail::FloatDegree180 * degree);
}
static inline f32 Unk_d5f3c0_Sin(u32 index) {
    const Unk_d5f3c0_Sample& sample = reinterpret_cast<const Unk_d5f3c0_Sample*>(
        &nn::util::detail::SinCosSampleTable)[index >> 24 & 0xff];
    const f32 rest = static_cast<f32>(index & 0xffffff) * 5.96046448e-08f;
    return sample.field_0 + sample.field_8 * rest;
}

// 0x7100d5f3c0
void Unk_d5f3c0() {
    Unk_27dcef8 = Unk_d5f3c0_Sin(Unk_d5f3c0_Index(30.0f));
    Unk_27dcefc = Unk_d5f3c0_Sin(Unk_d5f3c0_Index(90.0f));
}
