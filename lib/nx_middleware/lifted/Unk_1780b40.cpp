// Scope: common
// Font: the texture of a group that is the least full.
// Written from the executable. Placeholder names.
#include <types.h>

struct Unk_1780b40_Item {
    u8 _0[0xc];
    f32 field_c;
    u8 _10[0xc];
};
PKMN_OFFSET_ASSERT(Unk_1780b40_Item, field_c, 0xc);

struct Unk_1780b40_T {
    u8 _0[0x1888];
    u8 field_1888[0x20];
    u8* field_18a8[0x69];
    Unk_1780b40_Item* field_1bf0;
};
PKMN_OFFSET_ASSERT(Unk_1780b40_T, field_1888, 0x1888);
PKMN_OFFSET_ASSERT(Unk_1780b40_T, field_18a8, 0x18a8);
PKMN_OFFSET_ASSERT(Unk_1780b40_T, field_1bf0, 0x1bf0);

// 0x7101780b40
Unk_1780b40_Item* Unk_1780b40(void* a0, u16 group) {
    const Unk_1780b40_T* self = static_cast<const Unk_1780b40_T*>(a0);
    const u8* ids = self->field_18a8[group];
    Unk_1780b40_Item* items = self->field_1bf0;
    u32 best = ids[0];
    u32 count = self->field_1888[group];
    f32 cost = items[best].field_c;
    for (u32 i = 1; i < count; ++i) {
        u32 id = ids[i];
        f32 other = items[id].field_c;
        if (cost < other) {
            cost = other;
            best = id;
        }
    }
    return &items[best];
}

