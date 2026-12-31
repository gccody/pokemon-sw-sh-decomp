// Scope: common
// Battle event handlers that only test and set the event's variables
// (src/unsorted/leaf/Unk_819600.cpp's accessors, Params.h). Placeholder names.
// Written by tools/eventgen.py: regenerate, don't edit.
#include "unsorted/unk_82e410/Params.h"

struct Unk_7ee6b0;
u32 Unk_7eef50(const Unk_7ee6b0* self, u32 value);
u8 Unk_7f0ba0(const Unk_7ee6b0* poke, u32 index);

// 0x710086ad60
void Unk_86ad60(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) != pokeId)
        return;
    Unk_819640_call(static_cast<const Unk_819640*>(self), 0x3a,
                    static_cast<u8>(Unk_7eef50(
                        Unk_8196d0(static_cast<const Unk_819600_Self*>(self), pokeId), 0x11)));
    Unk_819640_call(static_cast<const Unk_819640*>(self), 0x3b, 1);
}

// 0x710086add0
void Unk_86add0(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 2) != pokeId)
        return;
    if (static_cast<u8>(
            Unk_7f0ba0(Unk_8196d0(static_cast<const Unk_819600_Self*>(self), pokeId), 0)) >= 3)
        Unk_819640_call(static_cast<const Unk_819640*>(self), 0x25, 0x27);
}
