// Scope: common
#include <types.h>

#include <vector>

#include "gflib3/Unk_239a418.h"

struct Unk_f68e00_Self {
    u8 _0[0x60];
    std::vector<Unk_239a418_Ref2<Unk_239a418>>* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f68e00_Self, field_60, 0x60);

// Takes the entry at this place out of the list.
// 0x7100f68e00
void Unk_f68e00(void* a0, u32 index) {
    auto* entries = static_cast<Unk_f68e00_Self*>(a0)->field_60;
    if (entries == nullptr || index >= entries->size())
        return;
    auto entry = entries->begin();
    for (u32 i = 0; i < entries->size(); ++i, ++entry) {
        if (i == index) {
            entries->erase(entry);
            break;
        }
    }
}
