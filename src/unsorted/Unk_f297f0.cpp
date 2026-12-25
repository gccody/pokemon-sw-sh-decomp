// Scope: common
// Whether the stamp of the newest records' entry is of the third type.
// Placeholder names: rename once the class is known.
#include <types.h>

#include "unsorted/Unk_1106320.h"

struct Unk_f297f0_Record {
    u8 _0[0xc];
    s32 field_c;  // the stamp
    u8 _10[0x90];
};
PKMN_SIZE_ASSERT(Unk_f297f0_Record, 0xa0);

struct Unk_f297f0_Records {
    u8 _0[0x100];
    Unk_f297f0_Record field_100[2 * 0x64];
    u8 _7e00[0x9cec];
    s32 field_11aec;
    s32 field_11af0;
};

struct Unk_f297f0_Self {
    u8 _0[0x5f0];
    void* field_5f0;
    u8 _5f8[0x130];
    Unk_1106320_Node field_728;
};
PKMN_OFFSET_ASSERT(Unk_f297f0_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_f297f0_Self, field_728, 0x728);
PKMN_OFFSET_ASSERT(Unk_f297f0_Records, field_11aec, 0x11aec);

extern Unk_f297f0_Records* Unk_24ba708;

struct Unk_14eebf0;
u32 Unk_14eebf0_call(const Unk_14eebf0* self);

// 0x7100f297f0
bool Unk_f297f0(void* a0) {
    Unk_f297f0_Self* self = static_cast<Unk_f297f0_Self*>(a0);
    const s32 at = Unk_14eebf0_call(static_cast<const Unk_14eebf0*>(self->field_5f0));
    const Unk_f297f0_Records* records = Unk_24ba708;
    // The one of the two lists that isn't being written.
    const Unk_f297f0_Records* list = reinterpret_cast<const Unk_f297f0_Records*>(
        reinterpret_cast<const u8*>(records) + (records->field_11af0 == 8 ? 0 : 0x3e80));
    const s32 index = records->field_11aec - 1 - at;
    const s32 stamp = list->field_100[index].field_c;
    Unk_1106320_Node table = self->field_728.Unk_11063e0("stamp_table");
    for (size_t i = 0; Unk_1106280(table) > i; ++i) {
        if (table.Unk_1106320(i).Unk_11063e0("stampId").Unk_11065b0(0) == stamp)
            return table.Unk_1106320(static_cast<u32>(i)).Unk_11063e0("type").Unk_11065b0(0) == 3;
    }
    return false;
}
