// Scope: common
#include <nn/util.h>
#include <types.h>
extern f32 Unk_27dbeb8;
static inline f32 Unk_d05d70_Cos(f32 degree) {
    u32 index = static_cast<s64>(static_cast<f32>(nn::util::detail::AngleIndexHalfRound) /
                                 nn::util::detail::FloatDegree180 * degree);
    const nn::util::detail::Unk_SinCosSample& sample =
        nn::util::detail::SinCosSampleTable[index >> 24];
    f32 rest = static_cast<f32>(index & 0xffffff) * (1.0f / 0x1000000);
    return sample.field_0 + sample.field_8 * rest;
}
// 0x7100d05d70
void Unk_d05d70() {
    Unk_27dbeb8 = Unk_d05d70_Cos(20.0f);
}
