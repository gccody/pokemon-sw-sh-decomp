// Scope: common
// Battle event handlers that only test and set the event's variables
// (src/unsorted/leaf/Unk_819600.cpp's accessors, Params.h). Placeholder names.
// Written by tools/eventgen.py: regenerate, don't edit.
#include "unsorted/unk_82e410/Params.h"

// 0x710086f480
void Unk_86f480(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 4) != pokeId)
        return;
    if (Unk_8196a0_call(static_cast<const Unk_8196a0*>(self), 6) == 0)
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 0x59) == 0)
        return;
    Unk_819640_call(static_cast<const Unk_819640*>(self), 0x3f, 1);
}

// 0x710086f4f0
void Unk_86f4f0(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 2) != pokeId)
        return;
    Unk_8196c0_call(static_cast<const Unk_8196c0*>(self));
}
