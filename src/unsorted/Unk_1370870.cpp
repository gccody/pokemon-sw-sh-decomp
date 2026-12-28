// Scope: common
#include "types.h"

struct Unk_1370870_Row {
    u8 _0[0x60];
    bool field_60[3];
    u8 _63[0x4d];
};
PKMN_OFFSET_ASSERT(Unk_1370870_Row, field_60, 0x60);
PKMN_SIZE_ASSERT(Unk_1370870_Row, 0xb0);

// How many of a row's flags are set (one at most for the last row).
// 0x7101370870
s32 Unk_1370870(u64 rows, u32 index) {
    if (index > 150)
        return 0;
    const Unk_1370870_Row& row =
        reinterpret_cast<const Unk_1370870_Row*>(rows)[static_cast<s32>(index)];
    s32 count = 0;
    for (s32 i = 0; i < 3; ++i) {
        if (row.field_60[i])
            ++count;
    }
    if (index == 150 && count > 1)
        return 1;
    return count;
}
