// Scope: common
//
// A static array's destructor: its files' resources released, last to first
// (src/unsorted/Unk_dedc60.h). Written by tools/releasegen.py: regenerate, don't
// edit. Placeholder names: rename them once the arrays are known.
#include "unsorted/Unk_dedc60.h"

// What Unk_27e18a0 holds, as far as the array.
struct Unk_f96ef0_Statics {
    u8 _0[0x50];
    Unk_dedc60_Resource field_50[12];
};
PKMN_OFFSET_ASSERT(Unk_f96ef0_Statics, field_50, 0x50);

extern Unk_f96ef0_Statics Unk_27e18a0 __attribute__((visibility("hidden")));

// 0x7100f96ef0
void Unk_f96ef0(void*) {
    for (int i = 11; i >= 0; i--)
        Unk_27e18a0.field_50[i].~Unk_dedc60_Resource();
}
