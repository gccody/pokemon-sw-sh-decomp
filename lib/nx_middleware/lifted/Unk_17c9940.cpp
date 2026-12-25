// Scope: common
#include <types.h>

struct Unk_17c9940_Resource {
    u8 _0[0x36];
    bool field_36;
};
PKMN_OFFSET_ASSERT(Unk_17c9940_Resource, field_36, 0x36);

struct Unk_17c9940_Data {
    u8 _0[0x20];
    const Unk_17c9940_Resource* field_20;
};
PKMN_OFFSET_ASSERT(Unk_17c9940_Data, field_20, 0x20);

struct Unk_17c9940_Buffer {
    u8 _0[0x58];
};

struct Unk_17c9940_Self {
    u8 _0[0x9];
    bool field_9;
    bool field_a;
    u8 _b[0x25];
    u32 field_30;
    u8 _34[0x44];
    const Unk_17c9940_Data* field_78;
    u8 _80[0x40];
    Unk_17c9940_Buffer* field_c0;
    Unk_17c9940_Buffer field_c8[3];
};
PKMN_OFFSET_ASSERT(Unk_17c9940_Self, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_17c9940_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_17c9940_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_17c9940_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_17c9940_Self, field_c8, 0xc8);

// 0x71017c9940
bool Unk_17c9940(Unk_17c9940_Self* self, u32 mode) {
    switch (mode) {
        case 2:
            if (!self->field_9 && !self->field_a) {
                return false;
            }
        // fall through
        case 1: {
            self->field_9 = false;
            self->field_a = false;
            s32 count = self->field_78->field_20->field_36 ? 3 : 2;
            self->field_30 = static_cast<s32>(self->field_30 + 1) % count;
            self->field_c0 = &self->field_c8[self->field_30];
            return true;
        }
        default:
            return false;
    }
}
