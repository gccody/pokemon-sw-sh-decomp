// Scope: common
// NEX: what an object keeps for a 16-bit key, in a vector sorted by it (as 0x71015f1fc0).
#include <nn/nex/InstanceTable.h>
#include <types.h>

#include "Unk_15f1fc0_Map.h"

struct Unk_15ed300_Self {
    u8 _0[0x10];
    Unk_15f1fc0_Map<u16, void*> field_10;
};
PKMN_OFFSET_ASSERT(Unk_15ed300_Self, field_10, 0x10);

extern bool Unk_244fa11;  // whether the transport's calls lock the core

// 0x71015ed300
void* Unk_15ed300(void* a0, const u16& key) {
    auto* self = static_cast<Unk_15ed300_Self*>(a0);
    if (Unk_244fa11) {
        Unk_ScopedCoreLock lock;
        auto it = self->field_10.find(key);
        if (it != self->field_10.end()) {
            return it->second;
        }
        return nullptr;
    }
    auto it = self->field_10.find(key);
    if (it != self->field_10.end()) {
        return it->second;
    }
    return nullptr;
}
