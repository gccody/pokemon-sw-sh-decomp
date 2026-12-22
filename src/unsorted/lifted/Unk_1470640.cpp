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
    u8 _58[0x528];
    u64 _580;
    u64 _588;
    u64 _590;
    u64 _598;
    u8 _5a0[0x30];
};
struct Unk_1470640_Self_5d0;
struct Unk_1470640_Self_5d8;
struct Unk_243dc10 : Unk_23f4660 {
    ~Unk_243dc10();
    static void operator delete(void*) {}
    Unk_1470640_Self_5d0* field_5d0;
    Unk_1470640_Self_5d8* field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_243dc10, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_243dc10, field_5d8, 0x5d8);
struct Unk_1470640_Self_5d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1470640_Self_5d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1470640_Self_5d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1470640_Self_5d8, field_48, 0x48);
struct Unk_1470640_Self_5d0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1470640_Self_5d0, field_48, 0x48);

// 0x7101470640
Unk_243dc10::~Unk_243dc10() {
    Unk_1470640_Self_5d8* p0 = field_5d8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1470640_Self_5d8_48*>(&p0->field_48)->vf3();
        field_5d8 = nullptr;
    }
    Unk_1470640_Self_5d0* p1 = field_5d0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1470640_Self_5d0_48*>(&p1->field_48)->vf3();
        field_5d0 = nullptr;
    }
}
