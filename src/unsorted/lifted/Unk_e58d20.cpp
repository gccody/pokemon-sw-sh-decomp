// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_e58d20_Self_4c8;
struct Unk_e58d20_Self_620;
struct Unk_e58d20_Self_628;
struct Unk_23dcdd0 {
    ~Unk_23dcdd0();
    u8 _0[0x4c0];
    u8 field_4c0[0x8];
    Unk_e58d20_Self_4c8* field_4c8;
    u64 field_4d0;
    u64 field_4d8;
    u64 field_4e0;
    u64 field_4e8;
    u8 field_4f0[0x60];
    u64 field_550;
    u64 field_558;
    u64 field_560;
    u64 field_568;
    u8 field_570[0xb0];
    Unk_e58d20_Self_620* field_620;
    Unk_e58d20_Self_628* field_628;
    u64 field_630;
    u64 field_638;
};
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_4d8, 0x4d8);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_4e8, 0x4e8);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_4f0, 0x4f0);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_568, 0x568);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_570, 0x570);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_23dcdd0, field_638, 0x638);
struct Unk_e58d20_Self_620_8;
struct Unk_e58d20_Self_620 {
    u8 _0[0x8];
    Unk_e58d20_Self_620_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_e58d20_Self_620, field_8, 0x8);
struct Unk_e58d20_Self_620_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e58d20_Self_628 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_e58d20_Self_4c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e58d20_Self_620_8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e58d20_Self_620_8, field_48, 0x48);
struct Unk_e58d20_Self_4c8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e58d20_Self_4c8, field_48, 0x48);
struct Unk_23f2328_0 {
    virtual ~Unk_23f2328_0();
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
struct Unk_23f2328_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f2328_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f2328 : Unk_23f2328_0, Unk_23f2328_48, Unk_23f2328_50 {
    ~Unk_23f2328();
    Unk_23f2328() {}
};
struct Unk_23de600_0 {
    virtual void vf0();
    virtual void vf1();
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
struct Unk_23de600_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23de600_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23de600 : Unk_23de600_0, Unk_23de600_48, Unk_23de600_50 {
    void vf0();
    Unk_23de600() {}
};
struct Unk_23a8158 {
    virtual ~Unk_23a8158();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    Unk_23a8158() {}
};
struct Unk_23c14c0 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c14c0() {}
};
struct Unk_23f41d0_0 {
    virtual ~Unk_23f41d0_0() {}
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
    u8 _8[0x40];
};
struct Unk_23f41d0_48 {
    virtual ~Unk_23f41d0_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f41d0_50 {
    virtual void vf50_0();
    virtual ~Unk_23f41d0_50() {}
};
struct Unk_23f41d0 : Unk_23f41d0_0, Unk_23f41d0_48, Unk_23f41d0_50 {
    ~Unk_23f41d0();
    u8 _58[0x4f8];
};
struct Unk_e5e110_Self_758;
struct Unk_e5e110_Self_868;
struct Unk_23f25c8 : Unk_23f41d0 {
    ~Unk_23f25c8();
    static void operator delete(void*) {}
    u8 field_550[0x200];
    u8 field_750[0x8];
    Unk_e5e110_Self_758* field_758;
    u64 field_760;
    u64 field_768;
    u64 field_770;
    u64 field_778;
    u8 field_780[0x60];
    u64 field_7e0;
    u64 field_7e8;
    u64 field_7f0;
    u64 field_7f8;
    u8 field_800[0x60];
    u8 field_860[0x8];
    Unk_e5e110_Self_868* field_868;
    u64 field_870;
    u64 field_878;
    u64 field_880;
    u64 field_888;
    u8 field_890[0x60];
    u64 field_8f0;
    u64 field_8f8;
    u64 field_900;
    u64 field_908;
    u8 field_910[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f25c8, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_23f25c8, field_750, 0x750);
PKMN_OFFSET_ASSERT(Unk_23f25c8, field_758, 0x758);
PKMN_OFFSET_ASSERT(Unk_23f25c8, field_760, 0x760);
PKMN_OFFSET_ASSERT(Unk_23f25c8, field_768, 0x768);
PKMN_OFFSET_ASSERT(Unk_23f25c8, field_770, 0x770);
PKMN_OFFSET_ASSERT(Unk_23f25c8, field_778, 0x778);
PKMN_OFFSET_ASSERT(Unk_23f25c8, field_780, 0x780);
PKMN_OFFSET_ASSERT(Unk_23f25c8, field_7e0, 0x7e0);
PKMN_OFFSET_ASSERT(Unk_23f25c8, field_7e8, 0x7e8);
PKMN_OFFSET_ASSERT(Unk_23f25c8, field_7f0, 0x7f0);
PKMN_OFFSET_ASSERT(Unk_23f25c8, field_7f8, 0x7f8);
PKMN_OFFSET_ASSERT(Unk_23f25c8, field_800, 0x800);
PKMN_OFFSET_ASSERT(Unk_23f25c8, field_860, 0x860);
PKMN_OFFSET_ASSERT(Unk_23f25c8, field_868, 0x868);
PKMN_OFFSET_ASSERT(Unk_23f25c8, field_870, 0x870);
PKMN_OFFSET_ASSERT(Unk_23f25c8, field_878, 0x878);
PKMN_OFFSET_ASSERT(Unk_23f25c8, field_880, 0x880);
PKMN_OFFSET_ASSERT(Unk_23f25c8, field_888, 0x888);
PKMN_OFFSET_ASSERT(Unk_23f25c8, field_890, 0x890);
PKMN_OFFSET_ASSERT(Unk_23f25c8, field_8f0, 0x8f0);
PKMN_OFFSET_ASSERT(Unk_23f25c8, field_8f8, 0x8f8);
PKMN_OFFSET_ASSERT(Unk_23f25c8, field_900, 0x900);
PKMN_OFFSET_ASSERT(Unk_23f25c8, field_908, 0x908);
PKMN_OFFSET_ASSERT(Unk_23f25c8, field_910, 0x910);
struct Unk_e5e110_Self_868_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e5e110_Self_758_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e5e110_Self_868 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e5e110_Self_868, field_48, 0x48);
struct Unk_e5e110_Self_758 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e5e110_Self_758, field_48, 0x48);
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
struct Unk_23f4318_0 {
    virtual ~Unk_23f4318_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23f4318_48 {
    virtual ~Unk_23f4318_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4318_50 {
    virtual void vf50_0();
    virtual ~Unk_23f4318_50() {}
};
struct Unk_23f4318 : Unk_23f4318_0, Unk_23f4318_48, Unk_23f4318_50 {
    ~Unk_23f4318();
    u8 _58[0x20];
};
struct Unk_e60fd0_Self_80;
struct Unk_e60fd0_Self_a0;
struct Unk_e60fd0_Self_d8;
struct Unk_23f2880 : Unk_23f4318 {
    ~Unk_23f2880();
    static void operator delete(void*) {}
    u64 field_78;
    Unk_e60fd0_Self_80* field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    Unk_e60fd0_Self_a0* field_a0;
    u64 field_a8;
    u64 field_b0;
    u8 _b8[0x18];
    u8 field_d0[0x8];
    Unk_e60fd0_Self_d8* field_d8;
    u64 field_e0;
    u64 field_e8;
    u64 field_f0;
    u64 field_f8;
    u8 field_100[0x60];
    u64 field_160;
    u64 field_168;
    u64 field_170;
    u64 field_178;
    u8 field_180[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f2880, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23f2880, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23f2880, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23f2880, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23f2880, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23f2880, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23f2880, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23f2880, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23f2880, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23f2880, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23f2880, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23f2880, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_23f2880, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23f2880, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_23f2880, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23f2880, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_23f2880, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_23f2880, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_23f2880, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_23f2880, field_180, 0x180);
struct Unk_e60fd0_Self_d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e60fd0_Self_a0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_e60fd0_Self_80 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_e60fd0_Self_d8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e60fd0_Self_d8, field_48, 0x48);
void Unk_5e2bc0(Unk_239a418*, void*);
void Unk_e5e290(void*);
void Unk_1299fa0(void*);

// 0x7100e58d20
void Unk_e58d20(void* a0) {
    new (a0) Unk_23f2328;
    Unk_e58d20_Self_620* p0 = static_cast<Unk_23dcdd0*>(a0)->field_620;
    static_cast<Unk_23dcdd0*>(a0)->field_620 = nullptr;
    if (p0 != nullptr) {
        Unk_e58d20_Self_620_8* p1 = p0->field_8;
        new (p0) Unk_23a8158;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_e58d20_Self_620_8_48*>(&p1->field_48)->vf3();
            p0->field_8 = nullptr;
        }
        static_cast<Unk_23dcdd0*>(a0)->field_628->vf3(p0, static_cast<Unk_23dcdd0*>(a0)->field_630,
                                                      static_cast<Unk_23dcdd0*>(a0)->field_638);
    }
    new (a0) Unk_23de600;
    new (static_cast<u8*>(a0) + 0x4c0) Unk_23c14c0;
    Unk_e58d20_Self_4c8* p2 = static_cast<Unk_23dcdd0*>(a0)->field_4c8;
    if (p2 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p2), static_cast<Unk_23dcdd0*>(a0)->field_4c0);
        Unk_e58d20_Self_4c8* p3 = static_cast<Unk_23dcdd0*>(a0)->field_4c8;
        static_cast<Unk_23dcdd0*>(a0)->field_4c8 = nullptr;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_e58d20_Self_4c8_48*>(&p3->field_48)->vf3();
        }
    } else {
        static_cast<Unk_23dcdd0*>(a0)->field_4c8 = nullptr;
    }
    u64 v0 = static_cast<Unk_23dcdd0*>(a0)->field_558;
    if (v0 != 0) {
        static_cast<Unk_23dcdd0*>(a0)->field_568 = 0;
        static_cast<Unk_23dcdd0*>(a0)->field_560 = 0;
        static_cast<Unk_23dcdd0*>(a0)->field_558 = 0;
        static_cast<Unk_23dcdd0*>(a0)->field_550 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(static_cast<Unk_23dcdd0*>(a0)->field_570);
    }
    u64 v1 = static_cast<Unk_23dcdd0*>(a0)->field_4d8;
    if (v1 != 0) {
        static_cast<Unk_23dcdd0*>(a0)->field_4e8 = 0;
        static_cast<Unk_23dcdd0*>(a0)->field_4e0 = 0;
        static_cast<Unk_23dcdd0*>(a0)->field_4d8 = 0;
        static_cast<Unk_23dcdd0*>(a0)->field_4d0 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(static_cast<Unk_23dcdd0*>(a0)->field_4f0);
    }
    Unk_e58d20_Self_4c8* p4 = static_cast<Unk_23dcdd0*>(a0)->field_4c8;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_e58d20_Self_4c8_48*>(&p4->field_48)->vf3();
        static_cast<Unk_23dcdd0*>(a0)->field_4c8 = nullptr;
    }
    static_cast<Unk_23dcdd0*>(a0)->~Unk_23dcdd0();
}

// 0x7100e5e110
Unk_23f25c8::~Unk_23f25c8() {
    new (reinterpret_cast<u8*>(this) + 0x860) Unk_236d3d8;
    Unk_e5e110_Self_868* p0 = field_868;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), field_860);
        Unk_e5e110_Self_868* p1 = field_868;
        field_868 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_e5e110_Self_868_48*>(&p1->field_48)->vf3();
        }
    } else {
        field_868 = nullptr;
    }
    u64 v0 = field_8f8;
    if (v0 != 0) {
        field_908 = 0;
        field_900 = 0;
        field_8f8 = 0;
        field_8f0 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(field_910);
    }
    u64 v1 = field_878;
    if (v1 != 0) {
        field_888 = 0;
        field_880 = 0;
        field_878 = 0;
        field_870 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(field_890);
    }
    Unk_e5e110_Self_868* p2 = field_868;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_e5e110_Self_868_48*>(&p2->field_48)->vf3();
        field_868 = nullptr;
    }
    Unk_e5e110_Self_758* p3 = field_758;
    new (reinterpret_cast<u8*>(this) + 0x750) Unk_236d3d8;
    if (p3 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p3), field_750);
        Unk_e5e110_Self_758* p4 = field_758;
        field_758 = nullptr;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_e5e110_Self_758_48*>(&p4->field_48)->vf3();
        }
    } else {
        field_758 = nullptr;
    }
    u64 v2 = field_7e8;
    if (v2 != 0) {
        field_7f8 = 0;
        field_7f0 = 0;
        field_7e8 = 0;
        field_7e0 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(field_800);
    }
    u64 v3 = field_768;
    if (v3 != 0) {
        field_778 = 0;
        field_770 = 0;
        field_768 = 0;
        field_760 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(field_780);
    }
    Unk_e5e110_Self_758* p5 = field_758;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_e5e110_Self_758_48*>(&p5->field_48)->vf3();
        field_758 = nullptr;
    }
    Unk_e5e290(field_550);
}

// 0x7100e60fd0
Unk_23f2880::~Unk_23f2880() {
    Unk_1299fa0(field_d0);
    Unk_e60fd0_Self_d8* p0 = field_d8;
    new (reinterpret_cast<u8*>(this) + 0xd0) Unk_236d3d8;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), field_d0);
        Unk_e60fd0_Self_d8* p1 = field_d8;
        field_d8 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_e60fd0_Self_d8_48*>(&p1->field_48)->vf3();
        }
    } else {
        field_d8 = nullptr;
    }
    u64 v0 = field_168;
    if (v0 != 0) {
        field_170 = 0;
        field_178 = 0;
        field_160 = 0;
        field_168 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(field_180);
    }
    u64 v1 = field_e8;
    if (v1 != 0) {
        field_f0 = 0;
        field_f8 = 0;
        field_e0 = 0;
        field_e8 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(field_100);
    }
    Unk_e60fd0_Self_d8* p2 = field_d8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_e60fd0_Self_d8_48*>(&p2->field_48)->vf3();
        field_d8 = nullptr;
    }
    u64 v2 = field_98;
    field_98 = 0;
    if (v2 != 0) {
        field_a0->vf3(v2, field_a8, field_b0);
    }
    u64 v3 = field_78;
    field_78 = 0;
    if (v3 != 0) {
        field_80->vf3(v3, field_88, field_90);
    }
}
