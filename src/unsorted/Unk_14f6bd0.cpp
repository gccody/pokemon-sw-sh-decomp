// Scope: common
#include <arm_neon.h>
#include <types.h>
struct Unk_14f6bd0_Target {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(const float32x4_t&);
};
struct Unk_14f6bd0_Self {
    u8 _0[0x80];
    Unk_14f6bd0_Target* field_80;
    u8 _88[0x8];
    f32 field_90;
    f32 field_94;
    f32 field_98;
    u8 _9c[0x4];
    f32 field_a0;
    f32 field_a4;
    f32 field_a8;
    u8 _ac[0x4];
    u32 field_b0;
};
extern f32 (*const Unk_23c1e98[])(f32);
inline f32 Unk_14f6bd0_Between(u32 kind, f32 from, f32 to, f32 time) {
    f32 rate = Unk_23c1e98[kind](time);
    return from + (to - from) * rate;
}

// 0x71014f6bd0
void Unk_14f6bd0(void* a0, f32 a1) {
    Unk_14f6bd0_Self* self = static_cast<Unk_14f6bd0_Self*>(a0);
    f32 x = Unk_14f6bd0_Between(self->field_b0, self->field_90, self->field_a0, a1);
    f32 y = Unk_14f6bd0_Between(self->field_b0, self->field_94, self->field_a4, a1);
    f32 z = Unk_14f6bd0_Between(self->field_b0, self->field_98, self->field_a8, a1);
    float32x4_t value =
        vsetq_lane_f32(z, vsetq_lane_f32(y, vsetq_lane_f32(x, vdupq_n_f32(0.0f), 0), 1), 2);
    self->field_80->vf9(value);
}
