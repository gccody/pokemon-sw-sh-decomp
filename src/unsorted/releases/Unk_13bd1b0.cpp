// Scope: common
//
// A static array's destructor: its files' resources released, last to first
// (src/unsorted/Unk_dedc60.h). Written by tools/releasegen.py: regenerate, don't
// edit. Placeholder names: rename them once the arrays are known.
#include "unsorted/Unk_dedc60.h"

// What Unk_27f0060 holds, as far as the array.
struct Unk_13bd1b0_Statics {
    u8 _0[0x20];
    Unk_dedc60_Resource field_20[12];
};
PKMN_OFFSET_ASSERT(Unk_13bd1b0_Statics, field_20, 0x20);

extern Unk_13bd1b0_Statics Unk_27f0060 __attribute__((visibility("hidden")));

// 0x71013bd1b0
void Unk_13bd1b0(void*) {
    for (int i = 11; i >= 0; i--)
        Unk_27f0060.field_20[i].~Unk_dedc60_Resource();
}
