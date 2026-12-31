// Scope: common
// Battle event handlers that only test and set the event's variables
// (src/unsorted/leaf/Unk_819600.cpp's accessors, Params.h). Placeholder names.
// Written by tools/eventgen.py: regenerate, don't edit.
#include "unsorted/unk_82e410/Params.h"

struct Unk_7ee6b0;
u32 Unk_7eef50(const Unk_7ee6b0* self, u32 value);

// 0x7100877fe0
void Unk_877fe0(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) != pokeId)
        return;
    Unk_819640_call(static_cast<const Unk_819640*>(self), 0x3a,
                    Unk_7eef50(Unk_8196d0(static_cast<const Unk_819600_Self*>(self), pokeId), 0xd));
    Unk_819640_call(static_cast<const Unk_819640*>(self), 0x3b, 1);
}
