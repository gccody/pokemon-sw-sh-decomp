// Scope: common
#include <types.h>
#include <vector>

#include "unsorted/Unk_2771620.h"
struct alignas(16) Unk_1169370_Pair {
    u64 field_0;
    u64 field_8;
};
struct Unk_1169370 {
    Unk_1169370_Pair field_0;
    Unk_1169370_Pair field_10;
    Unk_1169370_Pair field_20;
    Unk_239a418_Ref2<Unk_239a418> field_30;
};
// 0x7101169370
// 0x710116a390
template void std::vector<Unk_1169370, Unk_2771620_Allocator<Unk_1169370>>::reserve(size_type);
template void std::vector<Unk_1169370, Unk_2771620_Allocator<Unk_1169370>>::__push_back_slow_path<
    const Unk_1169370&>(const Unk_1169370&);
