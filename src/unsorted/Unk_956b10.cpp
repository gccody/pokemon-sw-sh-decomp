// Scope: common
// Where a species' rows may be in a table sorted by species. Placeholder
// names: rename once the class is known.
#include <types.h>

#include "unsorted/Unk_1106320.h"

// 0x7100956b10
bool Unk_956b10(void*, s32* begin, s32* end, s32 species, const Unk_1106320_Node& table) {
    s32 low = 0;
    s32 high = Unk_1106280(table);
    for (s32 i = 0; i < 3; ++i) {
        const s32 size = high - low;
        const s32 middle = low + size / 2;
        const s32 found = table.Unk_1106320(middle).Unk_11063e0("monsno").Unk_11065b0(0);
        if (found < species) {
            low = middle;
        } else if (found > species) {
            high = middle;
        } else {
            low += size / 4;
            high = middle + (high - middle) / 2;
            break;
        }
    }
    *begin = low;
    *end = high;
    return true;
}
