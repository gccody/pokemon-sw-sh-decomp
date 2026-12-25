// Scope: common
// Wwise: copies an array of pointers. Placeholder names.
#include "containers.h"

using Unk_3f1870_Array = Unk_Array<void*, Unk_Pool2385820>;

// 0x71003f1870
u32 Unk_3f1870(void* a0, void* a1) {
    Unk_3f1870_Array* self = static_cast<Unk_3f1870_Array*>(a0);
    const Unk_3f1870_Array* other = static_cast<const Unk_3f1870_Array*>(a1);
    self->Term();
    if (!self->Resize(other->Length()))
        return 2;
    for (u32 i = 0; i < other->Length(); i++)
        self->field_0[i] = other->field_0[i];
    return 1;
}
