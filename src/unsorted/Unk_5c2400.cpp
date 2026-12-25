// Scope: common
// Growth of vectors whose items are made by a function of another file.
#include <vector>

#include <types.h>

#include "unsorted/Unk_2771620.h"

void Unk_5ad090(void* self, u64, u64, u32, void*);
void Unk_5c2670(void* self, u64, u32, u64, u64, u64, u32);

struct alignas(16) Unk_5ace70_Item {
    Unk_5ace70_Item(u64 a, u64 b, u32 c, void* d) { Unk_5ad090(this, a, b, c, d); }

    u8 field_0[0xf0];
};
PKMN_SIZE_ASSERT(Unk_5ace70_Item, 0xf0);

// 0x71005ace70
template void std::vector<Unk_5ace70_Item, Unk_2771620_Allocator<Unk_5ace70_Item>>::
    __emplace_back_slow_path<u64&, u64&, u32&, void*&>(u64&, u64&, u32&, void*&);

struct Unk_5c2400_Pair {
    u64 field_0;
    u64 field_8;
};
struct alignas(16) Unk_5c2400_Item {
    Unk_5c2400_Item(u64 a, u32 b, u64 c, u64 d, u64 e, bool f) {
        Unk_5c2670(this, a, b, c, d, e, f);
    }

    u64 field_0;
    u32 field_8;
    Unk_5c2400_Pair field_10;
    Unk_5c2400_Pair field_20;
    Unk_5c2400_Pair field_30;
    Unk_5c2400_Pair field_40;
};
PKMN_SIZE_ASSERT(Unk_5c2400_Item, 0x50);
PKMN_OFFSET_ASSERT(Unk_5c2400_Item, field_40, 0x40);

// 0x71005c2400
template void std::vector<Unk_5c2400_Item, Unk_2771620_Allocator<Unk_5c2400_Item>>::
    __emplace_back_slow_path<u64&, u32&, u64&, u64&, u64&, bool&>(u64&,
                                                                  u32&,
                                                                  u64&,
                                                                  u64&,
                                                                  u64&,
                                                                  bool&);
