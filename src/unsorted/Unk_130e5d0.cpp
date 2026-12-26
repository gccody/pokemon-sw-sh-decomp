// Scope: common
// Sets the value of a key in a table of pairs, or adds it. Placeholder names.
#include <types.h>

#include <algorithm>

#include "unsorted/Unk_6b8610.h"

struct Unk_6b8610_Words2 {
    u64 field_0;
    u64 field_8;
};
Unk_6b8610_Iter<Unk_6b8610_Words2> Unk_130fb60(void* table, void* position, u64 count, void* value);

struct Unk_130e5d0_Self {
    u8 _0[0xaf0];
    Unk_6b8610_Table<Unk_6b8610_Words2>* field_af0;
};
PKMN_OFFSET_ASSERT(Unk_130e5d0_Self, field_af0, 0xaf0);

using Iter = Unk_6b8610_Iter<Unk_6b8610_Words2>;

// 0x710130e5d0
void Unk_130e5d0(void* a0, void* a1) {
    Unk_6b8610_Table<Unk_6b8610_Words2>& table = *static_cast<Unk_130e5d0_Self*>(a0)->field_af0;
    const Unk_6b8610_Words2& value = *static_cast<const Unk_6b8610_Words2*>(a1);
    const Iter end(table.m_data + table.m_size);
    const u64 key = value.field_0;
    const Iter found = std::find_if(Iter(table.m_data), end, [&](const Unk_6b8610_Words2& item) {
        return item.field_0 == key;
    });
    if (found != end)
        *found = value;
    else
        table.PushBackInsert(value, Unk_130fb60);
}
