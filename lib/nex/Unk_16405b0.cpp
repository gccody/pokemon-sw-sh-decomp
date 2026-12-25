// Scope: common
// Looks up a number in one of the two maps of an object.
#include <nn/nex/InstanceTable.h>
#include <types.h>

struct Unk_16405b0_Node {
    Unk_16405b0_Node* field_0[2];
    u8 _10[0x10];
    u16 field_20;
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_16405b0_Node, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_16405b0_Node, field_28, 0x28);

struct Unk_16405b0_Map {
    void* field_0;
    Unk_16405b0_Node* field_8;
    u64 field_10;
};
struct Unk_16405b0_Self {
    u64 field_0;
    Unk_16405b0_Map field_8;
    Unk_16405b0_Map field_20;
};
PKMN_OFFSET_ASSERT(Unk_16405b0_Self, field_20, 0x20);

// 0x71016405b0
u64 Unk_16405b0(Unk_16405b0_Self* self, u16 key, u32 which) {
    Unk_ScopedCoreLock lock;
    Unk_16405b0_Map* map = which == 1 ? &self->field_20 : &self->field_8;
    Unk_16405b0_Node* node = map->field_8;
    if (node == nullptr) return 0;
    Unk_16405b0_Node* const end = reinterpret_cast<Unk_16405b0_Node*>(&map->field_8);
    Unk_16405b0_Node* found = end;
    do {
        const bool less = node->field_20 < key;
        found = less ? found : node;
        node = node->field_0[less];
    } while (node != nullptr);
    if (found == end) return 0;
    if (found->field_20 > key) return 0;
    return found->field_28;
}
