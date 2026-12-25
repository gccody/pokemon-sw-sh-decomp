// Scope: common
// Fills in what a new object is made from: its place in the list, a random turn
// and the settings. Placeholder names: rename once the classes are known.
#include <arm_neon.h>
#include <nn/util.h>
#include <string.h>
#include <types.h>
#include <algorithm>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_Random128.h"

struct Unk_e371c0;
struct Unk_d54d00_Arg1 {
    u64 field_0;
    u8 _8[0x18];
    float32x4_t field_20;
    float32x4_t field_30;
    u8 _40[0x8];
    u32 field_48;
    u8 _4c[0x4];
    u8 field_50[0x278];
    u32 field_2c8;
    u8 _2cc[0x1];
    bool field_2cd;
};
PKMN_OFFSET_ASSERT(Unk_d54d00_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d54d00_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_d54d00_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_d54d00_Arg1, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d54d00_Arg1, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_d54d00_Arg1, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_d54d00_Arg1, field_2cd, 0x2cd);
// A handle and what belongs to it.
struct Unk_d54d00_Weak {
    bool Unk_IsAlive() const { return field_0 != nullptr && field_0->field_54.load() != 0; }

    Unk_239a418_Handle* field_0;
    u64 field_8;
};
struct Unk_d54d00_Self {
    u64 _0[0x34];
    u64 field_1a0;
    u8 _1a8[0x1e8];
    u8 field_390[0x320];
    Unk_d54d00_Weak field_6b0[4];
    u32 field_6f0;
};
PKMN_OFFSET_ASSERT(Unk_d54d00_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_d54d00_Self, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_d54d00_Self, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_d54d00_Self, field_6f0, 0x6f0);
u64 Unk_e37120(const u64*, u32);
float32x4_t Unk_972c70(f32, f32, f32);
u64 Unk_e371c0_call(Unk_e371c0*, void*, u32);

// 0x7100d54d00
void Unk_d54d00(Unk_d54d00_Self* self, void* a1) {
    Unk_d54d00_Arg1* made = static_cast<Unk_d54d00_Arg1*>(a1);
    if (made == nullptr)
        nn::diag::detail::AbortImpl("", "", "", 0);
    made->field_48 = 0;
    u32 index = 0;
    for (; index < 4; ++index) {
        if (!self->field_6b0[index].Unk_IsAlive())
            break;
    }
    u64 key = self->field_1a0;
    made->field_0 = Unk_e37120(&key, index);
    f32 angle = static_cast<f32>(static_cast<s32>(Unk_RandomUpTo(0x168)));
    float32x4_t turn = Unk_972c70(
        nn::util::detail::FloatPi / nn::util::detail::FloatDegree180 * angle, 0.0f, 0.0f);
    made->field_20 = float32x4_t{1.0f, 1.0f, 1.0f, 0.0f};
    made->field_30 = turn;
    const void* source = self->field_390;
    memmove(made->field_50, source, 0xa0);
    made->field_2cd = false;
    made->field_2c8 = 0;
    if (Unk_e371c0_call(reinterpret_cast<Unk_e371c0*>(made), self->field_6b0, 4) == 0)
        return;
    ++self->field_6f0;
}
