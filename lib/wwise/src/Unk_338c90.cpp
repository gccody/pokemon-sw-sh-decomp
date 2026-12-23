// Scope: common
#include <types.h>
#include "wwise/src/Unk_List2Keep.h"
struct Unk_338c90_Key {
    u64 _0[0x2];
    u32 field_10;
    u8 _14[0x1c];
    u32 field_30;
};
PKMN_OFFSET_ASSERT(Unk_338c90_Key, field_30, 0x30);
struct Unk_338c90_Entry {
    u64 _0[0x1];
    Unk_338c90_Key* field_8;
    u8 _10[0x20];
    u32 field_30;
    u32 field_34;
};
PKMN_OFFSET_ASSERT(Unk_338c90_Entry, field_30, 0x30);
struct Unk_338c90_Item {
    u64 field_0;
    Unk_338c90_Entry* field_8;
};
struct Unk_338c90_Self {
    u64 _0[0x5];
    Unk_List2Keep<Unk_338c90_Item> field_28;
    Unk_List2Keep<Unk_338c90_Item>::Item* field_50;
};
PKMN_OFFSET_ASSERT(Unk_338c90_Self, field_50, 0x50);
void Unk_33a710(void*, u32, void*, u32);

// 0x7100338c90
bool Unk_338c90(void* a0, u32 a1, u32 a2) {
    Unk_338c90_Self* self = static_cast<Unk_338c90_Self*>(a0);
    for (auto* it = self->field_50; it != nullptr; it = it->next) {
        Unk_338c90_Entry* entry = it->item.field_8;
        if (entry->field_8->field_10 == a1 && (a2 == 0 || entry->field_30 == a2)) {
            ++entry->field_34;
        }
    }
    auto it = self->field_28.BeginEx();
    while (it.item != nullptr) {
        Unk_338c90_Entry* entry = it.item->item.field_8;
        if (entry->field_8->field_10 == a1 && (a2 == 0 || entry->field_30 == a2)) {
            Unk_33a710(self, entry->field_8->field_30, entry, 0);
            it = self->field_28.Erase(it);
        } else {
            it.prev = it.item;
            it.item = it.item->next;
        }
    }
    return true;
}
