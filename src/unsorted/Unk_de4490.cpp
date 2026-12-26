// Scope: common
// A record made from a table (Unk_Table.h). Placeholder names: rename once the record is known.
#include <types.h>

#include "unsorted/Unk_Table.h"

struct Unk_de4490_Record {
    u8 _0[0x10];
    u64 field_10;
    u32 field_18;
    u32 field_1c;
    u64 field_20;
    u32 field_28;
    s16 field_2c;
    s16 field_2e;
    s16 field_30;
    s16 field_32;
    u8 field_34;
    s16 field_36;
    s16 field_38;
    s16 field_3a;
    s16 field_3c;
    s16 field_3e;
    s16 field_40;
};
PKMN_OFFSET_ASSERT(Unk_de4490_Record, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_de4490_Record, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_de4490_Record, field_40, 0x40);

// 0x7100de4490
void Unk_de4490(void*, const Unk_Table* table, Unk_de4490_Record* record) {
    record->field_10 = 0;
    record->field_18 = 0xffffffff;
    record->field_1c = 1;
    record->field_20 = 0;
    record->field_28 = table->Get<u32>(0x1a, 0);
    record->field_2c = table->Get<u8>(0x10, 0);
    record->field_2e = static_cast<s8>(table->Get<u8>(0x18, 0));
    u32 kind = table->Get<u32>(0x22, 0);
    switch (kind) {
        case 0:
            record->field_30 = 0;
            break;
        case 1:
            record->field_30 = 1;
            break;
        case 2:
            record->field_30 = 2;
            break;
    }
    record->field_32 = table->Get<u32>(0x20, 0);
    u32 way = table->Get<u32>(0x30, 0);
    switch (way) {
        case 0:
            record->field_34 = 0;
            break;
        case 1:
            record->field_34 = 1;
            break;
        case 2:
            record->field_34 = 2;
            break;
    }
    record->field_36 = table->Get<s8>(0x2a, 0);
    record->field_38 = table->Get<s8>(0x26, 0);
    record->field_3a = table->Get<s8>(0x28, 0);
    record->field_3c = table->Get<s8>(0x2c, 0);
    record->field_3e = table->Get<s8>(0x2e, 0);
    record->field_40 = table->Get<s8>(0x24, 0);
}
