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
struct Unk_12d7ea0_Self_5d0;
struct Unk_12d7ea0_Self_5f0;
struct Unk_12d7ea0_Self_610;
struct Unk_12d7ea0_Self_630;
struct Unk_242d4f8 : Unk_23f4660 {
    ~Unk_242d4f8();
    static void operator delete(void*) {}
    Unk_12d7ea0_Self_5d0* field_5d0;
    u8 _5d8[0x10];
    void* field_5e8;
    Unk_12d7ea0_Self_5f0* field_5f0;
    u64 field_5f8;
    u64 field_600;
    void* field_608;
    Unk_12d7ea0_Self_610* field_610;
    u64 field_618;
    u64 field_620;
    void* field_628;
    Unk_12d7ea0_Self_630* field_630;
    u64 field_638;
    u64 field_640;
};
PKMN_OFFSET_ASSERT(Unk_242d4f8, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_242d4f8, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_242d4f8, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_242d4f8, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_242d4f8, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_242d4f8, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_242d4f8, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_242d4f8, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_242d4f8, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_242d4f8, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_242d4f8, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_242d4f8, field_638, 0x638);
PKMN_OFFSET_ASSERT(Unk_242d4f8, field_640, 0x640);
struct Unk_12d7ea0_Self_630 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_12d7ea0_Self_610 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_12d7ea0_Self_5f0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_12d7ea0_Self_5d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12d7ea0_Self_5d0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12d7ea0_Self_5d0, field_48, 0x48);
void Unk_12e0950(void*);

// 0x71012d7ea0
Unk_242d4f8::~Unk_242d4f8() {
    void* p0 = field_628;
    field_628 = nullptr;
    if (p0 != nullptr) {
        Unk_12e0950(p0);
        field_630->vf3(p0, field_638, field_640);
    }
    void* p1 = field_608;
    field_608 = nullptr;
    if (p1 != nullptr) {
        Unk_12e0950(p1);
        field_610->vf3(p1, field_618, field_620);
    }
    void* p2 = field_5e8;
    field_5e8 = nullptr;
    if (p2 != nullptr) {
        Unk_12e0950(p2);
        field_5f0->vf3(p2, field_5f8, field_600);
    }
    Unk_12d7ea0_Self_5d0* p3 = field_5d0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_12d7ea0_Self_5d0_48*>(&p3->field_48)->vf3();
        field_5d0 = nullptr;
    }
}
