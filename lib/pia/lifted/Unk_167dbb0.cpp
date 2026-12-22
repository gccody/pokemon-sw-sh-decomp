// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_167dbb0_Result;
struct Unk_167dbb0_Arg1 {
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
    virtual Unk_167dbb0_Result* vf10();
};
struct Unk_167dbb0_Self_20 {
    u64 _0[0x1];
    u64 field_8;
    u16 field_10;
    u16 field_12;
    u8 field_14[0x40];
    u8 field_54;
    u8 field_55[0x183];
    u32 field_1d8;
    u16 field_1dc;
};
PKMN_OFFSET_ASSERT(Unk_167dbb0_Self_20, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_167dbb0_Self_20, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_167dbb0_Self_20, field_12, 0x12);
PKMN_OFFSET_ASSERT(Unk_167dbb0_Self_20, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_167dbb0_Self_20, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_167dbb0_Self_20, field_55, 0x55);
PKMN_OFFSET_ASSERT(Unk_167dbb0_Self_20, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_167dbb0_Self_20, field_1dc, 0x1dc);
struct Unk_167dbb0_Self {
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
    virtual void vf41(void*);
    u8 _8[0x18];
    Unk_167dbb0_Self_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_167dbb0_Self, field_20, 0x20);
struct Unk_167dbb0_Result {
    u64 _0[0x1];
    u64 field_8;
    u16 field_10;
    u16 field_12;
    u8 field_14[0x40];
    u8 field_54;
    u8 field_55[0x183];
    u32 field_1d8;
    u16 field_1dc;
};
PKMN_OFFSET_ASSERT(Unk_167dbb0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_167dbb0_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_167dbb0_Result, field_12, 0x12);
PKMN_OFFSET_ASSERT(Unk_167dbb0_Result, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_167dbb0_Result, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_167dbb0_Result, field_55, 0x55);
PKMN_OFFSET_ASSERT(Unk_167dbb0_Result, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_167dbb0_Result, field_1dc, 0x1dc);
void Unk_168de10(void*, void*);
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x710167dbb0
void Unk_167dbb0(void* a0, void* a1) {
    Unk_167dbb0_Self* self = static_cast<Unk_167dbb0_Self*>(a0);
    Unk_167dbb0_Arg1* p1_ = static_cast<Unk_167dbb0_Arg1*>(a1);
    Unk_168de10(self, p1_);
    Unk_167dbb0_Self_20* p0 = self->field_20;
    Unk_167dbb0_Result* r0 = p1_->vf10();
    u16 v0 = r0->field_1dc;
    p0->field_1dc = v0;
    u64 v1 = r0->field_8;
    p0->field_8 = v1;
    u16 v2 = r0->field_10;
    p0->field_10 = v2;
    u16 v3 = r0->field_12;
    void* p1 = p0->field_14;
    void* p2 = r0->field_14;
    p0->field_12 = v3;
    u8 v4 = r0->field_54;
    memcpy(p1, static_cast<const void*>(p2), static_cast<u64>(v4));
    u8 v5 = r0->field_54;
    p0->field_54 = v5;
    u32 v6 = r0->field_1d8;
    memcpy(p0->field_55, reinterpret_cast<const void*>(r0->field_55), static_cast<u64>(v6));
    u32 v7 = r0->field_1d8;
    p0->field_1d8 = v7;
    self->vf41(r0);
}
