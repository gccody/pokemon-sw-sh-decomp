// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_10dfb30_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418* vf2(u64, u64);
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
struct Unk_239a418 {
    Unk_239a418();
    u64 _0[0x1];
    Unk_10dfb30_Arg1* field_8;
    Unk_239a418* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x38];
    u64 field_60;
    u32 field_68;
    u8 _6c[0x4];
    u8 field_70[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239a418, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239a418, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239a418, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239a418, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239a418, field_70, 0x70);
struct Unk_10e2ea0_Self_0 {
    u64 _0[0xc];
    u64 field_60;
    u8 _68[0x18];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10e2ea0_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_10e2ea0_Self_0, field_80, 0x80);
struct Unk_10e2ea0_Self {
    Unk_10e2ea0_Self_0* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_10e2ea0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10e2ea0_Self, field_8, 0x8);
extern "C" void* memset(void*, int, unsigned long);

// 0x71010e2ea0
void Unk_10e2ea0(void* a0) {
    Unk_10e2ea0_Self* self = static_cast<Unk_10e2ea0_Self*>(a0);
    Unk_10e2ea0_Self_0* p0 = self->field_0;
    u64 v0 = self->field_8 + 0x60;
    reinterpret_cast<void (*)(void*, u64)>(p0->field_60)(p0->field_80, v0);
}
