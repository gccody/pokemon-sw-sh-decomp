// Scope: common
// Takes a byte out of the list an ID has. Without users left the ID and what it
// has go too, or else the highest byte left is passed on (compare
// Unk_3f9c50.cpp). Written from the executable. Placeholder names.
#include "wwise/src/Unk_KeyArray.h"

u32 Unk_3fa680(void*, void*, u8);

struct Unk_3f99c0_Obj {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_3f99c0_Owner {
    u8 _0[0x50];
    void* field_50;
    u8 _58[0x18];
    Unk_3f99c0_Obj field_70;
};
PKMN_OFFSET_ASSERT(Unk_3f99c0_Owner, field_50, 0x50);
struct Unk_3f99c0_Data {
    Unk_3f99c0_Obj* field_0;
    u32 field_8;  // refcount
    u8 _c[4];
    Unk_GrowArray<s8> field_10;
};
struct Unk_3f99c0_Value {
    void* field_0;
    Unk_3f99c0_Data* field_8;
};
PKMN_SIZE_ASSERT(Unk_3f99c0_Value, 0x10);
struct Unk_3f99c0_Self {
    void* field_0;
    Unk_KeyArray<u32, Unk_3f99c0_Value> field_8;
};
PKMN_OFFSET_ASSERT(Unk_3f99c0_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3f99c0_Self, field_8, 0x8);

// 0x71003f99c0
u32 Unk_3f99c0(Unk_3f99c0_Self* self, u32 id, u8 old) {
    auto it = self->field_8.FindEx(id);
    if (it == self->field_8.End()) {
        return 2;
    }
    Unk_3f99c0_Data* data = it.item->item.field_8;
    Unk_GrowArray<s8>::Iterator c = data->field_10.Begin();
    Unk_GrowArray<s8>::Iterator ce = data->field_10.End();
    for (; c != ce; ++c) {
        if (static_cast<u8>(*c.item) == old) break;
    }
    if (c != ce) {
        if (data->field_10.field_8 >= 2) {
            *c.item = *(ce.item - 1);
        }
        data->field_10.field_8--;
    }
    if (--data->field_8 == 0) {
        if (data->field_0 != nullptr) {
            data->field_0->vf2();
            data->field_0 = nullptr;
        }
        Unk_3f99c0_Data* d = it.item->item.field_8;
        if (d != nullptr) {
            if (d->field_10.field_0 != nullptr) {
                d->field_10.field_8 = 0;
                Unk_3047c0(Unk_237e820, d->field_10.field_0);
                d->field_10.field_0 = nullptr;
                d->field_10.field_c = 0;
            }
            Unk_3047c0(Unk_237e820, it.item->item.field_8);
            it.item->item.field_8 = nullptr;
        }
        self->field_8.Unset(id);
        return 1;
    }
    Unk_3f99c0_Owner* owner = data->field_0 != nullptr
                                  ? reinterpret_cast<Unk_3f99c0_Owner*>(reinterpret_cast<u8*>(data->field_0) - 0x70)
                                  : nullptr;
    void* target = owner->field_50;
    s8 highest = 0;
    for (Unk_GrowArray<s8>::Iterator o = data->field_10.Begin(); o != data->field_10.End(); ++o) {
        if (*o.item > highest) highest = *o.item;
    }
    Unk_3fa680(target, owner, highest);
    return 2;
}
