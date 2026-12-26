// Scope: common
#include <types.h>

// A place or a size on a grid.
struct Unk_14e62c0_Cell {
    s32 field_0;
    s32 field_4;
};
void Unk_14e62c0(u64 a0, const u64& a1, Unk_14e62c0_Cell* a2, Unk_14e62c0_Cell* a3);
void Unk_14e6d90(u64 a0, const Unk_14e62c0_Cell& a1, bool a2);
void Unk_14e1a00(void* a0, bool a1);

struct Unk_fd1b70_Item {
    u8 _0[0x60];
    u64 field_60;
};
struct Unk_fd1b70_Self {
    u8 _0[0x730];
    u64 field_730;
    u8 _738[8];
    Unk_fd1b70_Item* field_740;
};
PKMN_OFFSET_ASSERT(Unk_fd1b70_Self, field_740, 0x740);

// Shows or hides the cells of a grid's part.
static inline void Unk_fd1b70_Fill(u64 grid, const u64& key, bool visible) {
    Unk_14e62c0_Cell cell = {0, 0};
    Unk_14e62c0_Cell size = {0, 0};
    Unk_14e62c0(grid, key, &cell, &size);
    for (s32 row = cell.field_4; row < cell.field_4 + size.field_4; ++row) {
        for (s32 column = cell.field_0; column < cell.field_0 + size.field_0; ++column) {
            Unk_14e62c0_Cell at = {column, row};
            Unk_14e6d90(grid, at, visible);
        }
    }
}

// Shows or hides an item of the grid, with every cell it covers.
// 0x7100fd1b70
void Unk_fd1b70(void* a0, bool a1) {
    Unk_fd1b70_Self* self = static_cast<Unk_fd1b70_Self*>(a0);
    Unk_fd1b70_Fill(self->field_730, self->field_740->field_60, a1);
    Unk_14e1a00(self->field_740, a1);
}
