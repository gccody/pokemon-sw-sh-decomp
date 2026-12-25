// Scope: common
#include <types.h>
#include <vector>

#include "unsorted/Unk_2771620.h"
struct Unk_11be150_Key {
    u64 field_0;
    u64 field_8;
    u64 field_10;
};
struct Unk_11be150 {
    Unk_11be150_Key field_0;
    Unk_239a418_Ref2<Unk_239a418> field_18;
    Unk_239a418_Ref2<Unk_239a418> field_20;
    Unk_239a418_Ref2<Unk_239a418> field_28;
    Unk_239a418_Ref2<Unk_239a418> field_30;
    Unk_239a418_Ref2<Unk_239a418> field_38;
    u64 field_40;
};
using Unk_11be150_Vector = std::vector<Unk_11be150, Unk_2771620_Allocator<Unk_11be150>>;

// Its __swap_out_circular_buffer, a function of its own (0x71011bdc40).
void Unk_11bdc40(void*, void*);
template <>
inline void Unk_11be150_Vector::__swap_out_circular_buffer(
    std::__split_buffer<Unk_11be150, Unk_2771620_Allocator<Unk_11be150>&>& buffer) {
    Unk_11bdc40(this, &buffer);
}

// 0x71011be150
template void std::vector<Unk_11be150, Unk_2771620_Allocator<Unk_11be150>>::__push_back_slow_path<
    Unk_11be150>(Unk_11be150&&);
