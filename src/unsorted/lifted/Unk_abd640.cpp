// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23c8808_0 {
    virtual ~Unk_23c8808_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8() = 0;
    virtual void vf9() = 0;
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    u8 _8[0x40];
};
struct Unk_23c8808_48 {
    virtual ~Unk_23c8808_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23c8808_50 {
    virtual void vf50_0();
    virtual ~Unk_23c8808_50() {}
    u8 _58[0x8];
};
struct Unk_23c8808_60 {
    virtual void vf60_0();
    virtual void vf60_1();
    virtual void vf60_2();
};
struct Unk_23c8808 : Unk_23c8808_0, Unk_23c8808_48, Unk_23c8808_50, Unk_23c8808_60 {
    ~Unk_23c8808();
    u8 _68[0x1890];
};
struct Unk_abd640_Self_1a10;
struct Unk_abd640_Self_1a18;
struct Unk_abd640_Self_1a28;
struct Unk_abd640_Self_1a78;
struct Unk_23c8b68 : Unk_23c8808 {
    ~Unk_23c8b68();
    virtual void vf8();
    virtual void vf9();
    static void operator delete(void*) {}
    u8 field_18f8;
    u8 _18f9[0x17];
    u8 field_1910;
    u8 _1911[0x77];
    u8 field_1988;
    u8 _1989[0x87];
    Unk_abd640_Self_1a10* field_1a10;
    Unk_abd640_Self_1a18* field_1a18;
    u8 field_1a20;
    u8 _1a21[0x7];
    Unk_abd640_Self_1a28* field_1a28;
    u8 _1a30[0x4];
    u8 field_1a34;
    u8 _1a35[0x9];
    u8 field_1a3e;
    u8 _1a3f[0x9];
    u8 field_1a48;
    u8 _1a49[0x17];
    u64 field_1a60;
    u64 field_1a68;
    u64 field_1a70;
    Unk_abd640_Self_1a78* field_1a78;
    u8 _1a80[0x20];
    u8 field_1aa0;
};
PKMN_OFFSET_ASSERT(Unk_23c8b68, field_18f8, 0x18f8);
PKMN_OFFSET_ASSERT(Unk_23c8b68, field_1910, 0x1910);
PKMN_OFFSET_ASSERT(Unk_23c8b68, field_1988, 0x1988);
PKMN_OFFSET_ASSERT(Unk_23c8b68, field_1a10, 0x1a10);
PKMN_OFFSET_ASSERT(Unk_23c8b68, field_1a18, 0x1a18);
PKMN_OFFSET_ASSERT(Unk_23c8b68, field_1a20, 0x1a20);
PKMN_OFFSET_ASSERT(Unk_23c8b68, field_1a28, 0x1a28);
PKMN_OFFSET_ASSERT(Unk_23c8b68, field_1a34, 0x1a34);
PKMN_OFFSET_ASSERT(Unk_23c8b68, field_1a3e, 0x1a3e);
PKMN_OFFSET_ASSERT(Unk_23c8b68, field_1a48, 0x1a48);
PKMN_OFFSET_ASSERT(Unk_23c8b68, field_1a60, 0x1a60);
PKMN_OFFSET_ASSERT(Unk_23c8b68, field_1a68, 0x1a68);
PKMN_OFFSET_ASSERT(Unk_23c8b68, field_1a70, 0x1a70);
PKMN_OFFSET_ASSERT(Unk_23c8b68, field_1a78, 0x1a78);
PKMN_OFFSET_ASSERT(Unk_23c8b68, field_1aa0, 0x1aa0);
struct Unk_abd640_Self_1a78 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_abd640_Self_1a28_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_abd640_Self_1a18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_abd640_Self_1a10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_abd640_Self_1a28 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_abd640_Self_1a28, field_48, 0x48);
struct Unk_abd640_Self_1a18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_abd640_Self_1a18, field_48, 0x48);
struct Unk_abd640_Self_1a10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_abd640_Self_1a10, field_48, 0x48);

// 0x7100abd640
Unk_23c8b68::~Unk_23c8b68() {
    if (field_1aa0 != 0) {
        field_1aa0 = 0;
    }
    u64 v0 = field_1a60;
    if (v0 != 0) {
        field_1a68 = v0;
        u64 v1 = field_1a70;
        field_1a78->vf3(v0, v1 - v0, 8);
    }
    if (field_1a20 != 0) {
        if (field_1a48 != 0) {
            field_1a48 = 0;
        }
        if (field_1a3e != 0) {
            field_1a3e = 0;
        }
        if (field_1a34 != 0) {
            field_1a34 = 0;
        }
        Unk_abd640_Self_1a28* p0 = field_1a28;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_abd640_Self_1a28_48*>(&p0->field_48)->vf3();
            field_1a28 = nullptr;
        }
        field_1a20 = 0;
    }
    Unk_abd640_Self_1a18* p1 = field_1a18;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_abd640_Self_1a18_48*>(&p1->field_48)->vf3();
        field_1a18 = nullptr;
    }
    Unk_abd640_Self_1a10* p2 = field_1a10;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_abd640_Self_1a10_48*>(&p2->field_48)->vf3();
        field_1a10 = nullptr;
    }
    if (field_1988 != 0) {
        field_1988 = 0;
    }
    if (field_1910 != 0) {
        field_1910 = 0;
    }
    if (field_18f8 != 0) {
        field_18f8 = 0;
    }
}
