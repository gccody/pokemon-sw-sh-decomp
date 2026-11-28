// Scope: common
// Battle event handlers that only test and set the event's variables
// (src/unsorted/leaf/Unk_819600.cpp's accessors, Params.h). Placeholder names.
// Written by tools/eventgen.py: regenerate, don't edit.
#include "unsorted/unk_82e410/Params.h"

// 0x71008811d0
void Unk_8811d0(void* self, u8 pokeId) {
    bool value = Unk_81b7e0(static_cast<const Unk_819600_Self*>(self), pokeId, 7);
    Unk_8196b0_call(static_cast<const Unk_8196b0*>(self), 0, value);
    if (value)
        return;
    Unk_8196b0_call(static_cast<const Unk_8196b0*>(self), 0,
                    Unk_81b7e0(static_cast<const Unk_819600_Self*>(self), pokeId, 0xb));
}
