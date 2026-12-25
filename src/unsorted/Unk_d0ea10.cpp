// Scope: common
#include <arm_neon.h>
#include <types.h>
struct Unk_d0ea10_Self {
    u8 _0[0x500];
    float32x4_t field_500;
    u32 field_510;
    u32 field_514;
    u8 _518[0x68];
    u32 field_580;
    float32x4_t field_590;
};

// 0x7100d0ea10
void Unk_d0ea10(void* a0, u32 a1) {
    Unk_d0ea10_Self* self = static_cast<Unk_d0ea10_Self*>(a0);
    if (self->field_510 == 0 || self->field_514 == 0 || a1 == 0)
        return;
    f32 scale = 1.0f / static_cast<f32>(a1);
    self->field_580 = a1;
    self->field_590 = vmulq_n_f32(self->field_500, scale);
}
