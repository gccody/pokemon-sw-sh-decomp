// Scope: common
#include <types.h>

struct Unk_60f3f0_Item {
    u8 _0[8];
    void* field_8;
    u8 _10[0x30];
};
PKMN_SIZE_ASSERT(Unk_60f3f0_Item, 0x40);
PKMN_OFFSET_ASSERT(Unk_60f3f0_Item, field_8, 0x8);

struct Unk_60f3f0_Range {
    u8 _0[8];
    s32 field_8;
    s32 field_c;
};
PKMN_SIZE_ASSERT(Unk_60f3f0_Range, 0x10);

struct Unk_60f3f0_Self {
    u8 _0[0xb8];
    Unk_60f3f0_Range* field_b8;
    u8 _c0[0x28];
    Unk_60f3f0_Item* field_e8;
};
PKMN_OFFSET_ASSERT(Unk_60f3f0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_60f3f0_Self, field_e8, 0xe8);

// The item with a key, in one range of the items.
// 0x710060f3f0
Unk_60f3f0_Item* Unk_60f3f0(Unk_60f3f0_Self* self, u64 index, void* const* key) {
    const Unk_60f3f0_Range& range = self->field_b8[index];
    for (s32 i = range.field_8; i < range.field_c; ++i) {
        Unk_60f3f0_Item* item = &self->field_e8[i];
        if (item->field_8 == *key)
            return item;
    }
    return nullptr;
}
