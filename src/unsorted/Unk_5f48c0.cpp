// Scope: common
// A cache of entries: the ones in use in a list, the free ones in another, all
// of them in a deque and in a tree in the order they came in.
#include "unsorted/Unk_5f5d20.h"

// A list: how many entries it has, and the link they go around.
struct Unk_5f48c0_List {
    u64 field_0;
    Unk_5f5d20_Link field_8;
};
PKMN_OFFSET_ASSERT(Unk_5f48c0_List, field_8, 0x8);

struct Unk_5f48c0_Self {
    u8 _0[0x18];
    Unk_5f5d20_Deque field_18;
    Unk_5f48c0_List field_78;
    Unk_5f48c0_List field_90;  // the free ones
    u64 field_a8;              // how many are in the tree
    Unk_5f5d20_Tree::node field_b0;
    u8 _d0[0xd8 - 0xd0];
    u64 field_d8;
};
PKMN_OFFSET_ASSERT(Unk_5f48c0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5f48c0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_5f48c0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_5f48c0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_5f48c0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_5f48c0_Self, field_d8, 0xd8);

// A free entry, or a new one.
static inline Unk_5f5d20* Unk_5f48c0_Take(Unk_5f48c0_Self* self, void* value30, u64 value38) {
    Unk_5f48c0_List& list = self->field_90;
    if (list.field_8.field_0 != nullptr && list.field_8.field_0 != &list.field_8) {
        Unk_5f5d20* entry = static_cast<Unk_5f5d20*>(list.field_8.field_8);
        entry->field_30 = value30;
        entry->field_38 = value38;
        Unk_5f5d20_Link* link = list.field_8.field_8;
        Unk_5f5d20_Link* next = link->field_0;
        Unk_5f5d20_Link* previous = link->field_8;
        previous->field_0 = next;
        next->field_8 = previous;
        --list.field_0;
        link->field_0 = nullptr;
        link->field_8 = nullptr;
        return entry;
    }
    self->field_18.emplace_back(value30, value38);
    return &self->field_18.back();
}

// 0x71005f48c0
void Unk_5f48c0(void* a0, u64 value38, void* value30) {
    Unk_5f48c0_Self* self = static_cast<Unk_5f48c0_Self*>(a0);
    self->field_d8 = value38;
    Unk_5f5d20* entry = Unk_5f48c0_Take(self, value30, value38);
    Unk_5f5d20_Link* root = &self->field_78.field_8;
    Unk_5f5d20_Link* last = root->field_8;
    entry->field_0 = root;
    entry->field_8 = last;
    root->field_8 = entry;
    last->field_0 = entry;
    ++self->field_78.field_0;
    ++self->field_a8;
    Unk_5f5d20_Tree::push_back(&self->field_b0, &entry->field_10);
}
