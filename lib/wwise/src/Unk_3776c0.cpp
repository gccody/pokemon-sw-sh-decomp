// Scope: common
//
// Adds the item with an ID to the list of those a property belongs to.
// Placeholder names.
#include "containers.h"

struct Unk_3776c0_Item {
    u8 _0[0x10];
    u64 field_10;
    Unk_3776c0_Item* field_18;
};
struct Unk_3776c0_Table {
    Unk_3776c0_Item** field_0;
    u32 field_8;

    Unk_3776c0_Item* Unk_Find(u64 id) const {
        if (field_8 == 0)
            return nullptr;
        u32 bucket = static_cast<u32>(id) % field_8;
        Unk_3776c0_Item* item = field_0[bucket];
        while (item != nullptr && item->field_10 != id)
            item = item->field_18;
        return item;
    }
};
struct Unk_3776c0_Key {
    u64 field_0;
    u64 field_8;
    u64 field_10;

    Unk_3776c0_Key() : field_0(0), field_8(0), field_10(1) {}
};
struct Unk_3776c0_Entry {
    Unk_3776c0_Key field_0;
    Unk_3776c0_Item* field_18;

    Unk_3776c0_Entry() : field_18(nullptr) {}
};
PKMN_SIZE_ASSERT(Unk_3776c0_Entry, 0x20);

static inline void Unk_3776c0_Add(Unk_Array<Unk_3776c0_Entry, Unk_PoolDefault, 8>* list, Unk_3776c0_Key key, Unk_3776c0_Item* item) {
    Unk_3776c0_Entry* entry = list->AddLastGrow();
    if (entry != nullptr) {
        entry->field_0 = key;
        entry->field_18 = item;
    }
}

// 0x71003776c0
void Unk_3776c0(void* a0, void* a1, void* a2) {
    const Unk_3776c0_Table* table = static_cast<const Unk_3776c0_Table*>(a0);
    const Unk_3776c0_Key* key = static_cast<const Unk_3776c0_Key*>(a1);
    Unk_3776c0_Item* item = table->Unk_Find(key->field_0);
    if (item != nullptr)
        Unk_3776c0_Add(static_cast<Unk_Array<Unk_3776c0_Entry, Unk_PoolDefault, 8>*>(a2), *key, item);
}
