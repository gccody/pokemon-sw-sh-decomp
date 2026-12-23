// Scope: common
#include <types.h>
#include "wwise/src/sorted_array.h"

namespace {
struct Unk_39c350_Item {
    u32 _0;
    u32 field_4;
    u8 _8[0x10];
};
struct Unk_39c350_T {
    u8 _0[0x48];
    s32 field_48;
    Unk_Array<Unk_39c350_Item, Unk_PoolDefault> field_50;
};
struct Unk_39c350_Key {
    Unk_39c350_T* field_0;

    Unk_39c350_Key() : field_0(nullptr) {}
    Unk_39c350_Key(Unk_39c350_T* object) : field_0(object) {}

    bool operator<(const Unk_39c350_Key& other) const {
        return field_0->field_48 < other.field_0->field_48 || (field_0->field_48 == other.field_0->field_48 && field_0 < other.field_0);
    }
    bool operator>(const Unk_39c350_Key& other) const {
        return field_0->field_48 > other.field_0->field_48 || (field_0->field_48 == other.field_0->field_48 && field_0 > other.field_0);
    }
};
struct Unk_39c350_Keys : Unk_SortedKeyArray<Unk_39c350_Key, Unk_39c350_Key, Unk_KeyIsItem<Unk_39c350_Key>, Unk_PoolDefault> {
    Iterator Erase(Iterator& it) {
        Unk_39c350_Key* last = this->field_0 + this->field_8 - 1;
        for (Iterator p = it; p.item < last; ++p)
            p.item[0] = p.item[1];
        this->field_8--;
        return it;
    }
    void Unset(Unk_39c350_Key key) {
        bool found;
        Unk_39c350_Key* item = this->BinarySearch(key, found);
        if (found) {
            Iterator it;
            it.item = item;
            Erase(it);
        }
    }
};
}
struct Unk_39c350_Self {
    u32 field_0;
    u8 _4[0x44];
    Unk_39c350_Keys field_48;
    Unk_39c350_Keys field_58;
};
PKMN_OFFSET_ASSERT(Unk_39c350_Self, field_58, 0x58);

// 0x710039c350
bool Unk_39c350(void* a0, void* a1) {
    Unk_39c350_Self* self = static_cast<Unk_39c350_Self*>(a0);
    Unk_39c350_T* p1_ = static_cast<Unk_39c350_T*>(a1);
    for (Unk_Array<Unk_39c350_Item, Unk_PoolDefault>::Iterator it = p1_->field_50.Begin(); it != p1_->field_50.End(); ++it) {
        if ((*it).field_4 == self->field_0) {
            return false;
        }
    }
    self->field_48.Unset(p1_);
    self->field_58.Unset(p1_);
    return true;
}
