// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_167dc60_Self_558 {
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
    u8 _8[0xa58];
    u32 field_a60;
    u8 _a64[0x6];
    u16 field_a6a;
};
PKMN_OFFSET_ASSERT(Unk_167dc60_Self_558, field_a60, 0xa60);
PKMN_OFFSET_ASSERT(Unk_167dc60_Self_558, field_a6a, 0xa6a);
struct Unk_167dc60_Self {
    u64 _0[0xab];
    Unk_167dc60_Self_558* field_558;
};
PKMN_OFFSET_ASSERT(Unk_167dc60_Self, field_558, 0x558);
struct Unk_167dc60_Arg1 {
    u64 _0[0x2];
    u16 field_10;
    u16 field_12;
};
PKMN_OFFSET_ASSERT(Unk_167dc60_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_167dc60_Arg1, field_12, 0x12);
struct Unk_167dd90_Self_558 {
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
    virtual void vf17(u32, u64);
};
struct Unk_167dd90_Self {
    u64 _0[0xab];
    Unk_167dd90_Self_558* field_558;
};
PKMN_OFFSET_ASSERT(Unk_167dd90_Self, field_558, 0x558);
struct Unk_167e900_Self {
    u8 _0[0x53];
    u8 field_53;
    u8 _54[0x20];
    u8 field_74[0x8];
};
PKMN_OFFSET_ASSERT(Unk_167e900_Self, field_53, 0x53);
PKMN_OFFSET_ASSERT(Unk_167e900_Self, field_74, 0x74);
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x710167dc60
void Unk_167dc60(void* a0, void* a1) {
    Unk_167dc60_Self* self = static_cast<Unk_167dc60_Self*>(a0);
    Unk_167dc60_Arg1* p1_ = static_cast<Unk_167dc60_Arg1*>(a1);
    self->field_558->vf10();
    Unk_167dc60_Self_558* p0 = self->field_558;
    p0->field_a6a = p1_->field_12;
    p0->field_a60 = p1_->field_10;
}

// 0x710167dd90
void Unk_167dd90(void* a0, u64 a1) {
    Unk_167dd90_Self* self = static_cast<Unk_167dd90_Self*>(a0);
    self->field_558->vf10();
    self->field_558->vf17(0, a1);
}

// 0x710167e870
u64 Unk_167e870(u64 a0, u32 a1) {
    return a0 + static_cast<s64>(static_cast<s32>(a1)) * static_cast<s64>(0x488) + 0x560;
}

// 0x710167e900
void Unk_167e900(void* a0, void* a1) {
    Unk_167e900_Self* self = static_cast<Unk_167e900_Self*>(a0);
    if (a1 == nullptr) {
        return;
    }
    if (self->field_53 != 2) {
        return;
    }
    memcpy(a1, reinterpret_cast<const void*>(self->field_74), 6);
}
