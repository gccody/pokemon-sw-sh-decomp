// Scope: common
// Battle event handlers that only test and set the event's variables
// (src/unsorted/leaf/Unk_819600.cpp's accessors, Params.h). Placeholder names.
// Written by tools/eventgen.py: regenerate, don't edit.
#include "unsorted/unk_82e410/Params.h"

// 0x710086f600
void Unk_86f600(void* self, u8) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 2) != 0x1f)
        return;
    Unk_8196c0_call(static_cast<const Unk_8196c0*>(self));
}
