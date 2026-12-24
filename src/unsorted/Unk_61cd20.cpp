// Scope: common
#include <types.h>
#include <vector>
#include "unsorted/Unk_2771620.h"

struct Unk_61cd20_ItemP : Unk_239a418 {};
struct Unk_61cd20_Item {
    Unk_239a418_Ref2<Unk_61cd20_ItemP> field_0;
    u32 field_8;
    s32 field_c = -1;
};

// 0x710061cd20
template void
std::vector<Unk_61cd20_Item, Unk_2771620_Allocator<Unk_61cd20_Item>>::__emplace_back_slow_path<>();
