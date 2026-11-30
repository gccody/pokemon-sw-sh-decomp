// Scope: common
//
// A write of a type-15 value, a u64 (src/unsorted/Unk_1345aa0.h).
// Written by tools/scalargen.py: regenerate, don't edit. Placeholder names:
// rename them once the classes are known.
#include "unsorted/Unk_1345aa0.h"

bool Unk_1365d30(Unk_13471e0_Store* self, const Unk_13471e0_Entry* entry);
bool Unk_13662b0(Unk_24319f0* self, const u64& value);
bool Unk_1365e80(Unk_13471e0_Store* self, Unk_13471e0_Entry* entry, const u64& value);
bool Unk_13660b0(Unk_13471e0_Store* self, const u32& key, const u64& value);

// 0x7101365550: writes the value, adding its block if it's not there.
bool Unk_1365550(Unk_13471e0_Store* self, const u32& key, const u64& value) {
    nn::os::LockMutex(&self->field_78);
    bool ok;
    if (self->field_98.load()) {
        if (self->field_58 != nullptr)
            self->field_58->vf12();
        ok = false;
    } else if (Unk_13471e0_Entry* entry = self->Unk_Find(key)) {
        if (!Unk_1365d30(self, entry) && self->field_58 != nullptr)
            self->field_58->vf11(&key);
        ok = Unk_1365e80(self, entry, value);
    } else {
        ok = Unk_13660b0(self, key, value);
    }
    nn::os::UnlockMutex(&self->field_78);
    return ok;
}
