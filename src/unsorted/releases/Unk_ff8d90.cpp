// Scope: common
//
// A static array's destructor: its files' resources released, last to first
// (src/unsorted/Unk_dedc60.h). Written by tools/releasegen.py: regenerate, don't
// edit. Placeholder names: rename them once the arrays are known.
#include "unsorted/Unk_dedc60.h"

// What Unk_27e29a0 holds, as far as the array.
struct Unk_ff8d90_Statics {
    u8 _0[0x20];
    Unk_dedc60_Resource field_20[12];
};
PKMN_OFFSET_ASSERT(Unk_ff8d90_Statics, field_20, 0x20);

extern Unk_ff8d90_Statics Unk_27e29a0 __attribute__((visibility("hidden")));

// 0x7100ff8d90
void Unk_ff8d90(void*) {
    for (int i = 11; i >= 0; i--)
        Unk_27e29a0.field_20[i].~Unk_dedc60_Resource();
}
