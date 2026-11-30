// Scope: common
// Unk_2432458 (src/unsorted/Unk_1366680.h): reordering its tables' entries.
// Placeholder names: rename once the class is known.
#include <utility>

#include "unsorted/Unk_1366680.h"

// A list of 16-bit ids (src/unsorted/leaf/Unk_14b9630.cpp).
struct Unk_14b9630;
// 0x71014b9630: the list's size.
u32 Unk_14b9630_get(const Unk_14b9630* self);
// 0x71014b9600: the id at `index`, 0 past the end.
u32 Unk_14b9600(const Unk_14b9630* self, u32 index);
// 0x7100786c50 (a byte load; -1 is compared as a 32-bit value here)
s32 Unk_786c50(u16 id);
// 0x7100786cd0 (a tail call; its result is compared as a u16)
u16 Unk_786cd0_call(u8 value);

// 0x71013688f0: moves the entries whose id is in the list to the front of
// `table`, in the list's order. True if any moved.
bool Unk_13688f0(void* /*self*/, Unk_14b9630* const* list, Unk_1366540_Entry* table, u32 count) {
    u32 i = 0;
    u32 moved = 0;
    for (; i < Unk_14b9630_get(*list); i++) {
        u32 id = Unk_14b9600(*list, i);
        for (u32 j = 0; j < count; j++) {
            if (table[j].field_0 != 0 && table[j].field_0 == id) {
                std::swap(table[j], table[moved]);
                moved++;
                break;
            }
        }
    }
    return moved != 0;
}

// 0x71013689d0: as Unk_13688f0, but matching the list's ids against what
// Unk_786cd0_call gives for each entry's Unk_786c50.
bool Unk_13689d0(void* /*self*/, Unk_14b9630* const* list, Unk_1366540_Entry* table, u32 count) {
    u32 moved = 0;
    for (u32 i = 0; i < Unk_14b9630_get(*list); i++) {
        u32 id = Unk_14b9600(*list, i);
        for (u32 j = 0; j < count; j++) {
            s32 value = Unk_786c50(table[j].field_0);
            if (value == -1)
                continue;
            if (id == Unk_786cd0_call(value)) {
                std::swap(table[j], table[moved]);
                moved++;
                break;
            }
        }
    }
    return moved != 0;
}
