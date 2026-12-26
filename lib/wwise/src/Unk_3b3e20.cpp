// Scope: common
// Takes down what 0x71024bbbd0 points to (Unk_32f750.cpp). Placeholder names.
#include "Unk_KeyArray.h"
#include "Unk_PlacementNew.h"
#include "block_pool.h"

struct Unk_3b4190_Item;
template <class T>
struct Unk_List2Ex {
    void Term();
};
void Unk_3b42a0(void* self);
struct Unk_3b3e20_Use;
struct Unk_3b3e20_Item {
    Unk_3b3e20_Item* next;
    Unk_GrowArray<u64> field_8;
    u64 field_18;
    Unk_ListWithLast<Unk_3b3e20_Use> field_20;
    ~Unk_3b3e20_Item() {
        field_20.last = nullptr;
        field_20.first = nullptr;
        field_8.Term();
    }
};
struct Unk_3b3e20_Object {
    u8 _0[8];
    void* field_8;
    Unk_GrowArray<u64> field_10;
};
struct Unk_3b3e20_Entry {
    u64 field_0;
    Unk_3b3e20_Object* field_8;
};
struct Unk_3b3e20_T {
    Unk_GrowArray<Unk_3b3e20_Entry> field_0;
    u8 field_10[0x30];
    u8 field_40[0x48];
    Unk_ListWithLast<Unk_3b3e20_Item> field_88;
    Unk_ListWithLast<Unk_3b3e20_Item> field_98;
};
PKMN_OFFSET_ASSERT(Unk_3b3e20_T, field_88, 0x88);
static inline void Unk_DeleteAll(Unk_ListWithLast<Unk_3b3e20_Item>& list) {
    auto it = list.BeginEx();
    while (it != list.End()) {
        Unk_3b3e20_Item* item = *it;
        it = list.Erase(it);
        Unk_Delete(item);
    }
    list.RemoveAll();
}

// 0x71003b3e20: destroys what its four containers hold
void Unk_3b3e20(void* a0) {
    Unk_3b3e20_T* self = static_cast<Unk_3b3e20_T*>(a0);
    auto it = self->field_0.Begin();
    while (self->field_0.End() != it) {
        Unk_3b3e20_Object* object = (*it).field_8;
        object->field_10.Term();
        object->field_8 = nullptr;
        Unk_3047c0(Unk_237e820, object);
        if (self->field_0.Length() > 1)
            *it = self->field_0.End().item[-1];
        self->field_0.field_8--;
    }
    self->field_0.Term();
    reinterpret_cast<Unk_List2Ex<Unk_3b4190_Item>*>(self->field_10)->Term();
    Unk_3b42a0(self->field_40);
    Unk_DeleteAll(self->field_88);
    Unk_DeleteAll(self->field_98);
}
