// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23d4470_0 {
    virtual ~Unk_23d4470_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    u8 _8[0x40];
};
struct Unk_23d4470_48 {
    virtual ~Unk_23d4470_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23d4470_50 {
    virtual void vf50_0();
    virtual ~Unk_23d4470_50() {}
};
struct Unk_23d4470 : Unk_23d4470_0, Unk_23d4470_48, Unk_23d4470_50 {
    ~Unk_23d4470();
    u8 _58[0x2d8];
    u64 _330;
    u64 _338;
    u64 _340;
    u64 _348;
    u8 _350[0x10];
    u64 _360;
    u64 _368;
    u64 _370;
    u8 _378[0x8];
};
struct Unk_bd37b0_Self_390;
struct Unk_bd37b0_Self_3a8;
struct Unk_bd37b0_Self_3b0;
struct Unk_23d50b8 : Unk_23d4470 {
    ~Unk_23d50b8();
    static void operator delete(void*) {}
    u64 field_380;
    u64 field_388;
    Unk_bd37b0_Self_390* field_390;
    u8 _398[0x10];
    Unk_bd37b0_Self_3a8* field_3a8;
    Unk_bd37b0_Self_3b0* field_3b0;
};
PKMN_OFFSET_ASSERT(Unk_23d50b8, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_23d50b8, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_23d50b8, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_23d50b8, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(Unk_23d50b8, field_3b0, 0x3b0);
struct Unk_bd37b0_Self_3b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_bd37b0_Self_390 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_bd37b0_Self_3a8 {
    Unk_bd37b0_Self_3a8* field_0;
};
PKMN_OFFSET_ASSERT(Unk_bd37b0_Self_3a8, field_0, 0x0);

// 0x7100bd37b0
Unk_23d50b8::~Unk_23d50b8() {
    Unk_bd37b0_Self_3a8* p0 = field_3a8;
    Unk_bd37b0_Self_3a8* p1 = p0;
    while (p1 != nullptr) {
        Unk_bd37b0_Self_3b0* p2 = field_3b0;
        Unk_bd37b0_Self_3a8* p3 = p1->field_0;
        p2->vf3(p1, 0x30, 0x10);
        p1 = p3;
    }
    u64 v0 = field_380;
    field_380 = 0;
    if (v0 != 0) {
        u64 v1 = field_388;
        Unk_bd37b0_Self_390* p4 = field_390;
        p4->vf3(v0, v1 << 3, 0x10);
    }
}
