// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1631ca0_Self {
    bool field_0;
    u8 _1[0x7];
    u64 field_8;
    u32 field_10;
    u8 _14[0x4];
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 field_30;
};
PKMN_OFFSET_ASSERT(Unk_1631ca0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1631ca0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1631ca0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1631ca0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1631ca0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1631ca0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1631ca0_Self, field_30, 0x30);
void Unk_1631cd0(void*, void*, u32);

// 0x7101631ca0
void Unk_1631ca0(void* a0, u64 a1, u32 a2) {
    Unk_1631ca0_Self* self = static_cast<Unk_1631ca0_Self*>(a0);
    self->field_18 = 0;
    self->field_20 = 0x100000001;
    self->field_28 = 0xffffffff00000000;
    self->field_0 = false;
    self->field_8 = 0;
    self->field_10 = 0;
    self->field_30 = 1;
    Unk_1631cd0(self, reinterpret_cast<void*>(a1), a2);
}
