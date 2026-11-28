// Scope: common
//
// The type object 0x7102771610's getter, whose type's parent is the root
// type, and a setter of a gflib3 global pair (0x7102773630) whose second
// field 0x71005d12c0 reads. Placeholder names: rename once they're known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

// The type 0x7102771610: its getter is out of line.
struct Unk_2771610 {
    static const Unk_239a418_Type* Unk_GetType();
};

// 0x71005d11f0
// NON_MATCHING: the original is the inline getter's out-of-line copy (its
// statics are weak, loaded through the GOT): Unk_23994d8::vf5 calls it, and
// Unk_2399568::vf0 inlines it, both in this TU in the original but in
// generated files here (src/unsorted/types/Unk_5d1090.cpp, Unk_5d1100.cpp).
// Defined out of line, its statics are local (adrp/add).
const Unk_239a418_Type* Unk_2771610::Unk_GetType() {
    static Unk_239a418_Type type(&Unk_239a418_RootType());
    return &type;
}

struct Unk_2773630_Pair {
    s32 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_2773630_Pair, field_8, 0x8);

extern Unk_2773630_Pair Unk_2773630 __attribute__((visibility("hidden")));

// 0x71005d12a0
void Unk_5d12a0_set(s32 value0, u64 value1) {
    Unk_2773630.field_0 = value0;
    Unk_2773630.field_8 = value1;
}
