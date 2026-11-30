// Scope: common
//
// A static array's destructor: its files' resources released, last to first
// (src/unsorted/Unk_dedc60.h). Written by tools/releasegen.py: regenerate, don't
// edit. Placeholder names: rename them once the arrays are known.
#include "unsorted/Unk_dedc60.h"

extern Unk_dedc60_Resource Unk_27d9ee8[12] __attribute__((visibility("hidden")));

// 0x7100c72100
void Unk_c72100(void*) {
    for (int i = 11; i >= 0; i--)
        Unk_27d9ee8[i].~Unk_dedc60_Resource();
}
