// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1780720_Self;
struct Unk_1310750_Self {
    u64 _0[0x2e27];
    u8 field_17138[0x1ec8];
    bool field_19000;
};
PKMN_OFFSET_ASSERT(Unk_1310750_Self, field_17138, 0x17138);
PKMN_OFFSET_ASSERT(Unk_1310750_Self, field_19000, 0x19000);
struct Unk_1310870_Self {
    u64 _0[0x2e27];
    u8 field_17138[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1310870_Self, field_17138, 0x17138);
void Unk_177fc90(void*);
void Unk_1780720(Unk_1780720_Self*);

// 0x7101310750
void Unk_1310750(void* a0) {
    Unk_1310750_Self* self = static_cast<Unk_1310750_Self*>(a0);
    if (!self->field_19000) {
        return;
    }
    self->field_19000 = false;
    Unk_177fc90(self->field_17138);
    Unk_1780720(reinterpret_cast<Unk_1780720_Self*>(self->field_17138));
}

// 0x7101310870
void Unk_1310870(void* a0) {
    Unk_1310870_Self* self = static_cast<Unk_1310870_Self*>(a0);
    Unk_1780720(reinterpret_cast<Unk_1780720_Self*>(self->field_17138));
}
