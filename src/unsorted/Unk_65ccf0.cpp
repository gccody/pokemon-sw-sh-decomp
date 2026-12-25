// Scope: common
#include <arm_neon.h>

#include <types.h>

struct Unk_2399d08_Fieldc0 {
    float32x4_t field_0;
    float32x4_t field_10;
    f32 field_20[4];
};
PKMN_SIZE_ASSERT(Unk_2399d08_Fieldc0, 0x30);
PKMN_OFFSET_ASSERT(Unk_2399d08_Fieldc0, field_20, 0x20);

// The identity: a scale of one, no rotation, no translation.
// 0x710065ccf0
void Unk_65ccf0(Unk_2399d08_Fieldc0* self) {
    self->field_0 = float32x4_t{1.0f, 1.0f, 1.0f, 0.0f};
    self->field_10 = float32x4_t{0.0f, 0.0f, 0.0f, 1.0f};
    vst1q_f32(self->field_20, vdupq_n_f32(0.0f));
}
