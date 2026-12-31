// Scope: common
// Battle event handlers that only test and set the event's variables
// (src/unsorted/leaf/Unk_819600.cpp's accessors, Params.h). Placeholder names.
// Written by tools/eventgen.py: regenerate, don't edit.
#include "unsorted/unk_82e410/Params.h"

struct Unk_7ee6b0;
u32 Unk_7eef50(const Unk_7ee6b0* self, u32 value);

// 0x710088dc30
void Unk_88dc30(void* self, u8 pokeId) {
    if (!Unk_81acc0(static_cast<const Unk_819600_Self*>(self), pokeId))
        return;
    Unk_8196b0_call(static_cast<const Unk_8196b0*>(self), 0,
                    Unk_7eef50(Unk_8196d0(static_cast<const Unk_819600_Self*>(self), pokeId), 0xe));
}

// 0x710088dc90
void Unk_88dc90(void* self, u8 pokeId) {
    if (static_cast<u8>(Unk_819600_call(static_cast<const Unk_819600*>(self), 4)) != pokeId)
        return;
    Unk_8196b0_call(static_cast<const Unk_8196b0*>(self), 0,
                    Unk_7eef50(Unk_8196d0(static_cast<const Unk_819600_Self*>(self), pokeId), 0xe));
}
