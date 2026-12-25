// Scope: diverged
#include <pkmn/version.h>
#include <types.h>

#include "field/content/Unk_e3b230.h"

// 0x7100e3a000
const Unk_Table* Unk_e3a000(void* self, void* key) {
    const Unk_e3b230_Tables* tables =
        Unk_e3b230_GetRequired<Unk_e3b230_Tables>(Unk_e3b230_Root(Unk_ead710(self)), 4);
    Unk_e3b230_Tables::Iterator it = tables->begin();
    Unk_e3b230_Tables::Iterator end = tables->end();
    for (; it != end; ++it) {
        if ((*it)->Get<u64>(4, 0) == *static_cast<const u64*>(key) &&
            (*it)->Get<u32>(6, 0) == PKMN_SW_SH(1, 2)) {
            break;
        }
    }
    if (it == end) {
        return nullptr;
    }
    return *it;
}

// 0x7100e39d70
const Unk_Table* Unk_e39d70(void* self, void* key, u32 index) {
    const Unk_e3b230_Tables* tables =
        Unk_e3b230_GetRequired<Unk_e3b230_Tables>(Unk_e3b230_Root(Unk_ead710(self)), 4);
    Unk_e3b230_Tables::Iterator it = tables->begin();
    Unk_e3b230_Tables::Iterator end = tables->end();
    for (; it != end; ++it) {
        if ((*it)->Get<u64>(4, 0) == *static_cast<const u64*>(key)) {
            break;
        }
    }
    if (it == end) {
        return nullptr;
    }
    return Unk_e3b230_GetAt(*it, 6, index);
}
