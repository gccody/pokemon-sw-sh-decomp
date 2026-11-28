// Scope: common
// Battle event handlers that only test and set the event's variables
// (src/unsorted/leaf/Unk_819600.cpp's accessors, Params.h). Placeholder names.
// Written by tools/eventgen.py: regenerate, don't edit.
#include "unsorted/unk_82e410/Params.h"

bool Unk_7ef4c0(const Unk_7ee6b0* poke, u32 condition);

// 0x7100874660
void Unk_874660(void* self, u8 pokeId) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 2) != pokeId)
        return;
    Unk_7ee6b0* value = Unk_8196d0(static_cast<const Unk_819600_Self*>(self), pokeId);
    if (!Unk_7ef4c0(value, 0x15)) {
        if (Unk_7ef4c0(value, 0x20)) {
            Unk_819650_call(static_cast<const Unk_819650*>(self), 0x27);
            return;
        }
        if (!Unk_819970(static_cast<const Unk_819600_Self*>(self), 2))
            return;
        Unk_819650_call(static_cast<const Unk_819650*>(self), 0x14);
        return;
    }
    Unk_819650_call(static_cast<const Unk_819650*>(self), 0x27);
}
