// Scope: common
// Unk_23ac978: a grid of 6 x 5 Unk_23ac998s made from an allocator.
// Placeholder names: rename once the class is known.
#include "battle/battle_engine/Unk_800d40.h"

#include "unsorted/Unk_2771620.h"

struct Unk_8017d0;
void Unk_8017d0_clearField10(Unk_8017d0* self);

// 0x7100800d40
Unk_23ac978::Unk_23ac978(Unk_239a418_Allocator* allocator) : field_8() {
    Unk_800d90(allocator);
}

// 0x7100800d90
// NON_MATCHING: the first allocator push's stack check is `cmp #0xf; b.hi` where
// the original has `cmp #0x10; b.hs` (the same test; Unk_800760's matched loop
// has the original's form). Tried u64/u32/u8/int counters and range-for.
void Unk_23ac978::Unk_800d90(Unk_239a418_Allocator* allocator) {
    for (int row = 0; row < 6; row++) {
        for (int column = 0; column < 5; column++)
            field_8[row][column] = Unk_2771620_MakeUnique<Unk_23ac998>(allocator, row, column);
    }
}

// 0x71008011e0, 0x71008013b0
Unk_23ac978::~Unk_23ac978() {
    Unk_801270();
}

// 0x7100801270
void Unk_23ac978::Unk_801270() {
    for (int row = 0; row < 6; row++) {
        for (int column = 0; column < 5; column++)
            field_8[row][column].reset();
    }
}

// 0x7100801440
void Unk_23ac978::Unk_801440(const Unk_23ac978* other) {
    for (int row = 0; row < 6; row++) {
        for (int column = 0; column < 5; column++)
            field_8[row][column]->Unk_801770(other->field_8[row][column].get());
    }
}

// 0x71008015d0
void Unk_23ac978::Unk_8015d0() {
    for (auto& row : field_8) {
        for (auto& item : row)
            Unk_8017d0_clearField10(reinterpret_cast<Unk_8017d0*>(item.get()));
    }
}

// 0x71008016e0
Unk_23ac998* Unk_8016e0(u64 object, u8 row, s32 column) {
    const Unk_23ac978* self = reinterpret_cast<const Unk_23ac978*>(object);
    if (row < 6 && column < 5)
        return self->field_8[row][static_cast<u32>(column)].get();
    return nullptr;
}
