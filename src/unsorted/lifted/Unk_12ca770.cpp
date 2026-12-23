// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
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
struct Unk_242d0a0 : Unk_23f41d0 {
    ~Unk_242d0a0();
    Unk_242d0a0(void*);
    u8 field_550[0x1f0];
    u64 field_740;
    u8 _748[0x10];
    u8 field_758[0x88];
    u8 field_7e0[0x80];
    u32 field_860;
};
PKMN_OFFSET_ASSERT(Unk_242d0a0, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_242d0a0, field_740, 0x740);
PKMN_OFFSET_ASSERT(Unk_242d0a0, field_758, 0x758);
PKMN_OFFSET_ASSERT(Unk_242d0a0, field_7e0, 0x7e0);
PKMN_OFFSET_ASSERT(Unk_242d0a0, field_860, 0x860);
struct Unk_242d1e8 {
    Unk_242d1e8();
};
struct Unk_236d618 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d618() {}
};

// 0x71012ca770
Unk_242d0a0::Unk_242d0a0(void* a0) : Unk_23f41d0(static_cast<Unk_239a418_Allocator*>(a0)) {
    new (reinterpret_cast<Unk_242d1e8*>(field_550)) Unk_242d1e8();
    field_740 = 0;
    memset(field_7e0, 0, 0x20);
    memset(field_758, 0, 0x28);
    new (reinterpret_cast<u8*>(this) + 0x750) Unk_236d618;
    field_860 = 0;
}
