// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_cc9c30_Self_18;
struct Unk_23e1348_0 {
    virtual ~Unk_23e1348_0() {}
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23e1348 : Unk_23e1348_0 {
    ~Unk_23e1348();
    u8 _8[0x8];
    u8 field_10[0x8];
    Unk_cc9c30_Self_18* field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u8 field_40[0x60];
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u8 field_c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23e1348, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23e1348, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23e1348, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23e1348, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_23e1348, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_23e1348, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_23e1348, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_23e1348, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23e1348, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23e1348, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23e1348, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23e1348, field_c0, 0xc0);
struct Unk_cc9c30_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_cc9c30_Self_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cc9c30_Self_18, field_48, 0x48);
struct Unk_236d1b8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d1b8() {}
};
struct Unk_cc9e00_Self_18;
struct Unk_23e1378_0 {
    virtual ~Unk_23e1378_0() {}
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23e1378 : Unk_23e1378_0 {
    ~Unk_23e1378();
    u8 _8[0x8];
    u8 field_10[0x8];
    Unk_cc9e00_Self_18* field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u8 field_40[0x60];
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u8 field_c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23e1378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23e1378, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23e1378, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23e1378, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_23e1378, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_23e1378, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_23e1378, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_23e1378, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23e1378, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23e1378, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23e1378, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23e1378, field_c0, 0xc0);
struct Unk_cc9e00_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_cc9e00_Self_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cc9e00_Self_18, field_48, 0x48);
struct Unk_236d1d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d1d8() {}
};
void Unk_5e2bc0(Unk_239a418*, void*);

// 0x7100cc9c30
Unk_23e1348::~Unk_23e1348() {
    new (reinterpret_cast<u8*>(this) + 0x10) Unk_236d1b8;
    Unk_cc9c30_Self_18* p0 = field_18;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), field_10);
        Unk_cc9c30_Self_18* p1 = field_18;
        field_18 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_cc9c30_Self_18_48*>(&p1->field_48)->vf3();
        }
    } else {
        field_18 = nullptr;
    }
    u64 v0 = field_a8;
    if (v0 != 0) {
        field_b0 = 0;
        field_b8 = 0;
        field_a0 = 0;
        field_a8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(field_c0);
    }
    u64 v1 = field_28;
    if (v1 != 0) {
        field_30 = 0;
        field_38 = 0;
        field_20 = 0;
        field_28 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(field_40);
    }
    Unk_cc9c30_Self_18* p2 = field_18;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_cc9c30_Self_18_48*>(&p2->field_48)->vf3();
        field_18 = nullptr;
    }
}

// 0x7100cc9e00
Unk_23e1378::~Unk_23e1378() {
    new (reinterpret_cast<u8*>(this) + 0x10) Unk_236d1d8;
    Unk_cc9e00_Self_18* p0 = field_18;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), field_10);
        Unk_cc9e00_Self_18* p1 = field_18;
        field_18 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_cc9e00_Self_18_48*>(&p1->field_48)->vf3();
        }
    } else {
        field_18 = nullptr;
    }
    u64 v0 = field_a8;
    if (v0 != 0) {
        field_b0 = 0;
        field_b8 = 0;
        field_a0 = 0;
        field_a8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(field_c0);
    }
    u64 v1 = field_28;
    if (v1 != 0) {
        field_30 = 0;
        field_38 = 0;
        field_20 = 0;
        field_28 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(field_40);
    }
    Unk_cc9e00_Self_18* p2 = field_18;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_cc9e00_Self_18_48*>(&p2->field_48)->vf3();
        field_18 = nullptr;
    }
}
