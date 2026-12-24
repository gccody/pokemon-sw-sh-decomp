// Scope: common
#include <types.h>
#include <vector>
#include "unsorted/Unk_2771620.h"

template <class T>
using Unk_5a6ee0_Vector = std::vector<T, Unk_2771620_Allocator<T>>;
struct Unk_5a6ee0_List {
    Unk_5a6ee0_List() : field_0(Unk_2771620_Allocator<u8>()), field_30(0) {}
    Unk_5a6ee0_List(const Unk_5a6ee0_List&) = default;
    Unk_5a6ee0_Vector<u8> field_0;
    u64 field_30;
};

struct Unk_5a6ee0_Item {
    Unk_5a6ee0_List field_0;
    Unk_5a6ee0_List field_38;
    Unk_5a6ee0_List field_70;
};

// 0x71005a6ee0
template void std::vector<Unk_5a6ee0_Item, Unk_2771620_Allocator<Unk_5a6ee0_Item>>::__append(
    size_t);
