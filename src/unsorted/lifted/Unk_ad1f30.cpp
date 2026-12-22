// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_ad1f30_Self_58;
struct Unk_ad1f30_Self_90;
struct Unk_ad1f30_Self_160;
struct Unk_ad1f30_Self_168;
struct Unk_ad1f30_Self_170;
struct Unk_239a418_0 {
    virtual ~Unk_239a418_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual ~Unk_239a418_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual ~Unk_239a418_50() {}
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    inline ~Unk_239a418();
    static void operator delete(void*) {}
    Unk_ad1f30_Self_58* field_58;
    u8 _60[0x30];
    Unk_ad1f30_Self_90* field_90;
    u8 _98[0xc8];
    Unk_ad1f30_Self_160* field_160;
    Unk_ad1f30_Self_168* field_168;
    Unk_ad1f30_Self_170* field_170;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_239a418, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_239a418, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_239a418, field_170, 0x170);
struct Unk_23c95b0 : Unk_239a418 {
    ~Unk_23c95b0();
    virtual void vf6();
    static void operator delete(void*) {}
};
struct Unk_ad1f30_Self_90_b60_m8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ad1f30_Self_90_b60;
struct Unk_ad1f30_Self_90_bc0;
struct Unk_ad1f30_Self_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0xb10];
    Unk_ad1f30_Self_90_b60* field_b60;
    Unk_ad1f30_Self_90_b60* field_b68;
    u8 _b70[0x50];
    Unk_ad1f30_Self_90_bc0* field_bc0;
    Unk_ad1f30_Self_90_bc0* field_bc8;
};
PKMN_OFFSET_ASSERT(Unk_ad1f30_Self_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ad1f30_Self_90, field_b60, 0xb60);
PKMN_OFFSET_ASSERT(Unk_ad1f30_Self_90, field_b68, 0xb68);
PKMN_OFFSET_ASSERT(Unk_ad1f30_Self_90, field_bc0, 0xbc0);
PKMN_OFFSET_ASSERT(Unk_ad1f30_Self_90, field_bc8, 0xbc8);
struct Unk_ad1f30_Self_90_bc0_m8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ad1f30_Self_170_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ad1f30_Self_168_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ad1f30_Self_160_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ad1f30_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ad1f30_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ad1f30_Self_90_b60;
struct Unk_ad1f30_Self_90_bc0;
struct Unk_ad1f30_Self_90_b60_m8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ad1f30_Self_90_b60_m8, field_48, 0x48);
struct Unk_ad1f30_Self_90_bc0_m8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ad1f30_Self_90_bc0_m8, field_48, 0x48);
struct Unk_ad1f30_Self_170 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ad1f30_Self_170, field_48, 0x48);
struct Unk_ad1f30_Self_168 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ad1f30_Self_168, field_48, 0x48);
struct Unk_ad1f30_Self_160 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ad1f30_Self_160, field_48, 0x48);
struct Unk_ad1f30_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ad1f30_Self_58, field_48, 0x48);
inline Unk_239a418::~Unk_239a418() {
    Unk_ad1f30_Self_58* p0 = static_cast<Unk_23c95b0*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_ad1f30_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_23c95b0*>(this)->field_58 = nullptr;
}

// 0x7100ad1f30
Unk_23c95b0::~Unk_23c95b0() {
    Unk_ad1f30_Self_90* p1 = field_90;
    if (p1 != nullptr) {
        Unk_ad1f30_Self_90_b60* p2 = p1->field_b60;
        Unk_ad1f30_Self_90_b60* p3 = p1->field_b68;
        if (p3 != p2) {
            Unk_ad1f30_Self_90_b60* p4 = p3;
            Unk_ad1f30_Self_90_b60* p5 = p3;
            do {
                Unk_ad1f30_Self_90_b60_m8* p6 =
                    *reinterpret_cast<Unk_ad1f30_Self_90_b60_m8**>(reinterpret_cast<u8*>(p5) - 0x8);
                if (p6 != nullptr) {
                    reinterpret_cast<Unk_ad1f30_Self_90_b60_m8_48*>(&p6->field_48)->vf3();
                    *reinterpret_cast<Unk_ad1f30_Self_90_b60_m8**>(reinterpret_cast<u8*>(p4) -
                                                                   0x8) = nullptr;
                }
                p4 = reinterpret_cast<Unk_ad1f30_Self_90_b60*>(reinterpret_cast<u8*>(p5) - 0x8);
                p5 = reinterpret_cast<Unk_ad1f30_Self_90_b60*>(reinterpret_cast<u8*>(p5) - 0x8);
            } while (p2 != p5);
        }
        p1->field_b68 = p2;
        Unk_ad1f30_Self_90* p7 = field_90;
        Unk_ad1f30_Self_90_bc0* p8 = p7->field_bc0;
        Unk_ad1f30_Self_90_bc0* p9 = p7->field_bc8;
        if (p9 != p8) {
            Unk_ad1f30_Self_90_bc0* p10 = p9;
            Unk_ad1f30_Self_90_bc0* p11 = p9;
            do {
                Unk_ad1f30_Self_90_bc0_m8* p12 = *reinterpret_cast<Unk_ad1f30_Self_90_bc0_m8**>(
                    reinterpret_cast<u8*>(p11) - 0x8);
                if (p12 != nullptr) {
                    reinterpret_cast<Unk_ad1f30_Self_90_bc0_m8_48*>(&p12->field_48)->vf3();
                    *reinterpret_cast<Unk_ad1f30_Self_90_bc0_m8**>(reinterpret_cast<u8*>(p10) -
                                                                   0x8) = nullptr;
                }
                p10 = reinterpret_cast<Unk_ad1f30_Self_90_bc0*>(reinterpret_cast<u8*>(p11) - 0x8);
                p11 = reinterpret_cast<Unk_ad1f30_Self_90_bc0*>(reinterpret_cast<u8*>(p11) - 0x8);
            } while (p8 != p11);
        }
        p7->field_bc8 = p8;
    }
    Unk_ad1f30_Self_170* p13 = field_170;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_ad1f30_Self_170_48*>(&p13->field_48)->vf3();
        field_170 = nullptr;
    }
    Unk_ad1f30_Self_168* p14 = field_168;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_ad1f30_Self_168_48*>(&p14->field_48)->vf3();
        field_168 = nullptr;
    }
    Unk_ad1f30_Self_160* p15 = field_160;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_ad1f30_Self_160_48*>(&p15->field_48)->vf3();
        field_160 = nullptr;
    }
    Unk_ad1f30_Self_90* p16 = field_90;
    if (p16 != nullptr) {
        reinterpret_cast<Unk_ad1f30_Self_90_48*>(&p16->field_48)->vf3();
        field_90 = nullptr;
    }
}
