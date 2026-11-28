// Scope: common
// Battle event handlers that only test and set the event's variables
// (src/unsorted/leaf/Unk_819600.cpp's accessors, Params.h). Placeholder names.
// Written by tools/eventgen.py: regenerate, don't edit.
#include "unsorted/unk_82e410/Params.h"

// 0x7100868d10
void Unk_868d10(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 2) != pokeId)
        return;
    if (Unk_819790_call(static_cast<const Unk_819790*>(self)) != 2)
        return;
    Unk_819650_call(static_cast<const Unk_819650*>(self), 0x27);
}
