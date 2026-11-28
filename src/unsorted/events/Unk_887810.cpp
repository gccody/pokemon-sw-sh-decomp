// Scope: common
// Battle event handlers that only test and set the event's variables
// (src/unsorted/leaf/Unk_819600.cpp's accessors, Params.h). Placeholder names.
// Written by tools/eventgen.py: regenerate, don't edit.
#include "unsorted/unk_82e410/Params.h"

struct Unk_7f09c0;
u16 Unk_7f09c0_getField76(const Unk_7f09c0* self);

// 0x7100887810
void Unk_887810(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 2) != pokeId)
        return;
    if (Unk_8196a0_call(static_cast<const Unk_8196a0*>(self), 0) != 1)
        return;
    if (static_cast<u16>(Unk_7f09c0_getField76(reinterpret_cast<const Unk_7f09c0*>(
            Unk_8196d0(static_cast<const Unk_819600_Self*>(self), pokeId)))) != 0)
        return;
    Unk_819660_call(static_cast<const Unk_819660*>(self), 0x38, 0x2000);
}
