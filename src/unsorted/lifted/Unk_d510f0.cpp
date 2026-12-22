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
    u8 _58[0x2e8];
    u64 _340;
    u64 _348;
    u64 _350;
    u64 _358;
    u64 _360;
    u8 _368[0x28];
};
struct Unk_d510f0_Self_3a8;
struct Unk_d510f0_Self_400;
struct Unk_d510f0_Self_420;
struct Unk_23eaf68 : Unk_23dc940 {
    ~Unk_23eaf68();
    static void operator delete(void*) {}
    u64 field_390;
    u64 field_398;
    u64 field_3a0;
    Unk_d510f0_Self_3a8* field_3a8;
    u64 _3b0;
    u64 _3b8;
    u8 _3c0[0x10];
    u64 _3d0;
    u64 _3d8;
    u64 _3e0;
    u8 _3e8[0x18];
    Unk_d510f0_Self_400* field_400;
    u8 _408[0x18];
    Unk_d510f0_Self_420* field_420;
};
PKMN_OFFSET_ASSERT(Unk_23eaf68, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_23eaf68, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_23eaf68, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_23eaf68, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(Unk_23eaf68, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_23eaf68, field_420, 0x420);
struct Unk_d510f0_Self_420_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d510f0_Self_400_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d510f0_Self_3a8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_d510f0_Self_420 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d510f0_Self_420, field_48, 0x48);
struct Unk_d510f0_Self_400 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d510f0_Self_400, field_48, 0x48);

// 0x7100d510f0
Unk_23eaf68::~Unk_23eaf68() {
    Unk_d510f0_Self_420* p0 = field_420;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_d510f0_Self_420_48*>(&p0->field_48)->vf3();
        field_420 = nullptr;
    }
    Unk_d510f0_Self_400* p1 = field_400;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_d510f0_Self_400_48*>(&p1->field_48)->vf3();
        field_400 = nullptr;
    }
    u64 v0 = field_390;
    if (v0 != 0) {
        field_398 = v0;
        u64 v1 = field_3a0;
        field_3a8->vf3(v0, v1 - v0, 0x10);
    }
}
