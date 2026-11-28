// Scope: common
// Battle event handlers that only test and set the event's variables
// (src/unsorted/leaf/Unk_819600.cpp's accessors, Params.h). Placeholder names.
// Written by tools/eventgen.py: regenerate, don't edit.
#include "unsorted/unk_82e410/Params.h"

// 0x7100883950
void Unk_883950(void* self, u8 pokeId) {
    Unk_8196b0_call(static_cast<const Unk_8196b0*>(self), 0, 0);
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 2) != pokeId)
        return;
    Unk_8196b0_call(static_cast<const Unk_8196b0*>(self), 0,
                    Unk_819640_call(static_cast<const Unk_819640*>(self), 0x16, 0));
}
