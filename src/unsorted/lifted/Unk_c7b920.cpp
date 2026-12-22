// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_23c1a68_0 {
    virtual ~Unk_23c1a68_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23c1a68_48 {
    virtual ~Unk_23c1a68_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23c1a68_50 {
    virtual void vf50_0();
    virtual ~Unk_23c1a68_50() {}
};
struct Unk_23c1a68 : Unk_23c1a68_0, Unk_23c1a68_48, Unk_23c1a68_50 {
    ~Unk_23c1a68();
    u8 _58[0x1d8];
};
struct Unk_c7b920_Self_238;
struct Unk_c7b920_Self_458;
struct Unk_c7b920_Self_608;
struct Unk_c7b920_Self_698;
struct Unk_c7b920_Self_8b8;
struct Unk_c7b920_Self_a90;
struct Unk_c7b920_Self_ab8;
struct Unk_c7b920_Self_ac8;
struct Unk_c7b920_Self_ae0;
struct Unk_c7b920_Self_b10;
struct Unk_c7b920_Self_b40;
struct Unk_c7b920_Self_b58;
struct Unk_c7b920_Self_b70;
struct Unk_23dd630 : Unk_23c1a68 {
    ~Unk_23dd630();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    static void operator delete(void*) {}
    u8 field_230[0x8];
    Unk_c7b920_Self_238* field_238;
    u64 field_240;
    u64 field_248;
    u64 field_250;
    u64 field_258;
    u8 field_260[0x60];
    u64 field_2c0;
    u64 field_2c8;
    u64 field_2d0;
    u64 field_2d8;
    u8 field_2e0[0x70];
    u64 field_350;
    u64 field_358;
    u64 field_360;
    u64 field_368;
    u8 field_370[0xe0];
    u8 field_450[0x8];
    Unk_c7b920_Self_458* field_458;
    u64 field_460;
    u64 field_468;
    u64 field_470;
    u64 field_478;
    u8 field_480[0x60];
    u64 field_4e0;
    u64 field_4e8;
    u64 field_4f0;
    u64 field_4f8;
    u8 field_500[0x70];
    u64 field_570;
    u64 field_578;
    u64 field_580;
    u64 field_588;
    u8 field_590[0x78];
    Unk_c7b920_Self_608* field_608;
    u8 _610[0x80];
    u8 field_690[0x8];
    Unk_c7b920_Self_698* field_698;
    u64 field_6a0;
    u64 field_6a8;
    u64 field_6b0;
    u64 field_6b8;
    u8 field_6c0[0x60];
    u64 field_720;
    u64 field_728;
    u64 field_730;
    u64 field_738;
    u8 field_740[0x70];
    u64 field_7b0;
    u64 field_7b8;
    u64 field_7c0;
    u64 field_7c8;
    u8 field_7d0[0xe0];
    u8 field_8b0[0x8];
    Unk_c7b920_Self_8b8* field_8b8;
    u64 field_8c0;
    u64 field_8c8;
    u64 field_8d0;
    u64 field_8d8;
    u8 field_8e0[0x60];
    u64 field_940;
    u64 field_948;
    u64 field_950;
    u64 field_958;
    u8 field_960[0x70];
    u64 field_9d0;
    u64 field_9d8;
    u64 field_9e0;
    u64 field_9e8;
    u8 field_9f0[0x60];
    u8 field_a50[0x40];
    Unk_c7b920_Self_a90* field_a90;
    u8 _a98[0x20];
    Unk_c7b920_Self_ab8* field_ab8;
    u8 _ac0[0x8];
    Unk_c7b920_Self_ac8* field_ac8;
    Unk_c7b920_Self_ac8* field_ad0;
    u64 field_ad8;
    Unk_c7b920_Self_ae0* field_ae0;
    u8 _ae8[0x10];
    u64 field_af8;
    u64 field_b00;
    u64 field_b08;
    Unk_c7b920_Self_b10* field_b10;
    u8 _b18[0x10];
    u64 field_b28;
    u64 field_b30;
    u64 field_b38;
    Unk_c7b920_Self_b40* field_b40;
    u8 _b48[0x10];
    Unk_c7b920_Self_b58* field_b58;
    Unk_c7b920_Self_b58* field_b60;
    u64 field_b68;
    Unk_c7b920_Self_b70* field_b70;
};
PKMN_OFFSET_ASSERT(Unk_23dd630, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_458, 0x458);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_460, 0x460);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_468, 0x468);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_470, 0x470);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_478, 0x478);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_480, 0x480);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_4e8, 0x4e8);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_4f0, 0x4f0);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_4f8, 0x4f8);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_500, 0x500);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_570, 0x570);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_578, 0x578);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_580, 0x580);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_588, 0x588);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_590, 0x590);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_690, 0x690);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_698, 0x698);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_6a0, 0x6a0);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_6a8, 0x6a8);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_6b8, 0x6b8);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_6c0, 0x6c0);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_720, 0x720);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_728, 0x728);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_730, 0x730);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_738, 0x738);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_740, 0x740);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_7b0, 0x7b0);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_7b8, 0x7b8);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_7c0, 0x7c0);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_7c8, 0x7c8);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_7d0, 0x7d0);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_8b0, 0x8b0);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_8b8, 0x8b8);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_8c0, 0x8c0);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_8c8, 0x8c8);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_8d0, 0x8d0);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_8d8, 0x8d8);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_8e0, 0x8e0);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_940, 0x940);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_948, 0x948);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_950, 0x950);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_958, 0x958);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_960, 0x960);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_9d0, 0x9d0);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_9d8, 0x9d8);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_9e0, 0x9e0);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_9e8, 0x9e8);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_9f0, 0x9f0);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_a50, 0xa50);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_a90, 0xa90);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_ab8, 0xab8);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_ac8, 0xac8);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_ad0, 0xad0);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_ad8, 0xad8);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_ae0, 0xae0);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_af8, 0xaf8);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_b00, 0xb00);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_b08, 0xb08);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_b10, 0xb10);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_b28, 0xb28);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_b30, 0xb30);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_b38, 0xb38);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_b40, 0xb40);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_b58, 0xb58);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_b60, 0xb60);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_b68, 0xb68);
PKMN_OFFSET_ASSERT(Unk_23dd630, field_b70, 0xb70);
struct Unk_c7b920_Self_b58_0 {
    virtual void vf0();
};
struct Unk_c7b920_Self_b58_m18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_c7b920_Self_b70 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_c7b920_Self_b40 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_c7b920_Self_b10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_c7b920_Self_ac8_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c7b920_Self_ac8_18;
struct Unk_c7b920_Self_ac8 {
    u64 _0[0x3];
    Unk_c7b920_Self_ac8_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_c7b920_Self_ac8, field_18, 0x18);
struct Unk_c7b920_Self_ae0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_c7b920_Self_ab8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c7b920_Self_a90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c7b920_Self_8b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c7b920_Self_698_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c7b920_Self_608_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c7b920_Self_458_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c7b920_Self_238_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c7b920_Self_b58 {
    Unk_c7b920_Self_b58_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_c7b920_Self_b58, field_0, 0x0);
struct Unk_c7b920_Self_ac8_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c7b920_Self_ac8_18, field_48, 0x48);
struct Unk_c7b920_Self_ab8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c7b920_Self_ab8, field_48, 0x48);
struct Unk_c7b920_Self_a90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c7b920_Self_a90, field_48, 0x48);
struct Unk_c7b920_Self_8b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c7b920_Self_8b8, field_48, 0x48);
struct Unk_c7b920_Self_698 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c7b920_Self_698, field_48, 0x48);
struct Unk_c7b920_Self_608 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c7b920_Self_608, field_48, 0x48);
struct Unk_c7b920_Self_458 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c7b920_Self_458, field_48, 0x48);
struct Unk_c7b920_Self_238 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c7b920_Self_238, field_48, 0x48);
struct Unk_23c1f90 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c1f90() {}
};
struct Unk_23dd740 {
    virtual void vf0();
    virtual void vf1();
    Unk_23dd740() {}
};
struct Unk_23c1460 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c1460() {}
};
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
struct Unk_c85f60_Self_20;
struct Unk_23de010_0 {
    virtual ~Unk_23de010_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
};
struct Unk_c85f60_Self_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c85f60_Self_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c85f60_Self_20, field_48, 0x48);
struct Unk_c87960_Self_20;
struct Unk_23de0b0_0 {
    virtual ~Unk_23de0b0_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
};
struct Unk_c87960_Self_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c87960_Self_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c87960_Self_20, field_48, 0x48);
struct Unk_c882f0_Self_20;
struct Unk_23de100_0 {
    virtual ~Unk_23de100_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
};
struct Unk_c882f0_Self_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c882f0_Self_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c882f0_Self_20, field_48, 0x48);
struct Unk_c8e9e0_Self_20;
struct Unk_23df3d0_0 {
    virtual ~Unk_23df3d0_0() {}
};
struct Unk_c8e9e0_Self_20 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_23de600_0 {
    virtual ~Unk_23de600_0() {}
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
    virtual ~Unk_23de600_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23de600_50 {
    virtual void vf50_0();
    virtual ~Unk_23de600_50() {}
};
struct Unk_23de600 : Unk_23de600_0, Unk_23de600_48, Unk_23de600_50 {
    ~Unk_23de600();
    u8 _58[0x5c0];
};
struct Unk_c8fc80_Self_618;
struct Unk_c8fc80_Self_618_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c8fc80_Self_618 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c8fc80_Self_618, field_48, 0x48);
void Unk_c7c0b0(void*);
void Unk_5e2bc0(Unk_239a418*, void*);

// 0x7100c7b920
Unk_23dd630::~Unk_23dd630() {
    Unk_c7b920_Self_b58* p0 = field_b58;
    if (p0 != nullptr) {
        Unk_c7b920_Self_b58* p1 = field_b60;
        if (p1 != p0) {
            Unk_c7b920_Self_b58* p2 = p1;
            Unk_c7b920_Self_b58* p3 = p1;
            do {
                Unk_c7b920_Self_b58_0* p4 =
                    reinterpret_cast<Unk_c7b920_Self_b58*>(reinterpret_cast<u8*>(p2) - 0x20)
                        ->field_0;
                reinterpret_cast<Unk_c7b920_Self_b58*>(reinterpret_cast<u8*>(p2) - 0x20)->field_0 =
                    nullptr;
                Unk_c7b920_Self_b58* p5 =
                    reinterpret_cast<Unk_c7b920_Self_b58*>(reinterpret_cast<u8*>(p2) - 0x20);
                if (p4 != nullptr) {
                    p4->vf0();
                    u64 v0 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x10);
                    u64 v1 = *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x8);
                    (*reinterpret_cast<Unk_c7b920_Self_b58_m18**>(reinterpret_cast<u8*>(p3) - 0x18))
                        ->vf3(p4, v0, v1);
                }
                p2 = p5;
                p3 = p5;
            } while (p0 != p3);
        }
        void* p6 = field_b58;
        field_b60 = p0;
        u64 v2 = field_b68;
        field_b70->vf3(p6, v2 - reinterpret_cast<u64>(p6), 8);
    }
    u64 v3 = field_b28;
    if (v3 != 0) {
        field_b30 = v3;
        u64 v4 = field_b38;
        field_b40->vf3(v3, v4 - v3, 8);
    }
    u64 v5 = field_af8;
    if (v5 != 0) {
        field_b00 = v5;
        u64 v6 = field_b08;
        field_b10->vf3(v5, v6 - v5, 4);
    }
    Unk_c7b920_Self_ac8* p7 = field_ac8;
    if (p7 != nullptr) {
        Unk_c7b920_Self_ac8* p8 = field_ad0;
        if (p8 != p7) {
            Unk_c7b920_Self_ac8* p9 = p8;
            do {
                Unk_c7b920_Self_ac8* p10 =
                    reinterpret_cast<Unk_c7b920_Self_ac8*>(reinterpret_cast<u8*>(p9) - 0x60);
                Unk_c7b920_Self_ac8_18* p11 = p10->field_18;
                if (p11 != nullptr) {
                    reinterpret_cast<Unk_c7b920_Self_ac8_18_48*>(&p11->field_48)->vf3();
                    p10->field_18 = nullptr;
                }
                p9 = p10;
            } while (p7 != p9);
        }
        void* p12 = field_ac8;
        field_ad0 = p7;
        u64 v7 = field_ad8;
        field_ae0->vf3(p12, v7 - reinterpret_cast<u64>(p12), 0x10);
    }
    Unk_c7b920_Self_ab8* p13 = field_ab8;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_c7b920_Self_ab8_48*>(&p13->field_48)->vf3();
        field_ab8 = nullptr;
    }
    Unk_c7b920_Self_a90* p14 = field_a90;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_c7b920_Self_a90_48*>(&p14->field_48)->vf3();
        field_a90 = nullptr;
    }
    Unk_c7c0b0(field_a50);
    u64 v8 = field_9d8;
    if (v8 != 0) {
        void* p15 = field_9f0;
        field_9e8 = 0;
        field_9e0 = 0;
        field_9d8 = 0;
        field_9d0 = 0;
        reinterpret_cast<void (*)(void*)>(v8)(p15);
    }
    new (reinterpret_cast<u8*>(this) + 0x8b0) Unk_23c1f90;
    Unk_c7b920_Self_8b8* p16 = field_8b8;
    if (p16 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p16), field_8b0);
        Unk_c7b920_Self_8b8* p17 = field_8b8;
        field_8b8 = nullptr;
        if (p17 != nullptr) {
            reinterpret_cast<Unk_c7b920_Self_8b8_48*>(&p17->field_48)->vf3();
        }
    } else {
        field_8b8 = nullptr;
    }
    u64 v9 = field_948;
    if (v9 != 0) {
        void* p18 = field_960;
        field_958 = 0;
        field_950 = 0;
        field_948 = 0;
        field_940 = 0;
        reinterpret_cast<void (*)(void*)>(v9)(p18);
    }
    u64 v10 = field_8c8;
    if (v10 != 0) {
        void* p19 = field_8e0;
        field_8d8 = 0;
        field_8d0 = 0;
        field_8c8 = 0;
        field_8c0 = 0;
        reinterpret_cast<void (*)(void*)>(v10)(p19);
    }
    Unk_c7b920_Self_8b8* p20 = field_8b8;
    if (p20 != nullptr) {
        reinterpret_cast<Unk_c7b920_Self_8b8_48*>(&p20->field_48)->vf3();
        field_8b8 = nullptr;
    }
    u64 v11 = field_7b8;
    if (v11 != 0) {
        void* p21 = field_7d0;
        field_7c8 = 0;
        field_7c0 = 0;
        field_7b8 = 0;
        field_7b0 = 0;
        reinterpret_cast<void (*)(void*)>(v11)(p21);
    }
    new (reinterpret_cast<u8*>(this) + 0x690) Unk_236d3d8;
    Unk_c7b920_Self_698* p22 = field_698;
    if (p22 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p22), field_690);
        Unk_c7b920_Self_698* p23 = field_698;
        field_698 = nullptr;
        if (p23 != nullptr) {
            reinterpret_cast<Unk_c7b920_Self_698_48*>(&p23->field_48)->vf3();
        }
    } else {
        field_698 = nullptr;
    }
    u64 v12 = field_728;
    if (v12 != 0) {
        void* p24 = field_740;
        field_738 = 0;
        field_730 = 0;
        field_728 = 0;
        field_720 = 0;
        reinterpret_cast<void (*)(void*)>(v12)(p24);
    }
    u64 v13 = field_6a8;
    if (v13 != 0) {
        void* p25 = field_6c0;
        field_6b8 = 0;
        field_6b0 = 0;
        field_6a8 = 0;
        field_6a0 = 0;
        reinterpret_cast<void (*)(void*)>(v13)(p25);
    }
    Unk_c7b920_Self_698* p26 = field_698;
    if (p26 != nullptr) {
        reinterpret_cast<Unk_c7b920_Self_698_48*>(&p26->field_48)->vf3();
        field_698 = nullptr;
    }
    Unk_c7b920_Self_608* p27 = field_608;
    if (p27 != nullptr) {
        reinterpret_cast<Unk_c7b920_Self_608_48*>(&p27->field_48)->vf3();
        field_608 = nullptr;
    }
    u64 v14 = field_578;
    if (v14 != 0) {
        void* p28 = field_590;
        field_588 = 0;
        field_580 = 0;
        field_578 = 0;
        field_570 = 0;
        reinterpret_cast<void (*)(void*)>(v14)(p28);
    }
    new (reinterpret_cast<u8*>(this) + 0x450) Unk_23dd740;
    Unk_c7b920_Self_458* p29 = field_458;
    if (p29 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p29), field_450);
        Unk_c7b920_Self_458* p30 = field_458;
        field_458 = nullptr;
        if (p30 != nullptr) {
            reinterpret_cast<Unk_c7b920_Self_458_48*>(&p30->field_48)->vf3();
        }
    } else {
        field_458 = nullptr;
    }
    u64 v15 = field_4e8;
    if (v15 != 0) {
        void* p31 = field_500;
        field_4f8 = 0;
        field_4f0 = 0;
        field_4e8 = 0;
        field_4e0 = 0;
        reinterpret_cast<void (*)(void*)>(v15)(p31);
    }
    u64 v16 = field_468;
    if (v16 != 0) {
        void* p32 = field_480;
        field_478 = 0;
        field_470 = 0;
        field_468 = 0;
        field_460 = 0;
        reinterpret_cast<void (*)(void*)>(v16)(p32);
    }
    Unk_c7b920_Self_458* p33 = field_458;
    if (p33 != nullptr) {
        reinterpret_cast<Unk_c7b920_Self_458_48*>(&p33->field_48)->vf3();
        field_458 = nullptr;
    }
    u64 v17 = field_358;
    if (v17 != 0) {
        void* p34 = field_370;
        field_368 = 0;
        field_360 = 0;
        field_358 = 0;
        field_350 = 0;
        reinterpret_cast<void (*)(void*)>(v17)(p34);
    }
    new (reinterpret_cast<u8*>(this) + 0x230) Unk_23c1460;
    Unk_c7b920_Self_238* p35 = field_238;
    if (p35 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p35), field_230);
        Unk_c7b920_Self_238* p36 = field_238;
        field_238 = nullptr;
        if (p36 != nullptr) {
            reinterpret_cast<Unk_c7b920_Self_238_48*>(&p36->field_48)->vf3();
        }
    } else {
        field_238 = nullptr;
    }
    u64 v18 = field_2c8;
    if (v18 != 0) {
        void* p37 = field_2e0;
        field_2d8 = 0;
        field_2d0 = 0;
        field_2c8 = 0;
        field_2c0 = 0;
        reinterpret_cast<void (*)(void*)>(v18)(p37);
    }
    u64 v19 = field_248;
    if (v19 != 0) {
        void* p38 = field_260;
        field_258 = 0;
        field_250 = 0;
        field_248 = 0;
        field_240 = 0;
        reinterpret_cast<void (*)(void*)>(v19)(p38);
    }
    Unk_c7b920_Self_238* p39 = field_238;
    if (p39 != nullptr) {
        reinterpret_cast<Unk_c7b920_Self_238_48*>(&p39->field_48)->vf3();
        field_238 = nullptr;
    }
}
