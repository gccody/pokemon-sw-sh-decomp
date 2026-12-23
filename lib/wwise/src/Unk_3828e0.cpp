// Scope: common
#include <types.h>
#include "wwise/src/containers.h"

namespace {
struct Unk_3828e0_Item {
    void* field_0;
    void* field_8;
};
struct Unk_3828e0_Items : Unk_Array<Unk_3828e0_Item, Unk_PoolDefault> {
    Iterator Erase(Iterator& it) {
        Unk_3828e0_Item* last = this->field_0 + this->field_8 - 1;
        for (Iterator p = it; p.item < last; ++p)
            p.item[0] = p.item[1];
        this->field_8--;
        return it;
    }
};
}
struct Unk_3828e0_Self {
    u8 _0[0x58];
    Unk_3828e0_Items* field_58;
};
PKMN_OFFSET_ASSERT(Unk_3828e0_Self, field_58, 0x58);
void Unk_3a6550(void*);

// 0x71003828e0
void Unk_3828e0(void* a0, u64 a1) {
    Unk_3828e0_Self* self = static_cast<Unk_3828e0_Self*>(a0);
    if (self->field_58 == nullptr) {
        return;
    }
    Unk_3828e0_Items::Iterator it = self->field_58->Begin();
    while (it != self->field_58->End()) {
        if (it.item->field_0 == reinterpret_cast<void*>(a1)) {
            void* p0 = it.item->field_8;
            if (p0 != nullptr) {
                u32 v0 = Unk_237e820;
                Unk_3a6550(p0);
                Unk_3047c0(v0, p0);
            }
            it = self->field_58->Erase(it);
        } else {
            ++it;
        }
    }
}
