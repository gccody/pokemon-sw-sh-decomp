// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <nn/util.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"

struct Unk_9ae5a0_Self {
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
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual bool vf50();
    u8 _8[0x58];
    float32x4_t field_60;
    float32x4_t field_70;
    float32x4_t field_80;
    float32x4_t field_90;
    float32x4_t field_a0;
    float32x4_t field_b0;
    bool field_c0;
    u8 _c1[0xf];
    float32x4_t field_d0;
    u8 _e0[0x2e0];
    float32x4_t field_3c0;
    float32x4_t field_3d0;
};
PKMN_OFFSET_ASSERT(Unk_9ae5a0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_9ae5a0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_9ae5a0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_9ae5a0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_9ae5a0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_9ae5a0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_9ae5a0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_9ae5a0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_9ae5a0_Self, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_9ae5a0_Self, field_3d0, 0x3d0);
struct Unk_9ae5a0_S0 {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_9ae5a0_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_9ae5a0_S0, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_9ae5a0_S0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_9ae5a0_S0, field_c, 0xc);
void Unk_9703c0(void*);

// 0x71009ae5a0
void Unk_9ae5a0(void* a0) {
    Unk_9ae5a0_Self* self = static_cast<Unk_9ae5a0_Self*>(a0);
    if (!self->vf50()) {
        return;
    }
    if (self->field_c0) {
        self->field_c0 = false;
        Unk_Rows v0 = Unk_RowsOf(self->field_a0, self->field_d0);
        self->field_80 = v0.z;
        self->field_90 = self->field_b0;
        self->field_60 = v0.x;
        self->field_70 = v0.y;
    }
    s64 v1 = static_cast<s64>(static_cast<f32>(nn::util::detail::AngleIndexHalfRound) /
                              nn::util::detail::FloatDegree180 * -9e+01f);
    float32x4_t v2 = self->field_90 + float32x4_t{-2e+04f, -0.0f, -2e+04f, -0.0f};
    Unk_9ae5a0_S0* p0 = &static_cast<Unk_9ae5a0_S0*>(
        const_cast<void*>(static_cast<const void*>(&nn::util::detail::SinCosSampleTable)))
                            [static_cast<u8>(static_cast<u32>(static_cast<u64>(v1) >> 0x18))];
    f32 v3 = static_cast<f32>(static_cast<u32>(v1) & 0xffffff) * 5.96046448e-08f;
    f32 v4 = p0->field_4 + p0->field_c * v3;
    f32 v5 = p0->field_0 + p0->field_8 * v3;
    self->field_3c0 =
        vsetq_lane_f32(
            0.0f,
            vsetq_lane_f32(
                v4 * vgetq_lane_f32(v2, 0) + v5 * vgetq_lane_f32(v2, 2),
                vsetq_lane_f32(v5 * vgetq_lane_f32(v2, 0) - v4 * vgetq_lane_f32(v2, 2), v2, 0), 2),
            3) -
        self->field_3d0;
    Unk_9703c0(self);
}
