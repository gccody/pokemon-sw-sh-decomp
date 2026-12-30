// Scope: common
//
// The type object 0x7102771610's getter, whose type's parent is the root
// type, and a setter of a gflib3 global pair (0x7102773630) whose second
// field 0x71005d12c0 reads. Placeholder names: rename once they're known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

// Unk_23994d8::vf5 calls the out-of-line copy, while Unk_2399568::vf0
// inlines this getter. The callers are in separate generated files here,
// so retain the copy with its shared local static and guard.
struct Unk_2771610 {
    // 0x71005d11f0
    __attribute__((used)) static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(&Unk_239a418_RootType());
        return &type;
    }
};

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
