// Scope: common
// Battle event handlers that only test and set the event's variables
// (src/unsorted/leaf/Unk_819600.cpp's accessors, Params.h). Placeholder names.
// Written by tools/eventgen.py: regenerate, don't edit.
#include "unsorted/unk_82e410/Params.h"

// 0x71008748f0
void Unk_8748f0(void* self, u8) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) !=
        Unk_8196a0_call(static_cast<const Unk_8196a0*>(self), 0))
        return;
    Unk_819660_call(static_cast<const Unk_819660*>(self), 0x34, 0x1800);
}

// 0x7100874950
void Unk_874950(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 2) != pokeId)
        return;
    Unk_8196c0_call(static_cast<const Unk_8196c0*>(self));
}
