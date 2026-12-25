// Scope: common
#include "contents/pokecamp/source/Unk_1142ae0.h"

// A pokemon by its id. The places are filled from the first.
// 0x7101142ae0
void* Unk_1142ae0(void* self, u32 id) {
    for (void* pokemon : static_cast<Unk_241a068*>(self)->field_3a0) {
        if (pokemon == nullptr ||
            Unk_1136910_getField368(static_cast<const Unk_1136910*>(pokemon)) == id)
            return pokemon;
    }
    return nullptr;
}

// Takes the peers that are gone out of a list.
// 0x7101143270
template void Unk_1142ae0_Peers::remove(const u64&);

// Keeps the status of a pokemon that isn't there.
// 0x71011434c0
void Unk_11434c0(Unk_241a068* self, const Unk_11434c0_Status& status) {
    self->field_158.Set(status);
}
