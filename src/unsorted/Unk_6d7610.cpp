// Scope: common
// Placeholder names.
#include <types.h>

#include "unsorted/Unk_6b8610.h"

Unk_6b8610_Iter<void*> Unk_6afc50(void* table, void* position, u64 count, void* value);

struct Unk_6d7610_Self {
    u8 _0[0xc0];
    Unk_6b8610_Table<void*> field_c0;
    Unk_6b8610_Table<void*> field_120;
};
PKMN_OFFSET_ASSERT(Unk_6d7610_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_6d7610_Self, field_120, 0x120);

// 0x71006d7610
void Unk_6d7610(void* a0, u64 a1) {
    Unk_6d7610_Self* self = static_cast<Unk_6d7610_Self*>(a0);
    void* const& peer = reinterpret_cast<void* const&>(a1);
    self->field_c0.PushBackInsert(peer, Unk_6afc50);
    self->field_120.PushBackInsert(peer, Unk_6afc50);
}
