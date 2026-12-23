// Scope: common
#include <types.h>
#include "wwise/src/sorted_array.h"

namespace {
struct Unk_39c5e0_T {
    u8 _0[0x48];
    s32 field_48;
};
struct Unk_39c5e0_Key {
    Unk_39c5e0_T* field_0;

    Unk_39c5e0_Key() : field_0(nullptr) {}
    Unk_39c5e0_Key(Unk_39c5e0_T* object) : field_0(object) {}

    bool operator<(const Unk_39c5e0_Key& other) const {
        return field_0->field_48 < other.field_0->field_48 || (field_0->field_48 == other.field_0->field_48 && field_0 < other.field_0);
    }
    bool operator>(const Unk_39c5e0_Key& other) const {
        return field_0->field_48 > other.field_0->field_48 || (field_0->field_48 == other.field_0->field_48 && field_0 > other.field_0);
    }
};
struct Unk_39c5e0_Keys : Unk_SortedKeyArray<Unk_39c5e0_Key, Unk_39c5e0_Key, Unk_KeyIsItem<Unk_39c5e0_Key>, Unk_PoolDefault> {
    Iterator Erase(Iterator& it) {
        Unk_39c5e0_Key* last = this->field_0 + this->field_8 - 1;
        for (Iterator p = it; p.item < last; ++p)
            p.item[0] = p.item[1];
        this->field_8--;
        return it;
    }
    void Unset(Unk_39c5e0_Key key) {
        bool found;
        Unk_39c5e0_Key* item = this->BinarySearch(key, found);
        if (found) {
            Iterator it;
            it.item = item;
            Erase(it);
        }
    }
};
}
struct Unk_39c5e0_Self {
    u8 _0[0x48];
    Unk_39c5e0_Keys field_48;
    Unk_39c5e0_Keys field_58;
};
PKMN_OFFSET_ASSERT(Unk_39c5e0_Self, field_58, 0x58);

// 0x710039c5e0
void Unk_39c5e0(void* a0, void* a1) {
    Unk_39c5e0_Self* self = static_cast<Unk_39c5e0_Self*>(a0);
    Unk_39c5e0_T* p1_ = static_cast<Unk_39c5e0_T*>(a1);
    self->field_48.Unset(p1_);
    self->field_58.Unset(p1_);
}
