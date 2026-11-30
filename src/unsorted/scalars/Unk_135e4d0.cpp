// Scope: common
//
// A write of a type-3 value, a bool (src/unsorted/Unk_1345aa0.h).
// Written by tools/scalargen.py: regenerate, don't edit. Placeholder names:
// rename them once the classes are known.
#include "unsorted/Unk_1345aa0.h"

bool Unk_135cfa0(Unk_13471e0_Store* self, const Unk_13471e0_Entry* entry);
bool Unk_135e600(Unk_13471e0_Store* self, Unk_13471e0_Entry* entry, const bool& value);
bool Unk_135e8c0(Unk_13471e0_Store* self, const u32& key, const bool& value);

// 0x710135e4d0: writes the value, adding its block if it's not there.
bool Unk_135e4d0(Unk_13471e0_Store* self, const u32& key, const bool& value) {
    nn::os::LockMutex(&self->field_78);
    bool ok;
    if (self->field_98.load()) {
        if (self->field_58 != nullptr)
            self->field_58->vf12();
        ok = false;
    } else if (Unk_13471e0_Entry* entry = self->Unk_Find(key)) {
        if (!Unk_135cfa0(self, entry) && self->field_58 != nullptr)
            self->field_58->vf11(&key);
        ok = Unk_135e600(self, entry, value);
    } else {
        ok = Unk_135e8c0(self, key, value);
    }
    nn::os::UnlockMutex(&self->field_78);
    return ok;
}
