// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418;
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
struct Unk_12ca8d0_Self_758;
struct Unk_242d0a0 : Unk_23f41d0 {
    ~Unk_242d0a0();
    static void operator delete(void*) {}
    u8 field_550[0x200];
    u8 field_750[0x8];
    Unk_12ca8d0_Self_758* field_758;
    u64 field_760;
    u64 field_768;
    u64 field_770;
    u64 field_778;
    u8 field_780[0x60];
    u64 field_7e0;
    u64 field_7e8;
    u64 field_7f0;
    u64 field_7f8;
    u8 field_800[0x8];
};
PKMN_OFFSET_ASSERT(Unk_242d0a0, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_242d0a0, field_750, 0x750);
PKMN_OFFSET_ASSERT(Unk_242d0a0, field_758, 0x758);
PKMN_OFFSET_ASSERT(Unk_242d0a0, field_760, 0x760);
PKMN_OFFSET_ASSERT(Unk_242d0a0, field_768, 0x768);
PKMN_OFFSET_ASSERT(Unk_242d0a0, field_770, 0x770);
PKMN_OFFSET_ASSERT(Unk_242d0a0, field_778, 0x778);
PKMN_OFFSET_ASSERT(Unk_242d0a0, field_780, 0x780);
PKMN_OFFSET_ASSERT(Unk_242d0a0, field_7e0, 0x7e0);
PKMN_OFFSET_ASSERT(Unk_242d0a0, field_7e8, 0x7e8);
PKMN_OFFSET_ASSERT(Unk_242d0a0, field_7f0, 0x7f0);
PKMN_OFFSET_ASSERT(Unk_242d0a0, field_7f8, 0x7f8);
PKMN_OFFSET_ASSERT(Unk_242d0a0, field_800, 0x800);
struct Unk_12ca8d0_Self_758_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12ca8d0_Self_758 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12ca8d0_Self_758, field_48, 0x48);
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
void Unk_5e2bc0(Unk_239a418*, void*);
void Unk_12ca9c0(void*);

// 0x71012ca8d0
Unk_242d0a0::~Unk_242d0a0() {
    new (reinterpret_cast<u8*>(this) + 0x750) Unk_236d3d8;
    Unk_12ca8d0_Self_758* p0 = field_758;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), field_750);
        Unk_12ca8d0_Self_758* p1 = field_758;
        field_758 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_12ca8d0_Self_758_48*>(&p1->field_48)->vf3();
        }
    } else {
        field_758 = nullptr;
    }
    u64 v0 = field_7e8;
    if (v0 != 0) {
        field_7f8 = 0;
        field_7f0 = 0;
        field_7e8 = 0;
        field_7e0 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(field_800);
    }
    u64 v1 = field_768;
    if (v1 != 0) {
        field_778 = 0;
        field_770 = 0;
        field_768 = 0;
        field_760 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(field_780);
    }
    Unk_12ca8d0_Self_758* p2 = field_758;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_12ca8d0_Self_758_48*>(&p2->field_48)->vf3();
        field_758 = nullptr;
    }
    Unk_12ca9c0(field_550);
}
