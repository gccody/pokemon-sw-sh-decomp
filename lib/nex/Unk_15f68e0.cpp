// Scope: common
#include "Unk_15f62f0.h"

struct Unk_15c8420;
struct Unk_15c8420_arg1;
void Unk_15c8420_set(Unk_15c8420*, Unk_15c8420_arg1*);

// 0x71015f68e0
bool Unk_15f68e0(void* a0, void* a1, void* a2) {
    Unk_15f6560_Queue* self = static_cast<Unk_15f6560_Queue*>(a0);
    Unk_15f62f0_Guard guard(self->field_90);
    if (self->field_8.Unk_IsEmpty()) {
        return false;
    }
    Unk_15f6560_Entry* entry = self->field_8.Unk_Front();
    Unk_15c8420_set(reinterpret_cast<Unk_15c8420*>(entry->field_0), static_cast<Unk_15c8420_arg1*>(a1));
    Unk_1618200(a2, &entry->field_8);
    self->field_8.Unk_Pop();
    self->Unk_Recycle(entry);
    self->field_0 = self->field_8.Unk_IsEmpty();
    self->field_1 = false;
    return true;
}
