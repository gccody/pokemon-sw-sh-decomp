// Scope: common
// Battle event handlers that only test and set the event's variables
// (src/unsorted/leaf/Unk_819600.cpp's accessors, Params.h). Placeholder names.
// Written by tools/eventgen.py: regenerate, don't edit.
#include "unsorted/unk_82e410/Params.h"

bool Unk_7ef4c0(const Unk_7ee6b0* poke, u32 condition);

// 0x710087a8d0
void Unk_87a8d0(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 2) != pokeId)
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 5) == 0)
        return;
    if (!Unk_8197f0_call(static_cast<const Unk_8197f0*>(self), pokeId,
                         Unk_819600_call(static_cast<const Unk_819600*>(self), 6)))
        return;
    if (!Unk_7ef4c0(Unk_8196d0(static_cast<const Unk_819600_Self*>(self), pokeId), 0xf))
        return;
    Unk_819650_call(static_cast<const Unk_819650*>(self), 0xd);
}
