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
    u8 _58[0x528];
};
struct Unk_b2bf60_Self_588;
struct Unk_23ce890 : Unk_23f41d0 {
    ~Unk_23ce890();
    static void operator delete(void*) {}
    u8 field_580[0x8];
    Unk_b2bf60_Self_588* field_588;
    u8 _590[0x8];
    u64 field_598;
};
PKMN_OFFSET_ASSERT(Unk_23ce890, field_580, 0x580);
PKMN_OFFSET_ASSERT(Unk_23ce890, field_588, 0x588);
PKMN_OFFSET_ASSERT(Unk_23ce890, field_598, 0x598);
struct Unk_b2bf60_Self_588 {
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
struct Unk_23ce9d8 {
    virtual ~Unk_23ce9d8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_23ce9d8() {}
};
struct Unk_23cea18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_23cea18() {}
};
struct Unk_23daca0 {
    virtual ~Unk_23daca0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_23daca0() {}
};
extern u64 Unk_27d80d8;

// 0x7100b2bf60
Unk_23ce890::~Unk_23ce890() {
    new (reinterpret_cast<u8*>(this) + 0x558) Unk_23ce9d8;
    new (reinterpret_cast<u8*>(this) + 0x580) Unk_23cea18;
    Unk_27d80d8 = 0;
    if (field_598 != 0) {
        field_588->vf23();
    }
    reinterpret_cast<Unk_236d228*>(field_580)->~Unk_236d228();
    new (reinterpret_cast<u8*>(this) + 0x558) Unk_23daca0;
}
