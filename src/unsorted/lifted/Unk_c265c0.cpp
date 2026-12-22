// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_Vector {
    float32x4_t value;
};
struct Unk_c265c0_Self_100;
struct Unk_c265c0_Self {
    u64 _0[0x20];
    Unk_c265c0_Self_100* field_100;
    u8 _108[0x58];
    bool field_160;
    u8 _161[0xf];
    float32x4_t field_170;
    f32 field_180;
};
PKMN_OFFSET_ASSERT(Unk_c265c0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_c265c0_Self, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_c265c0_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_c265c0_Self, field_180, 0x180);
struct Unk_c265c0_Self_100_58_60 {
    virtual u64 vf0();
};
struct Unk_c265c0_Self_100_58 {
    u32 _0[0x15];
    u32 field_54;
    u64 field_58;
    Unk_c265c0_Self_100_58_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c265c0_Self_100_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_c265c0_Self_100_58, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_c265c0_Self_100_58, field_60, 0x60);
struct Unk_c265c0_Self_100_1a8;
struct Unk_c265c0_Self_100 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x50];
    Unk_c265c0_Self_100_58* field_58;
    u8 _60[0x148];
    Unk_c265c0_Self_100_1a8* field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_c265c0_Self_100, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_c265c0_Self_100, field_1a8, 0x1a8);
struct Unk_c265c0_Self_100_1a8 {
    u64 _0[0x1e];
    float32x4_t field_f0;
};
PKMN_OFFSET_ASSERT(Unk_c265c0_Self_100_1a8, field_f0, 0xf0);

// 0x7100c265c0
void Unk_c265c0(void* a0, void* a1) {
    Unk_c265c0_Self* self = static_cast<Unk_c265c0_Self*>(a0);
    float32x4_t* p1_ = static_cast<float32x4_t*>(a1);
    self->field_160 = false;
    reinterpret_cast<Unk_Vector&>(self->field_170) = reinterpret_cast<Unk_Vector&>(*p1_);
    Unk_c265c0_Self_100* p0 = self->field_100;
    if (p0 != nullptr) {
        Unk_c265c0_Self_100_58* p1 = p0->field_58;
        if (p1->field_58 == 0) {
            p1->field_58 = p1->field_60->vf0();
        }
        __atomic_fetch_add(&p1->field_54, 1, __ATOMIC_ACQ_REL);
    }
    float32x4_t v0 = p0->field_1a8->field_f0 - *p1_;
    float32x4_t v1 = v0 * v0;
    float32x2_t v2 = vget_high_f32(v1) + vget_low_f32(v1);
    float32x2_t v3 = vpadd_f32(v2, v2);
    float32x4_t v4 = vsqrtq_f32(vcombine_f32(v3, v3));
    if (p0 != nullptr) {
        Unk_c265c0_Self_100_58* p2 = p0->field_58;
        if (__atomic_fetch_sub(&p2->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
            p2->field_60 = nullptr;
            p0->vf3();
        }
    }
    self->field_180 = vgetq_lane_f32(v4, 0) / 6.0f;
}
