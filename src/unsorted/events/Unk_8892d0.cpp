// Scope: common
// Battle event handlers that only test and set the event's variables
// (src/unsorted/leaf/Unk_819600.cpp's accessors, Params.h). Placeholder names.
// Written by tools/eventgen.py: regenerate, don't edit.
#include "unsorted/unk_82e410/Params.h"

// 0x71008892d0
void Unk_8892d0(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 4) != pokeId)
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 0x1b) != 0)
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 0x2e) >= 0x33)
        Unk_819640_call(static_cast<const Unk_819640*>(self), 0x2e, 0x32);
}
