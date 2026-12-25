// Scope: common
#include <types.h>
#include <vector>

#include "unsorted/Unk_2771620.h"
struct Unk_11181c0 {
    u64 field_0;
    std::vector<u16, Unk_2771620_Allocator<u16>> field_8;
};
using Unk_11181c0_Ptr = std::unique_ptr<Unk_11181c0, Unk_23f4660_Deleter>;

// 0x71011181c0
template void std::vector<Unk_11181c0_Ptr, Unk_2771620_Allocator<Unk_11181c0_Ptr>>::
    __push_back_slow_path<Unk_11181c0_Ptr>(Unk_11181c0_Ptr&&);
