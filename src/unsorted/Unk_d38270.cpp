// Scope: common
#include <arm_neon.h>
#include <types.h>
struct Unk_d38270_160 {
    u64 field_0[2];
    u64 field_10[2];
    u64 field_20[2];
    u32 field_30;
};
struct Unk_d38270_160w {
    u32 words[13];
};
struct Unk_d38270_Self {
    u64 _0[0x14];
    float32x4_t field_a0;
    u8 _b0[0x40];
    float32x4_t field_f0;
    u8 _100[0x40];
    float32x4_t field_140;
    u8 _150[0x10];
    Unk_d38270_160w field_160;
    u8 _194[0x1a0 - 0x160 - sizeof(Unk_d38270_160w)];
    Unk_d38270_160w field_1a0;
};

// 0x7100d38270
void Unk_d38270(void* a0) {
    Unk_d38270_Self* self = static_cast<Unk_d38270_Self*>(a0);
    self->field_140 = vdupq_n_f32(0.0f);
    self->field_1a0 = self->field_160;
    self->field_a0 = vdupq_n_f32(0.0f);
    self->field_f0 = vdupq_n_f32(0.0f);
}
