#pragma once
// Scope: common
// A vector of items that hold a reference and a vector of pairs of references.
#include <types.h>
#include <vector>

#include "unsorted/Unk_2771620.h"

struct Unk_62a3a0_Pair {
    Unk_239a418_Ref<Unk_239a418> field_0;
    Unk_239a418_Ref<Unk_239a418> field_8;
    u64 field_10;
};
PKMN_SIZE_ASSERT(Unk_62a3a0_Pair, 0x18);

struct Unk_62a3a0_Item {
    Unk_239a418_Ref<Unk_239a418> field_0;
    std::vector<Unk_62a3a0_Pair, Unk_2771620_Allocator<Unk_62a3a0_Pair>> field_8;
    u64 field_38;
};
PKMN_SIZE_ASSERT(Unk_62a3a0_Item, 0x40);

extern template std::__vector_base<Unk_62a3a0_Item,
                                   Unk_2771620_Allocator<Unk_62a3a0_Item>>::~__vector_base();
