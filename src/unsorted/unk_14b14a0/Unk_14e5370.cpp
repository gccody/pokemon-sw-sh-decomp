// Scope: common
//
// The constructor and the destructor of a menu of the UI (src/unsorted/unk_14b14a0/Unk_24449a0.h).
// The destructor is its key function: its vtable is emitted here. Placeholder names: rename once
// the classes are known.
#include "gflib3/Unk_New.h"
#include "unsorted/unk_14b14a0/Unk_24449a0.h"

namespace {

// The literal's name; the string object isn't touched.
inline void Unk_SetName(Unk_5cfaf0_Name& name, const Unk_5cfad0_Literal& literal) {
    name.field_0 = literal.field_0;
    name.field_8 = literal.field_8;
    name.field_10 = literal.field_10;
}

}  // namespace

// 0x71014e3350
Unk_24449a0::Unk_24449a0() {
    constexpr Unk_5cfad0_Literal decide = "Play_UI_common_decide";
    for (u32 i = 0; i < 7; i++) {
        field_1f0[i] = Unk_239a4c0_Ref<Unk_23a0e68>(Unk_New().Create<Unk_23a0e68>(field_8, 0x80u));
        field_228[i] = {0, 0};
        Unk_SetName(field_2b8[i], decide);
        Unk_SetName(field_398[i], decide);
        field_478[i] = false;
    }
}

// 0x71014e5370 (its D0 tail-calls it)
Unk_24449a0::~Unk_24449a0() {}
