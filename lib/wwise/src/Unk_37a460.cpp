// Scope: common
#include <types.h>
#include "wwise/src/sorted_array.h"

namespace {
struct Unk_37a460_Item {
    void* key;
    u32 field_8;

    Unk_37a460_Item() {}
};
struct Unk_37a460_Items : Unk_SortedKeyArray<void*, Unk_37a460_Item, Unk_KeyIsMember<void*, Unk_37a460_Item>> {
    void Erase(Iterator& it) {
        Unk_37a460_Item* last = field_0 + field_8 - 1;
        for (Iterator p = it; p.item < last; ++p)
            p.item[0] = p.item[1];
        field_8--;
    }
};
}
struct Unk_37a460_Self {
    u8 _0[0xc8];
    Unk_37a460_Items field_c8;
};
PKMN_OFFSET_ASSERT(Unk_37a460_Self, field_c8, 0xc8);
void Unk_35b5d0(void*);

// 0x710037a460
bool Unk_37a460(void* a0, u64 a1) {
    Unk_37a460_Self* self = static_cast<Unk_37a460_Self*>(a0);
    Unk_37a460_Item* item = self->field_c8.Exists(reinterpret_cast<void*>(a1));
    if (item != nullptr) {
        if (item->field_8 <= 1) {
            Unk_35b5d0(item->key);
            Unk_37a460_Items::Iterator it;
            it.item = item;
            self->field_c8.Erase(it);
        } else {
            --item->field_8;
        }
    }
    return true;
}
