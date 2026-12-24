// Scope: common
#include <types.h>
#include <vector>
struct Unk_617f00_Item {
    u64 _0[0xa];
    std::vector<f32> field_50;
    u64 _68[0xc];
};
PKMN_OFFSET_ASSERT(Unk_617f00_Item, field_50, 0x50);
struct Unk_617f00_Entry {
    s32 field_0;
    s32 field_4;
    s32 field_8;
    s32 field_c;
    s32 field_10;
};
struct Unk_617f00_Self {
    u64 _0[0x64];
    std::vector<Unk_617f00_Item> field_320;
    u64 _338[0xc];
    std::vector<Unk_617f00_Entry> field_398;
};
PKMN_OFFSET_ASSERT(Unk_617f00_Self, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_617f00_Self, field_398, 0x398);
inline void Unk_617f00_Set(std::vector<Unk_617f00_Item>& items, s32 i, s32 j, f32 x) {
    items.at(i).field_50.at(j) = x;
}

// 0x7100617f00
void Unk_617f00(void* a0) {
    Unk_617f00_Self* self = static_cast<Unk_617f00_Self*>(a0);
    for (const Unk_617f00_Entry& entry : self->field_398) {
        Unk_617f00_Set(self->field_320, entry.field_0, entry.field_4, entry.field_10);
        Unk_617f00_Set(self->field_320, entry.field_8, entry.field_c, entry.field_10);
    }
}
