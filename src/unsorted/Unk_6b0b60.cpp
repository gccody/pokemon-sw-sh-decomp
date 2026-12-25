// Scope: common
// Placeholder names.
#include <types.h>

#include "unsorted/Unk_6b8610.h"

Unk_6b8610_Iter<void*> Unk_6b3350(void* table, void* position, u64 count, void* value);

struct Unk_6b0b60_Self {
    u8 _0[0x50];
    Unk_6b8610_Table<void*> field_50;
    Unk_6b8610_Table<void*> field_b0;
};
PKMN_OFFSET_ASSERT(Unk_6b0b60_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_6b0b60_Self, field_b0, 0xb0);

// 0x71006b0b60: at most 16 objects
bool Unk_6b0b60(void* a0, u64 a1) {
    Unk_6b0b60_Self* self = static_cast<Unk_6b0b60_Self*>(a0);
    void* const& object = reinterpret_cast<void* const&>(a1);
    if (self->field_50.m_size < 0x10) {
        self->field_50.PushBackInsert(object, Unk_6b3350);
        self->field_b0.PushBackInsert(object, Unk_6b3350);
        return true;
    }
    return false;
}
