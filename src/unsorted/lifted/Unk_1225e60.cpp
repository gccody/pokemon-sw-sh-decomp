// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <string.h>
#include <types.h>

template <u32 N>
struct alignas(16) Unk_Block16 {
    u64 words[N / 8];
};
struct Unk_1225e60_Self_18;
struct Unk_1225e60_Self_410;
struct Unk_1225e60_Self_418;
struct Unk_1225e60_Self_420;
struct Unk_1225e60_Self_428;
struct Unk_1225e60_Self {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_1225e60_Self_18* field_18;
    u8 field_20[0x2f8];
    u8 field_318[0xf8];
    Unk_1225e60_Self_410* field_410;
    Unk_1225e60_Self_418* field_418;
    Unk_1225e60_Self_420* field_420;
    Unk_1225e60_Self_428* field_428;
    u8 field_430;
};
PKMN_OFFSET_ASSERT(Unk_1225e60_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1225e60_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1225e60_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1225e60_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1225e60_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1225e60_Self, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_1225e60_Self, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_1225e60_Self, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_1225e60_Self, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_1225e60_Self, field_428, 0x428);
PKMN_OFFSET_ASSERT(Unk_1225e60_Self, field_430, 0x430);
struct Unk_1225e60_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1225e60_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1225e60_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1225e60_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1225e60_S7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1225e60_Self_410_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1225e60_Self_418_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1225e60_Self_420_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1225e60_Self_428_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1225e60_Arg1 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_1225e60_Self_18* field_18;
    u8 field_20[0x2f8];
    u8 field_318[0xf8];
    Unk_1225e60_Self_410* field_410;
    Unk_1225e60_Self_418* field_418;
    Unk_1225e60_Self_420* field_420;
    Unk_1225e60_Self_428* field_428;
    u8 field_430;
};
PKMN_OFFSET_ASSERT(Unk_1225e60_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1225e60_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1225e60_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1225e60_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1225e60_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1225e60_Arg1, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_1225e60_Arg1, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_1225e60_Arg1, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_1225e60_Arg1, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_1225e60_Arg1, field_428, 0x428);
PKMN_OFFSET_ASSERT(Unk_1225e60_Arg1, field_430, 0x430);
struct Unk_1225e60_Self_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1225e60_Self_18, field_48, 0x48);
struct Unk_1225e60_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1225e60_S0, field_48, 0x48);
struct Unk_1225e60_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1225e60_S2, field_48, 0x48);
struct Unk_1225e60_S4 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1225e60_S4, field_48, 0x48);
struct Unk_1225e60_S6 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1225e60_S6, field_48, 0x48);
struct Unk_1225e60_Self_410 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1225e60_Self_410, field_48, 0x48);
struct Unk_1225e60_Self_418 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1225e60_Self_418, field_48, 0x48);
struct Unk_1225e60_Self_420 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1225e60_Self_420, field_48, 0x48);
struct Unk_1225e60_Self_428 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1225e60_Self_428, field_48, 0x48);
struct Unk_122c050_Self_8;
struct alignas(16) Unk_122c050_Self_8 {
    u64 _0[0x4];
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_122c050_Self_8, field_20, 0x20);
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x7101225e60
Unk_1225e60_Self* Unk_1225e60(Unk_1225e60_Self* a0, void* a1) {
    Unk_1225e60_Arg1* p1_ = static_cast<Unk_1225e60_Arg1*>(a1);
    a0->field_0 = p1_->field_0;
    a0->field_8 = p1_->field_8;
    a0->field_10 = p1_->field_10;
    Unk_1225e60_Self_18* p0 = p1_->field_18;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1225e60_Self_18_48*>(&p0->field_48)->vf2();
    }
    Unk_1225e60_Self_18* p1 = a0->field_18;
    a0->field_18 = p0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1225e60_Self_18_48*>(&p1->field_48)->vf3();
    }
    memcpy(a0->field_20, reinterpret_cast<const void*>(p1_->field_20), 0x1b8);
    u64 v0 = 0x1d8;
    do {
        Unk_1225e60_S0* p2 = reinterpret_cast<Unk_1225e60_S0*>(
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + v0));
        if (p2 != nullptr) {
            reinterpret_cast<Unk_1225e60_S1*>(&p2->field_48)->vf2();
        }
        Unk_1225e60_S2* p3 = reinterpret_cast<Unk_1225e60_S2*>(
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(a0) + v0));
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(a0) + v0) = reinterpret_cast<u64>(p2);
        if (p3 != nullptr) {
            reinterpret_cast<Unk_1225e60_S3*>(&p3->field_48)->vf3();
        }
        v0 = v0 + 8;
    } while (v0 != 0x278);
    u64 v1 = v0;
    do {
        Unk_1225e60_S4* p4 = reinterpret_cast<Unk_1225e60_S4*>(
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p1_) + v1));
        if (p4 != nullptr) {
            reinterpret_cast<Unk_1225e60_S5*>(&p4->field_48)->vf2();
        }
        Unk_1225e60_S6* p5 = reinterpret_cast<Unk_1225e60_S6*>(
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(a0) + v1));
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(a0) + v1) = reinterpret_cast<u64>(p4);
        if (p5 != nullptr) {
            reinterpret_cast<Unk_1225e60_S7*>(&p5->field_48)->vf3();
        }
        v1 = v1 + 8;
    } while (v1 != 0x318);
    memcpy(a0->field_318, reinterpret_cast<const void*>(p1_->field_318), 0xf7);
    Unk_1225e60_Self_410* p6 = p1_->field_410;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_1225e60_Self_410_48*>(&p6->field_48)->vf2();
    }
    Unk_1225e60_Self_410* p7 = a0->field_410;
    a0->field_410 = p6;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_1225e60_Self_410_48*>(&p7->field_48)->vf3();
    }
    Unk_1225e60_Self_418* p8 = p1_->field_418;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_1225e60_Self_418_48*>(&p8->field_48)->vf2();
    }
    Unk_1225e60_Self_418* p9 = a0->field_418;
    a0->field_418 = p8;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_1225e60_Self_418_48*>(&p9->field_48)->vf3();
    }
    Unk_1225e60_Self_420* p10 = p1_->field_420;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_1225e60_Self_420_48*>(&p10->field_48)->vf2();
    }
    Unk_1225e60_Self_420* p11 = a0->field_420;
    a0->field_420 = p10;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_1225e60_Self_420_48*>(&p11->field_48)->vf3();
    }
    Unk_1225e60_Self_428* p12 = p1_->field_428;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_1225e60_Self_428_48*>(&p12->field_48)->vf2();
    }
    Unk_1225e60_Self_428* p13 = a0->field_428;
    a0->field_428 = p12;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_1225e60_Self_428_48*>(&p13->field_48)->vf3();
    }
    a0->field_430 = p1_->field_430;
    return a0;
}
