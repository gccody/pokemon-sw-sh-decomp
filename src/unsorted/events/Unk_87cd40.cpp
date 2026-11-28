// Scope: common
// Battle event handlers that only test and set the event's variables
// (src/unsorted/leaf/Unk_819600.cpp's accessors, Params.h). Placeholder names.
// Written by tools/eventgen.py: regenerate, don't edit.
#include "unsorted/unk_82e410/Params.h"

bool Unk_7f05a0(const Unk_7ee6b0* poke, u32 flag);

// 0x710087cd40
void Unk_87cd40(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 2) != pokeId)
        return;
    Unk_819640_call(static_cast<const Unk_819640*>(self), 0x73, 0);
}

// 0x710087cd90
void Unk_87cd90(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 2) != pokeId)
        return;
    Unk_819640_call(static_cast<const Unk_819640*>(self), 0x77, 1);
}

// 0x710087cde0
void Unk_87cde0(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 2) != pokeId)
        return;
    if (!Unk_7f05a0(Unk_8196d0(static_cast<const Unk_819600_Self*>(self), pokeId), 0x18))
        return;
    Unk_819650_call(static_cast<const Unk_819650*>(self), 0x27);
}
