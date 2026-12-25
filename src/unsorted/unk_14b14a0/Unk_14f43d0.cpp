// Scope: common
//
// Empties a grid's cells: as many as it has rows and columns, all off (the
// cells are src/unsorted/unk_14b14a0/Unk_14f44f0.cpp's). Placeholder names:
// rename once the class is known.
#include <types.h>

#include "unsorted/Unk_6b8610.h"

struct Unk_14f43d0_Cell {
    Unk_14f43d0_Cell() : field_8(false) {}

    void* field_0 = nullptr;
    u64 field_8 : 1;  // on
    u64 : 63;
};
PKMN_SIZE_ASSERT(Unk_14f43d0_Cell, 0x10);

struct Unk_14f43d0_Self {
    u8 _0[0xc];
    s32 field_c;
    s32 field_10;
    u8 _14[0x2c];
    Unk_6b8610_Table<Unk_14f43d0_Cell>* field_40;
};
PKMN_OFFSET_ASSERT(Unk_14f43d0_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_14f43d0_Self, field_40, 0x40);

Unk_6b8610_Iter<Unk_14f43d0_Cell> Unk_14f4d80(void* table, void* position, u64 count, void* value);

// 0x71014f43d0
void Unk_14f43d0(void* a0) {
    Unk_14f43d0_Self* self = static_cast<Unk_14f43d0_Self*>(a0);
    self->field_40->m_size = 0;
    for (s32 i = 0; i < self->field_c * self->field_10; ++i)
        self->field_40->PushBackInsert(Unk_14f43d0_Cell(), Unk_14f4d80);
}
