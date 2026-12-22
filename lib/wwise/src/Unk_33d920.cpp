// Scope: common
// The base class of the actions, and the function that creates one by its kind.
// Placeholder names.
#include "Unk_33d920.h"

extern void* Unk_237eb18[];

// 0x710033d850
void Unk_33d850(Unk_33d850_T* self, u32 type, u32 id) {
    Unk_363510(self, id);
    Unk_SetVtable(self, Unk_237eb18);
    self->field_18 = nullptr;
    self->field_20.field_0 = nullptr;
    self->field_28.field_0 = nullptr;
    self->field_30 = 0;
    self->field_34 = static_cast<u16>(type);
    self->field_36_0 = 4;
    self->field_36_5 = false;
    self->field_36_6 = false;
    self->field_36_7 = false;
}

// 0x710033d920
Unk_33d850_T* Unk_33d920(u32 type, u32 id) {
    switch (type & 0xff00) {
    case 0x100:
        return Unk_33ce00(type, id);
    case 0x200:
        return Unk_33fa20(type, id);
    case 0x300:
        return Unk_33fc30(type, id);
    case 0x400:
        return Unk_33f430(type, id);
    case 0x600:
    case 0x700:
        return Unk_33eb40(type, id);
    case 0x800:
    case 0x900:
        return Unk_340b70(type, id, 2);
    case 0xa00:
    case 0xb00:
        return Unk_340b70(type, id, 0);
    case 0xc00:
    case 0xd00:
        return Unk_340b70(type, id, 5);
    case 0xe00:
    case 0xf00:
        return Unk_340b70(type, id, 3);
    case 0x1000:
    case 0x1100:
        return Unk_3405d0(type, id);
    case 0x1200:
        return Unk_340480(type, id);
    case 0x1300:
    case 0x1400:
        return Unk_340f50(type, id);
    case 0x1900:
        return Unk_340d00(type, id);
    case 0x1a00:
    case 0x1b00:
        return Unk_340350(type, id);
    case 0x1c00:
        return Unk_33f870(type, id);
    case 0x1d00:
        return Unk_33ffc0(type, id);
    case 0x1e00:
        return Unk_33f540(type, id);
    case 0x1f00:
        return Unk_33fe40(type, id);
    case 0x2000:
    case 0x3000:
        return Unk_340b70(type, id, 4);
    case 0x2100:
        return Unk_340750(type, id);
    case 0x2200:
        return Unk_340df0(type, id);
    default:
        return nullptr;
    }
}
