// Scope: common
#include <types.h>
#include <memory>
#include <vector>
#include "unsorted/Unk_2771620.h"

struct Unk_5b57a0 {
    ~Unk_5b57a0();
    u64 field_0;
};
struct Unk_5b6180_Item {
    std::unique_ptr<Unk_5b57a0, Unk_23f4660_Deleter> field_0;
};

// 0x71005b6180
template void std::vector<Unk_5b6180_Item, Unk_2771620_Allocator<Unk_5b6180_Item>>::reserve(size_t);
