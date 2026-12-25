// Scope: common
// Growth of more of gflib3's vectors, with the copies and destructors of their
// items that aren't inlined.
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_611bd0.h"
#include "unsorted/Unk_683020.h"

struct Unk_6809a0_Item {
    u64 field_0;
    Unk_5cf0f0_Name field_8;
    Unk_5cf0f0_Name field_28;
    u32 field_48;
};
PKMN_SIZE_ASSERT(Unk_6809a0_Item, 0x50);

// 0x71006809a0
// 0x7100680840 ~ vector<Unk_6809a0_Item, __swap_out
template void std::vector<Unk_6809a0_Item, Unk_2771620_Allocator<Unk_6809a0_Item>>::
    __push_back_slow_path<Unk_6809a0_Item>(Unk_6809a0_Item&&);
// 0x71006800a0 ~ vector<Unk_6809a0_Item, ::reserve
template void std::vector<Unk_6809a0_Item, Unk_2771620_Allocator<Unk_6809a0_Item>>::reserve(
    size_type);

struct Unk_6903b0_Refs {
    Unk_239a418_Ref2<Unk_239a418> field_0;
    Unk_239a418_Ref2<Unk_239a418> field_8;
    Unk_239a418_Ref2<Unk_239a418> field_10;
    Unk_239a418_Ref2<Unk_239a418> field_18;
    Unk_239a418_Ref2<Unk_239a418> field_20;
    Unk_239a418_Ref2<Unk_239a418> field_28;
    Unk_239a418_Ref2<Unk_239a418> field_30;
    Unk_239a418_Ref2<Unk_239a418> field_38;
    Unk_239a418_Ref2<Unk_239a418> field_40;
    Unk_239a418_Ref2<Unk_239a418> field_48;
    Unk_239a418_Ref2<Unk_239a418> field_50;
};
struct Unk_6903b0_Item {
    Unk_239a418_Ref2<Unk_239a418> field_0;
    Unk_6903b0_Refs field_8;
};
PKMN_SIZE_ASSERT(Unk_6903b0_Item, 0x60);

// 0x71006903b0
// 0x7100690610 ~ Unk_6903b0_Refs::Unk_6903b0_Refs( const&
// 0x7100690740 ~ Unk_6903b0_Refs::~
template void
std::vector<Unk_6903b0_Item, Unk_2771620_Allocator<Unk_6903b0_Item>>::__emplace_back_slow_path<>();

struct Unk_691f80_Item {
    u64 field_0[0x28];
    Unk_239a418_Ref2<Unk_239a418> field_140;
    Unk_239a418_Ref2<Unk_239a418> field_148;
    u32 field_150;
};
PKMN_SIZE_ASSERT(Unk_691f80_Item, 0x158);
PKMN_OFFSET_ASSERT(Unk_691f80_Item, field_140, 0x140);

// 0x7100691f80
// 0x7100692230 ~ vector<Unk_691f80_Item, __swap_out
template void std::vector<Unk_691f80_Item, Unk_2771620_Allocator<Unk_691f80_Item>>::__append(
    size_type);

struct Unk_657950_Item {
    Unk_5cf0f0_Name field_0;
    Unk_236d308 field_20;
    Unk_236d308 field_130;
};
PKMN_SIZE_ASSERT(Unk_657950_Item, 0x240);

// 0x7100657950
// 0x7100657c80 ~ vector<Unk_657950_Item, __swap_out
// 0x7100657800 ~ Unk_657950_Item::~
template void std::vector<Unk_657950_Item, Unk_2771620_Allocator<Unk_657950_Item>>::__append(
    size_type);

struct Unk_683020_Item : Unk_239a418_Ref2<Unk_239a418> {};

// 0x7100683020
template void std::vector<Unk_683020_Item, Unk_683020_Allocator<Unk_683020_Item>>::
    __push_back_slow_path<Unk_683020_Item>(Unk_683020_Item&&);

struct Unk_14fa400_Item : Unk_239a418_Ref2<Unk_239a418> {};

// 0x71014fa400
template void std::vector<Unk_14fa400_Item, Unk_683020_Allocator<Unk_14fa400_Item>>::
    __push_back_slow_path<Unk_14fa400_Item>(Unk_14fa400_Item&&);

struct Unk_b13f60_Item : Unk_239a418_Ref2<Unk_239a418> {};
struct Unk_b14550_Item : Unk_239a418_Ref2<Unk_239a418> {};

// 0x7100b13f60
template void std::vector<Unk_b13f60_Item, Unk_683020_Allocator<Unk_b13f60_Item>>::
    __push_back_slow_path<const Unk_b13f60_Item&>(const Unk_b13f60_Item&);
// 0x7100b14550
template void std::vector<Unk_b14550_Item, Unk_683020_Allocator<Unk_b14550_Item>>::
    __push_back_slow_path<const Unk_b14550_Item&>(const Unk_b14550_Item&);
