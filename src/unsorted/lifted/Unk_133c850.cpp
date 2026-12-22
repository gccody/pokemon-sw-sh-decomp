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
    u8 _598[0x8];
    u64 _5a0;
    u64 _5a8;
    u64 _5b0;
    u64 _5b8;
    u64 _5c0;
    u8 _5c8[0x8];
};
struct Unk_133c850_Self_5f0;
struct Unk_133c850_Self_600;
struct Unk_2430ee0 : Unk_23f4660 {
    ~Unk_2430ee0();
    static void operator delete(void*) {}
    u64 field_5d0;
    u8 field_5d8[0x18];
    Unk_133c850_Self_5f0* field_5f0;
    u8 _5f8[0x8];
    Unk_133c850_Self_600* field_600;
};
PKMN_OFFSET_ASSERT(Unk_2430ee0, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_2430ee0, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_2430ee0, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_2430ee0, field_600, 0x600);
struct Unk_133c850_Self_600_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_133c850_Self_5f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_133c850_Self_600 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_133c850_Self_600, field_48, 0x48);
struct Unk_133c850_Self_5f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_133c850_Self_5f0, field_48, 0x48);
void Unk_133cf10(void*, u64);

// 0x710133c850
Unk_2430ee0::~Unk_2430ee0() {
    Unk_133c850_Self_600* p0 = field_600;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_133c850_Self_600_48*>(&p0->field_48)->vf3();
        field_600 = nullptr;
    }
    Unk_133c850_Self_5f0* p1 = field_5f0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_133c850_Self_5f0_48*>(&p1->field_48)->vf3();
        field_5f0 = nullptr;
    }
    u64 v0 = field_5d0;
    field_5d0 = 0;
    if (v0 != 0) {
        Unk_133cf10(field_5d8, v0);
    }
}
