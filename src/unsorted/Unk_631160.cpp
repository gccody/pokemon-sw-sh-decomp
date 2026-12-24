// Scope: common
#include <types.h>
#include <vector>
#include "unsorted/Unk_2771620.h"

struct alignas(4) Unk_631520_T {
    u8 _0[0x8];
};

struct Unk_631160_T {
    Unk_631160_T() = default;
    Unk_631160_T(const Unk_631160_T&) = default;
    std::vector<Unk_631520_T, Unk_2771620_Allocator<Unk_631520_T>> field_0;
    u32 field_30 = 0;
};

// 0x7100631160
template void std::vector<Unk_631160_T, Unk_2771620_Allocator<Unk_631160_T>>::__append(size_t);
