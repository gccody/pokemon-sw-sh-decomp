// Scope: common
// Battle event handlers that only test and set the event's variables
// (src/unsorted/leaf/Unk_819600.cpp's accessors, Params.h). Placeholder names.
// Written by tools/eventgen.py: regenerate, don't edit.
#include "unsorted/unk_82e410/Params.h"

// 0x710088da00
void Unk_88da00(void* self, u8 pokeId) {
    u32 value = Unk_819600_call(static_cast<const Unk_819600*>(self), 3);
    if (static_cast<u8>(value) == pokeId)
        return;
    if (!Unk_8197f0_call(static_cast<const Unk_8197f0*>(self), pokeId, value))
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 0x1b) != 2)
        return;
    Unk_819660_call(static_cast<const Unk_819660*>(self), 0x34, 0x14cd);
}
