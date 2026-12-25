// Scope: common
//
// Shows a view's pane (all of it with a count past 99), and its part of a
// grid. Placeholder names: rename
// once the class is known.
#include <types.h>

struct Unk_14e62c0_Cell {
    s32 field_0;
    s32 field_4;
};
void Unk_14e1a00(void* pane, bool visible);
void Unk_14e1a30(u64 pane, bool visible);
void Unk_14e62c0(u64 grid, const u64& key, Unk_14e62c0_Cell* cell, Unk_14e62c0_Cell* size);
void Unk_14e6d90(u64 grid, const Unk_14e62c0_Cell& cell, bool visible);
extern const u64 Unk_1f1ae80 __attribute__((visibility("hidden")));

struct Unk_918f70_Self {
    u8 _0[0x640];
    u64 field_640;
    u8 _648[0x8];
    u64 field_650;
    u8 _658[0x25];
    bool field_67d;
};
PKMN_OFFSET_ASSERT(Unk_918f70_Self, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_918f70_Self, field_650, 0x650);
PKMN_OFFSET_ASSERT(Unk_918f70_Self, field_67d, 0x67d);

// Shows or hides the cells of a grid's part.
static inline void Unk_918f70_Fill(u64 grid, const u64& key, bool visible) {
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

// 0x7100918f70
void Unk_918f70(void* a0, bool a1, u32 a2) {
    Unk_918f70_Self* self = static_cast<Unk_918f70_Self*>(a0);
    bool past = (a2 > 99) & a1;
    self->field_67d = a1;
    Unk_14e1a30(self->field_650, a1);
    Unk_14e1a00(reinterpret_cast<void*>(self->field_650), past);
    Unk_918f70_Fill(self->field_640, Unk_1f1ae80, self->field_67d);
}
