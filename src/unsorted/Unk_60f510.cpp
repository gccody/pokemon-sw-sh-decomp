// Scope: common
// Growth of the vectors of the draw records (Unk_611bd0_Record), of items made
// of names, callbacks and records, and of what is kept beside them.
#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"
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

// The record, made with two numbers more.
struct alignas(16) Unk_611dd0_Item {
    Unk_611dd0_Item(const Unk_236d1d8& callbacks, u32 a, u32 b, const Unk_5cf0f0_Name& name) {
        Unk_5fc9d0(this, const_cast<Unk_236d1d8*>(&callbacks), a, b,
                   const_cast<Unk_5cf0f0_Name*>(&name));
    }
    Unk_611dd0_Item(const Unk_611dd0_Item& other) {
        Unk_611bd0(this, const_cast<Unk_611dd0_Item*>(&other));
    }
    ~Unk_611dd0_Item() { Unk_682dd0(this); }

    u8 field_0[0x1f0];
};
PKMN_SIZE_ASSERT(Unk_611dd0_Item, 0x1f0);

// 0x7100611dd0
template void std::vector<Unk_611dd0_Item, Unk_2771620_Allocator<Unk_611dd0_Item>>::
    __emplace_back_slow_path<Unk_236d1d8&, u32&, u32&, Unk_5cf0f0_Name&>(Unk_236d1d8&,
                                                                         u32&,
                                                                         u32&,
                                                                         Unk_5cf0f0_Name&);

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

// Four floats that are copied as one, and only by the constructor.
struct alignas(16) Unk_6301a0_Vector {
    struct alignas(16) Fields {
        f32 field_0;
        f32 field_4;
        f32 field_8;
        f32 field_c;
    };

    Unk_6301a0_Vector() {}
    Unk_6301a0_Vector(const Unk_6301a0_Vector& other) : field_0(other.field_0) {}

    Fields field_0;
};

struct Unk_6301a0_Item {
    Unk_6301a0_Vector field_0;
    Unk_6301a0_Vector field_10;
    Unk_5cf0f0_Name field_20;
    void* field_40 = nullptr;
    u32 field_48 = 0;
    bool field_4c = false;
    void* field_50 = nullptr;
    s32 field_58 = -1;
};
PKMN_SIZE_ASSERT(Unk_6301a0_Item, 0x60);
PKMN_OFFSET_ASSERT(Unk_6301a0_Item, field_58, 0x58);

// 0x71006301a0
template void
std::vector<Unk_6301a0_Item, Unk_2771620_Allocator<Unk_6301a0_Item>>::__emplace_back_slow_path<>();

struct Unk_630ea0_T {
    u64 field_0;
};
struct alignas(16) Unk_630ac0_Item {
    u64 field_0;
    u32 field_8;
    std::vector<Unk_630ea0_T, Unk_2771620_Allocator<Unk_630ea0_T>> field_10;
    Unk_6301a0_Vector field_40;
    Unk_6301a0_Vector field_50;
};
PKMN_SIZE_ASSERT(Unk_630ac0_Item, 0x60);
PKMN_OFFSET_ASSERT(Unk_630ac0_Item, field_40, 0x40);

// 0x7100630ac0
// 0x7100630dd0 ~ vector<Unk_630ac0_Item, __construct_at_end
template void std::vector<Unk_630ac0_Item, Unk_2771620_Allocator<Unk_630ac0_Item>>::__append(
    size_type);

struct Unk_63f450_Item {
    u32 field_0 = 4;
    Unk_239a418_Ref2<Unk_239a418> field_8;
    Unk_239a418_Ref2<Unk_239a418> field_10;
};
PKMN_SIZE_ASSERT(Unk_63f450_Item, 0x18);

// 0x710063f450
template void std::vector<Unk_63f450_Item, Unk_2771620_Allocator<Unk_63f450_Item>>::__append(
    size_type);

struct Unk_6408c0_Item {
    Unk_6408c0_Item() : field_0(), field_110(0) {}
    Unk_6408c0_Item(const Unk_236d2e8& a, const u32& n) : field_0(a), field_110(n) {}

    Unk_236d2e8 field_0;
    u32 field_110;
};
PKMN_SIZE_ASSERT(Unk_6408c0_Item, 0x120);

// 0x710063feb0
template void std::vector<Unk_6408c0_Item, Unk_2771620_Allocator<Unk_6408c0_Item>>::__append(
    size_type);

// 0x7100640200
template void
std::vector<Unk_6408c0_Item, Unk_2771620_Allocator<Unk_6408c0_Item>>::__swap_out_circular_buffer(
    std::__split_buffer<Unk_6408c0_Item, Unk_2771620_Allocator<Unk_6408c0_Item>&>&);

// 0x71006408c0
template void std::vector<Unk_6408c0_Item, Unk_2771620_Allocator<Unk_6408c0_Item>>::
    __emplace_back_slow_path<Unk_236d2e8&, u32&>(Unk_236d2e8&, u32&);

// 0x7100640450
template void std::vector<Unk_611bd0_Record, Unk_2771620_Allocator<Unk_611bd0_Record>>::
    __emplace_back_slow_path<Unk_236d308&, Unk_5cf0f0_Name&>(Unk_236d308&, Unk_5cf0f0_Name&);

// 0x7100640690
template void std::vector<Unk_611bd0_Record, Unk_2771620_Allocator<Unk_611bd0_Record>>::
    __push_back_slow_path<const Unk_611bd0_Record&>(const Unk_611bd0_Record&);
