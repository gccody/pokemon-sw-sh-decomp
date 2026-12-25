// Scope: common
// Instances of a vector of 0x68-byte items on the allocator stack's
// allocator. Placeholder names: rename once the class is known.
#include <types.h>

#include <vector>

#include "unsorted/Unk_2771620.h"

struct Unk_cc9900_Pair {
    u64 field_0;
    u64 field_8;
};
struct Unk_cc9900_Block {
    u64 field_0[4];
};
class Unk_cc9900_HandleBase {
public:
    Unk_cc9900_HandleBase() : field_0(0), field_8(false) {}

    u64 field_0;
    bool field_8;
};
class Unk_cc9900_Handle : public Unk_cc9900_HandleBase {
public:
    Unk_cc9900_Handle(const Unk_cc9900_Handle& other) : Unk_cc9900_HandleBase(other) {}
};
struct Unk_cc9900_Item {
    Unk_cc9900_Item(const Unk_cc9900_Item& other)
        : field_0(other.field_0),
          field_10(other.field_10),
          field_30(other.field_30),
          field_34(other.field_34),
          field_38(other.field_38),
          field_3c(other.field_3c),
          field_3d(other.field_3d),
          field_40(other.field_40),
          field_44(other.field_44),
          field_48(other.field_48),
          field_50(other.field_50),
          field_60(other.field_60) {}

    Unk_cc9900_Pair field_0;
    Unk_cc9900_Block field_10;
    u32 field_30;
    u16 field_34;
    u32 field_38;
    bool field_3c;
    bool field_3d;
    u32 field_40;
    u32 field_44;
    u32 field_48;
    Unk_cc9900_Handle field_50;
    u64 field_60;
};
PKMN_SIZE_ASSERT(Unk_cc9900_Item, 0x68);
using Unk_cc9900_Vector = std::vector<Unk_cc9900_Item, Unk_2771620_Allocator<Unk_cc9900_Item>>;

// 0x7100cb7e20
template void Unk_cc9900_Vector::reserve(size_t);
// 0x7100cc5980
template void Unk_cc9900_Vector::shrink_to_fit();
// 0x7100cc9900
template void Unk_cc9900_Vector::__swap_out_circular_buffer(
    std::__split_buffer<Unk_cc9900_Item, Unk_2771620_Allocator<Unk_cc9900_Item>&>&);
