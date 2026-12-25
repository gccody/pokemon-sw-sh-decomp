// Scope: common
#include <types.h>
#include "wwise/src/Unk_SortedArray.h"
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
    Unk_3f4f10_Item* Unk_BinarySearch(u32 key, bool& found) const {
        s32 top = static_cast<s32>(count - 1);
        s32 bottom = 0;
        while (top >= bottom) {
            s32 middle = bottom + (top - bottom) / 2;
            u32 current = items[middle].field_0;
            if (key < current)
                top = middle - 1;
            else if (key > current)
                bottom = middle + 1;
            else {
                found = true;
                return items + middle;
            }
        }
        found = false;
        return items != nullptr ? items + bottom : nullptr;
    }
};
// 0x71003f4910
void* Unk_3f4910(void* a0, u32 key) {
    Unk_3f4f10_Array* self = static_cast<Unk_3f4f10_Array*>(a0);
    bool found;
    Unk_3f4f10_Item* item = self->Unk_BinarySearch(key, found);
    if (found) return item;
    if (item != nullptr)
        item = self->Unk_Insert(static_cast<u32>(item - self->items));
    else
        item = self->Unk_AddLast();
    if (item != nullptr) item->field_0 = key;
    return item;
}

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

// 0x71003f5030
bool Unk_3f4f10_Array::Unk_Grow(u32 growBy) {
    u32 reserved = capacity + growBy;
    Unk_3f4f10_Item* moved = static_cast<Unk_3f4f10_Item*>(Unk_Pool2385820::Alloc(sizeof(Unk_3f4f10_Item) * reserved));
    if (moved == nullptr)
        return false;
    size_t length = count;
    if (items != nullptr && items != moved) {
        for (size_t i = 0; i < length; i++) {
            Unk_PlacementNew(moved + i) Unk_3f4f10_Item;
            moved[i].Unk_Transfer(items[i]);
            items[i].~Unk_3f4f10_Item();
        }
        Unk_Pool2385820::Free(items);
    }
    items = moved;
    capacity = reserved;
    return true;
}
