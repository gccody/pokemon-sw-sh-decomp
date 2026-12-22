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
    u8 _58[0x520];
};
struct Unk_b2f410_Self_580;
struct Unk_23cec70 : Unk_23f41d0 {
    ~Unk_23cec70();
    static void operator delete(void*) {}
    u8 field_578[0x8];
    Unk_b2f410_Self_580* field_580;
    u8 _588[0x8];
    u64 field_590;
    u8 _598[0x178];
    u8 field_710;
    u8 _711[0x1f];
    u8 field_730;
    u8 _731[0x7];
    u8 field_738;
    u8 _739[0xf];
    u8 field_748;
    u8 _749[0x23];
    u8 field_76c;
    u8 _76d[0x13];
    u8 field_780;
    u8 _781[0x2f];
    u8 field_7b0;
    u8 _7b1[0x7];
    u8 field_7b8;
    u8 _7b9[0x47];
    u8 field_800;
    u8 _801[0xaf];
    u8 field_8b0;
    u8 _8b1[0x4f];
    u8 field_900;
};
PKMN_OFFSET_ASSERT(Unk_23cec70, field_578, 0x578);
PKMN_OFFSET_ASSERT(Unk_23cec70, field_580, 0x580);
PKMN_OFFSET_ASSERT(Unk_23cec70, field_590, 0x590);
PKMN_OFFSET_ASSERT(Unk_23cec70, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_23cec70, field_730, 0x730);
PKMN_OFFSET_ASSERT(Unk_23cec70, field_738, 0x738);
PKMN_OFFSET_ASSERT(Unk_23cec70, field_748, 0x748);
PKMN_OFFSET_ASSERT(Unk_23cec70, field_76c, 0x76c);
PKMN_OFFSET_ASSERT(Unk_23cec70, field_780, 0x780);
PKMN_OFFSET_ASSERT(Unk_23cec70, field_7b0, 0x7b0);
PKMN_OFFSET_ASSERT(Unk_23cec70, field_7b8, 0x7b8);
PKMN_OFFSET_ASSERT(Unk_23cec70, field_800, 0x800);
PKMN_OFFSET_ASSERT(Unk_23cec70, field_8b0, 0x8b0);
PKMN_OFFSET_ASSERT(Unk_23cec70, field_900, 0x900);
struct Unk_b2f410_Self_580 {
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
struct Unk_23cedd0 {
    virtual ~Unk_23cedd0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_23cedd0() {}
};
struct Unk_23cee10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_23cee10() {}
};
struct Unk_23daca0 {
    virtual ~Unk_23daca0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_23daca0() {}
};
extern u64 Unk_27d8300;

// 0x7100b2f410
Unk_23cec70::~Unk_23cec70() {
    if (field_710 != 0) {
        if (field_900 != 0) {
            field_900 = 0;
        }
        if (field_8b0 != 0) {
            field_8b0 = 0;
        }
        if (field_800 != 0) {
            field_800 = 0;
        }
        if (field_7b0 != 0) {
            if (field_7b8 != 0) {
                field_7b8 = 0;
            }
            field_7b0 = 0;
        }
        if (field_780 != 0) {
            field_780 = 0;
        }
        if (field_76c != 0) {
            field_76c = 0;
        }
        if (field_748 != 0) {
            field_748 = 0;
        }
        if (field_738 != 0) {
            field_738 = 0;
        }
        if (field_730 != 0) {
            field_730 = 0;
        }
        field_710 = 0;
    }
    new (reinterpret_cast<u8*>(this) + 0x550) Unk_23cedd0;
    new (reinterpret_cast<u8*>(this) + 0x578) Unk_23cee10;
    Unk_27d8300 = 0;
    if (field_590 != 0) {
        field_580->vf23();
    }
    reinterpret_cast<Unk_236d228*>(field_578)->~Unk_236d228();
    new (reinterpret_cast<u8*>(this) + 0x550) Unk_23daca0;
}
