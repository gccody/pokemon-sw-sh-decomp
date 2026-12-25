// Scope: common
// Members of a vector of callbacks (Unk_236d2e8) with their settings.
// Placeholder names: rename and move once the classes are known.
#include <vector>

#include <types.h>

#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_611bd0.h"

struct Unk_12f5400_Range {
    s32 field_0 = -1;
    u32 field_4 = 0x3f;
};

struct Unk_12f5400_Item {
    Unk_12f5400_Item() : field_0(), field_110(0) {}

    Unk_236d2e8 field_0;
    u64 field_110;
    Unk_12f5400_Range field_118;
};
PKMN_SIZE_ASSERT(Unk_12f5400_Item, 0x120);

// 0x71012f5400
template std::__vector_base<Unk_12f5400_Item,
                            Unk_2771620_Allocator<Unk_12f5400_Item>>::~__vector_base();

// 0x71012f5b10
template void std::vector<Unk_12f5400_Item, Unk_2771620_Allocator<Unk_12f5400_Item>>::__append(
    size_type);

// 0x71012f5e70
template void
std::vector<Unk_12f5400_Item, Unk_2771620_Allocator<Unk_12f5400_Item>>::__swap_out_circular_buffer(
    std::__split_buffer<Unk_12f5400_Item, Unk_2771620_Allocator<Unk_12f5400_Item>&>&);

// 0x71012f0400
template void std::vector<Unk_12f5400_Item, Unk_2771620_Allocator<Unk_12f5400_Item>>::resize(
    size_type);
