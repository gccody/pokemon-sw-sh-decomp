// Scope: common
//
// A write of a type-16 value, a u32 (src/unsorted/Unk_1345aa0.h).
// Written by tools/scalargen.py: regenerate, don't edit. Placeholder names:
// rename them once the classes are known.
#include "unsorted/Unk_1345aa0.h"

static const u8 kType = 16;

bool Unk_13607d0(Unk_13471e0_Store* self, const Unk_13471e0_Entry* entry);
bool Unk_1360d50(Unk_24319f0* self, const u32& value);
bool Unk_1360920(Unk_13471e0_Store* self, Unk_13471e0_Entry* entry, const u32& value);
bool Unk_1360b50(Unk_13471e0_Store* self, const u32& key, const u32& value);

// 0x710135f250: writes the value, adding its block if it's not there.
bool Unk_135f250(Unk_13471e0_Store* self, const u32& key, const u32& value) {
    nn::os::LockMutex(&self->field_78);
    bool ok;
    if (self->field_98.load()) {
        if (self->field_58 != nullptr)
            self->field_58->vf12();
        ok = false;
    } else if (Unk_13471e0_Entry* entry = self->Unk_Find(key)) {
        if (!Unk_13607d0(self, entry) && self->field_58 != nullptr)
            self->field_58->vf11(&key);
        ok = Unk_1360920(self, entry, value);
    } else {
        ok = Unk_1360b50(self, key, value);
    }
    nn::os::UnlockMutex(&self->field_78);
    return ok;
}

// 0x7101360920: writes over the value's block.
bool Unk_1360920(Unk_13471e0_Store* self, Unk_13471e0_Entry* entry, const u32& value) {
    nn::os::LockMutex(&self->field_78);
    if (self->field_58 != nullptr)
        self->field_58->vf6(entry);
    bool ok = false;
    if (self->Unk_Resize(entry, sizeof(kType) + sizeof(value))) {
        Unk_24319f0 writer = Unk_13471e0_Store::Unk_Writer(entry);
        ok = Unk_1360d50(&writer, value);
    }
    nn::os::UnlockMutex(&self->field_78);
    return ok;
}

// 0x7101360b50: adds the value's block.
// NON_MATCHING: as the store's Unk_13475a0 (src/unsorted/families/
// Unk_13471e0.h): the original takes the address of field_78 again for
// Unk_Sort's lock instead of reusing the outer lock's, and keeps the result in
// w20, which lets the failure paths share their `mov w20, wzr`.
bool Unk_1360b50(Unk_13471e0_Store* self, const u32& key, const u32& value) {
    nn::os::LockMutex(&self->field_78);
    if (self->field_58 != nullptr)
        self->field_58->vf7(&key);
    bool ok = false;
    Unk_1347cd0_Result added = self->Unk_1347cd0(key, sizeof(kType) + sizeof(value));
    if (Unk_13471e0_Entry* entry = added.field_0) {
        Unk_24319f0 writer = Unk_13471e0_Store::Unk_Writer(entry);
        if (Unk_1360d50(&writer, value)) {
            self->Unk_Sort();
            ok = true;
        } else {
            self->field_38->vf3(added.field_0->field_8, added.field_0->field_10);
            self->field_8.pop_back();
        }
    }
    nn::os::UnlockMutex(&self->field_78);
    return ok;
}
