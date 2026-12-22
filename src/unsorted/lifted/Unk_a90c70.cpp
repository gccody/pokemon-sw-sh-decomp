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
    u64 _5b8;
    u8 _5c0[0x18];
};
struct Unk_a90c70_Self_5d8;
struct Unk_a90c70_Self_5e0;
struct Unk_a90c70_Self_5e8;
struct Unk_a90c70_Self_5f0;
struct Unk_a90c70_Self_5f8;
struct Unk_23c7ed0 : Unk_23f4660 {
    ~Unk_23c7ed0();
    static void operator delete(void*) {}
    Unk_a90c70_Self_5d8* field_5d8;
    Unk_a90c70_Self_5e0* field_5e0;
    Unk_a90c70_Self_5e8* field_5e8;
    Unk_a90c70_Self_5f0* field_5f0;
    Unk_a90c70_Self_5f8* field_5f8;
};
PKMN_OFFSET_ASSERT(Unk_23c7ed0, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_23c7ed0, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_23c7ed0, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_23c7ed0, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_23c7ed0, field_5f8, 0x5f8);
struct Unk_a90c70_Self_5f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a90c70_Self_5f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a90c70_Self_5e8_3b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a90c70_Self_5e0_3b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a90c70_Self_5d8_3b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a90c70_Self_5f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a90c70_Self_5f8, field_48, 0x48);
struct Unk_a90c70_Self_5f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a90c70_Self_5f0, field_48, 0x48);
struct Unk_a90c70_Self_5e8 {
    u64 _0[0x76];
    u64 field_3b0;
};
PKMN_OFFSET_ASSERT(Unk_a90c70_Self_5e8, field_3b0, 0x3b0);
struct Unk_a90c70_Self_5e0 {
    u64 _0[0x76];
    u64 field_3b0;
};
PKMN_OFFSET_ASSERT(Unk_a90c70_Self_5e0, field_3b0, 0x3b0);
struct Unk_a90c70_Self_5d8 {
    u64 _0[0x76];
    u64 field_3b0;
};
PKMN_OFFSET_ASSERT(Unk_a90c70_Self_5d8, field_3b0, 0x3b0);

// 0x7100a90c70
Unk_23c7ed0::~Unk_23c7ed0() {
    Unk_a90c70_Self_5f8* p0 = field_5f8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_a90c70_Self_5f8_48*>(&p0->field_48)->vf3();
        field_5f8 = nullptr;
    }
    Unk_a90c70_Self_5f0* p1 = field_5f0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_a90c70_Self_5f0_48*>(&p1->field_48)->vf3();
        field_5f0 = nullptr;
    }
    Unk_a90c70_Self_5e8* p2 = field_5e8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_a90c70_Self_5e8_3b0*>(&p2->field_3b0)->vf3();
        field_5e8 = nullptr;
    }
    Unk_a90c70_Self_5e0* p3 = field_5e0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_a90c70_Self_5e0_3b0*>(&p3->field_3b0)->vf3();
        field_5e0 = nullptr;
    }
    Unk_a90c70_Self_5d8* p4 = field_5d8;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_a90c70_Self_5d8_3b0*>(&p4->field_3b0)->vf3();
        field_5d8 = nullptr;
    }
}
