// Scope: common
// Battle event handlers that only test and set the event's variables
// (src/unsorted/leaf/Unk_819600.cpp's accessors, Params.h). Placeholder names.
// Written by tools/eventgen.py: regenerate, don't edit.
#include "unsorted/unk_82e410/Params.h"

// 0x710087db90
void Unk_87db90(void* self, u8) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 0x16) != 0)
        return;
    Unk_819640_call(static_cast<const Unk_819640*>(self), 0x16, 0xc);
}

// 0x710087dbd0
void Unk_87dbd0(void* self, u8) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(self), 0x12) != 0x2f8)
        return;
    Unk_819640_call(static_cast<const Unk_819640*>(self), 0x12, 0x2f7);
}
