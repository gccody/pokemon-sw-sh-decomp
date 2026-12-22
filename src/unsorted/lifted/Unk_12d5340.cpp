// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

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
    u8 _58[0x550];
    u64 _5a8;
    u64 _5b0;
    u64 _5b8;
    u64 _5c0;
    u64 _5c8;
    u8 _5d0[0x20];
};
struct Unk_12d5340_Self_5f0;
struct Unk_12d5340_Self_5f8;
struct Unk_242d2f8 : Unk_23f4660 {
    ~Unk_242d2f8();
    static void operator delete(void*) {}
    Unk_12d5340_Self_5f0* field_5f0;
    Unk_12d5340_Self_5f8* field_5f8;
    u64 field_600;
    u64 field_608;
};
PKMN_OFFSET_ASSERT(Unk_242d2f8, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_242d2f8, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_242d2f8, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_242d2f8, field_608, 0x608);
struct Unk_12d5340_Self_5f0_8;
struct Unk_12d5340_Self_5f0_10;
struct Unk_12d5340_Self_5f0_18;
struct Unk_12d5340_Self_5f0 {
    u64 _0[0x1];
    Unk_12d5340_Self_5f0_8* field_8;
    Unk_12d5340_Self_5f0_10* field_10;
    Unk_12d5340_Self_5f0_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_12d5340_Self_5f0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12d5340_Self_5f0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12d5340_Self_5f0, field_18, 0x18);
struct Unk_12d5340_Self_5f0_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12d5340_Self_5f0_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12d5340_Self_5f0_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12d5340_Self_5f8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_12d5340_Self_5f0_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12d5340_Self_5f0_18, field_48, 0x48);
struct Unk_12d5340_Self_5f0_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12d5340_Self_5f0_10, field_48, 0x48);
struct Unk_12d5340_Self_5f0_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12d5340_Self_5f0_8, field_48, 0x48);
struct Unk_23a8d28 {
    virtual ~Unk_23a8d28();
    Unk_23a8d28() {}
};

// 0x71012d5340
Unk_242d2f8::~Unk_242d2f8() {
    Unk_12d5340_Self_5f0* p0 = field_5f0;
    field_5f0 = nullptr;
    if (p0 != nullptr) {
        new (p0) Unk_23a8d28;
        Unk_12d5340_Self_5f0_18* p1 = p0->field_18;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_12d5340_Self_5f0_18_48*>(&p1->field_48)->vf3();
            p0->field_18 = nullptr;
        }
        Unk_12d5340_Self_5f0_10* p2 = p0->field_10;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_12d5340_Self_5f0_10_48*>(&p2->field_48)->vf3();
            p0->field_10 = nullptr;
        }
        Unk_12d5340_Self_5f0_8* p3 = p0->field_8;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_12d5340_Self_5f0_8_48*>(&p3->field_48)->vf3();
            p0->field_8 = nullptr;
        }
        field_5f8->vf3(p0, field_600, field_608);
    }
}
