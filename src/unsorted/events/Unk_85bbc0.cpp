// Scope: common
// Battle event handlers that only test and set the event's variables
// (src/unsorted/leaf/Unk_819600.cpp's accessors, Params.h). Placeholder names.
// Written by tools/eventgen.py: regenerate, don't edit.
#include "unsorted/unk_82e410/Params.h"

// 0x710085bbc0
void Unk_85bbc0(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 4) != pokeId)
        return;
    if (Unk_819630_call(static_cast<const Unk_819630*>(self)) != 2)
        return;
    Unk_819660_call(static_cast<const Unk_819660*>(self), 0x38, 0x1800);
}
