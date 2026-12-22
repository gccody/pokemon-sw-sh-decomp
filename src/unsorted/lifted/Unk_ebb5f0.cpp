// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4660_0 {
    virtual ~Unk_23f4660_0() {}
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
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    u8 _8[0x40];
};
struct Unk_23f4660_48 {
    virtual ~Unk_23f4660_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4660_50 {
    virtual void vf50_0();
    virtual ~Unk_23f4660_50() {}
};
struct Unk_23f4660 : Unk_23f4660_0, Unk_23f4660_48, Unk_23f4660_50 {
    ~Unk_23f4660();
    u8 _58[0x578];
};
struct Unk_ebb5f0_Self_6b0;
struct Unk_ebb5f0_Self_6b8;
struct Unk_ebb5f0_Self_870;
struct Unk_23f65d0 : Unk_23f4660 {
    ~Unk_23f65d0();
    virtual void vf17();
    static void operator delete(void*) {}
    u64 field_5d0;
    u64 field_5d8;
    u64 field_5e0;
    u64 field_5e8;
    u8 field_5f0[0xc0];
    Unk_ebb5f0_Self_6b0* field_6b0;
    Unk_ebb5f0_Self_6b8* field_6b8;
    u8 _6c0[0x30];
    u64 field_6f0;
    u64 field_6f8;
    u64 field_700;
    u64 field_708;
    u8 field_710[0x60];
    u64 field_770;
    u64 field_778;
    u64 field_780;
    u64 field_788;
    u8 field_790[0x60];
    u64 field_7f0;
    u64 field_7f8;
    u64 field_800;
    u64 field_808;
    u8 field_810[0x60];
    Unk_ebb5f0_Self_870* field_870;
};
PKMN_OFFSET_ASSERT(Unk_23f65d0, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23f65d0, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_23f65d0, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_23f65d0, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_23f65d0, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_23f65d0, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_23f65d0, field_6b8, 0x6b8);
PKMN_OFFSET_ASSERT(Unk_23f65d0, field_6f0, 0x6f0);
PKMN_OFFSET_ASSERT(Unk_23f65d0, field_6f8, 0x6f8);
PKMN_OFFSET_ASSERT(Unk_23f65d0, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_23f65d0, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_23f65d0, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_23f65d0, field_770, 0x770);
PKMN_OFFSET_ASSERT(Unk_23f65d0, field_778, 0x778);
PKMN_OFFSET_ASSERT(Unk_23f65d0, field_780, 0x780);
PKMN_OFFSET_ASSERT(Unk_23f65d0, field_788, 0x788);
PKMN_OFFSET_ASSERT(Unk_23f65d0, field_790, 0x790);
PKMN_OFFSET_ASSERT(Unk_23f65d0, field_7f0, 0x7f0);
PKMN_OFFSET_ASSERT(Unk_23f65d0, field_7f8, 0x7f8);
PKMN_OFFSET_ASSERT(Unk_23f65d0, field_800, 0x800);
PKMN_OFFSET_ASSERT(Unk_23f65d0, field_808, 0x808);
PKMN_OFFSET_ASSERT(Unk_23f65d0, field_810, 0x810);
PKMN_OFFSET_ASSERT(Unk_23f65d0, field_870, 0x870);
struct Unk_ebb5f0_Self_870_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ebb5f0_Self_6b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ebb5f0_Self_6b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ebb5f0_Self_870 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ebb5f0_Self_870, field_48, 0x48);
struct Unk_ebb5f0_Self_6b8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ebb5f0_Self_6b8, field_48, 0x48);
struct Unk_ebb5f0_Self_6b0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ebb5f0_Self_6b0, field_48, 0x48);

// 0x7100ebb5f0
Unk_23f65d0::~Unk_23f65d0() {
    Unk_ebb5f0_Self_870* p0 = field_870;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ebb5f0_Self_870_48*>(&p0->field_48)->vf3();
        field_870 = nullptr;
    }
    u64 v0 = field_7f8;
    if (v0 != 0) {
        field_808 = 0;
        field_800 = 0;
        field_7f8 = 0;
        field_7f0 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(field_810);
    }
    u64 v1 = field_778;
    if (v1 != 0) {
        field_788 = 0;
        field_780 = 0;
        field_778 = 0;
        field_770 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(field_790);
    }
    u64 v2 = field_6f8;
    if (v2 != 0) {
        field_708 = 0;
        field_700 = 0;
        field_6f8 = 0;
        field_6f0 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(field_710);
    }
    Unk_ebb5f0_Self_6b8* p1 = field_6b8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ebb5f0_Self_6b8_48*>(&p1->field_48)->vf3();
        field_6b8 = nullptr;
    }
    Unk_ebb5f0_Self_6b0* p2 = field_6b0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_ebb5f0_Self_6b0_48*>(&p2->field_48)->vf3();
        field_6b0 = nullptr;
    }
    u64 v3 = field_5d8;
    if (v3 != 0) {
        field_5e8 = 0;
        field_5e0 = 0;
        field_5d8 = 0;
        field_5d0 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(field_5f0);
    }
}
