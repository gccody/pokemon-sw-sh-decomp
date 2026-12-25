// Scope: common
#include <types.h>

// A free block: the next one first.
struct Unk_1782210_Block {
    Unk_1782210_Block* field_0;
    u8 _8[0x50];
};
PKMN_SIZE_ASSERT(Unk_1782210_Block, 0x58);

struct Unk_1782210_Self {
    u64 field_0;
    Unk_1782210_Block* field_8;
    Unk_1782210_Block* field_10;
    s32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1782210_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1782210_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1782210_Self, field_18, 0x18);

// Links the blocks of a pool.
// 0x7101782210
void Unk_1782210(void* a0) {
    Unk_1782210_Self* self = static_cast<Unk_1782210_Self*>(a0);
    Unk_1782210_Block* blocks = self->field_10;
    self->field_0 = 0;
    self->field_8 = blocks;
    s32 last = self->field_18 - 1;
    for (s32 i = 0; i < last; ++i) {
        blocks[i].field_0 = &blocks[i + 1];
    }
    s32 word = static_cast<u32>(last) * static_cast<u32>(sizeof(Unk_1782210_Block) / sizeof(u64));
    reinterpret_cast<u64*>(blocks)[word] = 0;
    self->field_10 = blocks;
}
