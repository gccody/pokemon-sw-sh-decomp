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
struct Unk_12a0980_Self_580;
struct Unk_12a0980_Self_710;
struct Unk_242b578 : Unk_23f41d0 {
    ~Unk_242b578();
    static void operator delete(void*) {}
    u8 field_578[0x8];
    Unk_12a0980_Self_580* field_580;
    u8 _588[0x8];
    u64 field_590;
    u8 _598[0x178];
    Unk_12a0980_Self_710* field_710;
};
PKMN_OFFSET_ASSERT(Unk_242b578, field_578, 0x578);
PKMN_OFFSET_ASSERT(Unk_242b578, field_580, 0x580);
PKMN_OFFSET_ASSERT(Unk_242b578, field_590, 0x590);
PKMN_OFFSET_ASSERT(Unk_242b578, field_710, 0x710);
struct Unk_12a0980_Self_710_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12a0980_Self_580 {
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
struct Unk_12a0980_Self_710 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12a0980_Self_710, field_48, 0x48);
struct Unk_242b500 {
    virtual ~Unk_242b500();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_242b500() {}
};
struct Unk_242b540 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_242b540() {}
};
struct Unk_23daca0 {
    virtual ~Unk_23daca0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_23daca0() {}
};
extern u64 Unk_27ee770;

// 0x71012a0980
Unk_242b578::~Unk_242b578() {
    Unk_12a0980_Self_710* p0 = field_710;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_12a0980_Self_710_48*>(&p0->field_48)->vf3();
        field_710 = nullptr;
    }
    new (reinterpret_cast<u8*>(this) + 0x550) Unk_242b500;
    new (reinterpret_cast<u8*>(this) + 0x578) Unk_242b540;
    Unk_27ee770 = 0;
    if (field_590 != 0) {
        field_580->vf23();
    }
    reinterpret_cast<Unk_236d228*>(field_578)->~Unk_236d228();
    new (reinterpret_cast<u8*>(this) + 0x550) Unk_23daca0;
}
