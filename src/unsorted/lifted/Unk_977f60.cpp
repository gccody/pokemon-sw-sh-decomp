// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23dc940_0 {
    virtual ~Unk_23dc940_0() {}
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
    u8 _8[0x40];
};
struct Unk_23dc940_48 {
    virtual ~Unk_23dc940_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23dc940_50 {
    virtual void vf50_0();
    virtual ~Unk_23dc940_50() {}
};
struct Unk_23dc940 : Unk_23dc940_0, Unk_23dc940_48, Unk_23dc940_50 {
    ~Unk_23dc940();
    u8 _58[0x3c0];
    u64 _418;
    u64 _420;
    u64 _428;
    u64 _430;
    u64 _438;
    u64 _440;
    u64 _448;
    u64 _450;
    u64 _458;
    u64 _460;
};
struct Unk_977f60_Self_468_0;
struct Unk_977f60_Self_470;
struct Unk_977f60_Self_488_0;
struct Unk_977f60_Self_490;
struct Unk_23c1688 : Unk_23dc940 {
    ~Unk_23c1688();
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
    virtual void vf69();
    static void operator delete(void*) {}
    Unk_977f60_Self_468_0** field_468;
    Unk_977f60_Self_470* field_470;
    u64 field_478;
    u64 field_480;
    Unk_977f60_Self_488_0** field_488;
    Unk_977f60_Self_490* field_490;
    u64 field_498;
    u64 field_4a0;
};
PKMN_OFFSET_ASSERT(Unk_23c1688, field_468, 0x468);
PKMN_OFFSET_ASSERT(Unk_23c1688, field_470, 0x470);
PKMN_OFFSET_ASSERT(Unk_23c1688, field_478, 0x478);
PKMN_OFFSET_ASSERT(Unk_23c1688, field_480, 0x480);
PKMN_OFFSET_ASSERT(Unk_23c1688, field_488, 0x488);
PKMN_OFFSET_ASSERT(Unk_23c1688, field_490, 0x490);
PKMN_OFFSET_ASSERT(Unk_23c1688, field_498, 0x498);
PKMN_OFFSET_ASSERT(Unk_23c1688, field_4a0, 0x4a0);
struct Unk_977f60_Self_488_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_977f60_Self_490 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_977f60_Self_468_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_977f60_Self_470 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_977f60_Self_488_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_977f60_Self_488_0, field_48, 0x48);
struct Unk_977f60_Self_468_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_977f60_Self_468_0, field_48, 0x48);

// 0x7100977f60
Unk_23c1688::~Unk_23c1688() {
    Unk_977f60_Self_488_0** p0 = field_488;
    field_488 = nullptr;
    if (p0 != nullptr) {
        Unk_977f60_Self_488_0* p1 = *p0;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_977f60_Self_488_0_48*>(&p1->field_48)->vf3();
            *p0 = nullptr;
        }
        field_490->vf3(p0, field_498, field_4a0);
    }
    Unk_977f60_Self_468_0** p2 = field_468;
    field_468 = nullptr;
    if (p2 != nullptr) {
        Unk_977f60_Self_468_0* p3 = *p2;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_977f60_Self_468_0_48*>(&p3->field_48)->vf3();
            *p2 = nullptr;
        }
        field_470->vf3(p2, field_478, field_480);
    }
}
