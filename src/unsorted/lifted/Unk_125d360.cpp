// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include "unsorted/registry/Unk_236d228.h"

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
struct Unk_125d360_Self_550;
struct Unk_125d360_Self_558;
struct Unk_125d360_Self_590;
struct Unk_2427a70 : Unk_23f41d0 {
    ~Unk_2427a70();
    static void operator delete(void*) {}
    Unk_125d360_Self_550* field_550;
    Unk_125d360_Self_558* field_558;
    u8 _560[0x28];
    u8 field_588[0x8];
    Unk_125d360_Self_590* field_590;
    u8 _598[0x8];
    u64 field_5a0;
};
PKMN_OFFSET_ASSERT(Unk_2427a70, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_2427a70, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_2427a70, field_588, 0x588);
PKMN_OFFSET_ASSERT(Unk_2427a70, field_590, 0x590);
PKMN_OFFSET_ASSERT(Unk_2427a70, field_5a0, 0x5a0);
struct Unk_125d360_Self_590 {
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
struct Unk_125d360_Self_558_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_125d360_Self_550_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_125d360_Self_558 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_125d360_Self_558, field_48, 0x48);
struct Unk_125d360_Self_550 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_125d360_Self_550, field_48, 0x48);
struct Unk_24191d0 {
    virtual ~Unk_24191d0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_24191d0() {}
};
struct Unk_2419210 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_2419210() {}
};
struct Unk_23daca0 {
    virtual ~Unk_23daca0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_23daca0() {}
};
extern u64 Unk_27e9fa0;

// 0x710125d360
Unk_2427a70::~Unk_2427a70() {
    new (reinterpret_cast<u8*>(this) + 0x560) Unk_24191d0;
    new (reinterpret_cast<u8*>(this) + 0x588) Unk_2419210;
    Unk_27e9fa0 = 0;
    if (field_5a0 != 0) {
        field_590->vf23();
    }
    reinterpret_cast<Unk_236d228*>(field_588)->~Unk_236d228();
    new (reinterpret_cast<u8*>(this) + 0x560) Unk_23daca0;
    Unk_125d360_Self_558* p0 = field_558;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_125d360_Self_558_48*>(&p0->field_48)->vf3();
        field_558 = nullptr;
    }
    Unk_125d360_Self_550* p1 = field_550;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_125d360_Self_550_48*>(&p1->field_48)->vf3();
        field_550 = nullptr;
    }
}
