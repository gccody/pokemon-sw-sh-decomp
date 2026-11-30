// Scope: common
//
// Unk_2426e88 (src/unsorted/Unk_12538b0.h): its destructor is its key
// function, so its vtables and thunks are emitted here. Placeholder names:
// rename once the classes are known.
#include "unsorted/Unk_12538b0.h"

// 0x71012538b0
u32 Unk_2426e88::vf7() {
    return 1;
}

// 0x71012538c0
void Unk_2426e88::vf8() {
    field_68 = 0;
}

// 0x7101253c20: runs the target's callable, if it has one.
void Unk_2426e88::vf10() {
    Unk_2426e88_Target* target = field_90;
    if (target->field_80.field_0 != nullptr)
        target->field_80.field_0(target->field_a0);
}

// 0x7101253c40 (D2, its D1), 0x7101253ca0 (D0), thunks for +0x48
// (0x7101253d10 D1, 0x7101253d70 D0) and +0x50 (0x7101253df0 D1,
// 0x7101253e50 D0)
Unk_2426e88::~Unk_2426e88() {}

// 0x7101253d00
// 0x7101253dd0
// 0x7101253de0
const Unk_239a418_Type* Unk_2426e88::vf_type() {
    return Unk_GetType();
}
