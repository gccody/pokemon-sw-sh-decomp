// Scope: common
// The session's stations put in a table. Placeholder names.
#include <types.h>

#include "unsorted/Unk_6b8610.h"

// The session's list: a ring of nodes that starts and ends at the list.
struct Unk_6ae890_Links {
    Unk_6ae890_Links* field_0;
    Unk_6ae890_Links* field_8;  // next
};
struct Unk_6ae890_Node : Unk_6ae890_Links {
    void* field_10;
};
struct Unk_6ae890_Session {
    u8 _0[0x198];
    Unk_6ae890_Links field_198;
};
PKMN_OFFSET_ASSERT(Unk_6ae890_Session, field_198, 0x198);
extern Unk_6ae890_Session* Unk_27fc0a8;
Unk_6b8610_Iter<void*> Unk_6afc50(void* table, void* position, u64 count, void* value);

struct Unk_6ae890_Self {
    u8 _0[0x160];
    Unk_6b8610_Table<void*> field_160;
};
PKMN_OFFSET_ASSERT(Unk_6ae890_Self, field_160, 0x160);

// 0x71006ae890
void* Unk_6ae890(void* a0) {
    Unk_6ae890_Self* self = static_cast<Unk_6ae890_Self*>(a0);
    self->field_160.m_size = 0;
    Unk_6ae890_Session* session = Unk_27fc0a8;
    if (session != nullptr) {
        Unk_6ae890_Links* end = &session->field_198;
        for (Unk_6ae890_Links* node = end->field_8; node != end; node = node->field_8)
            self->field_160.PushBackInsert(static_cast<Unk_6ae890_Node*>(node)->field_10,
                                           Unk_6afc50);
    }
    return &self->field_160;
}
