// Scope: common
// Battle event handlers that only test and set the event's variables
// (src/unsorted/leaf/Unk_819600.cpp's accessors, Params.h). Placeholder names.
// Written by tools/eventgen.py: regenerate, don't edit.
#include "unsorted/unk_82e410/Params.h"

// 0x710087bb60
void Unk_87bb60(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 2) != pokeId)
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 0x14) !=
        Unk_819690_call(static_cast<const Unk_819690*>(self)))
        return;
    Unk_8196b0_call(static_cast<const Unk_8196b0*>(self), 6, 0);
    Unk_8196c0_call(static_cast<const Unk_8196c0*>(self));
}
