// Scope: common
// Battle event handlers that only test and set the event's variables
// (src/unsorted/leaf/Unk_819600.cpp's accessors, Params.h). Placeholder names.
// Written by tools/eventgen.py: regenerate, don't edit.
#include "unsorted/unk_82e410/Params.h"

// 0x710086c090
void Unk_86c090(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) != pokeId)
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 0x12) ==
        Unk_819690_call(static_cast<const Unk_819690*>(self)))
        return;
    Unk_8196b0_call(static_cast<const Unk_8196b0*>(self), 0, 2);
}

// 0x710086c100
void Unk_86c100(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) != pokeId)
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 0x12) !=
        Unk_819690_call(static_cast<const Unk_819690*>(self)))
        return;
    Unk_819640_call(static_cast<const Unk_819640*>(self), 0x59, 1);
}

// 0x710086c170
void Unk_86c170(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) != pokeId)
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 0x16) != 0xc)
        return;
    if (Unk_8196a0_call(static_cast<const Unk_8196a0*>(self), 0) != 2)
        return;
    Unk_819660_call(static_cast<const Unk_819660*>(self), 0x34, 0x2000);
}
