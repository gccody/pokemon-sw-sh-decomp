// Scope: common
// Growth of vectors on Unk_2771620's allocator whose items hold a name, a few
// references or a callable, instantiated out of line by Game Freak's code.
// Placeholder names: each item is named after the first function that has it.
#include <types.h>
#include <vector>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_611bd0.h"

template <class T>
using Unk_2771620_ItemVector = std::vector<T, Unk_2771620_Allocator<T>>;

struct Unk_abe950 {
    Unk_239a418_Ref2<Unk_239a418> field_0;
    Unk_239a418_Ref2<Unk_239a418> field_8;
    Unk_239a418_Ref2<Unk_239a418> field_10;
};
PKMN_SIZE_ASSERT(Unk_abe950, 0x18);

// 0x7100abe950
// 0x7100abebb0 ~ its __swap_out_circular_buffer
template void Unk_2771620_ItemVector<Unk_abe950>::__push_back_slow_path<const Unk_abe950&>(
    const Unk_abe950&);

struct Unk_1332440 {
    Unk_5cf0f0_Hash field_0;
    Unk_239a418_Ref2<Unk_239a418> field_8;
    u64 field_10;
    Unk_239a418_Ref2<Unk_239a418> field_18;
    u8 field_20[0x136];
};
PKMN_SIZE_ASSERT(Unk_1332440, 0x158);

// 0x7101332440
// 0x7101434ea0 ~ its __swap_out_circular_buffer
// NON_MATCHING: the item's member copies are loaded and stored in another order (0.908)
template void Unk_2771620_ItemVector<Unk_1332440>::__push_back_slow_path<Unk_1332440>(
    Unk_1332440&&);
// 0x7101435000
template void Unk_2771620_ItemVector<Unk_1332440>::__push_back_slow_path<const Unk_1332440&>(
    const Unk_1332440&);

struct Unk_13a8730 {
    Unk_5cf0f0_Name field_0;
    Unk_611bd0_Callable field_20;
    Unk_611bd0_Callable field_a0;
    Unk_611bd0_Callable field_120;
    Unk_611bd0_Callable field_1a0;
};
PKMN_SIZE_ASSERT(Unk_13a8730, 0x220);

// 0x71013a8730
// 0x71013a8ac0 ~ its __swap_out_circular_buffer
template void Unk_2771620_ItemVector<Unk_13a8730>::__append(size_t);

struct Unk_13cc2c0 {
    Unk_5cf0f0_Name field_0;
    u64 field_20;
};

// 0x71013cc2c0
template void Unk_2771620_ItemVector<Unk_13cc2c0>::__push_back_slow_path<const Unk_13cc2c0&>(
    const Unk_13cc2c0&);

struct Unk_13cc580 {
    Unk_5cf0f0_Name field_0;
    u16 field_20;
};

// 0x71013cc580
template void Unk_2771620_ItemVector<Unk_13cc580>::__push_back_slow_path<const Unk_13cc580&>(
    const Unk_13cc580&);

struct Unk_13d0200 : Unk_5cf0f0_Name {};

// 0x71013d0200
template void Unk_2771620_ItemVector<Unk_13d0200>::__push_back_slow_path<const Unk_13d0200&>(
    const Unk_13d0200&);

struct Unk_13d4010 {
    Unk_239a418_Ref2<Unk_239a418> field_0;
    alignas(16) Unk_5cf0f0_Hash field_10;
    u64 field_18[4];
};
PKMN_SIZE_ASSERT(Unk_13d4010, 0x40);

// 0x71013d4010
template void Unk_2771620_ItemVector<Unk_13d4010>::__push_back_slow_path<const Unk_13d4010&>(
    const Unk_13d4010&);
