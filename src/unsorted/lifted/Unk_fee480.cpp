// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_2406090;
struct Unk_fee480_Self_60;
struct Unk_fee480_Self_68;
struct Unk_fee480_Self_98;
struct Unk_fee480_Self_a0;
struct Unk_fee480_Self_b8;
struct Unk_2405ed0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual ~Unk_2405ed0_0() {}
};
struct Unk_2405ed0_8 {
    virtual ~Unk_2405ed0_8() {}
    virtual void vf8_2();
    virtual void vf8_3();
    virtual void vf8_4();
    virtual void vf8_5();
    u8 _10[0x40];
};
struct Unk_2405ed0_50 {
    virtual ~Unk_2405ed0_50() {}
    virtual void vf50_2();
    virtual void vf50_3();
    virtual void vf50_4();
    virtual void vf50_5();
};
struct Unk_2405ed0_58 {
    virtual void vf58_0();
    virtual ~Unk_2405ed0_58() {}
};
struct Unk_2405ed0 : Unk_2405ed0_0, Unk_2405ed0_8, Unk_2405ed0_50, Unk_2405ed0_58 {
    ~Unk_2405ed0();
    static void operator delete(void*) {}
    Unk_fee480_Self_60* field_60;
    Unk_fee480_Self_68* field_68;
    u8 _70[0x28];
    Unk_fee480_Self_98* field_98;
    Unk_fee480_Self_a0* field_a0;
    u64 field_a8;
    u64 field_b0;
    Unk_fee480_Self_b8* field_b8;
    u8 _c0[0x2];
    u8 field_c2;
};
PKMN_OFFSET_ASSERT(Unk_2405ed0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2405ed0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2405ed0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2405ed0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2405ed0, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2405ed0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_2405ed0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_2405ed0, field_c2, 0xc2);
struct Unk_fee480_Self_b8_58 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fee480_Self_98_18;
struct Unk_fee480_Self_98 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_fee480_Self_98_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_fee480_Self_98, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_fee480_Self_98, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_fee480_Self_98, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_fee480_Self_98, field_18, 0x18);
struct Unk_fee480_Self_98_18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_fee480_Self_a0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_fee480_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fee480_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_fee480_Self_b8 {
    u8 _0[0x58];
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_fee480_Self_b8, field_58, 0x58);
struct Unk_fee480_Self_68 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fee480_Self_68, field_48, 0x48);
struct Unk_fee480_Self_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fee480_Self_60, field_48, 0x48);
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418() {}
};
void Unk_ff00f0(Unk_2406090*);

// 0x7100fee480
Unk_2405ed0::~Unk_2405ed0() {
    Unk_ff00f0(reinterpret_cast<Unk_2406090*>(field_b8));
    Unk_fee480_Self_b8* p0 = field_b8;
    field_b8 = nullptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_fee480_Self_b8_58*>(&p0->field_58)->vf3();
    }
    if (field_c2 != 0) {
        field_c2 = 0;
    }
    Unk_fee480_Self_b8* p1 = field_b8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_fee480_Self_b8_58*>(&p1->field_58)->vf3();
        field_b8 = nullptr;
    }
    Unk_fee480_Self_98* p2 = field_98;
    field_98 = nullptr;
    if (p2 != nullptr) {
        u64 v0 = p2->field_0;
        if (v0 != 0) {
            p2->field_8 = v0;
            p2->field_18->vf3(v0, p2->field_10 - v0, 8);
        }
        field_a0->vf3(p2, field_a8, field_b0);
    }
    Unk_fee480_Self_68* p3 = field_68;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_fee480_Self_68_48*>(&p3->field_48)->vf3();
        field_68 = nullptr;
    }
    Unk_fee480_Self_60* p4 = field_60;
    new (reinterpret_cast<u8*>(this) + 0x8) Unk_239a418;
    if (p4 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_fee480_Self_60_48*>(&p4->field_48)->vf3();
        field_60 = nullptr;
    }
}
