// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"

struct Unk_Vector {
    float32x4_t value;
};
struct Unk_d36280_Self_4b0 {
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
};
struct Unk_d36280_Self_390;
struct Unk_d36280_Self_568;
struct Unk_d36280_Self {
    u64 _0[0x14];
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u8 field_c0;
    u8 _c1[0x2cf];
    Unk_d36280_Self_390* field_390;
    u8 _398[0x8];
    float32x4_t field_3a0;
    u8 _3b0[0x100];
    Unk_d36280_Self_4b0* field_4b0;
    u8 _4b8[0x58];
    u8 field_510;
    u8 field_511;
    u8 _512[0x3e];
    float32x4_t field_550;
    u8 _560[0x8];
    Unk_d36280_Self_568* field_568;
};
PKMN_OFFSET_ASSERT(Unk_d36280_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d36280_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_d36280_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d36280_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_d36280_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_d36280_Self, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_d36280_Self, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_d36280_Self, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_d36280_Self, field_510, 0x510);
PKMN_OFFSET_ASSERT(Unk_d36280_Self, field_511, 0x511);
PKMN_OFFSET_ASSERT(Unk_d36280_Self, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_d36280_Self, field_568, 0x568);
struct Unk_d36280_Self_568 {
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
    virtual Unk_d36280_Self_568* vf11();
    u8 _8[0xe4];
    u8 field_ec;
    u8 _ed[0x3];
    u32 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_d36280_Self_568, field_ec, 0xec);
PKMN_OFFSET_ASSERT(Unk_d36280_Self_568, field_f0, 0xf0);
struct Unk_d36280_S0 {
    u64 _0[0x22];
    u64 field_110;
    u64 field_118;
};
PKMN_OFFSET_ASSERT(Unk_d36280_S0, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_d36280_S0, field_118, 0x118);
struct Unk_d36280_Self_390_58_60 {
    virtual Unk_d36280_Self_568* vf0();
};
struct Unk_d36280_Self_390_58 {
    u32 _0[0x15];
    u32 field_54;
    Unk_d36280_Self_568* field_58;
    Unk_d36280_Self_390_58_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_d36280_Self_390_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_d36280_Self_390_58, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_d36280_Self_390_58, field_60, 0x60);
struct Unk_d36280_Self_390 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_d36280_Self_568* vf3();
    u8 _8[0x50];
    Unk_d36280_Self_390_58* field_58;
    u8 _60[0x90];
    float32x4_t field_f0;
    u8 _100[0x10];
    float32x4_t field_110;
};
PKMN_OFFSET_ASSERT(Unk_d36280_Self_390, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_d36280_Self_390, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_d36280_Self_390, field_110, 0x110);
struct Unk_d36280_S1 {
    u64 _0[0x1e];
    u64 field_f0;
    u64 field_f8;
};
PKMN_OFFSET_ASSERT(Unk_d36280_S1, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_d36280_S1, field_f8, 0xf8);

// 0x7100d36280
Unk_d36280_Self_568* Unk_d36280(void* a0) {
    Unk_d36280_Self* self = static_cast<Unk_d36280_Self*>(a0);
    Unk_d36280_Self_568* p0 = self->field_568;
    if (p0->field_ec == 0 || p0->field_f0 == 0) {
        self->field_4b0->vf11();
    }
    if (self->field_510 != 0 || self->field_511 != 0) {
        float32x4_t v0 = Unk_Rotate(
            self->field_3a0, *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(self) + 0xa0));
        *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(self) + 0xb0) = self->field_550 + v0;
        self->field_c0 = 1;
    }
    Unk_d36280_Self_568* p1 = self->field_568;
    Unk_d36280_Self_568* p2;
    if (p1->field_ec != 0 && p1->field_f0 != 0) {
        Unk_d36280_Self_568* r0 = p1->vf11();
        p2 = r0;
    } else {
        p2 = p1;
    }
    Unk_d36280_Self_390* p3 = self->field_390;
    Unk_d36280_Self_568* p7;
    if (p3 != nullptr) {
        Unk_d36280_Self_390_58* p4 = p3->field_58;
        Unk_d36280_Self_568* p5;
        if (p4->field_58 == nullptr) {
            Unk_d36280_Self_568* r1 = p4->field_60->vf0();
            p4->field_58 = r1;
            p5 = r1;
        } else {
            p5 = p2;
        }
        __atomic_fetch_add(&p4->field_54, 1, __ATOMIC_ACQ_REL);
        reinterpret_cast<Unk_Vector&>(p3->field_110) = reinterpret_cast<Unk_Vector&>(
            *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(self) + 0xa0));
        Unk_d36280_Self_390_58* p6 = p3->field_58;
        if (__atomic_fetch_sub(&p6->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
            p6->field_60 = nullptr;
            Unk_d36280_Self_568* r2 = p3->vf3();
            p7 = r2;
        } else {
            p7 = p5;
        }
    } else {
        static_cast<Unk_d36280_S0*>(nullptr)->field_118 = self->field_a8;
        static_cast<Unk_d36280_S0*>(nullptr)->field_110 = self->field_a0;
        p7 = p2;
    }
    Unk_d36280_Self_390* p8 = self->field_390;
    if (p8 != nullptr) {
        Unk_d36280_Self_390_58* p9 = p8->field_58;
        Unk_d36280_Self_568* p10;
        if (p9->field_58 == nullptr) {
            Unk_d36280_Self_568* r3 = p9->field_60->vf0();
            p9->field_58 = r3;
            p10 = r3;
        } else {
            p10 = p7;
        }
        __atomic_fetch_add(&p9->field_54, 1, __ATOMIC_ACQ_REL);
        reinterpret_cast<Unk_Vector&>(p8->field_f0) = reinterpret_cast<Unk_Vector&>(
            *reinterpret_cast<float32x4_t*>(reinterpret_cast<u8*>(self) + 0xb0));
        Unk_d36280_Self_390_58* p11 = p8->field_58;
        if (__atomic_fetch_sub(&p11->field_54, 1, __ATOMIC_ACQ_REL) != 1) {
            return p10;
        }
        p11->field_60 = nullptr;
        return p8->vf3();
    }
    static_cast<Unk_d36280_S1*>(nullptr)->field_f8 = self->field_b8;
    static_cast<Unk_d36280_S1*>(nullptr)->field_f0 = self->field_b0;
    return p7;
}
