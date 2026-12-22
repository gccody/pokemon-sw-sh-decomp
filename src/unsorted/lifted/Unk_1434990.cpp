// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4318_0 {
    virtual ~Unk_23f4318_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x10];
    u64 _18;
    u64 _20;
    u64 _28;
    u64 _30;
    u64 _38;
    u64 _40;
};
struct Unk_23f4318_48 {
    virtual ~Unk_23f4318_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4318_50 {
    virtual void vf50_0();
    virtual ~Unk_23f4318_50() {}
};
struct Unk_23f4318 : Unk_23f4318_0, Unk_23f4318_48, Unk_23f4318_50 {
    ~Unk_23f4318();
    u8 _58[0x10];
};
struct Unk_1434990_Self_68;
struct Unk_1434990_Self_80;
struct Unk_243ab18 : Unk_23f4318 {
    ~Unk_243ab18();
    static void operator delete(void*) {}
    Unk_1434990_Self_68* field_68;
    Unk_1434990_Self_68* field_70;
    u64 field_78;
    Unk_1434990_Self_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_243ab18, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_243ab18, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_243ab18, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_243ab18, field_80, 0x80);
struct Unk_1434990_Self_68_m140_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1434990_Self_68;
struct Unk_1434990_Self_68_m150_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1434990_Self_80 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_1434990_Self_68_m140 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1434990_Self_68_m140, field_48, 0x48);
struct Unk_1434990_Self_68_m150 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1434990_Self_68_m150, field_48, 0x48);
struct Unk_23f43c8_0 {
    virtual ~Unk_23f43c8_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    u8 _8[0x40];
};
struct Unk_23f43c8_48 {
    virtual ~Unk_23f43c8_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f43c8_50 {
    virtual void vf50_0();
    virtual ~Unk_23f43c8_50() {}
};
struct Unk_23f43c8 : Unk_23f43c8_0, Unk_23f43c8_48, Unk_23f43c8_50 {
    ~Unk_23f43c8();
    u8 _58[0x18];
    u64 _70;
    u64 _78;
    u64 _80;
    u8 _88[0x38];
};
struct Unk_1438300_Self_c0;
struct Unk_243b0d8 : Unk_23f43c8 {
    ~Unk_243b0d8();
    static void operator delete(void*) {}
    Unk_1438300_Self_c0* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_243b0d8, field_c0, 0xc0);
struct Unk_1438300_Self_c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1438300_Self_c0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1438300_Self_c0, field_48, 0x48);

// 0x7101434990
Unk_243ab18::~Unk_243ab18() {
    Unk_1434990_Self_68* p0 = field_68;
    if (p0 != nullptr) {
        Unk_1434990_Self_68* p1 = field_70;
        if (p1 != p0) {
            Unk_1434990_Self_68* p2 = p1;
            do {
                Unk_1434990_Self_68_m140* p3 = *reinterpret_cast<Unk_1434990_Self_68_m140**>(
                    reinterpret_cast<u8*>(p2) - 0x140);
                if (p3 != nullptr) {
                    reinterpret_cast<Unk_1434990_Self_68_m140_48*>(&p3->field_48)->vf3();
                    *reinterpret_cast<Unk_1434990_Self_68_m140**>(reinterpret_cast<u8*>(p2) -
                                                                  0x140) = nullptr;
                }
                Unk_1434990_Self_68* p4 =
                    reinterpret_cast<Unk_1434990_Self_68*>(reinterpret_cast<u8*>(p2) - 0x158);
                Unk_1434990_Self_68_m150* p5 = *reinterpret_cast<Unk_1434990_Self_68_m150**>(
                    reinterpret_cast<u8*>(p2) - 0x150);
                if (p5 != nullptr) {
                    reinterpret_cast<Unk_1434990_Self_68_m150_48*>(&p5->field_48)->vf3();
                    *reinterpret_cast<Unk_1434990_Self_68_m150**>(reinterpret_cast<u8*>(p2) -
                                                                  0x150) = nullptr;
                }
                p2 = p4;
            } while (p0 != p2);
        }
        void* p6 = field_68;
        field_70 = p0;
        field_80->vf3(p6, field_78 - reinterpret_cast<u64>(p6), 8);
    }
}

// 0x7101438300
Unk_243b0d8::~Unk_243b0d8() {
    Unk_1438300_Self_c0* p0 = field_c0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1438300_Self_c0_48*>(&p0->field_48)->vf3();
        field_c0 = nullptr;
    }
}
