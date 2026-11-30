// Scope: common
//
// The test and the writer of a type-12 value, a u8 (src/unsorted/Unk_1345aa0.h).
// Written by tools/scalargen.py: regenerate, don't edit. Placeholder names:
// rename them once the classes are known.
#include "unsorted/Unk_1345aa0.h"

static const u8 kType = 12;

// 0x71013600e0: whether a block is of the type.
bool Unk_13600e0(Unk_13471e0_Store* self, const Unk_13471e0_Entry* entry) {
    return Unk_1345aa0_TypeOf(entry) == kType;
}

// 0x7101360660: writes the type byte and the value.
bool Unk_1360660(Unk_24319f0* self, const u8& value) {
    if (!Unk_1345aa0_CanWrite(self, sizeof(kType) + sizeof(value)))
        return false;
    Unk_1345aa0_WriteValue<u8>(self, kType);
    u8 data = value;
    Unk_1345aa0_Write(self, &data, sizeof(data));
    return true;
}
