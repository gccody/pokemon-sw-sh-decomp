// Scope: common
// Battle event handlers that only test and set the event's variables
// (src/unsorted/leaf/Unk_819600.cpp's accessors, Params.h). Placeholder names.
// Written by tools/eventgen.py: regenerate, don't edit.
#include "unsorted/unk_82e410/Params.h"

// 0x7100881490
void Unk_881490(void* self, u8 pokeId) {
    if (!Unk_8197f0_call(static_cast<const Unk_8197f0*>(self), pokeId,
                         Unk_819600_call(static_cast<const Unk_819600*>(self), 4)))
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 0x1e) != 5)
        return;
    if (!Unk_819640_call(static_cast<const Unk_819640*>(self), 0x48, 1))
        return;
    Unk_8196b0_call(static_cast<const Unk_8196b0*>(self), 0, 1);
}
