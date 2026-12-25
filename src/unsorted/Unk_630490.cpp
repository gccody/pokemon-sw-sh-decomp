// Scope: common
// Growth of one of gflib3's vectors. Its items hold two names, a transform that
// Unk_65ccf0 makes and a list of four byte records.
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_611bd0.h"

// A four byte record of the vectors around Unk_629df0.
struct alignas(4) Unk_629df0_T {
    u8 _0[0x4];
};

struct Unk_2399d08_Fieldc0;
void Unk_65ccf0(Unk_2399d08_Fieldc0*);

struct Unk_630490_Transform {
    Unk_630490_Transform() { Unk_65ccf0(reinterpret_cast<Unk_2399d08_Fieldc0*>(this)); }

    alignas(16) f32 field_0[12];
};

struct Unk_630490_List {
    std::vector<Unk_629df0_T, Unk_2771620_Allocator<Unk_629df0_T>> field_0{
        Unk_2771620_Allocator<Unk_629df0_T>()};
    u64 field_30 = 0;
};

struct Unk_630490_Item {
    Unk_5cf0f0_Name field_0;
    Unk_5cf0f0_Name field_20;
    u64 field_40;
    u64 field_48;
    Unk_630490_Transform field_50;
    u32 field_80[17];
    bool field_c4;
    Unk_630490_List field_c8;
    u32 field_100;
    bool field_104;
};
PKMN_SIZE_ASSERT(Unk_630490_Item, 0x110);
PKMN_OFFSET_ASSERT(Unk_630490_Item, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_630490_Item, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_630490_Item, field_104, 0x104);

// 0x7100630490 ~ vector<Unk_630490_Item, ::__append(
// 0x7100630690 ~ vector<Unk_630490_Item, ::__construct_at_end(
// 0x71006307d0 ~ __split_buffer<Unk_630490_Item, ::__construct_at_end(
// 0x7100630920 ~ vector<Unk_630490_Item, ::__swap_out_circ
template void std::vector<Unk_630490_Item, Unk_2771620_Allocator<Unk_630490_Item>>::__append(
    size_type);
