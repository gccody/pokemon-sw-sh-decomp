// Scope: common
// Battle event handlers that only test and set the event's variables
// (src/unsorted/leaf/Unk_819600.cpp's accessors, Params.h). Placeholder names.
// Written by tools/eventgen.py: regenerate, don't edit.
#include "unsorted/unk_82e410/Params.h"

// 0x71008825c0
void Unk_8825c0(void* self, u8 pokeId) {
    u32 value1 = Unk_819600_call(static_cast<const Unk_819600*>(self), 0x1e);
    u32 value = Unk_819600_call(static_cast<const Unk_819600*>(self), 4);
    if (value != pokeId)
        return;
    u32 value2 = Unk_819600_call(static_cast<const Unk_819600*>(self), 3);
    if (value1 == 8)
        return;
    if (value2 == value)
        return;
    Unk_819640_call(static_cast<const Unk_819640*>(self), 0x48, 1);
}

// 0x7100882650
void Unk_882650(void* self, u8 pokeId) {
    u32 value = Unk_819600_call(static_cast<const Unk_819600*>(self), 4);
    if (value != pokeId)
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) == value)
        return;
    Unk_819640_call(static_cast<const Unk_819640*>(self), 0x48, 1);
}

// 0x71008826c0
void Unk_8826c0(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 4) != pokeId)
        return;
    Unk_819640_call(static_cast<const Unk_819640*>(self), 0x48, 1);
}

// 0x7100882710
void Unk_882710(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 4) != pokeId)
        return;
    Unk_819640_call(static_cast<const Unk_819640*>(self), 0x4e, 1);
}

// 0x7100882760
void Unk_882760(void* self, u8 pokeId) {
    if (!Unk_81acc0(static_cast<const Unk_819600_Self*>(self), pokeId))
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 5) != 1)
        return;
    Unk_819640_call(static_cast<const Unk_819640*>(self), 0x4e, 1);
}
