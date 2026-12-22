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
struct Unk_23cec70 : Unk_23f41d0 {
    ~Unk_23cec70();
    Unk_23cec70(void*, void*, u64);
    u8 field_550[0x1b0];
    u64 field_700;
    u8 _708[0x8];
    bool field_710;
};
PKMN_OFFSET_ASSERT(Unk_23cec70, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_23cec70, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_23cec70, field_710, 0x710);
struct Unk_23cedd0 {
    Unk_23cedd0();
};
struct Unk_b2e630_Arg2 {
    u8 field_0;
    u8 _1[0xf];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_b2e630_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b2e630_Arg2, field_10, 0x10);
void Unk_b2f890(void*, void*);

// 0x7100b2e630
Unk_23cec70::Unk_23cec70(void* a0, void* a1, u64 a2)
    : Unk_23f41d0(static_cast<Unk_239a418_Allocator*>(a0)) {
    Unk_b2e630_Arg2* p2_ = static_cast<Unk_b2e630_Arg2*>(a1);
    new (reinterpret_cast<Unk_23cedd0*>(field_550)) Unk_23cedd0();
    field_700 = a2;
    field_710 = false;
    if (p2_->field_0 == 0) {
        return;
    }
    Unk_b2f890(&field_710, p2_->field_10);
}
