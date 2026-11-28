// Scope: common
// Battle event handlers that only test and set the event's variables
// (src/unsorted/leaf/Unk_819600.cpp's accessors, Params.h). Placeholder names.
// Written by tools/eventgen.py: regenerate, don't edit.
#include "unsorted/unk_82e410/Params.h"

u32 Unk_7ef6a0(const Unk_7ee6b0* poke);

// 0x71008804c0
void Unk_8804c0(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 4) != pokeId)
        return;
    if (Unk_7ef6a0(Unk_8196d0(static_cast<const Unk_819600_Self*>(self), pokeId)) == 0)
        return;
    if (static_cast<u16>(Unk_819600_call(static_cast<const Unk_819600*>(self), 0x1b)) != 1)
        return;
    Unk_819660_call(static_cast<const Unk_819660*>(self), 0x38, 0x1800);
}
