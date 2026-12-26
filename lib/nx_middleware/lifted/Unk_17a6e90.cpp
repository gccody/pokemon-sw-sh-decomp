// Scope: common
// gfx: the 2x3 matrix of a texture's scale, rotation in degrees and translation.
#include <types.h>
#include <arm_neon.h>
#include <nn/util.h>

struct Unk_17a6e90_Sample { f32 field_0; f32 field_4; f32 field_8; f32 field_c; };

struct Unk_17a6e90_Info { f32 field_0; f32 field_4; f32 field_8; f32 field_c; f32 field_10; };

// 0x71017a6e90
void Unk_17a6e90(f32* out, const Unk_17a6e90_Info* info, const void*) {
    f32 degrees = info->field_8;
    s64 angle = static_cast<s64>(degrees * (static_cast<f32>(nn::util::detail::AngleIndexHalfRound) / nn::util::detail::FloatDegree180));
    const Unk_17a6e90_Sample* sample = &reinterpret_cast<const Unk_17a6e90_Sample*>(&nn::util::detail::SinCosSampleTable)[static_cast<u8>(static_cast<u32>(static_cast<u64>(angle) >> 0x18))];
    f32 rest = static_cast<f32>(static_cast<u32>(angle) & 0xffffff) * 5.96046448e-08f;
    f32 a = sample->field_4 + sample->field_c * rest;
    f32 b = sample->field_0 + sample->field_8 * rest;
    f32 x = info->field_c * b;
    f32 y = info->field_10 * a;
    out[0] = x;
    out[1] = -y;
    out[2] = info->field_0 + 0.5f - x * 0.5f + y * 0.5f;
    f32 z = info->field_c * a;
    f32 w = info->field_10 * b;
    out[3] = z;
    out[4] = w;
    out[5] = info->field_4 + 0.5f - z * 0.5f - w * 0.5f;
    out[3] = -out[3];
    out[4] = -out[4];
    out[5] = 1.0f - out[5];
}

