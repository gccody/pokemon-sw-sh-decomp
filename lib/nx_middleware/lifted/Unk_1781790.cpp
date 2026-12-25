// Scope: common
#include <types.h>
// A free list's item.
struct Unk_1781790_Item {
    Unk_1781790_Item* field_0;
    u8 _8[0x50];
};
PKMN_SIZE_ASSERT(Unk_1781790_Item, 0x58);
struct Unk_1781790_Self {
    u64 field_0;
    Unk_1781790_Item* field_8;
    Unk_1781790_Item* field_10;
    s32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1781790_Self, field_18, 0x18);


// 0x7101781790
void Unk_1781790(void* a0, void* (*a1)(u64, u64), u64, s32 a3) {
    Unk_1781790_Self* self = static_cast<Unk_1781790_Self*>(a0);
    self->field_0 = 0;
    self->field_18 = a3;
    self->field_8 = static_cast<Unk_1781790_Item*>(a1(sizeof(Unk_1781790_Item) * static_cast<u32>(a3), 8));
    Unk_1781790_Item* items = self->field_8;
    s32 last = a3 - 1;
    for (s32 i = 0; i < last; ++i)
        items[i].field_0 = &items[i + 1];
    reinterpret_cast<u64*>(items)[last * static_cast<s32>(sizeof(Unk_1781790_Item) / sizeof(u64))] = 0;
    self->field_10 = items;
}
