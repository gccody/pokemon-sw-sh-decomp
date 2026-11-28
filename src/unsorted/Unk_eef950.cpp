// Scope: common
//
// The lookups of the values in src/unsorted/Unk_eef950.h: whether one is
// allowed, how many a set allows, the lists and where a value is in its
// list, and the table of the values' entries. Placeholder names: rename once
// the values are known.
#include "unsorted/Unk_eef950.h"

// What Unk_ef0150 hands out: 0x20 bytes per value.
struct Unk_1f26ba8_Entry {
    u8 _0[0x20];
};
static_assert(sizeof(Unk_1f26ba8_Entry) == 0x20, "Unk_1f26ba8_Entry");

extern const Unk_1f26ba8_Entry Unk_1f26ba8[];

// 0x7100eef950
bool Unk_eef950(const Unk_eef950_Set* self, s32 value) {
    if (self->field_0 != Unk_eefb80(value))
        return false;
    return self->field_8.test(static_cast<u8>(value));
}

// 0x7100eef9d0
// How many values the set allows.
u8 Unk_eef9d0(const Unk_eef950_Set* self) {
    u8 count = 0;
    for (u32 i = 0; i < 8; i++)
        count += self->field_8[i];
    return count;
}

// 0x7100eefa10
u32 Unk_eefa10(s32 kind, u8 mode) {
    return Unk_eef950_Count(kind, mode);
}

// 0x7100eefa60
u8 Unk_eefa60(s32 value, u8 mode) {
    return Unk_eef950_IndexOf(value, mode);
}

// 0x7100eefba0
u32 Unk_eefba0(u8 index, s32 kind, u8 mode) {
    return Unk_eef950_Value(index, kind, mode);
}

// 0x7100ef0150
const Unk_1f26ba8_Entry* Unk_ef0150(u8 value) {
    return &Unk_1f26ba8[value];
}
