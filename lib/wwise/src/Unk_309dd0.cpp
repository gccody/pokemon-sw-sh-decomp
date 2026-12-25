// Scope: common
#include "wwise/src/Unk_PlacementNew.h"
#include "wwise/src/containers.h"
struct Unk_30a920_Item {
    u32 field_0;
    u32 field_4;
    u64 field_8;
    u64 field_10;
};
typedef Unk_Array<Unk_30a920_Item, Unk_PoolDefault, 2> Unk_30a920_Array;
struct Unk_30a920_Self {
    u8 _0[0x78];
    Unk_30a920_Self* field_78;
    u8 _80[0x60];
    Unk_30a920_Array* field_e0;
};

inline Unk_30a920_Array::Iterator Unk_EraseSwap(Unk_30a920_Array& a, Unk_30a920_Array::Iterator& it) {
    if (a.Length() > 1)
        *it = a.Last();
    a.field_8--;
    return it;
}

// 0x710030a920
void Unk_30a920(Unk_30a920_Self* self, Unk_30a920_Array* a1) {
    if (self->field_78 != nullptr)
        Unk_30a920(self->field_78, a1);
    Unk_30a920_Array* list = self->field_e0;
    if (list != nullptr && !list->IsEmpty()) {
        for (Unk_30a920_Array::Iterator it = list->Begin(); it != list->End(); ++it) {
            Unk_30a920_Array::Iterator at = a1->Begin();
            while (at != a1->End()) {
                if ((*at).field_0 == (*it).field_0)
                    at = Unk_EraseSwap(*a1, at);
                else
                    ++at;
            }
            a1->AddLastGrow(*it);
        }
    }
}

// 0x7100309dd0
u32 Unk_309dd0(Unk_30a920_Self* self, const Unk_30a920_Item* items, u32 count) {
    if (count != 0) {
        if (self->field_e0 != nullptr) {
            self->field_e0->field_8 = 0;
        } else {
            self->field_e0 = new (Unk_237e820) Unk_30a920_Array();
            if (self->field_e0 == nullptr)
                return 2;
            if (self->field_e0->Reserve(count) != 1)
                return 2;
        }
        for (u32 i = 0; i < count; i++) {
            if (self->field_e0->AddLastGrow(*items++) == nullptr)
                return 2;
        }
    } else if (self->field_e0 != nullptr) {
        self->field_e0->Term();
        Unk_Delete(self->field_e0);
        self->field_e0 = nullptr;
    }
    return 1;
}
