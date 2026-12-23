// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3338a0_Self {
    u32 field_0;
    u8 _4[0x4];
    u64 field_8;
    u32 field_10;
    u8 _14[0x4];
    u64 field_18;
    u32 field_20;
    u8 _24[0x4];
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
    u64 field_48;
    u32 field_50;
    u8 _54[0x4];
    u64 field_58;
    u32 field_60;
    u8 _64[0x4];
    u64 field_68;
    u32 field_70;
    u8 _74[0x4];
    u64 field_78;
    u64 field_80;
    u32 field_88;
    u16 field_8c;
};
PKMN_OFFSET_ASSERT(Unk_3338a0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3338a0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3338a0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3338a0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3338a0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3338a0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3338a0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_3338a0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_3338a0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_3338a0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_3338a0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_3338a0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_3338a0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_3338a0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_3338a0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_3338a0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_3338a0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_3338a0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_3338a0_Self, field_8c, 0x8c);
extern "C" void* memset(void*, int, unsigned long);

// 0x71003338a0
void Unk_3338a0(void* a0) {
    Unk_3338a0_Self* self = static_cast<Unk_3338a0_Self*>(a0);
    memset(self, 0, 0x90);
    self->field_8 = 0x8000;
    self->field_78 = 0;
    self->field_10 = static_cast<u32>(-2);
    self->field_18 = 0;
    self->field_0 = 0xf;
    self->field_20 = 0x10;
    self->field_80 = 0x10000003f800000;
    self->field_8c = 4;
    self->field_28 = 0x8000;
    self->field_30 = static_cast<u32>(-2);
    self->field_38 = 0;
    self->field_88 = 0xbb80;
    self->field_48 = 0x8000;
    self->field_50 = static_cast<u32>(-2);
    self->field_58 = 0;
    self->field_40 = 0xf;
    self->field_68 = 0x8000;
    self->field_70 = static_cast<u32>(-2);
    self->field_60 = 0xf;
}
