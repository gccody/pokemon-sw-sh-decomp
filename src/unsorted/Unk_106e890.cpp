// Scope: common
// Equality of a part of the records in Unk_10783c0.h. Placeholder names: rename
// once the classes are known.
#include <types.h>

#include "unsorted/Unk_10783c0.h"

bool Unk_67c270(const u16* a, const u16* b);

// 0x710106e890
bool Unk_106e890(const Unk_106e890_Value& a, const Unk_106e890_Value& b) {
    if (a.field_0 != b.field_0)
        return false;
    if (!(a.field_4 == b.field_4))
        return false;
    if (!Unk_67c270(a.field_24, b.field_24))
        return false;
    if (a.field_40 != b.field_40)
        return false;
    if (a.field_44 != b.field_44)
        return false;
    if (a.field_45 != b.field_45)
        return false;
    if (a.field_46 != b.field_46)
        return false;
    return a.field_48 == b.field_48;
}
