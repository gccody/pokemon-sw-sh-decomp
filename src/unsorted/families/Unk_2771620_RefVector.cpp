// Scope: common
// Members of vectors of references (Unk_239a418_Ref2: a copy tests its own
// pointer) on Unk_2771620's allocator that Game Freak's code instantiates out
// of line. Their code doesn't depend on
// what the references are to, only that it's an object of gflib3's
// (Unk_239a418: the reference adds and drops through its interface at +0x48).
// Each one gets a placeholder class on the object, named after the function.
#include <types.h>
#include <vector>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

template <class T>
using Unk_2771620_RefVector =
    std::vector<Unk_239a418_Ref2<T>, Unk_2771620_Allocator<Unk_239a418_Ref2<T>>>;

class Unk_59c030 : public Unk_239a418 {};
class Unk_6071a0 : public Unk_239a418 {};
class Unk_b86950 : public Unk_239a418 {};
class Unk_c68b30 : public Unk_239a418 {};
class Unk_1159160 : public Unk_239a418 {};
class Unk_13caf80 : public Unk_239a418 {};
class Unk_13fb250 : public Unk_239a418 {};

// 0x710059c030
template void Unk_2771620_RefVector<Unk_59c030>::__append(size_t);
// 0x71006071a0
template Unk_239a418_Ref2<Unk_6071a0>*
Unk_2771620_RefVector<Unk_6071a0>::__swap_out_circular_buffer(
    std::__split_buffer<Unk_239a418_Ref2<Unk_6071a0>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_6071a0>>&>&,
    Unk_239a418_Ref2<Unk_6071a0>*);
// 0x7100b86950
template void Unk_2771620_RefVector<Unk_b86950>::__append(size_t);
// 0x7100c68b30
template Unk_239a418_Ref2<Unk_c68b30>*
Unk_2771620_RefVector<Unk_c68b30>::__swap_out_circular_buffer(
    std::__split_buffer<Unk_239a418_Ref2<Unk_c68b30>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_c68b30>>&>&,
    Unk_239a418_Ref2<Unk_c68b30>*);
// 0x7101159160
template void Unk_2771620_RefVector<Unk_1159160>::__append(size_t);
// 0x71013caf80
template Unk_239a418_Ref2<Unk_13caf80>*
Unk_2771620_RefVector<Unk_13caf80>::__swap_out_circular_buffer(
    std::__split_buffer<Unk_239a418_Ref2<Unk_13caf80>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_13caf80>>&>&,
    Unk_239a418_Ref2<Unk_13caf80>*);
// 0x71013fb250
template Unk_239a418_Ref2<Unk_13fb250>*
Unk_2771620_RefVector<Unk_13fb250>::__swap_out_circular_buffer(
    std::__split_buffer<Unk_239a418_Ref2<Unk_13fb250>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_13fb250>>&>&,
    Unk_239a418_Ref2<Unk_13fb250>*);
