#pragma once
// Eight values (0 to 7) in two kinds, 0 to 2 and 3 to 7, each kind with two
// lists of the values it offers (by a mode, 0 or 1), and a set of the values
// allowed with the kind it is for. src/unsorted/Unk_eef950.cpp has the
// lookups, src/unsorted/Unk_eefc00.cpp the steps through a list,
// src/unsorted/Unk_ef0170.cpp the tables kept per value. Placeholder names:
// rename once the values are known.
#include <bitset>

#include <types.h>

// The lists: kind 0's with mode 0 (0, 2) and mode 1 (0, 1, 2), kind 1's with
// mode 0 (3, 4, 6) and mode 1 (3, 4, 5, 6, 7).
extern const u32 Unk_1f26b70[2];
extern const u32 Unk_1f26b78[3];
extern const u32 Unk_1f26b84[3];
extern const u32 Unk_1f26b90[5];

// The kind of a value (3 for none).
inline s32 Unk_eef950_Kind(s32 value) {
    switch (value) {
        case 0:
        case 1:
        case 2:
            return 0;
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
            return 1;
        default:
            return 3;
    }
}

// How many values a kind's list for a mode has.
inline u32 Unk_eef950_Count(s32 kind, u8 mode) {
    switch (kind) {
        case 0:
            switch (mode) {
                case 0:
                    return 2;
                case 1:
                    return 3;
            }
            return 0;
        case 1:
            switch (mode) {
                case 0:
                    return 3;
                case 1:
                    return 5;
            }
            return 0;
    }
    return 0;
}

// A kind's list for a mode.
inline const u32* Unk_eef950_Values(s32 kind, u8 mode) {
    switch (kind) {
        case 0:
            switch (mode) {
                case 0:
                    return Unk_1f26b70;
                case 1:
                    return Unk_1f26b78;
            }
            return nullptr;
        case 1:
            switch (mode) {
                case 0:
                    return Unk_1f26b84;
                case 1:
                    return Unk_1f26b90;
            }
            return nullptr;
    }
    return nullptr;
}

// The value at an index of a kind's list for a mode.
inline u32 Unk_eef950_Value(u8 index, s32 kind, u8 mode) {
    return Unk_eef950_Values(kind, mode)[index];
}

// Where a value is in its kind's list for a mode (0 when it isn't).
inline u8 Unk_eef950_IndexOf(s32 value, u8 mode) {
    s32 kind = Unk_eef950_Kind(value);
    u32 count = Unk_eef950_Count(kind, mode);
    const u32* values = Unk_eef950_Values(kind, mode);
    for (u32 i = 0; i < count; i++) {
        if (values[i] == static_cast<u32>(value))
            return i;
    }
    return 0;
}

// The values allowed, with the kind they are for.
struct Unk_eef950_Set {
    s32 field_0;
    std::bitset<8> field_8;
};
static_assert(sizeof(Unk_eef950_Set) == 0x10, "Unk_eef950_Set");
PKMN_OFFSET_ASSERT(Unk_eef950_Set, field_8, 0x8);

// 0x7100eefb80: Unk_eef950_Kind, out of line.
s32 Unk_eefb80(s32 value);
// 0x7100eef950: whether a value is of the set's kind and allowed.
bool Unk_eef950(const Unk_eef950_Set* self, s32 value);
