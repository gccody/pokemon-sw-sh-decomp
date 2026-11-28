// Scope: common
// Battle event handlers that only test and set the event's variables
// (src/unsorted/leaf/Unk_819600.cpp's accessors, Params.h). Placeholder names.
// Written by tools/eventgen.py: regenerate, don't edit.
#include "unsorted/unk_82e410/Params.h"

bool Unk_7f0aa0(const Unk_7ee6b0* poke, u32 flag);

// 0x710086f570
void Unk_86f570(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 4) != pokeId)
        return;
    if (!Unk_7f0aa0(Unk_8196d0(static_cast<const Unk_819600_Self*>(self), pokeId), 7))
        return;
    if (!Unk_819640_call(static_cast<const Unk_819640*>(self), 0x39, 0x400))
        return;
    Unk_8196b0_call(static_cast<const Unk_8196b0*>(self), 0, 1);
}
