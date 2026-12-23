// Scope: common
#include <types.h>
#include "wwise/src/sorted_array.h"

namespace {
struct Unk_3983c0_Item {
    void* field_0;
    Unk_Array<void*, Unk_PoolDefault> field_8;

    Unk_3983c0_Item& operator=(Unk_3983c0_Item& other) {
        field_0 = other.field_0;
        field_8.Transfer(other.field_8);
        return *this;
    }
};
PKMN_SIZE_ASSERT(Unk_3983c0_Item, 0x18);
struct Unk_3983c0_Items : Unk_Array<Unk_3983c0_Item, Unk_PoolDefault> {
    Iterator Erase(Iterator& it) {
        Unk_3983c0_Item* last = this->field_0 + this->field_8 - 1;
        for (Iterator p = it; p.item < last; ++p)
            p.item[0] = p.item[1];
        this->field_8--;
        return it;
    }
};
typedef Unk_SortedKeyArray<void*, void*, Unk_KeyIsItem<void*>, Unk_PoolDefault> Unk_3983c0_Keys;
}
struct Unk_3983c0_Self {
    u64 _0;
    Unk_3983c0_Items field_8;
};
PKMN_OFFSET_ASSERT(Unk_3983c0_Self, field_8, 0x8);
struct Unk_3983c0_Arg1 {
    u64 _0;
    Unk_3983c0_Keys field_8;
};
PKMN_OFFSET_ASSERT(Unk_3983c0_Arg1, field_8, 0x8);

// 0x71003983c0
void Unk_3983c0(void* a0, void* a1) {
    Unk_3983c0_Self* self = static_cast<Unk_3983c0_Self*>(a0);
    Unk_3983c0_Arg1* p1_ = static_cast<Unk_3983c0_Arg1*>(a1);
    Unk_3983c0_Items::Iterator it = self->field_8.Begin();
    while (it != self->field_8.End()) {
        if (p1_->field_8.Exists((*it).field_0) != nullptr) {
            ++it;
        } else {
            (*it).field_8.Term();
            it = self->field_8.Erase(it);
        }
    }
}
