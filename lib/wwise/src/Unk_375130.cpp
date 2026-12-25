// Scope: common
// Gives a voice an item in the block that has room, which goes on to the next block when it is
// full.
#include <types.h>
#include "../../lib/wwise/src/Unk_KeyArray.h"

void* Unk_3046a0(s32, u64, u32);
void Unk_304740(s32, void*);
struct Unk_375130_Alloc {
    static void* Alloc(size_t size) { return Unk_3046a0(Unk_237e820, size, 0x10); }
    static void Free(void* p) { Unk_304740(Unk_237e820, p); }
};

struct Unk_375130_Item {
    Unk_375130_Item() : field_0(0), field_8(-1), field_c(0), field_10(0) {}
    u64 field_0;
    s32 field_8;
    f32 field_c;
    f32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_375130_Item, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_375130_Item, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_375130_Item, field_10, 0x10);

struct Unk_375130_Block {
    Unk_375130_Block* next;
    u8 _8[8];
    u32 field_10;  // items when it is full
    u8 _14[4];
    Unk_GrowArray<Unk_375130_Item, Unk_375130_Alloc, 2> field_18;
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_375130_Block, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_375130_Block, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_375130_Block, field_28, 0x28);

struct Unk_375130_Voice {
    u8 _0[0x50];
    Unk_375130_Item* field_50;
    u8 _58[0x20];
    u32 field_78;
};
PKMN_OFFSET_ASSERT(Unk_375130_Voice, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_375130_Voice, field_78, 0x78);

// 0x7100375130
void Unk_375130(void*, void*, void* a2, void* a3) {
    Unk_375130_Block** it = static_cast<Unk_375130_Block**>(a2);
    Unk_375130_Voice* voice = static_cast<Unk_375130_Voice*>(a3);
    Unk_375130_Block* block = *it;
    voice->field_50 = block->field_18.AddLast();
    block->field_28 += voice->field_78;
    if (block->field_10 == block->field_18.Length())
        *it = (*it)->next;
}
