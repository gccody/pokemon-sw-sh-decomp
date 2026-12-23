// Scope: common
#include <types.h>
#include "wwise/src/sorted_array.h"

namespace {
struct Unk_39c0c0_T {
    u8 _0[0x48];
    s32 field_48;
};
struct Unk_39c0c0_Key {
    Unk_39c0c0_T* field_0;

    Unk_39c0c0_Key() : field_0(nullptr) {}
    Unk_39c0c0_Key(Unk_39c0c0_T* object) : field_0(object) {}

    bool operator<(const Unk_39c0c0_Key& other) const {
        return field_0->field_48 < other.field_0->field_48 || (field_0->field_48 == other.field_0->field_48 && field_0 < other.field_0);
    }
    bool operator>(const Unk_39c0c0_Key& other) const {
        return field_0->field_48 > other.field_0->field_48 || (field_0->field_48 == other.field_0->field_48 && field_0 > other.field_0);
    }
};
struct Unk_39c0c0_Keys : Unk_SortedKeyArray<Unk_39c0c0_Key, Unk_39c0c0_Key, Unk_KeyIsItem<Unk_39c0c0_Key>, Unk_PoolDefault> {
    Iterator Erase(Iterator& it) {
        Unk_39c0c0_Key* last = this->field_0 + this->field_8 - 1;
        for (Iterator p = it; p.item < last; ++p)
            p.item[0] = p.item[1];
        this->field_8--;
        return it;
    }
    void Unset(Unk_39c0c0_Key key) {
        bool found;
        Unk_39c0c0_Key* item = this->BinarySearch(key, found);
        if (found) {
            Iterator it;
            it.item = item;
            Erase(it);
        }
    }
};
}
void** Unk_378ac0(void*, void*);
struct Unk_39c0c0_Self {
    u8 _0[0x48];
    Unk_39c0c0_Keys field_48;
    Unk_39c0c0_Keys field_58;
};
PKMN_OFFSET_ASSERT(Unk_39c0c0_Self, field_58, 0x58);

// 0x710039c0c0
u32 Unk_39c0c0(void* a0, void* a1, bool a2) {
    Unk_39c0c0_Self* self = static_cast<Unk_39c0c0_Self*>(a0);
    Unk_39c0c0_T* p1_ = static_cast<Unk_39c0c0_T*>(a1);
    if (self->field_58.Exists(p1_) == nullptr && self->field_48.Exists(p1_) == nullptr) {
        u32 count = self->field_48.Length() + self->field_58.Length() + 1;
        if (self->field_48.field_c < count && !self->field_48.GrowArray(count * 2 - self->field_48.field_c)) {
            return 0x34;
        }
        if (self->field_58.field_c < count && !self->field_58.GrowArray(count * 2 - self->field_58.field_c)) {
            return 0x34;
        }
        Unk_39c0c0_T** item = reinterpret_cast<Unk_39c0c0_T**>(Unk_378ac0(a2 ? &self->field_48 : &self->field_58, p1_));
        if (item != nullptr) {
            *item = p1_;
        }
    }
    return 1;
}
