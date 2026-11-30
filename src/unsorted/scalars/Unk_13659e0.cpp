// Scope: common
//
// A read of a type-15 value, a u64 (src/unsorted/Unk_1345aa0.h).
// Written by tools/scalargen.py: regenerate, don't edit. Placeholder names:
// rename them once the classes are known.
#include "unsorted/Unk_1345aa0.h"

static const u8 kType = 15;

Unk_1345aa0_Value<u64> Unk_1365bf0(Unk_2431910* self);

// 0x71013659e0: reads the value, if its block is there.
Unk_1345aa0_Value<u64> Unk_13659e0(Unk_13471e0_Store* self, const u32& key) {
    nn::os::LockMutex(&self->field_78);
    if (self->field_58 != nullptr)
        self->field_58->vf5(&key);
    Unk_1345aa0_Value<u64> result;
    result.field_0 = false;
    if (Unk_13471e0_Entry* entry = self->Unk_Find(key)) {
        Unk_2431910 reader = Unk_13471e0_Store::Unk_Reader(entry);
        result = Unk_1365bf0(&reader);
    }
    nn::os::UnlockMutex(&self->field_78);
    return result;
}

// 0x7101365bf0: reads the type byte and, if it's the type, the value.
Unk_1345aa0_Value<u64> Unk_1365bf0(Unk_2431910* self) {
    Unk_1345aa0_Value<u64> result;
    result.field_0 = false;
    u64 value;
    u8 type;
    if (Unk_1345aa0_Read(self, &type, sizeof(type)) && type == kType) {
        result.field_0 = Unk_1345aa0_Read(self, &value, sizeof(value));
        result.field_value = value;
    }
    return result;
}
