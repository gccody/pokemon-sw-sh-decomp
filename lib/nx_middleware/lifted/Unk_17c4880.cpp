// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_17c4880_Self {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u8 field_18[0x8];
    u32 field_20;
    u8 _24[0x14];
    u8 field_38[0x8];
    u32 field_40;
};
PKMN_OFFSET_ASSERT(Unk_17c4880_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_17c4880_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17c4880_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17c4880_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17c4880_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17c4880_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_17c4880_Self, field_40, 0x40);
u64 Unk_17e89c0(void*);

// 0x71017c4880
void Unk_17c4880(void* a0, u64 a1) {
    Unk_17c4880_Self* self = static_cast<Unk_17c4880_Self*>(a0);
    self->field_0 = a1;
    void* p0 = self->field_18;
    self->field_20 = 0x101;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x24) = 0x417fd70a;
    u64 r0 = Unk_17e89c0(p0);
    void* p1 = self->field_38;
    self->field_8 = r0;
    self->field_40 = 0x202;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x44) = 0x417fd70a;
    u64 r1 = Unk_17e89c0(p1);
    self->field_10 = r1;
}
