// Scope: common
// Battle event handlers that only test and set the event's variables
// (src/unsorted/leaf/Unk_819600.cpp's accessors, Params.h). Placeholder names.
// Written by tools/eventgen.py: regenerate, don't edit.
#include "unsorted/unk_82e410/Params.h"

// 0x710087d320
void Unk_87d320(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 2) != pokeId)
        return;
    Unk_819640_call(static_cast<const Unk_819640*>(self), 0x7a, 1);
}

// 0x710087d370
void Unk_87d370(void* self, u8 pokeId) {
    u32 value = Unk_819600_call(static_cast<const Unk_819600*>(self), 3);
    if (value != pokeId)
        return;
    u32 value2 = Unk_819600_call(static_cast<const Unk_819600*>(self), 4);
    u32 value1 = Unk_819600_call(static_cast<const Unk_819600*>(self), 2);
    if (static_cast<u8>(value1) == value)
        return;
    if (!Unk_8197f0_call(static_cast<const Unk_8197f0*>(self), value1, value2))
        return;
    Unk_819640_call(static_cast<const Unk_819640*>(self), 0x73, 1);
}

// 0x710087d410
void Unk_87d410(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 2) != pokeId)
        return;
    Unk_819640_call(static_cast<const Unk_819640*>(self), 0x56, 0);
}
