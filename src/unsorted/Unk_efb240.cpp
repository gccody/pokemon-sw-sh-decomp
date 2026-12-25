// Scope: common
#include <arm_neon.h>
#include <nn/util.h>
#include <types.h>
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
}
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_efb240_Self_100_58_60 {
    virtual u64 vf0();
};
struct Unk_efb240_Self_100_58 {
    u32 _0[0x15];
    u32 field_54;
    u64 field_58;
    Unk_efb240_Self_100_58_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_efb240_Self_100_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_efb240_Self_100_58, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_efb240_Self_100_58, field_60, 0x60);
struct Unk_efb240_Self_100_1a8_a0;
struct Unk_efb240_Self_100_1a8 {
    u64 _0[0x14];
    Unk_efb240_Self_100_1a8_a0* field_a0;
    u8 _a8[0x48];
    u64 field_f0;
    u64 field_f8;
    u8 _100[0x10];
    float32x4_t field_110;
};
PKMN_OFFSET_ASSERT(Unk_efb240_Self_100_1a8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_efb240_Self_100_1a8, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_efb240_Self_100_1a8, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_efb240_Self_100_1a8, field_110, 0x110);
struct Unk_efb240_Self_100 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x50];
    Unk_efb240_Self_100_58* field_58;
    u8 _60[0x148];
    Unk_efb240_Self_100_1a8* field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_efb240_Self_100, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_efb240_Self_100, field_1a8, 0x1a8);
struct Unk_efb240_Self_100_1a8_a0 {
    u64 _0[0x1b];
    u8 field_d8;
    u8 _d9[0x17];
    float32x4_t field_f0;
};
PKMN_OFFSET_ASSERT(Unk_efb240_Self_100_1a8_a0, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_efb240_Self_100_1a8_a0, field_f0, 0xf0);
struct Unk_efb240_Self_160;
struct Unk_efb240_Self {
    u64 _0[0x20];
    Unk_efb240_Self_100* field_100;
    u8 _108[0x58];
    Unk_efb240_Self_160* field_160;
};
PKMN_OFFSET_ASSERT(Unk_efb240_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_efb240_Self, field_160, 0x160);
struct Unk_efb240_Self_160_1f8 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_efb240_Self_160_1f8, field_58, 0x58);
struct Unk_ef0430_Result {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_ef0430_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ef0430_Result, field_8, 0x8);
struct Unk_efb240_Self_160 {
    u64 _0[0xc];
    u32* field_60;
    u8 _68[0x190];
    Unk_efb240_Self_160_1f8* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_efb240_Self_160, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_efb240_Self_160, field_1f8, 0x1f8);
void Unk_c34680(void*);
Unk_ef0430_Result* Unk_ef0430(u32, u8);
float32x4_t* Unk_ef0470(u32, u8);
float32x4_t Unk_972c70(f32, f32, f32);

// 0x7100efb240
void Unk_efb240(void* a0) {
    Unk_efb240_Self* self = static_cast<Unk_efb240_Self*>(a0);
    Unk_c34680(self);
    Unk_efb240_Self_100* p0 = self->field_100;
    if (p0 != nullptr) {
        Unk_efb240_Self_100_58* p1 = p0->field_58;
        if (p1->field_58 == 0) {
            p1->field_58 = p1->field_60->vf0();
        }
        __atomic_fetch_add(&p1->field_54, 1, __ATOMIC_ACQ_REL);
    }
    Unk_efb240_Self_160* p2 = self->field_160;
    Unk_ef0430_Result* r0 = Unk_ef0430(*p2->field_60, p2->field_1f8->field_58);
    Unk_efb240_Self_100_1a8* p3 = p0->field_1a8;
    u64 v0 = r0->field_0;
    u64 v1 = r0->field_8;
    p3->field_f0 = v0;
    p3->field_f8 = v1;
    if (p0 != nullptr) {
        Unk_efb240_Self_100_58* p4 = p0->field_58;
        if (__atomic_fetch_sub(&p4->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
            p4->field_60 = nullptr;
            p0->vf3();
        }
    }
    Unk_efb240_Self_100* p5 = self->field_100;
    if (p5 != nullptr) {
        Unk_efb240_Self_100_58* p6 = p5->field_58;
        if (p6->field_58 == 0) {
            p6->field_58 = p6->field_60->vf0();
        }
        __atomic_fetch_add(&p6->field_54, 1, __ATOMIC_ACQ_REL);
    }
    Unk_efb240_Self_160* p7 = self->field_160;
    reinterpret_cast<Unk_Vector&>(Unk_Get(p5->field_1a8->field_a0)->field_f0) =
        reinterpret_cast<Unk_Vector&>(*Unk_ef0470(*p7->field_60, p7->field_1f8->field_58));
    if (p5 != nullptr) {
        Unk_efb240_Self_100_58* p8 = p5->field_58;
        if (__atomic_fetch_sub(&p8->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
            p8->field_60 = nullptr;
            p5->vf3();
        }
    }
    Unk_efb240_Self_100* p9 = self->field_100;
    if (p9 != nullptr) {
        Unk_efb240_Self_100_58* p10 = p9->field_58;
        if (p10->field_58 == 0) {
            p10->field_58 = p10->field_60->vf0();
        }
        __atomic_fetch_add(&p10->field_54, 1, __ATOMIC_ACQ_REL);
    }
    p9->field_1a8->field_110 = Unk_972c70(
        0.0f, nn::util::detail::FloatPi / nn::util::detail::FloatDegree180 * -5.0f, 0.0f);
    Unk_efb240_Self_100_58* p11 = p9->field_58;
    if (p9 != nullptr) {
        if (1 == __atomic_fetch_sub(&p11->field_54, 1, __ATOMIC_ACQ_REL)) {
            p11->field_60 = nullptr;
            p9->vf3();
        }
    }
    Unk_efb240_Self_100* p12 = self->field_100;
    if (nullptr != p12) {
        Unk_efb240_Self_100_58* p13 = p12->field_58;
        if (0 == p13->field_58) {
            p13->field_58 = p13->field_60->vf0();
        }
        __atomic_fetch_add(&p13->field_54, 1, __ATOMIC_ACQ_REL);
    }
    p12->field_1a8->field_a0->field_d8 = 1;
    if (p12 != nullptr) {
        Unk_efb240_Self_100_58* p14 = p12->field_58;
        if (__atomic_fetch_sub(&p14->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
            p14->field_60 = nullptr;
            p12->vf3();
            return;
        }
    }
}
