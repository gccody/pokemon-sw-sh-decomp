// Scope: common
#include <types.h>
#include "wwise/src/hash_table.h"

struct Unk_4048d0_Buffer {
    void* field_0;
    u32 field_8;
    ~Unk_4048d0_Buffer() {
        if (field_0 != nullptr)
            Unk_Pool2381488::Free(field_0);
    }
};
struct Unk_4048d0_Item {
    u32 field_0;
    Unk_4048d0_Item* field_8;
    Unk_4048d0_Buffer field_10;
    Unk_4048d0_Buffer field_20;
    Unk_4048d0_Buffer field_30;
    Unk_4048d0_Buffer field_40;
    u8 _50[0x20];
    s32 field_70;
};
struct Unk_4048d0_Policy {
    static u32 Id(const Unk_4048d0_Item* item) { return item->field_0; }
    static Unk_4048d0_Item*& Next(Unk_4048d0_Item* item) { return item->field_8; }
};
struct Unk_4048d0_Self {
    Unk_HashTable<Unk_4048d0_Item, Unk_4048d0_Policy> field_0;
};
struct Unk_4048d0_Arg1 {
    u8 _0[0x90];
    u32 field_90;
};
void Unk_4045e0(void*);

// 0x71004048d0
void Unk_4048d0(void* a0, void* a1) {
    Unk_4048d0_Self* self = static_cast<Unk_4048d0_Self*>(a0);
    auto it = self->field_0.FindEx(static_cast<Unk_4048d0_Arg1*>(a1)->field_90);
    if (it != self->field_0.End()) {
        Unk_4048d0_Item* item = *it;
        if (--item->field_70 <= 0) {
            self->field_0.RemoveItem(it);
            Unk_4045e0(item);
            int pool = Unk_2381488;
            item->~Unk_4048d0_Item();
            Unk_3047c0(pool, item);
        }
        if (self->field_0.field_10 == 0)
            self->field_0.field_0.Term();
    }
}
