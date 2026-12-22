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
    u8 _58[0x20];
};
struct Unk_122a0b0_Self_4b0;
struct Unk_122a0b0_Self_4c0;
struct Unk_122a0b0_Self_550;
struct Unk_122a0b0_Self_558;
struct Unk_122a0b0_Self_560;
struct Unk_122a0b0_Self_568;
struct Unk_24241b8 : Unk_23f43c8 {
    ~Unk_24241b8();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    static void operator delete(void*) {}
    u8 field_78[0x438];
    Unk_122a0b0_Self_4b0* field_4b0;
    u8 _4b8[0x8];
    Unk_122a0b0_Self_4c0* field_4c0;
    u8 _4c8[0x8];
    u64 field_4d0;
    u64 field_4d8;
    u64 field_4e0;
    u64 field_4e8;
    u8 field_4f0[0x60];
    Unk_122a0b0_Self_550* field_550;
    Unk_122a0b0_Self_558* field_558;
    Unk_122a0b0_Self_560* field_560;
    Unk_122a0b0_Self_568* field_568;
};
PKMN_OFFSET_ASSERT(Unk_24241b8, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_24241b8, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_24241b8, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_24241b8, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_24241b8, field_4d8, 0x4d8);
PKMN_OFFSET_ASSERT(Unk_24241b8, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_24241b8, field_4e8, 0x4e8);
PKMN_OFFSET_ASSERT(Unk_24241b8, field_4f0, 0x4f0);
PKMN_OFFSET_ASSERT(Unk_24241b8, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_24241b8, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_24241b8, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_24241b8, field_568, 0x568);
struct Unk_122a0b0_Self_568_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_122a0b0_Self_560_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_122a0b0_Self_558_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_122a0b0_Self_550_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_122a0b0_Self_4c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_122a0b0_Self_4b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13a4f20 {
    ~Unk_13a4f20();
};
struct Unk_122a0b0_Self_568 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_122a0b0_Self_568, field_48, 0x48);
struct Unk_122a0b0_Self_560 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_122a0b0_Self_560, field_48, 0x48);
struct Unk_122a0b0_Self_558 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_122a0b0_Self_558, field_48, 0x48);
struct Unk_122a0b0_Self_550 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_122a0b0_Self_550, field_48, 0x48);
struct Unk_122a0b0_Self_4c0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_122a0b0_Self_4c0, field_48, 0x48);
struct Unk_122a0b0_Self_4b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_122a0b0_Self_4b0, field_48, 0x48);

// 0x710122a0b0
Unk_24241b8::~Unk_24241b8() {
    Unk_122a0b0_Self_568* p0 = field_568;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_122a0b0_Self_568_48*>(&p0->field_48)->vf3();
        field_568 = nullptr;
    }
    Unk_122a0b0_Self_560* p1 = field_560;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_122a0b0_Self_560_48*>(&p1->field_48)->vf3();
        field_560 = nullptr;
    }
    Unk_122a0b0_Self_558* p2 = field_558;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_122a0b0_Self_558_48*>(&p2->field_48)->vf3();
        field_558 = nullptr;
    }
    Unk_122a0b0_Self_550* p3 = field_550;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_122a0b0_Self_550_48*>(&p3->field_48)->vf3();
        field_550 = nullptr;
    }
    u64 v0 = field_4d8;
    if (v0 != 0) {
        void* p4 = field_4f0;
        field_4e8 = 0;
        field_4e0 = 0;
        field_4d8 = 0;
        field_4d0 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p4);
    }
    Unk_122a0b0_Self_4c0* p5 = field_4c0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_122a0b0_Self_4c0_48*>(&p5->field_48)->vf3();
        field_4c0 = nullptr;
    }
    Unk_122a0b0_Self_4b0* p6 = field_4b0;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_122a0b0_Self_4b0_48*>(&p6->field_48)->vf3();
        field_4b0 = nullptr;
    }
    reinterpret_cast<Unk_13a4f20*>(field_78)->~Unk_13a4f20();
}
