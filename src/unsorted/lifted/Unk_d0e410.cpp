// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_d0e410_Self_390_58_60 {
    virtual u64 vf0();
};
struct Unk_d0e410_Self_390_58 {
    u32 _0[0x15];
    u32 field_54;
    u64 field_58;
    Unk_d0e410_Self_390_58_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_d0e410_Self_390_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_d0e410_Self_390_58, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_d0e410_Self_390_58, field_60, 0x60);
struct Unk_d0e410_Self_390_a0;
struct Unk_d0e410_Self_390 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x50];
    Unk_d0e410_Self_390_58* field_58;
    u8 _60[0x40];
    Unk_d0e410_Self_390_a0* field_a0;
    u8 _a8[0x38];
    float32x4_t field_e0;
    float32x4_t field_f0;
    u8 _100[0x44];
    f32 field_144;
};
PKMN_OFFSET_ASSERT(Unk_d0e410_Self_390, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_d0e410_Self_390, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d0e410_Self_390, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_d0e410_Self_390, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_d0e410_Self_390, field_144, 0x144);
struct Unk_d0e410_Self {
    u64 _0[0x14];
    float32x4_t field_a0;
    float32x4_t field_b0;
    u8 field_c0;
    u8 _c1[0x2cf];
    Unk_d0e410_Self_390* field_390;
    u8 _398[0x8];
    float32x4_t field_3a0;
    float32x4_t field_3b0;
    u8 _3c0[0x8];
    f32 field_3c8;
    u32 field_3cc;
    u32 field_3d0;
};
PKMN_OFFSET_ASSERT(Unk_d0e410_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d0e410_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d0e410_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_d0e410_Self, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_d0e410_Self, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_d0e410_Self, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_d0e410_Self, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_d0e410_Self, field_3cc, 0x3cc);
PKMN_OFFSET_ASSERT(Unk_d0e410_Self, field_3d0, 0x3d0);
struct Unk_d0e410_Self_390_a0 {
    u64 _0[0x1a];
    u32 field_d0;
    u32 field_d4;
};
PKMN_OFFSET_ASSERT(Unk_d0e410_Self_390_a0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_d0e410_Self_390_a0, field_d4, 0xd4);
float32x4_t Unk_972c70(f32, f32, f32);

// 0x7100d0e410
void Unk_d0e410(Unk_d0e410_Self* a0) {
    Unk_d0e410_Self_390* p0 = a0->field_390;
    if (p0 != nullptr) {
        Unk_d0e410_Self_390_58* p1 = p0->field_58;
        if (p1->field_58 == 0) {
            p1->field_58 = p1->field_60->vf0();
        }
        __atomic_fetch_add(&p1->field_54, 1, __ATOMIC_ACQ_REL);
        p0->field_144 = a0->field_3c8;
        Unk_d0e410_Self_390_58* p2 = p0->field_58;
        if (__atomic_fetch_sub(&p2->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
            p2->field_60 = nullptr;
            p0->vf3();
        }
    } else {
        static_cast<Unk_d0e410_Self_390*>(nullptr)->field_144 = a0->field_3c8;
    }
    float32x4_t r0 = Unk_972c70(0.0f, 0.0f, a0->field_3c8);
    float32x4_t v0 = a0->field_3a0;
    Unk_d0e410_Self_390* p3 = a0->field_390;
    a0->field_a0 = r0;
    a0->field_b0 = v0;
    a0->field_c0 = 1;
    if (p3 != nullptr) {
        Unk_d0e410_Self_390_58* p4 = p3->field_58;
        if (p4->field_58 == 0) {
            p4->field_58 = p4->field_60->vf0();
        }
        __atomic_fetch_add(&p4->field_54, 1, __ATOMIC_ACQ_REL);
        float32x4_t v1 = a0->field_3a0;
        Unk_d0e410_Self_390_58* p5 = p3->field_58;
        p3->field_f0 = v1;
        if (__atomic_fetch_sub(&p5->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
            p5->field_60 = nullptr;
            p3->vf3();
        }
    } else {
        static_cast<Unk_d0e410_Self_390*>(nullptr)->field_f0 = v0;
    }
    Unk_d0e410_Self_390* p6 = a0->field_390;
    if (p6 != nullptr) {
        Unk_d0e410_Self_390_58* p7 = p6->field_58;
        if (p7->field_58 == 0) {
            p7->field_58 = p7->field_60->vf0();
        }
        __atomic_fetch_add(&p7->field_54, 1, __ATOMIC_ACQ_REL);
        float32x4_t v2 = a0->field_3b0;
        Unk_d0e410_Self_390_58* p8 = p6->field_58;
        p6->field_e0 = v2;
        if (__atomic_fetch_sub(&p8->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
            p8->field_60 = nullptr;
            p6->vf3();
        }
    } else {
        static_cast<Unk_d0e410_Self_390*>(nullptr)->field_e0 = a0->field_3b0;
    }
    a0->field_390->field_a0->field_d0 = a0->field_3cc;
    a0->field_390->field_a0->field_d4 = a0->field_3d0;
}
