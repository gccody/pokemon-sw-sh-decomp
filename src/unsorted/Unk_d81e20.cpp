// Scope: common
//
// The fade for how the screen was left and how it's come to: a color of its own when the
// save data's flag for it is set, which is cleared then.
#include <arm_neon.h>

#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_c44510;
void Unk_c44510_call(const Unk_c44510* self, u64 value, bool arg2, u64 arg3);
void Unk_c43ed0(u64 fade, u32 index, u32 arg2, u32 arg3);
bool Unk_135a1a0(Unk_239a418* flags, u64 key);
void Unk_135a3c0(void* flags, u64 key);

struct Unk_24ba5a8_Type {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_239a418> field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Type, field_90, 0x90);
struct Unk_24ba4e0_Type {
    u8 _0[0x1b8];
    Unk_239a418_Ref<Unk_239a418> field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_1b8, 0x1b8);
extern Unk_24ba5a8_Type* Unk_24ba5a8;
extern Unk_24ba4e0_Type* Unk_24ba4e0;
extern Unk_c44510* Unk_24ba638;

// The save data's flags, taken while the first singleton's object is held.
inline Unk_239a418_Ref<Unk_239a418> Unk_GetFlags() {
    Unk_239a418_Ref<Unk_239a418> manager = Unk_24ba5a8->field_90;
    return Unk_24ba4e0->field_1b8;
}

// How many frames the screen takes to fade in, by how it was left and how it's come to (-1: the
// other way).
extern s32 Unk_1f255ac[][7] __attribute__((visibility("hidden")));

struct Unk_d81e20_Self {
    u8 _0[0x194];
    s32 field_194;
    s32 field_198;
};
PKMN_OFFSET_ASSERT(Unk_d81e20_Self, field_194, 0x194);
PKMN_OFFSET_ASSERT(Unk_d81e20_Self, field_198, 0x198);

// 0x7100d81e20
void Unk_d81e20(void* a0) {
    const Unk_d81e20_Self* self = static_cast<const Unk_d81e20_Self*>(a0);
    const s32 time = Unk_1f255ac[self->field_194][self->field_198];
    const u32 frames = Unk_1f255ac[self->field_194][self->field_198] >= 0
                           ? Unk_1f255ac[self->field_194][self->field_198]
                           : 8;
    Unk_239a418_Ref<Unk_239a418> flags = Unk_GetFlags();
    if (Unk_135a1a0(flags.m_ptr, 0xa2ac4bfdb223d309)) {
        const float32x4_t color = {0.0f, 0.0f, 0.0f, 224.0f};
        Unk_c44510_call(Unk_24ba638, reinterpret_cast<u64>(&color), true, 8);
        Unk_135a3c0(flags.m_ptr, 0xa2ac4bfdb223d309);
    } else {
        const u32 out = time < 0 ? 0 : 1;
        Unk_c43ed0(reinterpret_cast<u64>(Unk_24ba638), 0, out, frames);
    }
}
