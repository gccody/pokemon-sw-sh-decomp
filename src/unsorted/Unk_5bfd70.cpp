// Scope: common
#include <types.h>
#include <memory>
#include <vector>
#include "unsorted/Unk_2771620.h"

struct Unk_5bfd70_ItemP : Unk_239a418 {};
struct Unk_5bfd70_ItemO {
    u64 _0[4];
    Unk_239a418_Ref<Unk_5bfd70_ItemP> field_20;
};
struct Unk_5bfd70_Item {
    std::unique_ptr<Unk_5bfd70_ItemO, Unk_23f4660_Deleter> field_0;
};

// 0x71005bfd70
template void std::vector<Unk_5bfd70_Item, Unk_2771620_Allocator<Unk_5bfd70_Item>>::
    __push_back_slow_path<Unk_5bfd70_Item>(Unk_5bfd70_Item&&);
