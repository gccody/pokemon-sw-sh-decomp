// Scope: common
// A vector whose end is out of line (0x71012f5400, src/unsorted/Unk_12f5400.cpp).
#pragma once

#include "unsorted/Unk_2771620_Extern.h"

struct Unk_12f5400_Item {
    ~Unk_12f5400_Item();
    u64 _0[0x24];
};
using Unk_12f5400_Vector = std::vector<Unk_12f5400_Item, Unk_2771620_Allocator<Unk_12f5400_Item>>;
extern template std::__vector_base<Unk_12f5400_Item,
                                   Unk_2771620_Allocator<Unk_12f5400_Item>>::~__vector_base();

inline void Unk_12f5400_Destroy(void* vector) {
    static_cast<Unk_12f5400_Vector*>(vector)->~vector();
}
