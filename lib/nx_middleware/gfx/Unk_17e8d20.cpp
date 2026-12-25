// Scope: common
// Two or three buffers of one size out of a memory pool, by their GPU
// addresses too. Placeholder names.
#include <types.h>

struct Unk_17e8d20_Address {
    u64 field_0;
    u64 field_8;

    void Offset(s64 offset) { field_0 += offset; }
};

struct Unk_17e8d20_Heap {
    u8 _0[0x170];
    u8* field_170;  // its memory
    u8 _178[0x50];
    u64 field_1c8;  // alignment
    u8 _1d0[8];
    Unk_17e8d20_Address field_1d8;

    u64 Align(u64 size) const { return (size + field_1c8 - 1) & -field_1c8; }
};
PKMN_OFFSET_ASSERT(Unk_17e8d20_Heap, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_17e8d20_Heap, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_17e8d20_Heap, field_1d8, 0x1d8);

u8* Unk_17c9d80(void* heap, u64 size, u64 alignment);

struct Unk_17e8d20_Buffers {
    u8* field_0;   // memory
    u64 field_8;   // how much of it is used
    Unk_17e8d20_Heap* field_10;
    u64 field_18;  // its size
    Unk_17e8d20_Address field_20[3];
    u8* field_50[3];
    u8 _68[8];
    u64 field_70;  // one buffer's size
    s32 field_78;  // how many

    u8* Alloc(u64 size) {
        const u64 next = field_10->Align(size) + field_8;
        if (next > field_18)
            return nullptr;
        u8* p = field_0 + field_8;
        field_8 = next;
        return p;
    }

    void Create(int i, const Unk_17e8d20_Heap* heap) {
        field_50[i] = Alloc(field_70);
        field_20[i] = heap->field_1d8;
        field_20[i].Offset(field_50[i] - heap->field_170);
    }
};
PKMN_OFFSET_ASSERT(Unk_17e8d20_Buffers, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17e8d20_Buffers, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_17e8d20_Buffers, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_17e8d20_Buffers, field_78, 0x78);

// 0x71017e8d20
bool Unk_17e8d20(void* a0, void* a1, u32 count, u64 size) {
    Unk_17e8d20_Buffers* self = static_cast<Unk_17e8d20_Buffers*>(a0);
    Unk_17e8d20_Heap* heap = static_cast<Unk_17e8d20_Heap*>(a1);
    self->field_70 = heap->Align(size);
    self->field_78 = count;
    self->field_10 = heap;
    self->field_18 = self->field_70 * static_cast<s32>(count);
    self->field_0 = Unk_17c9d80(heap, self->field_18, heap->field_1c8);
    if (self->field_0 == nullptr)
        return false;
    self->field_8 = 0;
    self->Create(0, heap);
    self->Create(1, heap);
    if (self->field_78 == 3)
        self->Create(2, heap);
    return true;
}
