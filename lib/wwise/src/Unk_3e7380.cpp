// Scope: common
#include <types.h>
#include "wwise/src/Unk_SortedArray.h"
template <class T, class A = Unk_PoolDefault>
struct Unk_3e7380_Array : Unk_GrowArray<T, A> {
    Unk_3e7380_Array() {
        this->field_0 = nullptr;
        this->field_8 = 0;
        this->field_c = 0;
    }
};
struct Unk_3e7380_S {
    u8 _0[0x38];
    void* field_38;
    bool field_40;
    ~Unk_3e7380_S() {
        if (field_38 != nullptr && field_40) {
            Unk_Pool2385820::Free(field_38);
            field_40 = false;
        }
        field_38 = nullptr;
    }
};
struct Unk_3e7380_Item {
    u32 key;
    Unk_3e7380_Array<Unk_3e7380_S, Unk_Pool2385820> field_8;
    Unk_3e7380_Item& operator=(Unk_3e7380_Item& other) {
        key = other.key;
        field_8.Transfer(other.field_8);
        return *this;
    }
};

bool Unk_3e7380(void*, u32);
Unk_3e7380_Item* Unk_3e7210(void*, u32);

// 0x71003e5be0
void* Unk_3e5be0(void* a0, u32 key) {
    auto* self = static_cast<Unk_SortedKeyArray<u32, Unk_3e7380_Item, Unk_Pool2385820>*>(a0);
    bool found;
    Unk_3e7380_Item* item = self->BinarySearch(key, found);
    if (found)
        return item;
    if (item != nullptr) {
        item = Unk_3e7210(self, static_cast<u32>(item - self->field_0));
    } else {
        size_t length = self->Length();
        if (length >= self->field_c) {
            if (!Unk_3e7380(self, 1))
                return nullptr;
        }
        if (length >= self->field_c)
            return nullptr;
        item = Unk_PlacementNew(self->field_0 + self->field_8++) Unk_3e7380_Item;
    }
    if (item != nullptr)
        item->key = key;
    return item;
}

// 0x71003e7210
Unk_3e7380_Item* Unk_3e7210(void* a0, u32 index) {
    auto* self = static_cast<Unk_GrowArray<Unk_3e7380_Item, Unk_Pool2385820>*>(a0);
    size_t length = self->Length();
    if (length >= self->field_c) {
        if (!Unk_3e7380(self, 1))
            return nullptr;
    }
    if (length < self->field_c) {
        Unk_3e7380_Item* last = self->field_0 + self->field_8++;
        Unk_PlacementNew(last) Unk_3e7380_Item;
        for (Unk_3e7380_Item* item = last; item > self->field_0 + index; --item)
            item[0] = item[-1];
        (self->field_0 + index)->~Unk_3e7380_Item();
        Unk_PlacementNew(self->field_0 + index) Unk_3e7380_Item;
        return self->field_0 + index;
    }
    return nullptr;
}

// 0x71003e7380
bool Unk_3e7380(void* a0, u32 a1) {
    auto* self = static_cast<Unk_GrowArray<Unk_3e7380_Item, Unk_Pool2385820>*>(a0);
    u32 reserved = self->field_c + a1;
    Unk_3e7380_Item* items = static_cast<Unk_3e7380_Item*>(Unk_Pool2385820::Alloc(sizeof(Unk_3e7380_Item) * reserved));
    if (items == nullptr)
        return false;
    size_t length = self->Length();
    if (self->field_0 != nullptr && self->field_0 != items) {
        for (size_t i = 0; i < length; i++) {
            Unk_PlacementNew(items + i) Unk_3e7380_Item;
            items[i] = self->field_0[i];
            self->field_0[i].~Unk_3e7380_Item();
        }
        Unk_Pool2385820::Free(self->field_0);
    }
    self->field_0 = items;
    self->field_c = reserved;
    return true;
}
