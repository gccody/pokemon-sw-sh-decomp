// Scope: common
#include <types.h>
#include "wwise/src/sorted_array.h"

struct Unk_3918f0_Value {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

namespace {
struct Unk_3918f0_Item {
    void* key;
    Unk_3918f0_Value* field_8;
};

struct Unk_3918f0_Items : Unk_SortedKeyArray<void*, Unk_3918f0_Item, Unk_KeyIsMember<void*, Unk_3918f0_Item>> {
    void Erase(Iterator& it) {
        Unk_3918f0_Item* last = field_0 + field_8 - 1;
        for (Iterator p = it; p.item < last; ++p)
            p.item[0] = p.item[1];
        field_8--;
    }

    void Unset(void* key) {
        bool found;
        Unk_3918f0_Item* item = BinarySearch(key, found);
        if (found) {
            Iterator it;
            it.item = item;
            Erase(it);
        }
    }
};
}

struct Unk_3918f0_Self {
    u8 _0[0xd0];
    Unk_3918f0_Items field_d0;
};
PKMN_OFFSET_ASSERT(Unk_3918f0_Self, field_d0, 0xd0);
void Unk_3828e0(void*, u64);

// 0x71003918f0
void Unk_3918f0(void* a0, u64 a1) {
    Unk_3918f0_Self* self = static_cast<Unk_3918f0_Self*>(a0);
    Unk_3828e0(self, a1);
    Unk_3918f0_Item* item = self->field_d0.Exists(reinterpret_cast<void*>(a1));
    if (item != nullptr) {
        item->field_8->vf2();
        self->field_d0.Unset(reinterpret_cast<void*>(a1));
    }
}
