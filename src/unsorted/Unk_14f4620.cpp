// Scope: common
//
// Finds which cells of a grid a pane takes. Placeholder names: rename once the classes are known.
#include <types.h>

#include "unsorted/Unk_14f5fb0.h"

struct Unk_14f4620_Cell {
    u64 field_0;  // the pane in it
    u64 field_8;
};
struct Unk_14f4620_Cells {
    u8 _0[0x40];
    Unk_14f4620_Cell* field_40;
};
struct Unk_14f4620_Grid {
    const Unk_14f4620_Cell& At(s32 column, s32 row) const {
        u32 index = field_1c != 0 ? column * field_10 + row : row * field_c + column;
        return field_40->field_40[index];
    }

    u8 _0[0xc];
    s32 field_c;   // columns
    s32 field_10;  // rows
    u8 _14[0x8];
    u32 field_1c;  // whether it's filled by columns
    u8 _20[0x20];
    Unk_14f4620_Cells* field_40;
};
PKMN_OFFSET_ASSERT(Unk_14f4620_Grid, field_40, 0x40);

// 0x71014f4620
void Unk_14f4620(const Unk_14f4620_Grid* self,
                 u64 pane,
                 Unk_14f5fb0_Pair* place,
                 Unk_14f5fb0_Pair* size) {
    s32 bottom = 0;
    s32 right = 0;
    s32 left = -1;
    s32 top = -1;
    for (s32 row = 0; row < self->field_10; row++) {
        for (s32 column = 0; column < self->field_c; column++) {
            if (self->At(column, row).field_0 == pane) {
                if (left == -1)
                    left = column;
                if (top == -1)
                    top = row;
                right = column;
                bottom = row;
            }
        }
    }
    Unk_14f5fb0_Pair first(left, top);
    Unk_14f5fb0_Pair cells(right - left - 1, bottom - top - 1);
    if (place != nullptr)
        *place = first;
    if (size != nullptr)
        *size = cells;
}
