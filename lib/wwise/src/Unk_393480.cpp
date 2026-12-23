// Scope: common
#include <types.h>
#include "wwise/src/sorted_array.h"

struct Unk_393480_Value {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

namespace {
struct Unk_393480_Item {
    u64 key;
    Unk_393480_Value* field_8;
};
struct Unk_393480_Items : Unk_SortedKeyArray<u64, Unk_393480_Item, Unk_KeyIsMember<u64, Unk_393480_Item>, Unk_PoolDefault> {
    Iterator Erase(Iterator& it) {
        Unk_393480_Item* last = this->field_0 + this->field_8 - 1;
        for (Iterator p = it; p.item < last; ++p)
            p.item[0] = p.item[1];
        this->field_8--;
        return it;
    }
    void Unset(u64 key) {
        bool found;
        Unk_393480_Item* item = this->BinarySearch(key, found);
        if (found) {
            Iterator it;
            it.item = item;
            Erase(it);
        }
    }
};
}
struct Unk_393480_Self {
    u8 _0[0xd0];
    Unk_393480_Items field_d0;
    Unk_393480_Value* field_e0;
    u8 _e8[0x15];
    u8 field_fd[0x2];
};
PKMN_OFFSET_ASSERT(Unk_393480_Self, field_e0, 0xe0);

// 0x7100393480
void Unk_393480(void* a0, u64 a1) {
    Unk_393480_Self* self = static_cast<Unk_393480_Self*>(a0);
    u16 v0 = reinterpret_cast<u16&>(self->field_fd);
    if (v0 & 0x40) {
        return;
    }
    if (a1 != 0) {
        if (v0 & 0x80) {
            return;
        }
        Unk_393480_Item* item = self->field_d0.Exists(a1);
        if (item != nullptr) {
            item->field_8->vf2();
            self->field_d0.Unset(a1);
        }
    } else {
        for (Unk_393480_Items::Iterator it = self->field_d0.Begin(); it != self->field_d0.End(); ++it) {
            it.item->field_8->vf2();
        }
        self->field_d0.RemoveAll();
        if (self->field_e0 != nullptr) {
            self->field_e0->vf2();
            self->field_e0 = nullptr;
        }
    }
}
