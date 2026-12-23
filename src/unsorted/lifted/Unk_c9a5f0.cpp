// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <nn/util.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"

struct Unk_c9a5f0_Self_70;
struct Unk_c9a5f0_Self {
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
    Unk_c9a5f0_Self_70* field_70;
    u8 _78[0x48];
    u64 field_c0;
    u64 field_c8;
    u8 _d0[0x1];
    u8 field_d1;
};
PKMN_OFFSET_ASSERT(Unk_c9a5f0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_c9a5f0_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_c9a5f0_Self, field_6a, 0x6a);
PKMN_OFFSET_ASSERT(Unk_c9a5f0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_c9a5f0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_c9a5f0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_c9a5f0_Self, field_d1, 0xd1);
struct Unk_c9a5f0_Self_70 {
    u64 _0[0x14];
    u64 field_a0;
    u64 field_a8;
    u8 _b0[0x10];
    u8 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_c9a5f0_Self_70, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_c9a5f0_Self_70, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_c9a5f0_Self_70, field_c0, 0xc0);
void Unk_c9a8a0(void*);
extern "C" float cosf(float);

// 0x7100c9a5f0
void Unk_c9a5f0(void* a0) {
    Unk_c9a5f0_Self* self = static_cast<Unk_c9a5f0_Self*>(a0);
    u32 v0 = self->field_60;
    self->field_64 = v0;
    self->vf13();
    u32 v1 = self->field_60;
    if (v1 == 0) {
        Unk_c9a8a0(self);
        return;
    }
    if (v1 != 1) {
        return;
    }
    u8 v2 = self->field_d1;
    if (v2 != 0) {
        Unk_c9a5f0_Self_70* p0 = self->field_70;
        float32x4_t v3 = *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(p0) + 0xa0);
        float32x4_t v4 = *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(self) + 0xc0);
        f32 v5 = Unk_Sum(Unk_Rotate(float32x4_t{0.0f, 0.0f, 1.0f, 0.0f}, v3) *
                         Unk_Rotate(float32x4_t{0.0f, 0.0f, 1.0f, 0.0f}, v4));
        f32 v6 = v5 < -1.0f ? -1.0f : 1.0f < v5 ? 1.0f : v5;
        f32 v7 = nn::util::detail::FloatPi;
        f32 v8 = nn::util::detail::FloatDegree180;
        f32 r0 = cosf(v7 / v8 * 0.1f);
        if (v6 >= r0) {
            u64 v9 = self->field_c8;
            self->field_d1 = 0;
            p0->field_a8 = v9;
            u64 v10 = self->field_c0;
            p0->field_a0 = v10;
            p0->field_c0 = 1;
        }
    }
    self->field_60 = 0;
    self->field_6a = false;
}
