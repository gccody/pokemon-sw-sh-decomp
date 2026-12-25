// Scope: common
// Placeholder names.
#include <types.h>

struct Unk_17ac750_Entry {
    u32 field_0;
    u32 field_4;
    u32 field_8;
};
struct Unk_17ac750_Table {
    u8 _0[0x8];
    u16 field_8;  // how many entries
    Unk_17ac750_Entry field_c[2];
};
PKMN_OFFSET_ASSERT(Unk_17ac750_Table, field_c, 0xc);
struct Unk_17ac750_Self {
    u8 _0[0x60];
    u32 field_60;
    u8 _64[0x44];
    Unk_17ac750_Table* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_17ac750_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_17ac750_Self, field_a8, 0xa8);

// 0x71017ac750: the table's entries, without the first one when it is kept apart
void* Unk_17ac750(void* a0) {
    Unk_17ac750_Self* self = static_cast<Unk_17ac750_Self*>(a0);
    if (self->field_a8 == nullptr)
        return nullptr;
    if (self->field_60 == 0)
        return self->field_a8->field_c;
    if (self->field_a8->field_8 == 1)
        return nullptr;
    return &self->field_a8->field_c[1];
}
