// Scope: common
#include <arm_neon.h>
#include <nn/util.h>
#include <types.h>
struct Unk_e36820_Rotation;
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_d64510_Self_70;
struct Unk_d64510_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    u8 _8[0x58];
    u32 field_60;
    u32 field_64;
    u8 _68[0x2];
    bool field_6a;
    u8 _6b[0x5];
    Unk_d64510_Self_70* field_70;
    u32 field_78;
    s32 field_7c;
    s32 field_80;
    s32 field_84;
    u8 _88[0x8];
    float32x4_t field_90;
    u8 field_a0[0x10];
    s32 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_d64510_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_d64510_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_d64510_Self, field_6a, 0x6a);
PKMN_OFFSET_ASSERT(Unk_d64510_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_d64510_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_d64510_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_d64510_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_d64510_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_d64510_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_d64510_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d64510_Self, field_b0, 0xb0);
struct Unk_d64510_Self_70 {
    u64 _0[0x14];
    float32x4_t field_a0;
    u8 _b0[0x10];
    u8 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_d64510_Self_70, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d64510_Self_70, field_c0, 0xc0);
// Curves: what each gives for a time from 0 to 1.
extern f32 (*const Unk_23c1e98[])(f32);
float32x4_t Unk_971950(const Unk_e36820_Rotation&);
float32x4_t Unk_972c70(f32, f32, f32);
float32x4_t Unk_65d220(const float32x4_t&, const float32x4_t&, f32);

inline f32 Unk_d64510_Ease(f32 t, u32 kind) {
    return Unk_23c1e98[kind](t);
}
// 0x7100d64510
void Unk_d64510(void* a0) {
    Unk_d64510_Self* self = static_cast<Unk_d64510_Self*>(a0);
    u32 v0;
    Unk_d64510_Self_70* p0;
    s32 v1;
    f32 v2;
    float32x4_t r0;
    float32x4_t r1;
    u32 v3;
    s32 v4;
    float32x4_t r2;
    float32x4_t r3;
    u32 v5;
    u32 v6;
    s32 v7;
    f32 r4;
    float32x4_t r5;
label0:;
    self->field_64 = self->field_60;
    self->vf13();
    v0 = self->field_60;
    p0 = self->field_70;
    switch (v0) {
        case 1: {
        label1:;
            ++self->field_b0;
            v2 = Unk_d64510_Ease(
                     static_cast<f32>(self->field_b0) / static_cast<f32>(self->field_7c), 10) *
                 36.0f;
            r0 = Unk_971950(*reinterpret_cast<Unk_e36820_Rotation*>(&p0->field_a0));
            r1 = Unk_972c70(vgetq_lane_f32(r0, 1) +
                                v2 * (nn::util::detail::FloatPi / nn::util::detail::FloatDegree180),
                            vgetq_lane_f32(r0, 0), vgetq_lane_f32(r0, 2));
            p0->field_c0 = 1;
            p0->field_a0 = r1;
            if (self->field_7c <= self->field_b0) {
            label2:;
                self->field_b0 = 0;
                v3 = 2;
            label3:;
                self->field_60 = v3;
                self->field_6a = false;
                return;
            }
        label4:;
            return;
        }
        case 2: {
        label5:;
            v4 = self->field_b0;
            self->field_b0 = v4 + 1;
            if (v4 < self->field_80) {
            label6:;
                r2 = Unk_971950(*reinterpret_cast<Unk_e36820_Rotation*>(&p0->field_a0));
                r3 =
                    Unk_972c70(vgetq_lane_f32(r2, 1) + nn::util::detail::FloatPi /
                                                           nn::util::detail::FloatDegree180 * 36.0f,
                               vgetq_lane_f32(r2, 0), vgetq_lane_f32(r2, 2));
                p0->field_c0 = 1;
                p0->field_a0 = r3;
                return;
            }
        label7:;
            v5 = self->field_78;
            if (v5 == 1) {
            label8:;
                v6 = v5;
            label9:;
                self->field_60 = 0;
                *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x69) = v6;
                return;
            }
        label10:;
            reinterpret_cast<Unk_Vector&>(self->field_90) =
                reinterpret_cast<Unk_Vector&>(p0->field_a0);
            self->field_b0 = 0;
            v3 = 3;
            self->field_60 = v3;
            self->field_6a = false;
            return;
        }
        case 3: {
        label11:;
            ++self->field_b0;
            r4 = Unk_d64510_Ease(
                static_cast<f32>(self->field_b0) / static_cast<f32>(self->field_84), 11);
            r5 = Unk_65d220(*&self->field_90, *reinterpret_cast<float32x4_t*>(self->field_a0),
                            1.0f < r4 ? 1.0f : r4);
            p0->field_a0 = r5;
            p0->field_c0 = 1;
            if (self->field_84 > self->field_b0) {
            label12:;
                return;
            }
        label13:;
            v6 = 1;
            self->field_60 = 0;
            *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x69) = v6;
            return;
        }
        default:
        label14:;
            return;
    }
}
