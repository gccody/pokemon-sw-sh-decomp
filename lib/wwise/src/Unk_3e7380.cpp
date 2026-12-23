// Scope: common
#include <types.h>
#include "wwise/src/Unk_KeyArray.h"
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
    u32 field_0;
    Unk_3e7380_Array<Unk_3e7380_S, Unk_Pool2385820> field_8;
    Unk_3e7380_Item& operator=(Unk_3e7380_Item& other) {
        field_0 = other.field_0;
        field_8.Transfer(other.field_8);
        return *this;
    }
};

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
