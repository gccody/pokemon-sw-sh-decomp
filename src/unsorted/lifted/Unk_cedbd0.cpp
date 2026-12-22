// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23dcdd0_0 {
    virtual ~Unk_23dcdd0_0() {}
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    u8 _8[0x40];
};
struct Unk_23dcdd0_48 {
    virtual ~Unk_23dcdd0_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23dcdd0_50 {
    virtual void vf50_0();
    virtual ~Unk_23dcdd0_50() {}
};
struct Unk_23dcdd0 : Unk_23dcdd0_0, Unk_23dcdd0_48, Unk_23dcdd0_50 {
    ~Unk_23dcdd0();
    u8 _58[0x478];
};
struct Unk_cedbd0_Self_4d0;
struct Unk_cedbd0_Self_5b8;
struct Unk_cedbd0_Self_5e8;
struct Unk_cedbd0_Self_618;
struct Unk_23e44b8 : Unk_23dcdd0 {
    ~Unk_23e44b8();
    static void operator delete(void*) {}
    Unk_cedbd0_Self_4d0* field_4d0;
    u8 _4d8[0xc8];
    u64 field_5a0;
    u64 field_5a8;
    u64 field_5b0;
    Unk_cedbd0_Self_5b8* field_5b8;
    u8 _5c0[0x10];
    u64 field_5d0;
    u64 field_5d8;
    u64 field_5e0;
    Unk_cedbd0_Self_5e8* field_5e8;
    u8 _5f0[0x10];
    u64 field_600;
    u8 _608[0x8];
    u64 field_610;
    Unk_cedbd0_Self_618* field_618;
};
PKMN_OFFSET_ASSERT(Unk_23e44b8, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_23e44b8, field_5a0, 0x5a0);
PKMN_OFFSET_ASSERT(Unk_23e44b8, field_5a8, 0x5a8);
PKMN_OFFSET_ASSERT(Unk_23e44b8, field_5b0, 0x5b0);
PKMN_OFFSET_ASSERT(Unk_23e44b8, field_5b8, 0x5b8);
PKMN_OFFSET_ASSERT(Unk_23e44b8, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23e44b8, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_23e44b8, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_23e44b8, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_23e44b8, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_23e44b8, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_23e44b8, field_618, 0x618);
struct Unk_cedbd0_Self_618 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_cedbd0_Self_5e8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_cedbd0_Self_5b8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_cedbd0_Self_4d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cedbd0_Self_4d0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cedbd0_Self_4d0, field_48, 0x48);

// 0x7100cedbd0
Unk_23e44b8::~Unk_23e44b8() {
    u64 v0 = field_600;
    if (v0 != 0) {
        u64 v1 = field_610;
        Unk_cedbd0_Self_618* p0 = field_618;
        p0->vf3(v0, v1 << 3, 1);
    }
    u64 v2 = field_5d0;
    if (v2 != 0) {
        field_5d8 = v2;
        u64 v3 = field_5e0;
        Unk_cedbd0_Self_5e8* p1 = field_5e8;
        p1->vf3(v2, v3 - v2, 4);
    }
    if (field_5a0 != 0) {
        field_5a8 = field_5a0;
        u64 v4 = field_5b0;
        Unk_cedbd0_Self_5b8* p2 = field_5b8;
        p2->vf3(field_5a0, v4 - field_5a0, 4);
    }
    Unk_cedbd0_Self_4d0* p3 = field_4d0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_cedbd0_Self_4d0_48*>(&p3->field_48)->vf3();
        field_4d0 = nullptr;
    }
}
