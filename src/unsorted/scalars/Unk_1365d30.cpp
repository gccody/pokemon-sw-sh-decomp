// Scope: common
//
// The test and the writer of a type-15 value, a u64 (src/unsorted/Unk_1345aa0.h).
// Written by tools/scalargen.py: regenerate, don't edit. Placeholder names:
// rename them once the classes are known.
#include "unsorted/Unk_1345aa0.h"

static const u8 kType = 15;

// 0x7101365d30: whether a block is of the type.
bool Unk_1365d30(Unk_13471e0_Store* self, const Unk_13471e0_Entry* entry) {
    return Unk_1345aa0_TypeOf(entry) == kType;
}
