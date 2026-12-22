// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include "unsorted/registry/Unk_236d228.h"

template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_12b81a0_Self_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12b81a0_Self_0;
struct Unk_12b81a0_Self_8;
struct Unk_12b81a0_Self_10;
struct Unk_12b81a0_Self_18;
struct Unk_12b81a0_Self_20;
struct Unk_12b81a0_Self {
    Unk_12b81a0_Self_0* field_0;
    Unk_12b81a0_Self_8* field_8;
    Unk_12b81a0_Self_10* field_10;
    Unk_12b81a0_Self_18* field_18;
    Unk_12b81a0_Self_20* field_20;
    struct {
        u8 field_28[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_12b81a0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12b81a0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12b81a0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12b81a0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_12b81a0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_12b81a0_Self, field_28, 0x28);
struct Unk_12b81a0_Self_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12b81a0_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12b81a0_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12b81a0_Self_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12b81a0_Arg1 {
    Unk_12b81a0_Self_0* field_0;
    Unk_12b81a0_Self_8* field_8;
    Unk_12b81a0_Self_10* field_10;
    Unk_12b81a0_Self_18* field_18;
    Unk_12b81a0_Self_20* field_20;
    struct {
        u8 field_28[0x18];
    };
};
PKMN_OFFSET_ASSERT(Unk_12b81a0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12b81a0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12b81a0_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12b81a0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_12b81a0_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_12b81a0_Arg1, field_28, 0x28);
struct Unk_12b81a0_Self_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12b81a0_Self_0, field_48, 0x48);
struct Unk_12b81a0_Self_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12b81a0_Self_8, field_48, 0x48);
struct Unk_12b81a0_Self_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12b81a0_Self_10, field_48, 0x48);
struct Unk_12b81a0_Self_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12b81a0_Self_18, field_48, 0x48);
struct Unk_12b81a0_Self_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12b81a0_Self_20, field_48, 0x48);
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
    u8 _58[0x520];
};
struct Unk_12b8d50_Self_580;
struct Unk_12b8d50_Self_5a0;
struct Unk_242c630 : Unk_23f41d0 {
    ~Unk_242c630();
    static void operator delete(void*) {}
    u8 field_578[0x8];
    Unk_12b8d50_Self_580* field_580;
    u8 _588[0x8];
    u64 field_590;
    u8 _598[0x8];
    Unk_12b8d50_Self_5a0* field_5a0;
    u8 _5a8[0x8];
    u64 field_5b0;
};
PKMN_OFFSET_ASSERT(Unk_242c630, field_578, 0x578);
PKMN_OFFSET_ASSERT(Unk_242c630, field_580, 0x580);
PKMN_OFFSET_ASSERT(Unk_242c630, field_590, 0x590);
PKMN_OFFSET_ASSERT(Unk_242c630, field_5a0, 0x5a0);
PKMN_OFFSET_ASSERT(Unk_242c630, field_5b0, 0x5b0);
struct Unk_12b8d50_Self_580 {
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
};
struct Unk_12b8d50_Self_5a0 {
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
};
struct Unk_242c778 {
    virtual ~Unk_242c778();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_242c778() {}
};
struct Unk_23daca0 {
    virtual ~Unk_23daca0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_23daca0() {}
};
struct Unk_242c7b8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_242c7b8() {}
};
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
    u8 _58[0x580];
};
struct Unk_12bddf0_Self_5d8;
struct Unk_12bddf0_Self_5e8;
struct Unk_242c858 : Unk_23f4660 {
    ~Unk_242c858();
    static void operator delete(void*) {}
    Unk_12bddf0_Self_5d8* field_5d8;
    void* field_5e0;
    Unk_12bddf0_Self_5e8* field_5e8;
    u64 field_5f0;
    u64 field_5f8;
    u8 _600[0x30];
    u64 field_630;
    u64 field_638;
    u64 field_640;
    u64 field_648;
    u8 field_650[0x60];
    u64 field_6b0;
    u64 field_6b8;
    u64 field_6c0;
    u64 field_6c8;
    u8 field_6d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_242c858, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_242c858, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_242c858, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_242c858, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_242c858, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_242c858, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_242c858, field_638, 0x638);
PKMN_OFFSET_ASSERT(Unk_242c858, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_242c858, field_648, 0x648);
PKMN_OFFSET_ASSERT(Unk_242c858, field_650, 0x650);
PKMN_OFFSET_ASSERT(Unk_242c858, field_6b0, 0x6b0);
PKMN_OFFSET_ASSERT(Unk_242c858, field_6b8, 0x6b8);
PKMN_OFFSET_ASSERT(Unk_242c858, field_6c0, 0x6c0);
PKMN_OFFSET_ASSERT(Unk_242c858, field_6c8, 0x6c8);
PKMN_OFFSET_ASSERT(Unk_242c858, field_6d0, 0x6d0);
struct Unk_12bddf0_Self_5e8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_12bddf0_Self_5d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12bddf0_Self_5d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12bddf0_Self_5d8, field_48, 0x48);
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
    u8 _58[0x18];
};
struct Unk_12bee00_Self_70;
struct Unk_12bee00_Self_b8;
struct Unk_12bee00_Self_c0;
struct Unk_12bee00_Self_c8;
struct Unk_12bee00_Self_d0;
struct Unk_12bee00_Self_d8;
struct Unk_12bee00_Self_e0;
struct Unk_12bee00_Self_e8;
struct Unk_12bee00_Self_f0;
struct Unk_242c9a0 : Unk_23f4318 {
    ~Unk_242c9a0();
    static void operator delete(void*) {}
    Unk_12bee00_Self_70* field_70;
    u8 _78[0x40];
    Unk_12bee00_Self_b8* field_b8;
    Unk_12bee00_Self_c0* field_c0;
    Unk_12bee00_Self_c8* field_c8;
    Unk_12bee00_Self_d0* field_d0;
    Unk_12bee00_Self_d8* field_d8;
    Unk_12bee00_Self_e0* field_e0;
    Unk_12bee00_Self_e8* field_e8;
    Unk_12bee00_Self_f0* field_f0;
};
PKMN_OFFSET_ASSERT(Unk_242c9a0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_242c9a0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_242c9a0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_242c9a0, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_242c9a0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_242c9a0, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_242c9a0, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_242c9a0, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_242c9a0, field_f0, 0xf0);
struct Unk_12bee00_Self_f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12bee00_Self_e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12bee00_Self_e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12bee00_Self_d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12bee00_Self_d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12bee00_Self_c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12bee00_Self_c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12bee00_Self_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12bee00_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12bee00_Self_f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12bee00_Self_f0, field_48, 0x48);
struct Unk_12bee00_Self_e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12bee00_Self_e8, field_48, 0x48);
struct Unk_12bee00_Self_e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12bee00_Self_e0, field_48, 0x48);
struct Unk_12bee00_Self_d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12bee00_Self_d8, field_48, 0x48);
struct Unk_12bee00_Self_d0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12bee00_Self_d0, field_48, 0x48);
struct Unk_12bee00_Self_c8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12bee00_Self_c8, field_48, 0x48);
struct Unk_12bee00_Self_c0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12bee00_Self_c0, field_48, 0x48);
struct Unk_12bee00_Self_b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12bee00_Self_b8, field_48, 0x48);
struct Unk_12bee00_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12bee00_Self_70, field_48, 0x48);
struct Unk_12c2d30_Self_5e0;
struct Unk_12c2d30_Self_6f8;
struct Unk_12c2d30_Self_700;
struct Unk_12c2d30_Self_708;
struct Unk_12c2d30_Self_710;
struct Unk_242cae8 : Unk_23f4660 {
    ~Unk_242cae8();
    static void operator delete(void*) {}
    void* field_5d8;
    Unk_12c2d30_Self_5e0* field_5e0;
    u64 field_5e8;
    u64 field_5f0;
    u8 _5f8[0x28];
    u64 field_620;
    u64 field_628;
    u64 field_630;
    u64 field_638;
    u8 field_640[0xb8];
    Unk_12c2d30_Self_6f8* field_6f8;
    Unk_12c2d30_Self_700* field_700;
    Unk_12c2d30_Self_708* field_708;
    Unk_12c2d30_Self_710* field_710;
};
PKMN_OFFSET_ASSERT(Unk_242cae8, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_242cae8, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_242cae8, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_242cae8, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_242cae8, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_242cae8, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_242cae8, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_242cae8, field_638, 0x638);
PKMN_OFFSET_ASSERT(Unk_242cae8, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_242cae8, field_6f8, 0x6f8);
PKMN_OFFSET_ASSERT(Unk_242cae8, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_242cae8, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_242cae8, field_710, 0x710);
struct Unk_12c2d30_Self_710_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12c2d30_Self_708_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12c2d30_Self_700_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12c2d30_Self_6f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12c2d30_Self_5e0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_12c2d30_Self_710 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12c2d30_Self_710, field_48, 0x48);
struct Unk_12c2d30_Self_708 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12c2d30_Self_708, field_48, 0x48);
struct Unk_12c2d30_Self_700 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12c2d30_Self_700, field_48, 0x48);
struct Unk_12c2d30_Self_6f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12c2d30_Self_6f8, field_48, 0x48);
extern u64 Unk_27eea08;
void Unk_7a3f10(void*);

// 0x71012b81a0
Unk_12b81a0_Self* Unk_12b81a0(void* a0, void* a1) {
    Unk_12b81a0_Self* self = static_cast<Unk_12b81a0_Self*>(a0);
    Unk_12b81a0_Arg1* p1_ = static_cast<Unk_12b81a0_Arg1*>(a1);
    Unk_12b81a0_Self_0* p0 = p1_->field_0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_12b81a0_Self_0_48*>(&p0->field_48)->vf2();
    }
    Unk_12b81a0_Self_0* p1 = self->field_0;
    self->field_0 = p0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_12b81a0_Self_0_48*>(&p1->field_48)->vf3();
    }
    Unk_12b81a0_Self_8* p2 = p1_->field_8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_12b81a0_Self_8_48*>(&p2->field_48)->vf2();
    }
    Unk_12b81a0_Self_8* p3 = self->field_8;
    self->field_8 = p2;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_12b81a0_Self_8_48*>(&p3->field_48)->vf3();
    }
    Unk_12b81a0_Self_10* p4 = p1_->field_10;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_12b81a0_Self_10_48*>(&p4->field_48)->vf2();
    }
    Unk_12b81a0_Self_10* p5 = self->field_10;
    self->field_10 = p4;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_12b81a0_Self_10_48*>(&p5->field_48)->vf3();
    }
    Unk_12b81a0_Self_18* p6 = p1_->field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_12b81a0_Self_18_48*>(&p6->field_48)->vf2();
    }
    Unk_12b81a0_Self_18* p7 = self->field_18;
    self->field_18 = p6;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_12b81a0_Self_18_48*>(&p7->field_48)->vf3();
    }
    Unk_12b81a0_Self_20* p8 = p1_->field_20;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_12b81a0_Self_20_48*>(&p8->field_48)->vf2();
    }
    Unk_12b81a0_Self_20* p9 = self->field_20;
    self->field_20 = p8;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_12b81a0_Self_20_48*>(&p9->field_48)->vf3();
    }
    *reinterpret_cast<Unk_Block<0x18>*>(self->field_28) =
        *reinterpret_cast<Unk_Block<0x18>*>(p1_->field_28);
    return self;
}

// 0x71012b8d50
Unk_242c630::~Unk_242c630() {
    new (reinterpret_cast<u8*>(this) + 0x550) Unk_242c778;
    new (reinterpret_cast<u8*>(this) + 0x578) Unk_242c7b8;
    Unk_27eea08 = 0;
    if (field_590 != 0) {
        field_580->vf23();
    }
    if (field_5b0 != 0) {
        field_5a0->vf23();
    }
    reinterpret_cast<Unk_236d228*>(field_578)->~Unk_236d228();
    new (reinterpret_cast<u8*>(this) + 0x550) Unk_23daca0;
}

// 0x71012bddf0
Unk_242c858::~Unk_242c858() {
    u64 v0 = field_6b8;
    if (v0 != 0) {
        void* p0 = field_6d0;
        field_6c8 = 0;
        field_6c0 = 0;
        field_6b8 = 0;
        field_6b0 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    u64 v1 = field_638;
    if (v1 != 0) {
        void* p1 = field_650;
        field_648 = 0;
        field_640 = 0;
        field_638 = 0;
        field_630 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p1);
    }
    void* p2 = field_5e0;
    field_5e0 = nullptr;
    if (p2 != nullptr) {
        u64 v2 = field_5f0;
        if (v2 >= 0x218) {
            void* p3 = p2;
            u64 v3 = 0;
            do {
                Unk_7a3f10(p3);
                p3 = static_cast<u8*>(p3) + 0x218;
                v3 = v3 + 1;
            } while (v3 < v2 / 0x218);
        }
        field_5e8->vf3(p2, field_5f0, field_5f8);
    }
    Unk_12bddf0_Self_5d8* p4 = field_5d8;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_12bddf0_Self_5d8_48*>(&p4->field_48)->vf3();
        field_5d8 = nullptr;
    }
}

// 0x71012bee00
Unk_242c9a0::~Unk_242c9a0() {
    Unk_12bee00_Self_f0* p0 = field_f0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_12bee00_Self_f0_48*>(&p0->field_48)->vf3();
        field_f0 = nullptr;
    }
    Unk_12bee00_Self_e8* p1 = field_e8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_12bee00_Self_e8_48*>(&p1->field_48)->vf3();
        field_e8 = nullptr;
    }
    Unk_12bee00_Self_e0* p2 = field_e0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_12bee00_Self_e0_48*>(&p2->field_48)->vf3();
        field_e0 = nullptr;
    }
    Unk_12bee00_Self_d8* p3 = field_d8;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_12bee00_Self_d8_48*>(&p3->field_48)->vf3();
        field_d8 = nullptr;
    }
    Unk_12bee00_Self_d0* p4 = field_d0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_12bee00_Self_d0_48*>(&p4->field_48)->vf3();
        field_d0 = nullptr;
    }
    Unk_12bee00_Self_c8* p5 = field_c8;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_12bee00_Self_c8_48*>(&p5->field_48)->vf3();
        field_c8 = nullptr;
    }
    Unk_12bee00_Self_c0* p6 = field_c0;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_12bee00_Self_c0_48*>(&p6->field_48)->vf3();
        field_c0 = nullptr;
    }
    Unk_12bee00_Self_b8* p7 = field_b8;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_12bee00_Self_b8_48*>(&p7->field_48)->vf3();
        field_b8 = nullptr;
    }
    Unk_12bee00_Self_70* p8 = field_70;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_12bee00_Self_70_48*>(&p8->field_48)->vf3();
        field_70 = nullptr;
    }
}

// 0x71012c2d30
Unk_242cae8::~Unk_242cae8() {
    Unk_12c2d30_Self_710* p0 = field_710;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_12c2d30_Self_710_48*>(&p0->field_48)->vf3();
        field_710 = nullptr;
    }
    Unk_12c2d30_Self_708* p1 = field_708;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_12c2d30_Self_708_48*>(&p1->field_48)->vf3();
        field_708 = nullptr;
    }
    Unk_12c2d30_Self_700* p2 = field_700;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_12c2d30_Self_700_48*>(&p2->field_48)->vf3();
        field_700 = nullptr;
    }
    Unk_12c2d30_Self_6f8* p3 = field_6f8;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_12c2d30_Self_6f8_48*>(&p3->field_48)->vf3();
        field_6f8 = nullptr;
    }
    u64 v0 = field_628;
    if (v0 != 0) {
        void* p4 = field_640;
        field_638 = 0;
        field_630 = 0;
        field_628 = 0;
        field_620 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p4);
    }
    void* p5 = field_5d8;
    field_5d8 = nullptr;
    if (p5 != nullptr) {
        u64 v1 = field_5e8;
        if (v1 >= 0x218) {
            void* p6 = p5;
            u64 v2 = 0;
            do {
                Unk_7a3f10(p6);
                p6 = static_cast<u8*>(p6) + 0x218;
                v2 = v2 + 1;
            } while (v2 < v1 / 0x218);
        }
        field_5e0->vf3(p5, field_5e8, field_5f0);
    }
}
