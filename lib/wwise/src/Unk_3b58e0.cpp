// Scope: common
#include <types.h>
#include "wwise/src/list2.h"
struct Unk_3b58e0_Item {
    u64 field_0;
    u32 field_8;
    u64 field_10;
};
struct Unk_3b58e0_Self {
    u64 _0[0x8];
    Unk_List2Ex<Unk_3b58e0_Item> field_40;
};

// 0x71003b58e0
u32 Unk_3b58e0(void* a0, u64 a1, u64 a2) {
    Unk_3b58e0_Self* self = static_cast<Unk_3b58e0_Self*>(a0);
    Unk_3b58e0_Item* item = self->field_40.AddLast();
    if (item == nullptr) {
        return 2;
    }
    item->field_0 = a1;
    item->field_8 = 0;
    item->field_10 = a2;
    return 1;
}
