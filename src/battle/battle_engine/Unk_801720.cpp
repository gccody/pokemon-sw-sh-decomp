// Scope: common
// Unk_23ac998, the grid's records: its constructor and copy.
// Its other functions are leaf functions after these (0x7100801780-...).
#include "battle/battle_engine/Unk_800d40.h"

// 0x7100801720
Unk_23ac998::Unk_23ac998(u8 row, u32 column) : field_8() {
    field_8.field_0 = row;
    field_8.field_4 = column;
    field_8.field_8 = 0;
}

// 0x7100801770
void Unk_23ac998::Unk_801770(const Unk_23ac998* other) {
    field_8 = other->field_8;
}
