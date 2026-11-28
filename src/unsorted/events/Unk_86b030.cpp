// Scope: common
// Battle event handlers that only test and set the event's variables
// (src/unsorted/leaf/Unk_819600.cpp's accessors, Params.h). Placeholder names.
// Written by tools/eventgen.py: regenerate, don't edit.
#include "unsorted/unk_82e410/Params.h"

u8 Unk_7f0ba0(const Unk_7ee6b0* poke, u32 index);

// 0x710086b030
void Unk_86b030(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 2) != pokeId)
        return;
    if (static_cast<u8>(
            Unk_7f0ba0(Unk_8196d0(static_cast<const Unk_819600_Self*>(self), pokeId), 0)) != 0)
        return;
    Unk_819640_call(static_cast<const Unk_819640*>(self), 0x25, 0x27);
}
