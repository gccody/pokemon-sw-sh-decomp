// Scope: common
#include "Unk_15f62f0.h"

struct Unk_15c8420;
struct Unk_15c8420_arg1;
void Unk_15c8420_set(Unk_15c8420*, Unk_15c8420_arg1*);

// 0x71015f6a50
bool Unk_15f6a50(void* a0, void* a1, void* a2) {
    Unk_15f6560_Queue* self = static_cast<Unk_15f6560_Queue*>(a0);
    Unk_15f62f0_Guard guard(self->field_90);
    if (self->field_48.Unk_IsEmpty()) {
        ++self->field_d8;
        return false;
    }
    nn::nex::Buffer* buffer = self->field_e0 != nullptr ? self->field_e0->Unk_Take() : new nn::nex::Buffer(self->field_88, 0);
    if (buffer == nullptr) {
        return false;
    }
    Unk_15f6560_Entry* entry = self->field_48.Unk_Front();
    self->field_48.Unk_Pop();
    Unk_15c8420_set(reinterpret_cast<Unk_15c8420*>(buffer), static_cast<Unk_15c8420_arg1*>(a1));
    entry->field_0 = buffer;
    Unk_1618200(&entry->field_8, a2);
    self->field_8.Unk_Push(entry);
    self->field_0 = false;
    self->field_1 = self->field_8.Unk_IsFull();
    return true;
}
