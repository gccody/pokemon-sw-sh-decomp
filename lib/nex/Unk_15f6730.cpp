// Scope: common
#include "Unk_15f62f0.h"

// 0x71015f6730
Unk_15f6560_Queue::~Unk_15f6560_Queue() {
    Unk_15f67d0(this, &field_8);
    while (!field_48.Unk_IsEmpty()) {
        Unk_15f6560_Entry* entry = field_48.Unk_Front();
        entry->~Unk_15f6560_Entry();
        Unk_15f6560_Entry::operator delete(entry);
        field_48.Unk_Pop();
    }
}
// 0x71015f6560
// NON_MATCHING: the first queue's end pointers are cleared through its own address, not the object's
Unk_15f6560_Queue::Unk_15f6560_Queue(Unk_15f62f0_Pool* pool, s32 count)
    : field_0(true), field_1(false), field_8(count), field_48(count), field_88(0x554),
      field_90(0x100000, true), field_d8(0), field_e0(pool) {
    for (s32 i = 0; i < count; ++i) {
        field_48.Unk_Push(new Unk_15f6560_Entry);
    }
}
