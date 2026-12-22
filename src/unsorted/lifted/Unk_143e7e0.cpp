// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include "unsorted/registry/Unk_236d228.h"

struct Unk_23f5318_0 {
    virtual ~Unk_23f5318_0() {}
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
    u8 _8[0x40];
};
struct Unk_23f5318_48 {
    virtual ~Unk_23f5318_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f5318_50 {
    virtual void vf50_0();
    virtual ~Unk_23f5318_50() {}
};
struct Unk_23f5318 : Unk_23f5318_0, Unk_23f5318_48, Unk_23f5318_50 {
    ~Unk_23f5318();
    u8 _58[0x30];
};
struct Unk_143e7e0_Self_90;
struct Unk_143e7e0_Self_508;
struct Unk_243ba30 : Unk_23f5318 {
    ~Unk_243ba30();
    static void operator delete(void*) {}
    u8 field_88[0x8];
    Unk_143e7e0_Self_90* field_90;
    u8 _98[0x8];
    u64 field_a0;
    u8 _a8[0x20];
    u8 field_c8[0x440];
    Unk_143e7e0_Self_508* field_508;
};
PKMN_OFFSET_ASSERT(Unk_243ba30, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_243ba30, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_243ba30, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_243ba30, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_243ba30, field_508, 0x508);
struct Unk_143e7e0_Self_508_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13a4f20 {
    ~Unk_13a4f20();
};
struct Unk_143e7e0_Self_90 {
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
struct Unk_143e7e0_Self_508 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_143e7e0_Self_508, field_48, 0x48);
struct Unk_243bb40 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_243bb40() {}
};
extern u64 Unk_27f0a98;

// 0x710143e7e0
Unk_243ba30::~Unk_243ba30() {
    Unk_143e7e0_Self_508* p0 = field_508;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_143e7e0_Self_508_48*>(&p0->field_48)->vf3();
        field_508 = nullptr;
    }
    reinterpret_cast<Unk_13a4f20*>(field_c8)->~Unk_13a4f20();
    new (reinterpret_cast<u8*>(this) + 0x88) Unk_243bb40;
    Unk_27f0a98 = 0;
    if (field_a0 != 0) {
        field_90->vf23();
    }
    reinterpret_cast<Unk_236d228*>(field_88)->~Unk_236d228();
}
