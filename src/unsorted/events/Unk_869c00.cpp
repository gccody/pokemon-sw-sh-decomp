// Scope: common
// Battle event handlers that only test and set the event's variables
// (src/unsorted/leaf/Unk_819600.cpp's accessors, Params.h). Placeholder names.
// Written by tools/eventgen.py: regenerate, don't edit.
#include "unsorted/unk_82e410/Params.h"

bool Unk_7f0670(const Unk_7ee6b0* poke, u32 type);

// 0x7100869c00
void Unk_869c00(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) != pokeId)
        return;
    if (!Unk_7f0670(Unk_8196d0(static_cast<const Unk_819600_Self*>(self),
                               Unk_819600_call(static_cast<const Unk_819600*>(self), 4)),
                    7))
        return;
    Unk_819640_call(static_cast<const Unk_819640*>(self), 0x47, 1);
}
