// Scope: common
// A 0x28-byte record: its reset and copy. Placeholder names: rename once the
// class is known.
#include <cstring>

#include <types.h>

struct Unk_800d00 {
    u8 field_0[0xf];
    u32 field_10;
    u8 field_14;
    u64 field_18;
    u16 field_20;
    u32 field_24;
};
PKMN_OFFSET_ASSERT(Unk_800d00, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_800d00, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_800d00, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_800d00, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_800d00, field_24, 0x24);
PKMN_SIZE_ASSERT(Unk_800d00, 0x28);

// 0x7100800d00
void Unk_800d00_clear(Unk_800d00* self) {
    self->field_10 = 0;
    self->field_14 = 0;
    self->field_18 = 0;
    self->field_20 = 0;
    self->field_24 = 0;
    memset(self->field_0, 0, sizeof(self->field_0));
}

// 0x7100800d20
void Unk_800d20(Unk_800d00* self, const Unk_800d00* other) {
    *self = *other;
}
