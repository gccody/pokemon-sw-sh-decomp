// Scope: common
// Growth and copies of the lists of Unk_653f50.h.
#include "unsorted/Unk_653f50.h"

// 0x7100653590
// 0x7100653080 ~ vector<Unk_653590_Item, ::__swap_out
// 0x7100652f70 ~ __vector_base<Unk_653890_Item, ::~__vector_base
// 0x71006531d0 ~ vector<Unk_653890_Item, ::vector( const&
template void std::vector<Unk_653590_Item, Unk_2771620_Allocator<Unk_653590_Item>>::
    __emplace_back_slow_path<Unk_239a418_Allocator*>(Unk_239a418_Allocator*&&);

// 0x7100653890
// 0x7100653310 ~ Unk_653890_Item::Unk_653890_Item( const&
// 0x7100614c50 ~ vector<bool ::__construct_at_end<
// 0x7100614dc0 ~ __copy_unaligned<std::__1::vector<bool
// 0x7100653b00 ~ __split_buffer<Unk_653890_Item, ::~__split_buffer
template void std::vector<Unk_653890_Item, Unk_2771620_Allocator<Unk_653890_Item>>::
    __emplace_back_slow_path<Unk_239a418_Allocator*>(Unk_239a418_Allocator*&&);

// 0x7100652640
template void std::vector<Unk_653450_T, Unk_2771620_Allocator<Unk_653450_T>>::reserve(size_type);

// 0x7100653bf0
template void std::vector<Unk_653450_T, Unk_2771620_Allocator<Unk_653450_T>>::
    __emplace_back_slow_path<const Unk_653450_T&>(const Unk_653450_T&);

// 0x7100656010
template void std::vector<Unk_653450_T, Unk_2771620_Allocator<Unk_653450_T>>::
    __emplace_back_slow_path<Unk_653450_T&>(Unk_653450_T&);

// 0x71006566b0
// NON_MATCHING: 0x7100655d40 copies the four vectors at +0x40 with its registers
// in another order; everything else is the same.
// 0x7100655d40 ~ vector<Unk_6566b0_Item, ::__swap_out
// 0x7100655850 ~ Unk_2771620_Allocator<Unk_6566b0_Item>::destroy<
template void std::vector<Unk_6566b0_Item, Unk_2771620_Allocator<Unk_6566b0_Item>>::
    __emplace_back_slow_path<Unk_6566b0_Item&>(Unk_6566b0_Item&);

// 0x7100656a10
// 0x7100655950 ~ vector<Unk_656a10_Item, ::__swap_out
// 0x7100655b30 ~ vector<Unk_6566b0_Item, ::__construct_at_end
template void std::vector<Unk_656a10_Item, Unk_2771620_Allocator<Unk_656a10_Item>>::
    __emplace_back_slow_path<Unk_656a10_Item&>(Unk_656a10_Item&);

// 0x7100655110 ~ vector<Unk_6566b0_Item, ::reserve
template void std::vector<Unk_6566b0_Item, Unk_2771620_Allocator<Unk_6566b0_Item>>::reserve(
    size_type);
