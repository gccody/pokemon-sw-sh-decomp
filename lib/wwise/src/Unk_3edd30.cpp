// Scope: common
#include <types.h>
#include "wwise/src/hash_table.h"

struct Unk_3edd30_Item {
    u8 _0[0x38];
    u64 field_38;
    Unk_3edd30_Item* field_40;
};
struct Unk_3edd30_Policy {
    static u64 Id(const Unk_3edd30_Item* item) { return item->field_38; }
    static Unk_3edd30_Item*& Next(Unk_3edd30_Item* item) { return item->field_40; }
};
struct Unk_3edd30_Self {
    u8 _0[0x18];
    Unk_HashTable<Unk_3edd30_Item, Unk_3edd30_Policy> field_18;
    u8 _30[0x48];
    u8 field_78;
};
void Unk_3ed5e0(void*, void*);

// 0x71003edd30
u32 Unk_3edd30(void* a0, u64 a1) {
    Unk_3edd30_Self* self = static_cast<Unk_3edd30_Self*>(a0);
    auto it = self->field_18.FindEx(a1);
    if (it == self->field_18.End())
        return 0xf;
    Unk_3edd30_Item* item = *it;
    self->field_18.RemoveItem(it);
    Unk_3ed5e0(&self->field_78, item);
    return 1;
}
