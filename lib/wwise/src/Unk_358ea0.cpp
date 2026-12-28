// Scope: common
// Takes a key out of a sorted array, and its object's id out of another when no other key has it.
// Placeholder names.
#include <types.h>
#include "wwise/src/sorted_array.h"

struct Unk_358ea0_Key {
    u64 field_0;
    u32 field_8;

    bool operator<(const Unk_358ea0_Key& other) const {
        return field_0 < other.field_0 || (field_0 == other.field_0 && field_8 < other.field_8);
    }
    bool operator>(const Unk_358ea0_Key& other) const {
        return field_0 > other.field_0 || (field_0 == other.field_0 && field_8 > other.field_8);
    }
};
PKMN_SIZE_ASSERT(Unk_358ea0_Key, 0x10);
struct Unk_358ea0_Item {
    Unk_358ea0_Key field_0;
    u32 field_10;

    Unk_358ea0_Item() {}
};
PKMN_SIZE_ASSERT(Unk_358ea0_Item, 0x18);
struct Unk_358ea0_ItemKey {
    static Unk_358ea0_Key& Get(Unk_358ea0_Item& item) { return item.field_0; }
};
struct Unk_358ea0_Id {
    u64 field_0;

    Unk_358ea0_Id() {}
    Unk_358ea0_Id& operator=(const Unk_358ea0_Id& other) {
        field_0 = other.field_0;
        return *this;
    }
};
PKMN_SIZE_ASSERT(Unk_358ea0_Id, 0x8);
struct Unk_358ea0_IdKey {
    static u64& Get(Unk_358ea0_Id& item) { return item.field_0; }
};
struct Unk_358ea0_Items : Unk_SortedKeyArray<Unk_358ea0_Key, Unk_358ea0_Item, Unk_358ea0_ItemKey, Unk_PoolDefault> {
    Unk_358ea0_Item* Find(Unk_358ea0_Key key) const {
        s32 top = 0;
        s32 bottom = this->Length() - 1;
        while (top <= bottom) {
            s32 mid = (bottom - top) / 2 + top;
            if (key < this->field_0[mid].field_0) {
                bottom = mid - 1;
            } else if (key > this->field_0[mid].field_0) {
                top = mid + 1;
            } else {
                return this->field_0 + mid;
            }
        }
        return nullptr;
    }
    Iterator Erase(Iterator& it) {
        Unk_358ea0_Item* last = this->field_0 + this->field_8 - 1;
        for (Iterator p = it; p.item < last; ++p)
            p.item[0] = p.item[1];
        this->field_8--;
        return it;
    }
    void Unset(Unk_358ea0_Key key) {
        bool found;
        Unk_358ea0_Item* item = this->BinarySearch(key, found);
        if (found) {
            Iterator it;
            it.item = item;
            Erase(it);
        }
    }
};
PKMN_SIZE_ASSERT(Unk_358ea0_Items, 0x10);
struct Unk_358ea0_Ids : Unk_SortedKeyArray<u64, Unk_358ea0_Id, Unk_358ea0_IdKey, Unk_PoolDefault> {
    Iterator Erase(Iterator& it) {
        Unk_358ea0_Id* last = this->field_0 + this->field_8 - 1;
        for (Iterator p = it; p.item < last; ++p)
            p.item[0] = p.item[1];
        this->field_8--;
        return it;
    }
    void Unset(u64 key) {
        bool found;
        Unk_358ea0_Id* item = this->BinarySearch(key, found);
        if (found) {
            Iterator it;
            it.item = item;
            Erase(it);
        }
    }
};
PKMN_SIZE_ASSERT(Unk_358ea0_Ids, 0x10);
struct Unk_358ea0_Self {
    u8 _0[0x18];
    Unk_358ea0_Items field_18;
    u64 _28;
    Unk_358ea0_Ids field_30;
};
PKMN_OFFSET_ASSERT(Unk_358ea0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_358ea0_Self, field_30, 0x30);

// 0x7100358ea0
void Unk_358ea0(void* a0, Unk_358ea0_Key key) {
    Unk_358ea0_Self* self = static_cast<Unk_358ea0_Self*>(a0);
    Unk_358ea0_Item* item = self->field_18.Find(key);
    if (item == nullptr) {
        return;
    }
    u64 id = item->field_0.field_0;
    if (id != static_cast<u64>(-1)) {
        Unk_358ea0_Item* prev = item - 1;
        if (prev < self->field_18.field_0 || prev->field_0.field_0 != id) {
            Unk_358ea0_Item* next = item + 1;
            if (next > self->field_18.field_0 + self->field_18.field_8 - 1 || next->field_0.field_0 != id) {
                self->field_30.Unset(id);
            }
        }
    }
    self->field_18.Unset(key);
}
