// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

#include "unsorted/Unk_10783c0.h"

// 0x710106eb30
bool Unk_106eb30(const Unk_106e890_Value& value) {
    const u8 v0 = value.field_0;
    if (static_cast<u32>(v0 - 0x11) < 0xa) {
        return true;
    }
    switch (v0) {
        case 1:
        case 0xd:
        case 0xe:
        case 0xf:
        case 0x10:
        case 0x1e:
            return true;
        default:
            return false;
    }
}
