// Scope: common
//
// Fills the Pokedex's list: a row for each species there is, up to the first
// that's empty. Placeholder names: rename once the classes are known.
#include <types.h>

#include "unsorted/Unk_6b8610.h"

struct Unk_152cd20_Row {
    u32 field_0;
    bool field_4;
};
PKMN_SIZE_ASSERT(Unk_152cd20_Row, 8);

struct Unk_152cd20_List {
    void Clear() {
        Unk_152cd20_Row* begin = field_a0.m_data;
        Unk_152cd20_Row* end = field_a0.m_data + field_a0.m_size;
        if (begin != end)
            field_a0.m_size -= end - begin;
    }

    u8 _0[0xa0];
    Unk_6b8610_Table<Unk_152cd20_Row> field_a0;
};
PKMN_OFFSET_ASSERT(Unk_152cd20_List, field_a0, 0xa0);

struct Unk_152cd20_Self {
    u8 _0[0x5d0];
    const u32* field_5d0;
    u32 field_5d8;
    Unk_152cd20_List* field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_152cd20_Self, field_5e0, 0x5e0);

Unk_6b8610_Iter<Unk_152cd20_Row> Unk_152fb70(void* table, void* position, u64 count, void* value);

// 0x710152cd20
void Unk_152cd20(void* a0) {
    Unk_152cd20_Self* self = static_cast<Unk_152cd20_Self*>(a0);
    self->field_5e0->Clear();
    self->field_5d8 = 0;
    for (u64 i = 0; i < 400; ++i) {
        u32 id = self->field_5d0[i];
        if (id == 0)
            break;
        self->field_5e0->field_a0.PushBackInsert(Unk_152cd20_Row{id, false}, Unk_152fb70);
        ++self->field_5d8;
    }
}
