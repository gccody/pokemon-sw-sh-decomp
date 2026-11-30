#pragma once
// What src/unsorted/Unk_13682d0.cpp and Unk_1368ae0.cpp share about
// Unk_2432458's tables (src/unsorted/Unk_1366680.h).
#include <types.h>

#include "unsorted/Unk_1366680.h"

// The fields of an entry past its id, as these functions read them
// (Unk_1366540_Entry gives them as one 17-bit field): a 15-bit value and two
// flags.
struct Unk_13682d0_Entry {
    u32 field_0 : 15;
    u32 field_0_15 : 15;
    u32 field_0_30 : 1;
    u32 field_0_31 : 1;
};
PKMN_SIZE_ASSERT(Unk_13682d0_Entry, 0x4);

// Unk_2432458::Unk_1366a40, which the original inlines into these files
// (they were one TU with it): the table of `kind` and its size.
inline Unk_1366540_Entry* Unk_13682d0_GetTable(Unk_2432458* self, s32 kind, u32* count) {
    u32 n;
    Unk_1366540_Entry* table;
    switch (kind) {
        case 0:
            n = 60;
            table = self->field_1358[0];
            break;
        case 1:
            n = 30;
            table = self->field_1358[1];
            break;
        case 2:
            n = 20;
            table = self->field_1358[2];
            break;
        case 3:
            n = 80;
            table = self->field_1358[3];
            break;
        case 4:
            n = 550;
            table = self->field_1358[4];
            break;
        case 5:
            n = 210;
            table = self->field_1358[5];
            break;
        case 6:
            n = 100;
            table = self->field_1358[6];
            break;
        case 7:
            n = 100;
            table = self->field_1358[7];
            break;
        case 8:
            n = 64;
            table = self->field_1358[8];
            break;
        default:
            n = 0;
            table = nullptr;
            break;
    }
    *count = n;
    return table;
}
