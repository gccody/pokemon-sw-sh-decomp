// Scope: common
#include <types.h>
#include "wwise/src/sorted_array.h"

namespace {
struct Unk_3e85b0_Self;
struct Unk_3e85b0_Other;
struct Unk_3e85b0_Selves : Unk_Array<Unk_3e85b0_Self*, Unk_Pool2385820> {
    Iterator Erase(Iterator& it) {
        Unk_3e85b0_Self** last = this->field_0 + this->field_8 - 1;
        for (Iterator p = it; p.item < last; ++p)
            p.item[0] = p.item[1];
        this->field_8--;
        return it;
    }
    void Remove(Unk_3e85b0_Self* item) {
        for (Iterator it = this->Begin(); it != this->End(); ++it) {
            if (*it == item) {
                Erase(it);
                return;
            }
        }
    }
};

struct Unk_3e85b0_Other {
    u8 _0[0x28];
    Unk_3e85b0_Selves field_28;
};
struct Unk_3e85b0_Self {
    u8 _0[0x18];
    void* field_18;
    bool field_20;
    Unk_Array<Unk_3e85b0_Other*, Unk_Pool2385820> field_28;
};
}

// 0x71003e85b0
void Unk_3e85b0(void* a0) {
    Unk_3e85b0_Self* self = static_cast<Unk_3e85b0_Self*>(a0);
    Unk_Array<Unk_3e85b0_Other*, Unk_Pool2385820>::Iterator it = self->field_28.Begin();
    while (it.item != self->field_28.field_0 + self->field_28.field_8) {
        (*it)->field_28.Remove(self);
        ++it;
    }
    self->field_28.RemoveAll();
    self->field_28.Term();
    void* p0 = self->field_18;
    if (p0 != nullptr && self->field_20) {
        Unk_Pool2385820::Free(p0);
        self->field_20 = false;
    }
    self->field_18 = nullptr;
}
