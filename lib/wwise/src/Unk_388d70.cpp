// Scope: common
#include <types.h>
#include "wwise/src/Unk_KeyArray.h"
struct Unk_388d70_Key {
    u64 field_0;
    u32 field_8;
    u64 : 0;
    u32 field_10;
    alignas(8) u8 field_18;
    alignas(8) u8 field_20;
    u64 field_28;
    Unk_388d70_Key() : field_0(0), field_8(0), field_10(0), field_18(0xff), field_20(0xff), field_28(0) {}
};
struct Unk_388d70_Item {
    Unk_388d70_Key field_0;
    u64 field_30;
    u64 field_38;
    Unk_388d70_Item() : field_30(0), field_38(0) {}
    Unk_388d70_Item& operator=(const Unk_388d70_Item& o) { field_0 = o.field_0; field_30 = o.field_30; field_38 = o.field_38; return *this; }
};
// 0x7100388d70
bool Unk_388d70(void* a0, u32 a1) {
    auto* self = static_cast<Unk_GrowArray<Unk_388d70_Item, Unk_PoolDefault>*>(a0);
    u32 reserved = self->field_c + a1;
    Unk_388d70_Item* items = static_cast<Unk_388d70_Item*>(Unk_PoolDefault::Alloc(sizeof(Unk_388d70_Item) * reserved));
    if (items == nullptr)
        return false;
    size_t length = self->Length();
    if (self->field_0 != nullptr && self->field_0 != items) {
        for (size_t i = 0; i < length; i++) {
            Unk_PlacementNew(items + i) Unk_388d70_Item;
            items[i] = self->field_0[i];
            self->field_0[i].~Unk_388d70_Item();
        }
        Unk_PoolDefault::Free(self->field_0);
    }
    self->field_0 = items;
    self->field_c = reserved;
    return true;
}
