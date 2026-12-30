// Scope: common
// What one key has of a set of bits: kept in an array of the bits and the key,
// taken out when none is left. Placeholder names.
#include <types.h>
#include "Unk_KeyArray.h"
#include "wwise/src/Unk_3869d0.h"

// 0x71003869d0
void Unk_3869d0(void* a0, void* key, const u64& changed) {
    Unk_3869d0_Self* self = static_cast<Unk_3869d0_Self*>(a0);
    Unk_3869d0_Map* map = self->field_10;
    if (map == nullptr)
        return;
    u64 bits = map->field_8 & changed;
    if (bits != 0)
        map->field_10.Set(key, bits);
    else
        map->field_10.Unset(key);
}
