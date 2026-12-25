// Scope: common
#include <types.h>
#include "wwise/src/Unk_PlacementNew.h"
void Unk_3e7c70(void*);
void Unk_3e7c30(void*);
struct Unk_3f4f10_Item {
    u32 field_0; u32 field_4; u32 field_8; void* field_10;
    Unk_3f4f10_Item() : field_0(0), field_4(0), field_8(0), field_10(nullptr) {}
    ~Unk_3f4f10_Item() { Unk_3e7c30(this); }
    void Unk_Transfer(Unk_3f4f10_Item& o) {
        Unk_3e7c70(this);
        field_0 = o.field_0;
        field_10 = o.field_10;
        field_8 = o.field_8;
        o.field_0 = 0;
        o.field_10 = nullptr;
        o.field_8 = 0;
    }
};
struct Unk_3f4f10_Array {
    Unk_3f4f10_Item* items; u32 count; u32 capacity;
    bool Unk_Grow(u32);
    Unk_3f4f10_Item* Unk_AddLast() {
        u32 n = count;
        if (n >= capacity && !Unk_Grow(4)) return nullptr;
        if (n < capacity) return Unk_PlacementNew(&items[count++]) Unk_3f4f10_Item;
        return nullptr;
    }
    Unk_3f4f10_Item* Unk_Insert(u32);
};
// 0x71003f4f10
Unk_3f4f10_Item* Unk_3f4f10_Array::Unk_Insert(u32 index) {
    u32 n = count;
    if (n >= capacity && !Unk_Grow(4)) return nullptr;
    if (n < capacity) {
        Unk_3f4f10_Item* last = &items[count++];
        Unk_PlacementNew(last) Unk_3f4f10_Item;
        for (Unk_3f4f10_Item* p = last; p > items + index; --p) p->Unk_Transfer(*(p - 1));
        items[index].~Unk_3f4f10_Item();
        Unk_PlacementNew(&items[index]) Unk_3f4f10_Item;
        return &items[index];
    }
    return nullptr;
}
