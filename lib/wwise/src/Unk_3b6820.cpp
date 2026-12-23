// Scope: common
#include <types.h>
#include "wwise/src/sorted_array.h"

struct Unk_3b6820_Value {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual u32 vf4();
};

namespace {
struct Unk_24deeb8_Item {
    u32 key;
    Unk_3b6820_Value* field_8;
};
struct Unk_24deeb8_Items : Unk_SortedKeyArray<u32, Unk_24deeb8_Item, Unk_KeyIsMember<u32, Unk_24deeb8_Item>, Unk_PoolDefault> {
    Iterator Erase(Iterator& it) {
        Unk_24deeb8_Item* last = this->field_0 + this->field_8 - 1;
        for (Iterator p = it; p.item < last; ++p)
            p.item[0] = p.item[1];
        this->field_8--;
        return it;
    }
    void Unset(u32 key) {
        bool found;
        Unk_24deeb8_Item* item = this->BinarySearch(key, found);
        if (found) {
            Iterator it;
            it.item = item;
            Erase(it);
        }
    }
};
}
extern "C" Unk_24deeb8_Items Unk_24deeb8;

// 0x71003b6820
void Unk_3b6820(void* a0) {
    Unk_Array<u32, Unk_PoolDefault>* self = static_cast<Unk_Array<u32, Unk_PoolDefault>*>(a0);
    for (Unk_Array<u32, Unk_PoolDefault>::Iterator it = self->Begin(); it != self->End(); ++it) {
        u32 key = *it;
        Unk_24deeb8_Item* item = Unk_24deeb8.Exists(key);
        if (item != nullptr && item->field_8->vf4() == 0) {
            item->field_8 = nullptr;
            Unk_24deeb8.Unset(key);
        }
    }
    self->RemoveAll();
    if (Unk_24deeb8.IsEmpty()) {
        Unk_24deeb8.Term();
    }
}
