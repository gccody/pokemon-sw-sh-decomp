// Scope: common
#include "types.h"

struct Unk_839ca0_Entry {
    u16 field_0;
    u8 field_2;
    u32 field_4;
    u8 field_8;
    u8 flags;  // 1: has a kind, 2: the kind is the second one, 8: is left out
};
PKMN_SIZE_ASSERT(Unk_839ca0_Entry, 0xc);
PKMN_OFFSET_ASSERT(Unk_839ca0_Entry, field_4, 4);
PKMN_OFFSET_ASSERT(Unk_839ca0_Entry, flags, 9);

struct Unk_839ca0_Table {
    u8 count0;
    u8 count1;
    Unk_839ca0_Entry entries[1];  // both counts' together
};
PKMN_OFFSET_ASSERT(Unk_839ca0_Table, entries, 4);

struct Unk_839ca0_Result {
    u64 field_0[5];
    u16 field_28[5];
    u32 field_34[5];
    u32 kinds[5];
    u8 field_5c[5];
};
PKMN_SIZE_ASSERT(Unk_839ca0_Result, 0x68);
PKMN_OFFSET_ASSERT(Unk_839ca0_Result, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_839ca0_Result, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_839ca0_Result, kinds, 0x48);
PKMN_OFFSET_ASSERT(Unk_839ca0_Result, field_5c, 0x5c);

struct Unk_839ca0_Args {
    const Unk_839ca0_Table* table;
    Unk_839ca0_Result* result;
};
PKMN_SIZE_ASSERT(Unk_839ca0_Args, 0x10);

u64 Unk_82ab10(void*, u8);

// Copies a table's entries that aren't left out, field by field, and counts them.
// 0x7100839ca0
void Unk_839ca0(void* a0, void* a1, void* a2) {
    const Unk_839ca0_Args* args = static_cast<const Unk_839ca0_Args*>(a2);
    const Unk_839ca0_Table* table = args->table;
    Unk_839ca0_Result* result = args->result;
    u8 count0, count1;
    u32 n = 0;
    count0 = table->count0;
    count1 = table->count1;
    if (count1 + count0 != 0) {
        u32 i = 0;
        do {
            const Unk_839ca0_Entry& entry = table->entries[i];
            if (!(entry.flags & 8)) {
                result->field_0[n] = Unk_82ab10(a0, entry.field_2);
                result->field_28[n] = entry.field_0;
                result->field_34[n] = entry.field_4;
                result->field_5c[n] = entry.field_8;
                result->kinds[n] = (entry.flags & 1) ? ((entry.flags & 2) ? 2 : 1) : 0;
                ++n;
                count0 = table->count0;
                count1 = table->count1;
            }
        } while (++i < count1 + count0);
    }
    *static_cast<u8*>(a1) = n;
}
