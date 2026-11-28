// Scope: common
// Battle event handlers that only test and set the event's variables
// (src/unsorted/leaf/Unk_819600.cpp's accessors, Params.h). Placeholder names.
// Written by tools/eventgen.py: regenerate, don't edit.
#include "unsorted/unk_82e410/Params.h"

// 0x71008654a0
void Unk_8654a0(void* self, u8 pokeId) {
    u32 value = Unk_819600_call(static_cast<const Unk_819600*>(self), 2);
    if (static_cast<u8>(Unk_8197a0_call(static_cast<const Unk_8197a0*>(self), value)) != pokeId)
        return;
    if (static_cast<s32>(Unk_819600_call(static_cast<const Unk_819600*>(self), 0x23)) >= 0)
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 3) == static_cast<u8>(value))
        return;
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 0x22) == 9)
        return;
    Unk_8196b0_call(static_cast<const Unk_8196b0*>(self), 0,
                    Unk_819640_call(static_cast<const Unk_819640*>(self), 0x48, 1));
}
