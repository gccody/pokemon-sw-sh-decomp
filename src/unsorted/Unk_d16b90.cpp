// Scope: common
// How a wild Pokémon acts, read from its table. Placeholder names: rename once the classes are
// known.
#include "unsorted/Unk_d4e390.h"

inline bool Unk_GetBool(const Unk_Table* table, u16 field) {
    return table->Get<u8>(field, 0) != 0;
}

// 0x7100d16b90
Unk_d16b90::Unk_d16b90(const Unk_Table* table) {
    if (table == nullptr)
        return;
    field_0 = Unk_GetBool(table, 0x4);
    field_1 = Unk_GetBool(table, 0x6);
    field_2 = Unk_GetBool(table, 0x8);
    field_3 = table->Get<u32>(0xa, 0);
    field_8 = table->Get<u64>(0xc, 0);
    field_10 = Unk_GetBool(table, 0xe);
    field_11 = Unk_GetBool(table, 0x10);
    field_18 = table->Get<u64>(0x12, 0);
    field_20 = table->Get<u32>(0x14, 0);
    field_21 = table->Get<u32>(0x16, 0);
}
