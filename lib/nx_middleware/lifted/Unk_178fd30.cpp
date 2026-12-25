// Scope: common
#include <types.h>

struct Unk_178fd30_Item {
    u16 field_0;
    s16 field_2;
    u8 _4[0xc];
    void* field_10;
    u8 _18[0x10];
};
PKMN_SIZE_ASSERT(Unk_178fd30_Item, 0x28);
PKMN_OFFSET_ASSERT(Unk_178fd30_Item, field_10, 0x10);

struct Unk_178fd30_Self {
    u16 field_0;
    u16 field_2;
    const Unk_178fd30_Item* field_8;
};
PKMN_OFFSET_ASSERT(Unk_178fd30_Self, field_8, 0x8);

// 0x710178fd30
u64 Unk_178fd30(void* a0) {
    const Unk_178fd30_Self* self = static_cast<const Unk_178fd30_Self*>(a0);
    s32 last = -1;
    s32 count = self->field_0;
    for (s32 i = 0; i < count; ++i) {
        const Unk_178fd30_Item& item = self->field_8[i];
        if (item.field_2 < 0 || item.field_10 != nullptr) {
            last = 15;
        } else if (last < item.field_2) {
            last = item.field_2;
        }
    }
    return self->field_2 * sizeof(u64) + (last + 1) * static_cast<s64>(sizeof(u32));
}
