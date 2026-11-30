// Scope: common
//
// A static array's destructor: its files' resources released, last to first
// (src/unsorted/Unk_dedc60.h). Written by tools/releasegen.py: regenerate, don't
// edit. Placeholder names: rename them once the arrays are known.
#include "unsorted/Unk_dedc60.h"

// What Unk_27d8368 holds, as far as the array.
struct Unk_b31a50_Statics {
    u8 _0[0x20];
    Unk_dedc60_Resource field_20[12];
};
PKMN_OFFSET_ASSERT(Unk_b31a50_Statics, field_20, 0x20);

extern Unk_b31a50_Statics Unk_27d8368 __attribute__((visibility("hidden")));

// 0x7100b31a50
void Unk_b31a50(void*) {
    for (int i = 11; i >= 0; i--)
        Unk_27d8368.field_20[i].~Unk_dedc60_Resource();
}
