// Scope: common
// Growth of the vectors of the draw records (Unk_611bd0_Record), of items made
// of names, callbacks and records, and of what is kept beside them.
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_239d4d8.h"
#include "gflib3/Unk_239e4b0.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_60fa90.h"
#include "unsorted/Unk_611bd0.h"
#include "unsorted/Unk_62cb80.h"

// 0x710060f510
// 0x710060f700 ~ vector<Unk_60fa90_Item, ::__swap_out
template void std::vector<Unk_60fa90_Item, Unk_2771620_Allocator<Unk_60fa90_Item>>::
    __emplace_back_slow_path<const Unk_5cf0f0_Name&, u32&, u32&>(const Unk_5cf0f0_Name&,
                                                                 u32&,
                                                                 u32&);

// 0x7100611dd0
template void std::vector<Unk_611bd0_Record, Unk_2771620_Allocator<Unk_611bd0_Record>>::
    __emplace_back_slow_path<const Unk_611bd0_Record&, u32&, u32&, const Unk_5cf0f0_Name&>(
        const Unk_611bd0_Record&,
        u32&,
        u32&,
        const Unk_5cf0f0_Name&);

struct alignas(16) Unk_61a320_Item {
    Unk_61a320_Item() {}

    f32 field_0[4];
    f32 field_10[4];
    f32 field_20[8];
};
PKMN_SIZE_ASSERT(Unk_61a320_Item, 0x40);

// 0x710061a320
template void std::vector<Unk_61a320_Item, Unk_2771620_Allocator<Unk_61a320_Item>>::__append(
    size_type);

struct Unk_61f120_Item {
    Unk_5cf0f0_Name field_0;
    Unk_611bd0_Record field_20;
    Unk_611bd0_Record field_210;
};
PKMN_SIZE_ASSERT(Unk_61f120_Item, 0x400);

// 0x710061f120
template void std::vector<Unk_61f120_Item, Unk_2771620_Allocator<Unk_61f120_Item>>::__append(
    size_type);

// 0x710061f3f0
template void
std::vector<Unk_61f120_Item, Unk_2771620_Allocator<Unk_61f120_Item>>::__swap_out_circular_buffer(
    std::__split_buffer<Unk_61f120_Item, Unk_2771620_Allocator<Unk_61f120_Item>&>&);

// 0x710062d890
// 0x710062dbd0 ~ Unk_2771620_Allocator<Unk_62d890_Item>::construct<Unk_62d890_Item, const&
template void std::vector<Unk_62d890_Item, Unk_2771620_Allocator<Unk_62d890_Item>>::__append(
    size_type);

// 0x71006301a0
template void
std::vector<Unk_6301a0_Item, Unk_2771620_Allocator<Unk_6301a0_Item>>::__emplace_back_slow_path<>();

// 0x7100630ac0
// 0x7100630dd0 ~ vector<Unk_630ac0_Item, __construct_at_end
template void std::vector<Unk_630ac0_Item, Unk_2771620_Allocator<Unk_630ac0_Item>>::__append(
    size_type);

// 0x710063f450
template void std::vector<Unk_63f450_Item, Unk_2771620_Allocator<Unk_63f450_Item>>::__append(
    size_type);

// 0x710063feb0
template void std::vector<Unk_6408c0_Item, Unk_2771620_Allocator<Unk_6408c0_Item>>::__append(
    size_type);

// 0x7100640200
template void
std::vector<Unk_6408c0_Item, Unk_2771620_Allocator<Unk_6408c0_Item>>::__swap_out_circular_buffer(
    std::__split_buffer<Unk_6408c0_Item, Unk_2771620_Allocator<Unk_6408c0_Item>&>&);

// 0x71006408c0
template void std::vector<Unk_6408c0_Item, Unk_2771620_Allocator<Unk_6408c0_Item>>::
    __emplace_back_slow_path<const Unk_236d2e8&, const u32&>(const Unk_236d2e8&, const u32&);

// 0x7100640450
template void std::vector<Unk_611bd0_Record, Unk_2771620_Allocator<Unk_611bd0_Record>>::
    __emplace_back_slow_path<Unk_236d308&, Unk_5cf0f0_Name&>(Unk_236d308&, Unk_5cf0f0_Name&);

// 0x7100640690
template void std::vector<Unk_611bd0_Record, Unk_2771620_Allocator<Unk_611bd0_Record>>::
    __push_back_slow_path<const Unk_611bd0_Record&>(const Unk_611bd0_Record&);
