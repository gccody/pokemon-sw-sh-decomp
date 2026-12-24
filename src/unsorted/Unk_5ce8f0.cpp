// Scope: common
#include <types.h>
#include <memory>
#include <vector>
#include "unsorted/Unk_2771620.h"

struct Unk_5ce8f0_ItemO {
    u64 field_0;
    std::vector<u16, Unk_2771620_Allocator<u16>> field_8;
};
struct Unk_5ce8f0_Item {
    std::unique_ptr<Unk_5ce8f0_ItemO, Unk_23f4660_Deleter> field_0;
};

// 0x71005ce8f0
template void std::vector<Unk_5ce8f0_Item, Unk_2771620_Allocator<Unk_5ce8f0_Item>>::reserve(size_t);
