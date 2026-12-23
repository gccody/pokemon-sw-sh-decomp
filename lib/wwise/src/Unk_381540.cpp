// Scope: common
#include <types.h>
#include "wwise/src/sorted_array.h"

namespace {
struct Unk_381540_Key {
    f32 field_0;
    u32 field_4;
    u32 field_8;
};
struct Unk_381540_T {
    u8 _0[0x270];
    Unk_381540_Key field_270;
};
struct Unk_381540_Item {
    Unk_381540_T* field_0;

    Unk_381540_Item() {}
    Unk_381540_Item& operator=(const Unk_381540_Item& other) {
        field_0 = other.field_0;
        return *this;
    }
};
struct Unk_381540_Items : Unk_Array<Unk_381540_Item, Unk_PoolDefault> {
    u16 field_10;
    bool field_12;
    Iterator Erase(Iterator& it) {
        Unk_381540_Item* last = this->field_0 + this->field_8 - 1;
        for (Iterator p = it; p.item < last; ++p)
            p.item[0] = p.item[1];
        this->field_8--;
        return it;
    }

    bool Less(const Unk_381540_Key& a, const Unk_381540_Key& b) const {
        if (a.field_0 == b.field_0) {
            if (field_12)
                return a.field_8 == b.field_8 ? a.field_4 < b.field_4 : a.field_8 < b.field_8;
            return a.field_8 == b.field_8 ? a.field_4 > b.field_4 : a.field_8 > b.field_8;
        }
        return a.field_0 > b.field_0;
    }
    bool Greater(const Unk_381540_Key& a, const Unk_381540_Key& b) const {
        if (a.field_0 == b.field_0) {
            if (field_12)
                return a.field_8 == b.field_8 ? a.field_4 > b.field_4 : a.field_8 > b.field_8;
            return a.field_8 == b.field_8 ? a.field_4 < b.field_4 : a.field_8 < b.field_8;
        }
        return a.field_0 < b.field_0;
    }
    Unk_381540_Item* Search(Unk_381540_Key key, bool& found) const {
        s32 top = 0;
        s32 bottom = this->Length() - 1;
        while (top <= bottom) {
            s32 mid = (bottom - top) / 2 + top;
            const Unk_381540_Key& other = this->field_0[mid].field_0->field_270;
            if (Less(key, other)) {
                bottom = mid - 1;
            } else if (Greater(key, other)) {
                top = mid + 1;
            } else {
                found = true;
                return this->field_0 + mid;
            }
        }
        found = false;
        return nullptr;
    }
    bool Unset(Unk_381540_Key key) {
        bool found;
        Unk_381540_Item* item = Search(key, found);
        if (found) {
            Iterator it;
            it.item = item;
            Erase(it);
            return true;
        }
        return false;
    }
};
}
struct Unk_3c0010_T {
    Unk_381540_Items field_0;
    u8 _18[0x10];
    u16 field_28;
};
PKMN_OFFSET_ASSERT(Unk_3c0010_T, field_28, 0x28);
void Unk_3c0340(Unk_3c0010_T*);

// 0x7100381540
void Unk_381540(void* a0, void* a1) {
    Unk_3c0010_T* self = static_cast<Unk_3c0010_T*>(a0);
    Unk_381540_T* p1_ = static_cast<Unk_381540_T*>(a1);
    bool removed = self->field_0.Unset(p1_->field_270);
    if (self->field_0.Length() == 0) {
        Unk_3c0340(self);
    }
    if (removed) {
        self->field_28--;
    }
}
