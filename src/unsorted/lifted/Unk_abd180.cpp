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
    u8 _68[0x1858];
    u64 _18c0;
    u64 _18c8;
    u64 _18d0;
    u64 _18d8;
    u8 _18e0[0x20];
};
struct Unk_abd180_Self_1910;
struct Unk_abd180_Self_1918;
struct Unk_23c8a48 : Unk_23c8808 {
    ~Unk_23c8a48();
    virtual void vf8();
    virtual void vf9();
    static void operator delete(void*) {}
    u8 field_1900;
    u8 _1901[0xf];
    Unk_abd180_Self_1910* field_1910;
    Unk_abd180_Self_1918* field_1918;
};
PKMN_OFFSET_ASSERT(Unk_23c8a48, field_1900, 0x1900);
PKMN_OFFSET_ASSERT(Unk_23c8a48, field_1910, 0x1910);
PKMN_OFFSET_ASSERT(Unk_23c8a48, field_1918, 0x1918);
struct Unk_abd180_Self_1918_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_abd180_Self_1910_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_abd180_Self_1918 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_abd180_Self_1918, field_48, 0x48);
struct Unk_abd180_Self_1910 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_abd180_Self_1910, field_48, 0x48);

// 0x7100abd180
Unk_23c8a48::~Unk_23c8a48() {
    Unk_abd180_Self_1918* p0 = field_1918;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_abd180_Self_1918_48*>(&p0->field_48)->vf3();
        field_1918 = nullptr;
    }
    Unk_abd180_Self_1910* p1 = field_1910;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_abd180_Self_1910_48*>(&p1->field_48)->vf3();
        field_1910 = nullptr;
    }
    if (field_1900 != 0) {
        field_1900 = 0;
    }
}
