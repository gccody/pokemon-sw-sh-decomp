// Scope: common
// Adds an entry to the last 50 of a history, and takes all the entries of its
// number out when enough of them are counted. Placeholder names: rename once
// the class is known.
#include <types.h>

struct Unk_138b700_Entry {
    u16 field_0;
    u8 field_2;
};
PKMN_SIZE_ASSERT(Unk_138b700_Entry, 0x4);

struct Unk_138b700_Self {
    u8 _0[0x1660];
    Unk_138b700_Entry field_1660[50];
};
PKMN_OFFSET_ASSERT(Unk_138b700_Self, field_1660, 0x1660);

struct Unk_138b700_Record {
    u8 _0[0x8];
    u32 field_8;
    u8 _c[0x6];
    u8 field_12;
    u8 field_13;
};
PKMN_OFFSET_ASSERT(Unk_138b700_Record, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_138b700_Record, field_12, 0x12);

// 0x710138b700
void Unk_138b700(Unk_138b700_Self* self, const Unk_138b700_Record* record) {
    for (u32 i = 0; i < 49; ++i) {
        self->field_1660[i].field_0 = self->field_1660[i + 1].field_0;
        self->field_1660[i].field_2 = self->field_1660[i + 1].field_2;
    }
    self->field_1660[49].field_0 = record->field_8;
    self->field_1660[49].field_2 = record->field_13;
    s32 count = 0;
    for (u32 i = 0; i < 50; ++i) {
        if (record->field_8 == self->field_1660[i].field_0 && self->field_1660[i].field_2 != 0)
            ++count;
    }
    if (count >= record->field_12) {
        // the last entry stays
        for (u32 i = 0; i < 49; ++i) {
            if (record->field_8 == self->field_1660[i].field_0) {
                self->field_1660[i].field_0 = 0;
                self->field_1660[i].field_2 = 0;
            }
        }
    }
}
