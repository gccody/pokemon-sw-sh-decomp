// Scope: common
//
// A static array's destructor: its files' resources released, last to first
// (src/unsorted/Unk_dedc60.h). Written by tools/releasegen.py: regenerate, don't
// edit. Placeholder names: rename them once the arrays are known.
#include "unsorted/Unk_dedc60.h"

// What Unk_27ddae0 holds, as far as the array.
struct Unk_d7e950_Statics {
    u8 _0[0x80];
    Unk_dedc60_Resource field_80[12];
};
PKMN_OFFSET_ASSERT(Unk_d7e950_Statics, field_80, 0x80);

extern Unk_d7e950_Statics Unk_27ddae0 __attribute__((visibility("hidden")));

// 0x7100d7e950
void Unk_d7e950(void*) {
    for (int i = 11; i >= 0; i--)
        Unk_27ddae0.field_80[i].~Unk_dedc60_Resource();
}
