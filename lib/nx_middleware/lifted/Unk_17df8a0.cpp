// Scope: common
#include <types.h>

struct Unk_17df8a0_Item {
    u8 _0[0x90];
    Unk_17df8a0_Item* field_90;
};
PKMN_OFFSET_ASSERT(Unk_17df8a0_Item, field_90, 0x90);

struct Unk_17df8a0_Self {
    u8 _0[0x12a8];
    Unk_17df8a0_Item* field_12a8;
    Unk_17df8a0_Item* field_12b0;
};
PKMN_OFFSET_ASSERT(Unk_17df8a0_Self, field_12a8, 0x12a8);
PKMN_OFFSET_ASSERT(Unk_17df8a0_Self, field_12b0, 0x12b0);

// Adds an item at the list's end, unless it's in it.
// 0x71017df8a0
void Unk_17df8a0(Unk_17df8a0_Self* self, Unk_17df8a0_Item* item) {
    for (Unk_17df8a0_Item* it = self->field_12a8; it != nullptr; it = it->field_90) {
        if (it == item) {
            return;
        }
    }
    if (self->field_12a8 == nullptr) {
        self->field_12a8 = item;
        self->field_12b0 = item;
    } else {
        self->field_12b0->field_90 = item;
        self->field_12b0 = item;
    }
    item->field_90 = nullptr;
}
