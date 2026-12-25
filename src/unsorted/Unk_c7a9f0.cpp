// Scope: common
#include <math.h>

#include <types.h>

struct Unk_c7a9f0_Range {
    u8 _0[0x20];
    f32 field_20;
    f32 field_24;
};
PKMN_OFFSET_ASSERT(Unk_c7a9f0_Range, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_c7a9f0_Range, field_24, 0x24);

u64 Unk_618980(void*);
u64 Unk_6189b0(void*, u32);
void Unk_6189d0(void*, u32, s32);

template <class T>
inline T Unk_Clamp(T value, T low, T high) {
    return value < low ? low : high < value ? high : value;
}

template <class T>
inline T Unk_ClampF(T value, T low, T high) {
    return value < low ? low : high < value ? high : value;
}

// The level a distance asks for, out of `count`.
inline s32 Unk_LevelOf(const Unk_c7a9f0_Range* range, s32 count, f32 square) {
    if (count < 2 || range->field_24 * range->field_24 >= square)
        return 0;
    f32 rate = (sqrtf(square) - range->field_24) / (range->field_20 - range->field_24);
    return Unk_Clamp<s32>(Unk_ClampF<f32>(rate, 0.0f, 1.0f) * (f32)count, 0, count - 1);
}

// 0x7100c7a9f0
void Unk_c7a9f0(void* a0, f32 a1, void* a2) {
    const Unk_c7a9f0_Range* range = static_cast<const Unk_c7a9f0_Range*>(a2);
    for (u64 i = 0; i < Unk_618980(a0); ++i)
        Unk_6189d0(a0, i, Unk_LevelOf(range, Unk_6189b0(a0, i), a1));
}
