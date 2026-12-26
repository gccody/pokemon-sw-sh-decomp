// Scope: common
// A vector of vectors of words: the inner vector's copy, and the outer's growth.
#include <types.h>
#include <utility>
#include <vector>

#include "unsorted/Unk_2771620.h"

struct alignas(4) Unk_12fdf70_T {
    u8 _0[0x4];
};
using Unk_12fdf70_List = std::vector<Unk_12fdf70_T, Unk_2771620_Allocator<Unk_12fdf70_T>>;
PKMN_SIZE_ASSERT(Unk_12fdf70_List, 0x30);

// 0x71012fdf70
template Unk_12fdf70_List::vector(const Unk_12fdf70_List&);

// What the outer vector holds. Its move isn't noexcept: the outer vector copies the lists when it
// grows.
struct Unk_12fdd00_Item {
    Unk_12fdd00_Item(const Unk_12fdd00_Item&) = default;
    Unk_12fdd00_Item(Unk_12fdd00_Item&& other) : field_0(std::move(other.field_0)) {}

    Unk_12fdf70_List field_0;
};

// 0x71012fdd00
template void std::vector<Unk_12fdd00_Item, Unk_2771620_Allocator<Unk_12fdd00_Item>>::
    __push_back_slow_path<Unk_12fdd00_Item>(Unk_12fdd00_Item&&);
