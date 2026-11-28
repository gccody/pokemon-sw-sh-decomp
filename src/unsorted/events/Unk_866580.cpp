// Scope: common
// Battle event handlers that only test and set the event's variables
// (src/unsorted/leaf/Unk_819600.cpp's accessors, Params.h). Placeholder names.
// Written by tools/eventgen.py: regenerate, don't edit.
#include "unsorted/unk_82e410/Params.h"

// 0x7100866580
void Unk_866580(void* self, u8 pokeId) {
    if (static_cast<u8>(
            Unk_8197a0_call(static_cast<const Unk_8197a0*>(self),
                            Unk_819600_call(static_cast<const Unk_819600*>(self), 2))) != pokeId)
        return;
    Unk_819660_call(static_cast<const Unk_819660*>(self), 0x38, 0x400);
}
