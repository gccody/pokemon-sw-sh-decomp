// Scope: common
// The action with a list of exceptions. Placeholder names.
#include "Unk_33d920.h"

extern void* Unk_237ea98[];

// 0x710033d2f0
void Unk_33d2f0(Unk_33d2f0_T* self, u32 type, u32 id) {
    Unk_33d850(self, type, id);
    Unk_SetVtable(self, Unk_237ea98);
    self->field_38 = nullptr;
    self->field_40 = 0;
}
