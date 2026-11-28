// Scope: common
// Battle event handlers that only test and set the event's variables
// (src/unsorted/leaf/Unk_819600.cpp's accessors, Params.h). Placeholder names.
// Written by tools/eventgen.py: regenerate, don't edit.
#include "unsorted/unk_82e410/Params.h"

bool Unk_7f05a0(const Unk_7ee6b0* poke, u32 flag);

// 0x710086eeb0
void Unk_86eeb0(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) != pokeId)
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 0x24) != 4)
        return;
    Unk_819640_call(static_cast<const Unk_819640*>(self), 0x49, 0);
}

// 0x710086ef10
void Unk_86ef10(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) != pokeId)
        return;
    if (!Unk_7f05a0(Unk_8196d0(static_cast<const Unk_819600_Self*>(self),
                               Unk_819600_call(static_cast<const Unk_819600*>(self), 4)),
                    4))
        return;
    Unk_819660_call(static_cast<const Unk_819660*>(self), 0x38, 0x2000);
}

// 0x710086ef80
void Unk_86ef80(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) != pokeId)
        return;
    if (!Unk_7f05a0(Unk_8196d0(static_cast<const Unk_819600_Self*>(self),
                               Unk_819600_call(static_cast<const Unk_819600*>(self), 4)),
                    8))
        return;
    Unk_819640_call(static_cast<const Unk_819640*>(self), 0x59, 1);
}

// 0x710086eff0
void Unk_86eff0(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) != pokeId)
        return;
    if (!Unk_7f05a0(Unk_8196d0(static_cast<const Unk_819600_Self*>(self),
                               Unk_819600_call(static_cast<const Unk_819600*>(self), 4)),
                    8))
        return;
    Unk_819660_call(static_cast<const Unk_819660*>(self), 0x38, 0x2000);
}
