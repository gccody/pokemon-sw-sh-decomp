// Scope: common
// Battle event handlers that only test and set the event's variables
// (src/unsorted/leaf/Unk_819600.cpp's accessors, Params.h). Placeholder names.
// Written by tools/eventgen.py: regenerate, don't edit.
#include "unsorted/unk_82e410/Params.h"

bool Unk_7ef540_call(void* self);

// 0x71008885b0
void Unk_8885b0(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 4) != pokeId)
        return;
    if (!Unk_7ef540_call(Unk_8196d0(static_cast<const Unk_819600_Self*>(self), pokeId)))
        return;
    Unk_819660_call(static_cast<const Unk_819660*>(self), 0x38, 0x800);
}
