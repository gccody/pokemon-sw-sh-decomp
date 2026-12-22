// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
struct Unk_14669f0_Self_760;
struct Unk_14669f0_Self_768;
struct Unk_14669f0_Self_770;
struct Unk_14669f0_Self_778;
struct Unk_14669f0_Self_780;
struct Unk_14669f0_Self_788;
struct Unk_14669f0_Self_798;
struct Unk_243d658 : Unk_23f41d0 {
    ~Unk_243d658();
    static void operator delete(void*) {}
    u8 field_550[0x210];
    Unk_14669f0_Self_760* field_760;
    Unk_14669f0_Self_768* field_768;
    Unk_14669f0_Self_770* field_770;
    Unk_14669f0_Self_778* field_778;
    Unk_14669f0_Self_780* field_780;
    Unk_14669f0_Self_788* field_788;
    void* field_790;
    Unk_14669f0_Self_798* field_798;
    u64 field_7a0;
    u64 field_7a8;
};
PKMN_OFFSET_ASSERT(Unk_243d658, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_243d658, field_760, 0x760);
PKMN_OFFSET_ASSERT(Unk_243d658, field_768, 0x768);
PKMN_OFFSET_ASSERT(Unk_243d658, field_770, 0x770);
PKMN_OFFSET_ASSERT(Unk_243d658, field_778, 0x778);
PKMN_OFFSET_ASSERT(Unk_243d658, field_780, 0x780);
PKMN_OFFSET_ASSERT(Unk_243d658, field_788, 0x788);
PKMN_OFFSET_ASSERT(Unk_243d658, field_790, 0x790);
PKMN_OFFSET_ASSERT(Unk_243d658, field_798, 0x798);
PKMN_OFFSET_ASSERT(Unk_243d658, field_7a0, 0x7a0);
PKMN_OFFSET_ASSERT(Unk_243d658, field_7a8, 0x7a8);
struct Unk_14669f0_Self_798 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_14669f0_Self_788_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14669f0_Self_780_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14669f0_Self_778_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14669f0_Self_770_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14669f0_Self_768_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14669f0_Self_760_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14669f0_Self_788 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14669f0_Self_788, field_48, 0x48);
struct Unk_14669f0_Self_780 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14669f0_Self_780, field_48, 0x48);
struct Unk_14669f0_Self_778 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14669f0_Self_778, field_48, 0x48);
struct Unk_14669f0_Self_770 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14669f0_Self_770, field_48, 0x48);
struct Unk_14669f0_Self_768 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14669f0_Self_768, field_48, 0x48);
struct Unk_14669f0_Self_760 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14669f0_Self_760, field_48, 0x48);
void Unk_133e930(void*);
void Unk_1461850(void*);

// 0x71014669f0
Unk_243d658::~Unk_243d658() {
    void* p0 = field_790;
    field_790 = nullptr;
    if (p0 != nullptr) {
        Unk_133e930(p0);
        field_798->vf3(p0, field_7a0, field_7a8);
    }
    Unk_14669f0_Self_788* p1 = field_788;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_14669f0_Self_788_48*>(&p1->field_48)->vf3();
        field_788 = nullptr;
    }
    Unk_14669f0_Self_780* p2 = field_780;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_14669f0_Self_780_48*>(&p2->field_48)->vf3();
        field_780 = nullptr;
    }
    Unk_14669f0_Self_778* p3 = field_778;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_14669f0_Self_778_48*>(&p3->field_48)->vf3();
        field_778 = nullptr;
    }
    Unk_14669f0_Self_770* p4 = field_770;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_14669f0_Self_770_48*>(&p4->field_48)->vf3();
        field_770 = nullptr;
    }
    Unk_14669f0_Self_768* p5 = field_768;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_14669f0_Self_768_48*>(&p5->field_48)->vf3();
        field_768 = nullptr;
    }
    Unk_14669f0_Self_760* p6 = field_760;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_14669f0_Self_760_48*>(&p6->field_48)->vf3();
        field_760 = nullptr;
    }
    Unk_1461850(field_550);
}
