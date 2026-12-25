// Scope: common
//
// A grid's cell: what's in it, and whether it's on. Placeholder names: rename
// once the class is known.
#include <types.h>

struct Unk_14f44f0_Cell {
    u64 field_0;
    u64 field_8;  // bit 0: on (0x71014f45e0)
};
PKMN_SIZE_ASSERT(Unk_14f44f0_Cell, 0x10);

struct Unk_14f44f0_Cells {
    u8 _0[0x40];
    Unk_14f44f0_Cell* field_40;
};
PKMN_OFFSET_ASSERT(Unk_14f44f0_Cells, field_40, 0x40);

struct Unk_14f44f0_Self {
    u8 _0[0x40];
    Unk_14f44f0_Cells* field_40;
};
PKMN_OFFSET_ASSERT(Unk_14f44f0_Self, field_40, 0x40);

// 0x71014f44f0 (Shield 0x71014f4590)
void Unk_14f44f0(void* a0, u32 a1, u64 a2, bool a3) {
    Unk_14f44f0_Self* self = static_cast<Unk_14f44f0_Self*>(a0);
    self->field_40->field_40[a1] = Unk_14f44f0_Cell{a2, a3};
}
