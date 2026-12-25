// Scope: common
// The zones of a data file: the state each is in now. Placeholder names:
// rename once the class is known.
#include <types.h>

#include "unsorted/Unk_1106320.h"

struct Unk_1518c80_File {
    u8 _0[0x170];
    bool field_170;  // loaded
    u8 _171[0xf];
    u64 field_180;  // the data's size
    u8 _188[0x8];
    const void* field_190;  // the data
};
PKMN_OFFSET_ASSERT(Unk_1518c80_File, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_1518c80_File, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_1518c80_File, field_190, 0x190);

struct Unk_1518c80_Zone {
    u64 field_0;
    bool field_8;
};

struct Unk_1518c80_Self {
    u8 _0[0x68];
    Unk_1518c80_File* field_68;
    u8 _70[0x13c0];
    Unk_1518c80_Zone field_1430[0x40];
};
PKMN_OFFSET_ASSERT(Unk_1518c80_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1518c80_Self, field_1430, 0x1430);

// 0x7101518c80: reads the file's zones, false if it isn't loaded.
bool Unk_1518c80(void* a0) {
    Unk_1518c80_Self* self = static_cast<Unk_1518c80_Self*>(a0);
    Unk_1518c80_File* file = self->field_68;
    if (!file || !file->field_170)
        return false;
    Unk_1106320_Node root = Unk_1106f30(file->field_190, file->field_180);
    const s32 count = root.Unk_11063e0("ZoneMax").Unk_11065b0(0);
    Unk_1106320_Node zones = root.Unk_11063e0("ZoneData");
    for (s32 i = 0; i < count; ++i) {
        if (i >= 0x40)
            break;
        self->field_1430[i].field_0 = Unk_1106cd0(zones.Unk_1106320(i).Unk_11063e0("now"), 0);
        self->field_1430[i].field_8 = false;
    }
    return true;
}
