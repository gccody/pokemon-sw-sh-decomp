// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_16aa010_Self {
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
    virtual void vf17(u64, u32, u32, bool, bool, bool, bool);
};
struct Unk_16bd500_Self {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u32 field_38;
    u8 _3c[0x4];
    u16 field_40;
    u8 field_42;
    u8 _43[0xd];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_16bd500_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_16bd500_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16bd500_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_16bd500_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_16bd500_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_16bd500_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_16bd500_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16bd500_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16bd500_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16bd500_Self, field_42, 0x42);
PKMN_OFFSET_ASSERT(Unk_16bd500_Self, field_50, 0x50);

// 0x71016aa010
void Unk_16aa010(void* a0, u64 a1, u32 a2, bool a3, bool a4, bool a5, bool a6) {
    Unk_16aa010_Self* self = static_cast<Unk_16aa010_Self*>(a0);
    self->vf17(a1, 0xff, a2, a3, a4, a5, a6);
}

// 0x71016bd500
void Unk_16bd500(void* a0) {
    Unk_16bd500_Self* self = static_cast<Unk_16bd500_Self*>(a0);
    self->field_0 = 0;
    self->field_8 = 0;
    self->field_10 = 0;
    self->field_18 = 0;
    self->field_20 = 0;
    self->field_28 = 0;
    self->field_30 = 0x40001f4;
    self->field_38 = 0;
    self->field_40 = 0x5fd;
    self->field_42 = -1;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x44) = 0;
    self->field_50 = 0;
}
