// Scope: common
// Battle event handlers that only test and set the event's variables
// (src/unsorted/leaf/Unk_819600.cpp's accessors, Params.h). Placeholder names.
// Written by tools/eventgen.py: regenerate, don't edit.
#include "unsorted/unk_82e410/Params.h"

bool Unk_7ef4c0(const Unk_7ee6b0* poke, u32 condition);

// 0x7100888800
void Unk_888800(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) != pokeId)
        return;
    if (!Unk_7ef4c0(Unk_8196d0(static_cast<const Unk_819600_Self*>(self), pokeId), 5))
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 0x1b) != 1)
        return;
    Unk_819660_call(static_cast<const Unk_819660*>(self), 0x34, 0x1800);
}
