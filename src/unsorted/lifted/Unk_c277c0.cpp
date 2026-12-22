// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_c277c0_Self_f0;
struct Unk_c277c0_Self_f8;
struct Unk_c277c0_Self_100;
struct Unk_c277c0_Self_108;
struct Unk_c277c0_Self_110;
struct Unk_c277c0_Self_120;
struct Unk_23da950_0 {
    virtual ~Unk_23da950_0() {}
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
    u8 _8[0x40];
};
struct Unk_23da950_48 {
    virtual ~Unk_23da950_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_23da950 : Unk_23da950_0, Unk_23da950_48 {
    ~Unk_23da950();
    static void operator delete(void*) {}
    u8 _50[0xa0];
    Unk_c277c0_Self_f0* field_f0;
    Unk_c277c0_Self_f8* field_f8;
    Unk_c277c0_Self_100* field_100;
    Unk_c277c0_Self_108* field_108;
    Unk_c277c0_Self_110* field_110;
    u8 _118[0x8];
    Unk_c277c0_Self_120* field_120;
    u8 _128[0x8];
    u8 field_130[0x18];
    u8 field_148[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23da950, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23da950, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_23da950, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23da950, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_23da950, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23da950, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_23da950, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_23da950, field_148, 0x148);
struct Unk_23cfdb8 {
    ~Unk_23cfdb8();
};
struct Unk_c277c0_Self_120_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c277c0_Self_110_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c277c0_Self_108_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c277c0_Self_100_58 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_c277c0_Self_100_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_c277c0_Self_100_58, field_60, 0x60);
struct Unk_c277c0_Self_100 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x50];
    Unk_c277c0_Self_100_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_c277c0_Self_100, field_58, 0x58);
struct Unk_c277c0_Self_f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c277c0_Self_f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c277c0_Self_120 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c277c0_Self_120, field_48, 0x48);
struct Unk_c277c0_Self_110 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c277c0_Self_110, field_48, 0x48);
struct Unk_c277c0_Self_108 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c277c0_Self_108, field_48, 0x48);
struct Unk_c277c0_Self_f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c277c0_Self_f8, field_48, 0x48);
struct Unk_c277c0_Self_f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c277c0_Self_f0, field_48, 0x48);

// 0x7100c277c0
Unk_23da950::~Unk_23da950() {
    reinterpret_cast<Unk_23cfdb8*>(field_148)->~Unk_23cfdb8();
    reinterpret_cast<Unk_23cfdb8*>(field_130)->~Unk_23cfdb8();
    Unk_c277c0_Self_120* p0 = field_120;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c277c0_Self_120_48*>(&p0->field_48)->vf3();
        field_120 = nullptr;
    }
    Unk_c277c0_Self_110* p1 = field_110;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_c277c0_Self_110_48*>(&p1->field_48)->vf3();
        field_110 = nullptr;
    }
    Unk_c277c0_Self_108* p2 = field_108;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_c277c0_Self_108_48*>(&p2->field_48)->vf3();
        field_108 = nullptr;
    }
    Unk_c277c0_Self_100* p3 = field_100;
    if (p3 != nullptr) {
        Unk_c277c0_Self_100_58* p4 = p3->field_58;
        if (__atomic_fetch_sub(&p4->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
            p4->field_60 = 0;
            p3->vf3();
        }
        field_100 = nullptr;
    }
    Unk_c277c0_Self_f8* p5 = field_f8;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_c277c0_Self_f8_48*>(&p5->field_48)->vf3();
        field_f8 = nullptr;
    }
    Unk_c277c0_Self_f0* p6 = field_f0;
    if (p6 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_c277c0_Self_f0_48*>(&p6->field_48)->vf3();
    field_f0 = nullptr;
}
