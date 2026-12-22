// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_10f7cf0_Self_1b0;
struct Unk_10f7cf0_Self_310;
struct Unk_10f7cf0_Self_330;
struct Unk_10f7cf0_Self_348;
struct Unk_10f7cf0_Self_350;
struct Unk_2417bd8_0 {
    virtual ~Unk_2417bd8_0() {}
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
};
struct Unk_2417bd8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_2417bd8 : Unk_2417bd8_0, Unk_2417bd8_48 {
    ~Unk_2417bd8();
    static void operator delete(void*) {}
    u8 field_50;
    u8 _51[0xf];
    u8 field_60;
    u8 _61[0x23];
    u8 field_84;
    u8 _85[0x2f];
    u8 field_b4;
    u8 _b5[0x7];
    u8 field_bc;
    u8 _bd[0x47];
    u8 field_104;
    u8 _105[0x4f];
    u8 field_154;
    u8 _155[0xb];
    u8 field_160;
    u8 _161[0x37];
    u64 field_198;
    u64 field_1a0;
    u64 field_1a8;
    Unk_10f7cf0_Self_1b0* field_1b0;
    u8 _1b8[0x18];
    u8 field_1d0;
    u8 _1d1[0xaf];
    u8 field_280;
    u8 _281[0x4f];
    u8 field_2d0;
    u8 _2d1[0xf];
    u8 field_2e0;
    u8 _2e1[0x2f];
    Unk_10f7cf0_Self_310* field_310;
    u64 field_318;
    u64 field_320;
    u64 field_328;
    Unk_10f7cf0_Self_330* field_330;
    u8 _338[0x10];
    Unk_10f7cf0_Self_348* field_348;
    Unk_10f7cf0_Self_350* field_350;
};
PKMN_OFFSET_ASSERT(Unk_2417bd8, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_2417bd8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_2417bd8, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_2417bd8, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_2417bd8, field_bc, 0xbc);
PKMN_OFFSET_ASSERT(Unk_2417bd8, field_104, 0x104);
PKMN_OFFSET_ASSERT(Unk_2417bd8, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_2417bd8, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_2417bd8, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_2417bd8, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_2417bd8, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_2417bd8, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_2417bd8, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_2417bd8, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_2417bd8, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_2417bd8, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_2417bd8, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_2417bd8, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_2417bd8, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_2417bd8, field_328, 0x328);
PKMN_OFFSET_ASSERT(Unk_2417bd8, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_2417bd8, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_2417bd8, field_350, 0x350);
struct Unk_10f7cf0_Self_350_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_10f7cf0_Self_348_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_10f7cf0_Self_330 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_10f7cf0_Self_310_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_10f7cf0_Self_310* vf3();
};
struct Unk_10f7cf0_Self_1b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_10f7cf0_Self_310* vf3(u64, u64, u64);
};
struct Unk_10f7cf0_Self_350 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_10f7cf0_Self_350, field_48, 0x48);
struct Unk_10f7cf0_Self_348 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_10f7cf0_Self_348, field_48, 0x48);
struct Unk_10f7cf0_Self_310 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_10f7cf0_Self_310, field_48, 0x48);

// 0x71010f7cf0
Unk_2417bd8::~Unk_2417bd8() {
    Unk_10f7cf0_Self_350* p0 = field_350;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_10f7cf0_Self_350_48*>(&p0->field_48)->vf3();
        field_350 = nullptr;
    }
    Unk_10f7cf0_Self_348* p1 = field_348;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_10f7cf0_Self_348_48*>(&p1->field_48)->vf3();
        field_348 = nullptr;
    }
    u64 v0 = field_318;
    if (v0 != 0) {
        field_320 = v0;
        u64 v1 = field_328;
        field_330->vf3(v0, v1 - v0, 8);
    }
    Unk_10f7cf0_Self_310* p2 = field_310;
    Unk_10f7cf0_Self_310* p3;
    if (p2 != nullptr) {
        Unk_10f7cf0_Self_310* r0 = reinterpret_cast<Unk_10f7cf0_Self_310_48*>(&p2->field_48)->vf3();
        field_310 = nullptr;
        p3 = r0;
    } else {
        p3 = p2;
    }
    if (field_2e0 != 0) {
        field_2e0 = 0;
    }
    if (field_2d0 != 0) {
        field_2d0 = 0;
    }
    if (field_280 != 0) {
        field_280 = 0;
    }
    if (field_1d0 != 0) {
        field_1d0 = 0;
    }
    u64 v2 = field_198;
    Unk_10f7cf0_Self_310* p4;
    if (v2 != 0) {
        field_1a0 = v2;
        Unk_10f7cf0_Self_310* r1 = field_1b0->vf3(v2, field_1a8 - v2, 8);
        p4 = r1;
    } else {
        p4 = p3;
    }
    if (field_160 != 0) {
        field_160 = 0;
    }
    if (field_154 != 0) {
        field_154 = 0;
    }
    if (field_104 != 0) {
        field_104 = 0;
    }
    if (field_b4 != 0) {
        if (field_bc != 0) {
            field_bc = 0;
        }
        field_b4 = 0;
    }
    if (field_84 != 0) {
        field_84 = 0;
    }
    if (field_60 != 0) {
        field_60 = 0;
    }
    if (field_50 != 0) {
        field_50 = 0;
    }
}
