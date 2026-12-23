// Scope: common
#include <types.h>
#include "wwise/src/sorted_array.h"

namespace {
struct Unk_3811e0_Key {
    f32 field_0;
    u32 field_4;
    u32 field_8;
};
struct Unk_3811e0_Item {
    u8 _0[0x270];
    Unk_3811e0_Key field_270;
};

struct Unk_3811e0_Array : Unk_Array<Unk_3811e0_Item*, Unk_PoolDefault, 8> {
    u8 field_10;
    u8 field_11;
    bool field_12;  // which way the items of one priority are sorted

    bool Lesser(const Unk_3811e0_Key& a, const Unk_3811e0_Key& b) const {
        if (a.field_0 == b.field_0) {
            if (field_12) {
                return a.field_8 == b.field_8 ? a.field_4 < b.field_4 : a.field_8 < b.field_8;
            }
            return a.field_8 == b.field_8 ? a.field_4 > b.field_4 : a.field_8 > b.field_8;
        }
        return a.field_0 > b.field_0;
    }
    bool Greater(const Unk_3811e0_Key& a, const Unk_3811e0_Key& b) const {
        if (a.field_0 == b.field_0) {
            if (field_12) {
                return a.field_8 == b.field_8 ? a.field_4 > b.field_4 : a.field_8 > b.field_8;
            }
            return a.field_8 == b.field_8 ? a.field_4 < b.field_4 : a.field_8 < b.field_8;
        }
        return a.field_0 < b.field_0;
    }
    Unk_3811e0_Item** BinarySearch(Unk_3811e0_Key key, bool& found) const {
        s32 top = 0;
        s32 bottom = Length() - 1;
        while (top <= bottom) {
            s32 mid = (bottom - top) / 2 + top;
            if (Lesser(key, field_0[mid]->field_270)) {
                bottom = mid - 1;
            } else if (Greater(key, field_0[mid]->field_270)) {
                top = mid + 1;
            } else {
                found = true;
                return field_0 + mid;
            }
        }
        found = false;
        return field_0 != nullptr ? field_0 + top : nullptr;
    }
};
}

// 0x71003811e0
void* Unk_3811e0(void* a0, u64 a1, u64 a2) {
    auto* self = static_cast<Unk_3811e0_Array*>(a0);
    Unk_3811e0_Key key;
    reinterpret_cast<u64&>(key) = a1;
    key.field_8 = static_cast<u32>(a2);
    bool found;
    Unk_3811e0_Item** item = self->BinarySearch(key, found);
    if (item != nullptr) {
        return self->Insert(static_cast<u32>(item - self->field_0));
    }
    return self->AddLastGrow();
}
