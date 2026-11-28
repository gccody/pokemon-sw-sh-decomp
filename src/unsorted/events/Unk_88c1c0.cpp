// Scope: common
// Battle event handlers that only test and set the event's variables
// (src/unsorted/leaf/Unk_819600.cpp's accessors, Params.h). Placeholder names.
// Written by tools/eventgen.py: regenerate, don't edit.
#include "unsorted/unk_82e410/Params.h"

// 0x710088c1c0
void Unk_88c1c0(void* self, u8 pokeId) {
    Unk_8196b0_call(static_cast<const Unk_8196b0*>(self), 0, 0);
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 2) != pokeId)
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 0x16) != 0)
        return;
    Unk_8196b0_call(static_cast<const Unk_8196b0*>(self), 0,
                    Unk_819640_call(static_cast<const Unk_819640*>(self), 0x16, 0x11));
}

// 0x710088c240
void Unk_88c240(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) != pokeId)
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 0x16) != 0x11)
        return;
    if (Unk_8196a0_call(static_cast<const Unk_8196a0*>(self), 0) == 0)
        return;
    Unk_819660_call(static_cast<const Unk_819660*>(self), 0x34, 0x1333);
}

// 0x710088c2b0
void Unk_88c2b0(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 2) != pokeId)
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 0x12) != 0x2f8)
        return;
    Unk_819640_call(static_cast<const Unk_819640*>(self), 0x12, 0x2ff);
}
