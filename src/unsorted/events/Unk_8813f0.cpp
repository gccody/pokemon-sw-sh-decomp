// Scope: common
// Battle event handlers that only test and set the event's variables
// (src/unsorted/leaf/Unk_819600.cpp's accessors, Params.h). Placeholder names.
// Written by tools/eventgen.py: regenerate, don't edit.
#include "unsorted/unk_82e410/Params.h"

// 0x71008813f0
void Unk_8813f0(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 2) != pokeId)
        return;
    if (static_cast<u8>(Unk_819600_call(static_cast<const Unk_819600*>(self), 0x68)) != 1)
        return;
    Unk_8196b0_call(static_cast<const Unk_8196b0*>(self), 1,
                    Unk_819640_call(static_cast<const Unk_819640*>(self), 0x48, 1));
}
