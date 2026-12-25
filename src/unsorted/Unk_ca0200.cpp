// Scope: common
#include <memory>
#include <vector>

#include <types.h>

#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_611bd0.h"
#include "unsorted/Unk_683020.h"

struct Unk_ca0200_Item : Unk_5cf0f0_Name {};
struct Unk_1117690_Item : Unk_5cf0f0_Name {};

// 0x7100ca0200
template void std::vector<Unk_ca0200_Item, Unk_683020_Allocator<Unk_ca0200_Item>>::
    __push_back_slow_path<Unk_ca0200_Item>(Unk_ca0200_Item&&);

// 0x7101117690
template void std::vector<Unk_1117690_Item, Unk_2771620_Allocator<Unk_1117690_Item>>::
    __push_back_slow_path<Unk_1117690_Item>(Unk_1117690_Item&&);
