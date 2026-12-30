// Scope: common
#include <types.h>
#include <vector>
#include "unsorted/Unk_2771620.h"

struct Unk_607340 : Unk_239a418 {};
using Unk_602f70_T = Unk_239a418_Ref2<Unk_607340>;

// 0x7100602f70
template std::vector<Unk_602f70_T, Unk_2771620_Allocator<Unk_602f70_T>>::iterator
std::vector<Unk_602f70_T, Unk_2771620_Allocator<Unk_602f70_T>>::insert(
    std::vector<Unk_602f70_T, Unk_2771620_Allocator<Unk_602f70_T>>::const_iterator,
    Unk_602f70_T&&);

struct Unk_602f70_T_Object : public Unk_239a418 {};
struct Unk_13ca950_T {
    Unk_239a418_Ref2<Unk_602f70_T_Object> f0;
};

template <>
struct Unk_2771620_FreesPointer<Unk_13ca950_T> : std::true_type {};

// 0x7100dadee0
template std::vector<Unk_13ca950_T, Unk_2771620_Allocator<Unk_13ca950_T>>::iterator
std::vector<Unk_13ca950_T, Unk_2771620_Allocator<Unk_13ca950_T>>::insert(
    std::vector<Unk_13ca950_T, Unk_2771620_Allocator<Unk_13ca950_T>>::const_iterator,
    const Unk_13ca950_T&);

// 0x71013ca950
// 0x71013cad10 ~ __split_buffer<Unk_13ca950_T, push_back
// 0x71013caf80 ~ vector<Unk_13ca950_T, __swap_out
template std::vector<Unk_13ca950_T, Unk_2771620_Allocator<Unk_13ca950_T>>::iterator
std::vector<Unk_13ca950_T, Unk_2771620_Allocator<Unk_13ca950_T>>::insert(
    std::vector<Unk_13ca950_T, Unk_2771620_Allocator<Unk_13ca950_T>>::const_iterator,
    Unk_13ca950_T&&);
