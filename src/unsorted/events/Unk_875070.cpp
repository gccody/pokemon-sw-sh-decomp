// Scope: common
// Battle event handlers that only test and set the event's variables
// (src/unsorted/leaf/Unk_819600.cpp's accessors, Params.h). Placeholder names.
// Written by tools/eventgen.py: regenerate, don't edit.
#include "unsorted/unk_82e410/Params.h"

// 0x7100875070
void Unk_875070(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) != pokeId)
        return;
    if (static_cast<u8>(Unk_819810(static_cast<const Unk_819600_Self*>(self))) != 1)
        return;
    Unk_819640_call(static_cast<const Unk_819640*>(self), 0x38, 0xaac);
}
