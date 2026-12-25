// Scope: common
// A cache of entries, in use (+0x180) or waiting for a count of frames to be
// released (+0x190): the release of one by its key, and the frame's update.
#include <types.h>
#include "nx_middleware/gfx/Unk_179cc10.h"

struct Unk_17c9f80_Entry {
    s32 field_0;
    u8 _4[4];
    u64 field_8;
    u64 field_10;
    Unk_179cc10_ListNode field_18;
    Unk_179cc10_ListNode field_28;
    
    // The entry that a node of either list is in.
    static Unk_17c9f80_Entry* Unk_From18(Unk_179cc10_ListNode* node) { return reinterpret_cast<Unk_17c9f80_Entry*>(reinterpret_cast<u8*>(node) - 0x18); }
    static Unk_17c9f80_Entry* Unk_From28(Unk_179cc10_ListNode* node) { return reinterpret_cast<Unk_17c9f80_Entry*>(reinterpret_cast<u8*>(node) - 0x28); }
};
PKMN_OFFSET_ASSERT(Unk_17c9f80_Entry, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17c9f80_Entry, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17c9f80_Entry, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_17c9f80_Entry, field_28, 0x28);

struct Unk_17c9f80_T {
    u8 _0[0x180];
    Unk_179cc10_Items field_180;
    Unk_179cc10_Items field_190;
    s32 field_1a0;
    u8 _1a4[0xc];
    s32 field_1b0;
    u8 _1b4[4];
    u64 field_1b8;
    u8 _1c0[0x10];
    Unk_17c9f80_Entry* field_1d0;
    void Unk_Remove(u64 key) {
        for (Unk_179cc10_Items::Iterator it = field_180.begin(), end = field_180.end(); it != end;) {
            Unk_17c9f80_Entry* entry = Unk_17c9f80_Entry::Unk_From18(it.field_0);
            Unk_179cc10_Items::Iterator at = it;
            ++it;
            if (entry->field_8 == key) {
                entry->field_8 = 0;
                field_1b8 -= entry->field_10;
                field_180.erase(at);
                field_1d0 = entry;
                --field_1b0;
                return;
            }
        }
    }
};
PKMN_OFFSET_ASSERT(Unk_17c9f80_T, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_17c9f80_T, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_17c9f80_T, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_17c9f80_T, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_17c9f80_T, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_17c9f80_T, field_1d0, 0x1d0);

// NON_MATCHING: the addresses of the first link and the end of the list are computed in
// both branches here, once before them in the original (the registers follow).
// 0x71017c9f80
void Unk_17c9f80(void* a0, u64 key, bool now) {
    Unk_17c9f80_T* self = static_cast<Unk_17c9f80_T*>(a0);
    if (key == 0)
        return;
    if (now) {
        self->Unk_Remove(key);
    } else {
        for (Unk_179cc10_Items::Iterator it = self->field_180.begin(), end = self->field_180.end(); it != end; ++it) {
            Unk_17c9f80_Entry* entry = Unk_17c9f80_Entry::Unk_From18(it.field_0);
            if (entry->field_8 == key) {
                entry->field_0 = self->field_1a0;
                self->field_190.push_back(&entry->field_28);
                return;
            }
        }
    }
}

// 0x71017ca050
void Unk_17ca050(Unk_17c9f80_T* self) {
    for (Unk_179cc10_Items::Iterator it = self->field_190.begin(); it != self->field_190.end();) {
        Unk_179cc10_Items::Iterator at = it;
        ++it;
        Unk_17c9f80_Entry* entry = Unk_17c9f80_Entry::Unk_From28(at.field_0);
        if (entry->field_0 == 0) {
            self->field_190.erase(at);
            self->Unk_Remove(entry->field_8);
        } else {
            --entry->field_0;
        }
    }
}

