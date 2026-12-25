// Scope: common
//
// A rank (0 to 7) from how many of 400 entries are set.
#include <types.h>

struct Unk_137a340_Entry {
    u32 field_0;
    u8 _4[0x2c];
};
PKMN_SIZE_ASSERT(Unk_137a340_Entry, 0x30);

struct Unk_137a340_Self {
    u8 _0[0x80];
    Unk_137a340_Entry field_80[400];
};
PKMN_OFFSET_ASSERT(Unk_137a340_Self, field_80, 0x80);

// 0x710137a340
u32 Unk_137a340(const Unk_137a340_Self* self) {
    static const u32 limits[] = {55, 110, 165, 220, 280, 340, 400};
    u32 count = 0;
    for (s32 i = 0; i < 400; ++i) {
        if (self->field_80[i].field_0 & 1)
            ++count;
    }
    for (u32 i = 0; i < 7; ++i) {
        if (count < limits[i])
            return i;
    }
    return 7;
}
