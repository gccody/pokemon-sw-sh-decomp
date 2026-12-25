// Scope: common
#include "Unk_BlockPool.h"

struct Unk_3ed960_Item {
    u32 field_0;
    u32 field_4;
    u8 _8[0x140];
};
PKMN_SIZE_ASSERT(Unk_3ed960_Item, 0x148);

struct Unk_3ed960_Self {
    u8 _0[0x48];
    // An RTree<void*, float, 3> (lib/wwise/rtree): its root, the volume of a
    // unit sphere and the pool of its nodes.
    void* field_48;
    Unk_3ed960_Item* field_50;
    u32 field_58;
    Unk_BlockPool<Unk_3ed960_Item, 12> field_60;
};
PKMN_OFFSET_ASSERT(Unk_3ed960_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_3ed960_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_3ed960_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_3ed960_Self, field_60, 0x60);
void Unk_3ed770(void* self);

// 0x71003ed960
u32 Unk_3ed960(Unk_3ed960_Self* self) {
    Unk_3ed960_Item* item = self->field_60.Take();
    u32 result;
    if (item != nullptr) {
        item->field_0 = 0;
        self->field_50 = item;
        item->field_4 = 0;
        self->field_58 = 0x40860a91;
        result = 1;
    } else {
        self->field_50 = nullptr;
        Unk_3ed770(self);
        result = 0x34;
    }
    return result;
}
