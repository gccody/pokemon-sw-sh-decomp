// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_ca2990_Self_58;
struct Unk_ca2990_Self_d0;
struct Unk_ca2990_Self_e8;
struct Unk_ca2990_Self_f0;
struct Unk_ca2990_Self_e8 {
    virtual void vf0();
};
struct Unk_ca2990_Self_f0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_ca2990_Self_d0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ca2990_Self_d0, field_48, 0x48);
struct Unk_ca2990_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ca2990_Self_58, field_48, 0x48);
struct Unk_ca41c0_Self_60;
struct Unk_ca41c0_Self_a0;
struct Unk_ca41c0_Self_b8;
struct Unk_ca41c0_Self_e8;
struct Unk_ca41c0_Self_128;
struct Unk_ca41c0_Self_138;
struct Unk_23e0db0_0 {
    virtual ~Unk_23e0db0_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_23e0db0_48 {
    virtual ~Unk_23e0db0_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23e0db0 : Unk_23e0db0_0, Unk_23e0db0_48 {
    ~Unk_23e0db0();
    static void operator delete(void*) {}
    u8 _50[0x10];
    Unk_ca41c0_Self_60* field_60;
    u8 _68[0x38];
    Unk_ca41c0_Self_a0* field_a0;
    u8 _a8[0x10];
    Unk_ca41c0_Self_b8* field_b8;
    u8 _c0[0x28];
    Unk_ca41c0_Self_e8* field_e8;
    u8 _f0[0x38];
    Unk_ca41c0_Self_128* field_128;
    u8 _130[0x8];
    Unk_ca41c0_Self_138* field_138;
};
PKMN_OFFSET_ASSERT(Unk_23e0db0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23e0db0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23e0db0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23e0db0, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_23e0db0, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_23e0db0, field_138, 0x138);
struct Unk_ca41c0_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_ca41c0_Self_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ca41c0_Self_138_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ca41c0_Self_128_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ca41c0_Self_e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ca41c0_Self_a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ca41c0_Self_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ca41c0_Self_60, field_48, 0x48);
struct Unk_ca41c0_Self_b8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ca41c0_Self_b8, field_48, 0x48);
struct Unk_ca41c0_Self_138 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ca41c0_Self_138, field_48, 0x48);
struct Unk_ca41c0_Self_128 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ca41c0_Self_128, field_48, 0x48);
struct Unk_ca41c0_Self_e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ca41c0_Self_e8, field_48, 0x48);
struct Unk_ca41c0_Self_a0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ca41c0_Self_a0, field_48, 0x48);

// 0x7100ca41c0
Unk_23e0db0::~Unk_23e0db0() {
    Unk_ca41c0_Self_60* p0 = field_60;
    field_60 = nullptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ca41c0_Self_60_48*>(&p0->field_48)->vf3();
    }
    Unk_ca41c0_Self_b8* p1 = field_b8;
    field_b8 = nullptr;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ca41c0_Self_b8_48*>(&p1->field_48)->vf3();
    }
    Unk_ca41c0_Self_138* p2 = field_138;
    field_138 = nullptr;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_ca41c0_Self_138_48*>(&p2->field_48)->vf3();
        Unk_ca41c0_Self_138* p3 = field_138;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_ca41c0_Self_138_48*>(&p3->field_48)->vf3();
            field_138 = nullptr;
        }
    }
    Unk_ca41c0_Self_128* p4 = field_128;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_ca41c0_Self_128_48*>(&p4->field_48)->vf3();
        field_128 = nullptr;
    }
    Unk_ca41c0_Self_e8* p5 = field_e8;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_ca41c0_Self_e8_48*>(&p5->field_48)->vf3();
        field_e8 = nullptr;
    }
    Unk_ca41c0_Self_b8* p6 = field_b8;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_ca41c0_Self_b8_48*>(&p6->field_48)->vf3();
        field_b8 = nullptr;
    }
    Unk_ca41c0_Self_a0* p7 = field_a0;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_ca41c0_Self_a0_48*>(&p7->field_48)->vf3();
        field_a0 = nullptr;
    }
    Unk_ca41c0_Self_60* p8 = field_60;
    if (p8 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_ca41c0_Self_60_48*>(&p8->field_48)->vf3();
        field_60 = nullptr;
    }
}
