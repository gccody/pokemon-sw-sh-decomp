// Scope: common
#include <types.h>
#include "wwise/src/sorted_array.h"

namespace {
struct Unk_359c80_Key {
    u64 field_0;
    u32 field_8;

    bool operator<(const Unk_359c80_Key& other) const {
        return field_0 < other.field_0 || (field_0 == other.field_0 && field_8 < other.field_8);
    }
    bool operator>(const Unk_359c80_Key& other) const {
        return field_0 > other.field_0 || (field_0 == other.field_0 && field_8 > other.field_8);
    }
};
struct Unk_359c80_Item {
    Unk_359c80_Key field_0;
    u32 field_10;

    Unk_359c80_Item() {}
};
PKMN_SIZE_ASSERT(Unk_359c80_Item, 0x18);
struct Unk_359c80_ItemKey {
    static Unk_359c80_Key& Get(Unk_359c80_Item& item) { return item.field_0; }
};
struct Unk_359c80_Id {
    u64 field_0;

    Unk_359c80_Id() {}
    Unk_359c80_Id& operator=(const Unk_359c80_Id& other) {
        field_0 = other.field_0;
        return *this;
    }
};
struct Unk_359c80_IdKey {
    static u64& Get(Unk_359c80_Id& item) { return item.field_0; }
};
struct Unk_359c80_Items : Unk_SortedKeyArray<Unk_359c80_Key, Unk_359c80_Item, Unk_359c80_ItemKey, Unk_PoolDefault> {
    Unk_359c80_Item* Find(Unk_359c80_Key key) const {
        s32 top = 0;
        s32 bottom = this->Length() - 1;
        while (top <= bottom) {
            s32 mid = (bottom - top) / 2 + top;
            if (key.field_0 < this->field_0[mid].field_0.field_0 || (key.field_0 == this->field_0[mid].field_0.field_0 && key.field_8 < this->field_0[mid].field_0.field_8)) {
                bottom = mid - 1;
            } else if (key.field_0 > this->field_0[mid].field_0.field_0 || (key.field_0 == this->field_0[mid].field_0.field_0 && key.field_8 > this->field_0[mid].field_0.field_8)) {
                top = mid + 1;
            } else {
                return this->field_0 + mid;
            }
        }
        return nullptr;
    }
    Iterator Erase(Iterator& it) {
        Unk_359c80_Item* last = this->field_0 + this->field_8 - 1;
        for (Iterator p = it; p.item < last; ++p)
            p.item[0] = p.item[1];
        this->field_8--;
        return it;
    }
    void Unset(Unk_359c80_Key key) {
        bool found;
        Unk_359c80_Item* item = this->BinarySearch(key, found);
        if (found) {
            Iterator it;
            it.item = item;
            Erase(it);
        }
    }
};
struct Unk_359c80_Ids : Unk_SortedKeyArray<u64, Unk_359c80_Id, Unk_359c80_IdKey, Unk_PoolDefault> {
    Iterator Erase(Iterator& it) {
        Unk_359c80_Id* last = this->field_0 + this->field_8 - 1;
        for (Iterator p = it; p.item < last; ++p)
            p.item[0] = p.item[1];
        this->field_8--;
        return it;
    }
    void Unset(u64 key) {
        bool found;
        Unk_359c80_Id* item = this->BinarySearch(key, found);
        if (found) {
            Iterator it;
            it.item = item;
            Erase(it);
        }
    }
};
}
struct Unk_359c80_Self {
    u8 _0[0x18];
    Unk_359c80_Items field_18;
    u64 _28;
    Unk_359c80_Ids field_30;
};
PKMN_OFFSET_ASSERT(Unk_359c80_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_359c80_Self, field_30, 0x30);
struct Unk_359c80_Arg1 {
    u64 _0;
    Unk_Array<u64, Unk_PoolDefault> field_8;
};

// 0x7100359c80
bool Unk_359c80(void* a0, void* a1) {
    Unk_359c80_Self* self = static_cast<Unk_359c80_Self*>(a0);
    Unk_359c80_Arg1* p1_ = static_cast<Unk_359c80_Arg1*>(a1);
    bool removed = false;
    for (Unk_Array<u64, Unk_PoolDefault>::Iterator it = p1_->field_8.Begin(); it != p1_->field_8.End(); ++it) {
        Unk_359c80_Key key;
        key.field_0 = *it;
        key.field_8 = 0;
        Unk_359c80_Item* item = self->field_18.Find(key);
        if (item != nullptr) {
            u64 id = item->field_0.field_0;
            if (id != static_cast<u64>(-1)) {
                Unk_359c80_Item* prev = item - 1;
                if (prev < self->field_18.field_0 || prev->field_0.field_0 != id) {
                    Unk_359c80_Item* next = item + 1;
                    if (next > self->field_18.field_0 + self->field_18.field_8 - 1 || next->field_0.field_0 != id) {
                        self->field_30.Unset(id);
                    }
                }
            }
            Unk_359c80_Items::Iterator place;
            place.item = item;
            self->field_18.Erase(place);
            removed = true;
        }
    }
    return removed;
}
