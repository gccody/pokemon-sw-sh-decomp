// Scope: common
// Looks around a place, a tenth of a degree at a time, for what the world has there.
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>
#include <types.h>

#include "gflib3/Unk_VectorMath.h"

struct Unk_e36820_Rotation;
float32x4_t Unk_972c70(f32, f32, f32);
s32 Unk_5c8c30(void*, void*, void*, u32, void*, u64, void*, u64, u64, u64, bool);

struct Unk_d29860_Vector {
    u64 field_0;
    u64 field_8;
};
union Unk_d29860_Point {
    Unk_d29860_Vector field_0;
    float32x4_t field_v;
};

extern "C" const f32 _ZN2nn4util6detail7FloatPiE;
namespace nn {
namespace util {
namespace detail {
extern const f32 FloatPi;
extern const f32 FloatDegree180;
}  // namespace detail
}  // namespace util
}  // namespace nn

struct Unk_d29860_Kinds {
    u64 field_0;
    u64 field_8;
};

inline s32 Unk_d29860_Find(void* world, void* from, void* to) {
    Unk_d29860_Kinds kinds;
    kinds.field_0 = 0x7abdda2367dcab90;
    kinds.field_8 = 0x665a75d14db0d6c7;
    s32 kind = 0;
    const s32 found = Unk_5c8c30(world, from, to, 2, nullptr, 0, &kinds, 2,
                                 reinterpret_cast<u64>(&kind), 0, true);
    return kind > 0 ? -1 : found;
}

inline f32 Unk_Radians(f32 degrees) {
    return degrees * (nn::util::detail::FloatPi / nn::util::detail::FloatDegree180);
}
// 0x7100d29860
bool Unk_d29860(void* world, void* position) {
    Unk_d29860_Point from;
    from.field_0.field_8 = static_cast<Unk_d29860_Vector*>(position)->field_8;
    from.field_0.field_0 = static_cast<Unk_d29860_Vector*>(position)->field_0;
    float32x4_t to = vdupq_n_f32(0.0f);
    for (s32 i = 0; i < 360; ++i) {
        const float32x4_t rotation =
            Unk_972c70(Unk_Radians(static_cast<f32>(i) * 0.1f), 0.0f, 0.0f);
        to = from.field_v +
             Unk_Rotate(float32x4_t{0.0f, 0.0f, 1.0f, 0.0f}, rotation) * vdupq_n_f32(150000.0f);
        const s32 found = Unk_d29860_Find(world, &from, &to);
        if (found < 0)
            continue;
        return (found & 1) == 0;
    }
    return false;
}
