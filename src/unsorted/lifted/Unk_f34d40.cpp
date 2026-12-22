// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
    u8 _58[0x98];
};
struct Unk_f34d40_Self_f0;
struct Unk_f34d40_Self_f8;
struct Unk_13a10f0;
struct Unk_f34d40_Self_110;
struct Unk_23fc910 : Unk_23f43c8 {
    ~Unk_23fc910();
    static void operator delete(void*) {}
    Unk_f34d40_Self_f0* field_f0;
    Unk_f34d40_Self_f8* field_f8;
    u8 _100[0x8];
    Unk_13a10f0* field_108;
    Unk_f34d40_Self_110* field_110;
    u64 field_118;
    u64 field_120;
};
PKMN_OFFSET_ASSERT(Unk_23fc910, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23fc910, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_23fc910, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_23fc910, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23fc910, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_23fc910, field_120, 0x120);
struct Unk_13a10f0 {
    ~Unk_13a10f0();
};
struct Unk_f34d40_Self_110 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_f34d40_Self_f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f34d40_Self_f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f34d40_Self_f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f34d40_Self_f8, field_48, 0x48);
struct Unk_f34d40_Self_f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f34d40_Self_f0, field_48, 0x48);

// 0x7100f34d40
Unk_23fc910::~Unk_23fc910() {
    Unk_13a10f0* p0 = field_108;
    field_108 = nullptr;
    if (p0 != nullptr) {
        p0->~Unk_13a10f0();
        field_110->vf3(p0, field_118, field_120);
    }
    Unk_f34d40_Self_f8* p1 = field_f8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f34d40_Self_f8_48*>(&p1->field_48)->vf3();
        field_f8 = nullptr;
    }
    Unk_f34d40_Self_f0* p2 = field_f0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_f34d40_Self_f0_48*>(&p2->field_48)->vf3();
        field_f0 = nullptr;
    }
}
