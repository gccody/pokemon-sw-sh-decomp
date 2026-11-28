// Scope: common
// Battle event handlers that only test and set the event's variables
// (src/unsorted/leaf/Unk_819600.cpp's accessors, Params.h). Placeholder names.
// Written by tools/eventgen.py: regenerate, don't edit.
#include "unsorted/unk_82e410/Params.h"

// 0x710088ed90
void Unk_88ed90(void* self, u8 pokeId) {
    u32 value = Unk_819600_call(static_cast<const Unk_819600*>(self), 3);
    u32 value1 = Unk_819600_call(static_cast<const Unk_819600*>(self), 0x1e);
    if (static_cast<u8>(value) != pokeId)
        return;
    if (value1 != 5)
        return;
    Unk_819640_call(static_cast<const Unk_819640*>(self), 0x59, 1);
}
