// Scope: common
//
// The steps through a value's list (src/unsorted/Unk_eef950.h): to the
// previous or next value the set allows, wrapping around. Placeholder names:
// rename once the values are known.
#include "unsorted/Unk_eef950.h"

// 0x7100eefc00
u32 Unk_eefc00(u32 value, const Unk_eef950_Set* set, u8 mode) {
    do {
        s32 kind = Unk_eef950_Kind(value);
        u8 index = Unk_eef950_IndexOf(value, mode);
        u32 prev = index != 0 ? index - 1 : Unk_eef950_Count(kind, mode) - 1;
        value = Unk_eef950_Value(prev, kind, mode);
    } while (!Unk_eef950(set, value));
    return value;
}

// 0x7100eefee0
u32 Unk_eefee0(u32 value, const Unk_eef950_Set* set, u8 mode) {
    do {
        s32 kind = Unk_eef950_Kind(value);
        u8 index = Unk_eef950_IndexOf(value, mode);
        u32 next = index == Unk_eef950_Count(kind, mode) - 1 ? 0 : index + 1;
        value = Unk_eef950_Value(next, kind, mode);
    } while (!Unk_eef950(set, value));
    return value;
}
