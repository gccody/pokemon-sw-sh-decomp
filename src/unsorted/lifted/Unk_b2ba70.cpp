// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
struct Unk_23f41d0_0 {
    virtual ~Unk_23f41d0_0();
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
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f41d0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f41d0 : Unk_23f41d0_0, Unk_23f41d0_48, Unk_23f41d0_50 {
    ~Unk_23f41d0();
    Unk_23f41d0(Unk_239a418_Allocator*);
    u8 _58[0x4f8];
};
struct Unk_23ce890 : Unk_23f41d0 {
    ~Unk_23ce890();
    Unk_23ce890(void*, u64);
    u64 field_550;
    u8 field_558[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23ce890, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_23ce890, field_558, 0x558);
struct Unk_23ce9d8 {
    Unk_23ce9d8();
};

// 0x7100b2ba70
Unk_23ce890::Unk_23ce890(void* a0, u64 a1) : Unk_23f41d0(static_cast<Unk_239a418_Allocator*>(a0)) {
    field_550 = a1;
    new (reinterpret_cast<Unk_23ce9d8*>(field_558)) Unk_23ce9d8();
}
