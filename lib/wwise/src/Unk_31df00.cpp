// Scope: common
#include <types.h>
#include "wwise/src/Unk_KeyArray.h"

struct Unk_31df00_Array : Unk_GrowArray<u16> {
    Iterator FindEx(u16 key) const {
        Iterator it = Begin();
        for (Iterator end = End(); it != end; ++it) {
            if (*it == key)
                break;
        }
        return it;
    }
    u16* Exists(u16 key) const {
        Iterator it = FindEx(key);
        return it != End() ? it.item : nullptr;
    }
    bool Has(u16 key) const {
        for (Iterator it = Begin(), end = End(); it != end; ++it) {
            if (*it == key)
                return true;
        }
        return false;
    }
};
struct Unk_31df00_Self {
    u8 _0[0x18];
    Unk_31df00_Array field_18;
};

// 0x710031df00
bool Unk_31df00(void* a0, u16 a1) {
    Unk_31df00_Self* self = static_cast<Unk_31df00_Self*>(a0);
    return self->field_18.Has(a1);
}
