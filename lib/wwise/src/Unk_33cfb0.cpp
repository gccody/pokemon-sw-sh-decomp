// Scope: common
// Constructors of the classes between the bases and the kinds of actions.
// Placeholder names.
#include "Unk_33d920.h"

extern void* Unk_237ea10[];
extern void* Unk_237ec30[];
extern void* Unk_2380608[];

// 0x710033cfb0
void Unk_33cfb0(Unk_33d2f0_T* self, u32 type, u32 id) {
    Unk_33d2f0(self, type, id);
    Unk_SetVtable(self, Unk_237ea10);
}

// 0x710033ebb0
void Unk_33ebb0(Unk_33d2f0_T* self, u32 type, u32 id) {
    Unk_33d2f0(self, type, id);
    Unk_SetVtable(self, Unk_237ec30);
}

// 0x7100357ac0
void Unk_357ac0(Unk_33d850_T* self, u32 type, u32 id) {
    Unk_33d850(self, type, id);
    Unk_SetVtable(self, Unk_2380608);
}
