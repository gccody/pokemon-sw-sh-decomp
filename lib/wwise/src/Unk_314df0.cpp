// Scope: common
#include "wwise/src/Unk_30d2e0.h"
#include "wwise/src/Unk_KeyArray.h"

extern u32 Unk_2382e78;

struct Unk_314df0_Item {
    u8 _0[4];
    u32 field_4;
    u32 field_8;
    u8 _c[8];
    u32 field_14;
};
PKMN_SIZE_ASSERT(Unk_314df0_Item, 0x18);
PKMN_OFFSET_ASSERT(Unk_314df0_Item, field_4, 4);
PKMN_OFFSET_ASSERT(Unk_314df0_Item, field_8, 8);
PKMN_OFFSET_ASSERT(Unk_314df0_Item, field_14, 0x14);

struct Unk_314df0_Self {
    u8 _0[0xb8];
    Unk_KeyArray<u32, Unk_2382488_1f8*> field_b8;
    u8 _c8[0x18];
    Unk_Array<Unk_314df0_Item> field_e0;
};
PKMN_OFFSET_ASSERT(Unk_314df0_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_314df0_Self, field_e0, 0xe0);
PKMN_SIZE_ASSERT(Unk_314df0_Self, 0xf0);

// 0x7100314df0: longest wait among the sources at this position, in samples.
s32 Unk_314df0(void* a0, u32 position) {
    auto* self = static_cast<Unk_314df0_Self*>(a0);
    if (self->field_e0.IsEmpty())
        return 0;
    s32 result = 0;
    for (auto it = self->field_e0.Begin(); it != self->field_e0.End(); ++it) {
        auto& item = *it;
        auto** found = self->field_b8.Exists(item.field_4);
        if (!found || !*found)
            continue;
        const auto* format = *found;
        s32 offset = item.field_8 - position;
        s32 wait = 0;
        if (format->field_c_2 == 1 && (offset < 0 || !format->field_c_1 || item.field_14 != 0))
            wait = format->field_20;
        if ((format->field_18 & 0xffff0000) == 0x110000) {
            if (item.field_14 != 0)
                wait += static_cast<u16>(Unk_2382e78) * 4;
            else
                wait += static_cast<u16>(Unk_2382e78);
        }
        wait -= offset > 0 ? offset : 0;
        if (result < wait)
            result = wait;
    }
    return result;
}
