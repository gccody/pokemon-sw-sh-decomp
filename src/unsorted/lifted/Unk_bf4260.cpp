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
    u8 _58[0x338];
    u64 _390;
    u64 _398;
    u8 _3a0[0x8];
    u64 _3a8;
    u8 _3b0[0x30];
};
struct Unk_bf4260_Self_3e0;
struct Unk_bf4260_Self_3e8;
struct Unk_23d71e0 : Unk_23d4470 {
    ~Unk_23d71e0();
    static void operator delete(void*) {}
    Unk_bf4260_Self_3e0* field_3e0;
    Unk_bf4260_Self_3e8* field_3e8;
};
PKMN_OFFSET_ASSERT(Unk_23d71e0, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_23d71e0, field_3e8, 0x3e8);
struct Unk_bf4260_Self_3e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bf4260_Self_3e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bf4260_Self_3e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bf4260_Self_3e8, field_48, 0x48);
struct Unk_bf4260_Self_3e0 {
    u64 _0[0x9];
    s64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bf4260_Self_3e0, field_48, 0x48);

// 0x7100bf4260
Unk_23d71e0::~Unk_23d71e0() {
    Unk_bf4260_Self_3e8* p0 = field_3e8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_bf4260_Self_3e8_48*>(&p0->field_48)->vf3();
        field_3e8 = nullptr;
    }
    Unk_bf4260_Self_3e0* p1 = field_3e0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_bf4260_Self_3e0_48*>(&p1->field_48)->vf3();
        field_3e0 = nullptr;
    }
}
