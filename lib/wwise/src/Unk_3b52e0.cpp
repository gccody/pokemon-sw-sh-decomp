// Scope: common
#include <types.h>
#include "wwise/src/list2.h"
struct Unk_3b52e0_Item {
    void* field_0;
    u32 field_8;
};
struct Unk_3b52e0_Self {
    u64 _0[0x2];
    Unk_List2Ex<Unk_3b52e0_Item> field_10;
};

// 0x71003b52e0
u32 Unk_3b52e0(u64 a0, void* a1, u32 a2) {
    Unk_3b52e0_Self* self = reinterpret_cast<Unk_3b52e0_Self*>(a0);
    if (a1 == nullptr) {
        return 0x1f;
    }
    Unk_3b52e0_Item* item = self->field_10.AddLast();
    if (item == nullptr) {
        return 2;
    }
    item->field_0 = a1;
    item->field_8 = a2;
    return 1;
}
