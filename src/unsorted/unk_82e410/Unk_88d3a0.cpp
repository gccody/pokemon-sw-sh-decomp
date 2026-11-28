// Scope: common
// A battle event handler (0x710088d3c0) that reads the event's variables
// through the handler object's leaf accessors
// (src/unsorted/leaf/Unk_819600.cpp) and sets another. Placeholder names.
#include "unsorted/unk_82e410/Unk_880840.h"

// 0x710088d3c0
void Unk_88d3c0(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 2) != pokeId)
        return;
    if (!Unk_780c60(Unk_819600_call(static_cast<const Unk_819600*>(self), 0x12), 8))
        return;
    Unk_819640_call(static_cast<const Unk_819640*>(self), 0x16, 0xa);
}
