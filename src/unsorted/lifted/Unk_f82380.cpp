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
    virtual void vf4();
    virtual void vf5();
    virtual void vf2();
    virtual void vf6();
};
struct Unk_23f43c8_50 {
    virtual void vf6();
    virtual ~Unk_23f43c8_50() {}
};
struct Unk_23f43c8 : Unk_23f43c8_0, Unk_23f43c8_48, Unk_23f43c8_50 {
    ~Unk_23f43c8();
    u8 _58[0x20];
};
struct Unk_f82380_Self_88;
struct Unk_f82380_Self_90;
struct Unk_2400a60_78 {
    virtual void vf11();
    virtual ~Unk_2400a60_78() {}
};
struct Unk_2400a60 : Unk_23f43c8, Unk_2400a60_78 {
    ~Unk_2400a60();
    virtual void vf11();
    static void operator delete(void*) {}
    u8 _80[0x8];
    Unk_f82380_Self_88* field_88;
    Unk_f82380_Self_90* field_90;
    u8 _98[0x18];
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u8 field_d0[0x8];
    u64 _d8;
    u8 _e0[0x70];
};
PKMN_OFFSET_ASSERT(Unk_2400a60, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2400a60, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2400a60, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_2400a60, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_2400a60, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_2400a60, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_2400a60, field_d0, 0xd0);
struct Unk_f82380_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f82380_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f82380_Self_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f82380_Self_90, field_48, 0x48);
struct Unk_f82380_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f82380_Self_88, field_48, 0x48);

// 0x7100f82380
Unk_2400a60::~Unk_2400a60() {
    u64 v0 = field_b8;
    if (v0 != 0) {
        void* p0 = field_d0;
        field_c0 = 0;
        field_c8 = 0;
        field_b0 = 0;
        field_b8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    Unk_f82380_Self_90* p1 = field_90;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f82380_Self_90_48*>(&p1->field_48)->vf3();
        field_90 = nullptr;
    }
    Unk_f82380_Self_88* p2 = field_88;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_f82380_Self_88_48*>(&p2->field_48)->vf3();
        field_88 = nullptr;
    }
}
