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
struct Unk_1255270_Self_550;
struct Unk_1255270_Self_588;
struct Unk_2427078 : Unk_23f41d0 {
    ~Unk_2427078();
    static void operator delete(void*) {}
    Unk_1255270_Self_550* field_550;
    u8 _558[0x28];
    u8 field_580[0x8];
    Unk_1255270_Self_588* field_588;
    u8 _590[0x8];
    u64 field_598;
};
PKMN_OFFSET_ASSERT(Unk_2427078, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_2427078, field_580, 0x580);
PKMN_OFFSET_ASSERT(Unk_2427078, field_588, 0x588);
PKMN_OFFSET_ASSERT(Unk_2427078, field_598, 0x598);
struct Unk_1255270_Self_588 {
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
struct Unk_1255270_Self_550_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1255270_Self_550 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1255270_Self_550, field_48, 0x48);
struct Unk_2426f58 {
    virtual ~Unk_2426f58();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_2426f58() {}
};
struct Unk_2426f98 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_2426f98() {}
};
struct Unk_23daca0 {
    virtual ~Unk_23daca0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_23daca0() {}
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
    u8 _58[0x8];
};
struct Unk_1255690_Self_60;
struct Unk_1255690_Self_78;
struct Unk_1255690_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1255690_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1255690_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1255690_Self_78, field_48, 0x48);
struct Unk_1255690_Self_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1255690_Self_60, field_48, 0x48);
extern u64 Unk_27eda20;

// 0x7101255270
Unk_2427078::~Unk_2427078() {
    new (reinterpret_cast<u8*>(this) + 0x558) Unk_2426f58;
    new (reinterpret_cast<u8*>(this) + 0x580) Unk_2426f98;
    Unk_27eda20 = 0;
    if (field_598 != 0) {
        field_588->vf23();
    }
    reinterpret_cast<Unk_236d228*>(field_580)->~Unk_236d228();
    new (reinterpret_cast<u8*>(this) + 0x558) Unk_23daca0;
    Unk_1255270_Self_550* p0 = field_550;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1255270_Self_550_48*>(&p0->field_48)->vf3();
        field_550 = nullptr;
    }
}
