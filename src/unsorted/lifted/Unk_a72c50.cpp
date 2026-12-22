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
    u8 _58[0x530];
    u64 _588;
    u64 _590;
    u64 _598;
    u64 _5a0;
    u64 _5a8;
    u64 _5b0;
    u8 _5b8[0x8];
    u64 _5c0;
    u64 _5c8;
    u64 _5d0;
};
struct Unk_a72c50_Self_5d8;
struct Unk_a72c50_Self_5f8;
struct Unk_a72c50_Self_610;
struct Unk_23c6030 : Unk_23f4660 {
    ~Unk_23c6030();
    static void operator delete(void*) {}
    Unk_a72c50_Self_5d8* field_5d8;
    u64 field_5e0;
    u64 field_5e8;
    u64 field_5f0;
    Unk_a72c50_Self_5f8* field_5f8;
    u8 _600[0x10];
    Unk_a72c50_Self_610* field_610;
};
PKMN_OFFSET_ASSERT(Unk_23c6030, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_23c6030, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_23c6030, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_23c6030, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_23c6030, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_23c6030, field_610, 0x610);
struct Unk_a72c50_Self_610_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a72c50_Self_5f8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_a72c50_Self_5d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a72c50_Self_610 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a72c50_Self_610, field_48, 0x48);
struct Unk_a72c50_Self_5d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a72c50_Self_5d8, field_48, 0x48);

// 0x7100a72c50
Unk_23c6030::~Unk_23c6030() {
    Unk_a72c50_Self_610* p0 = field_610;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_a72c50_Self_610_48*>(&p0->field_48)->vf3();
        field_610 = nullptr;
    }
    u64 v0 = field_5e0;
    if (v0 != 0) {
        field_5e8 = v0;
        u64 v1 = field_5f0;
        field_5f8->vf3(v0, v1 - v0, 8);
    }
    Unk_a72c50_Self_5d8* p1 = field_5d8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_a72c50_Self_5d8_48*>(&p1->field_48)->vf3();
        field_5d8 = nullptr;
    }
}
