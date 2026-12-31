#pragma once
// The items of the lists 0x7100653f50 and its neighbours build from a file:
// groups of named parts, each with its bounds and lists of its own. Placeholder
// names: rename once the classes are known.
#include <arm_neon.h>

#include <vector>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_5a1d00.h"
#include "unsorted/Unk_611bd0.h"

// Four floats, copied as one and only by the constructor.
struct alignas(16) Unk_653f50_Vector {
    struct alignas(16) Fields {
        f32 field_0;
        f32 field_4;
        f32 field_8;
        f32 field_c;
    };

    Unk_653f50_Vector() {}
    explicit Unk_653f50_Vector(float32x4_t value) { vst1q_f32(&field_0.field_0, value); }
    Unk_653f50_Vector(const Unk_653f50_Vector& other) : field_0(other.field_0) {}

    Fields field_0;
};

struct Unk_653f50_Bounds {
    Unk_653f50_Bounds() {}
    Unk_653f50_Bounds(const Unk_653f50_Bounds& other) {
        field_0 = other.field_0;
        field_10 = other.field_10;
    }

    Unk_653f50_Vector field_0;
    Unk_653f50_Vector field_10;
};

struct alignas(16) Unk_653450_T {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
};

template <class T>
using Unk_653f50_List = std::vector<T, Unk_2771620_Allocator<T>>;

struct Unk_653890_Item {
    explicit Unk_653890_Item(Unk_239a418_Allocator* allocator)
        : field_28(Unk_5a1d00_Allocator<bool>(allocator)),
          field_58(Unk_2771620_Allocator<Unk_653450_T>(allocator)) {}

    Unk_5cf0f0_Name field_0;
    Unk_239a418_Ref2<Unk_239a418_Handle> field_20;
    Unk_5a1d00_BitVector field_28;
    Unk_653f50_List<Unk_653450_T> field_58;
    Unk_653f50_Bounds field_90;
};
PKMN_SIZE_ASSERT(Unk_653890_Item, 0xb0);
PKMN_OFFSET_ASSERT(Unk_653890_Item, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_653890_Item, field_90, 0x90);

struct Unk_653590_Item {
    explicit Unk_653590_Item(Unk_239a418_Allocator* allocator)
        : field_40(true), field_48(Unk_2771620_Allocator<Unk_653890_Item>(allocator)) {}

    Unk_5cf0f0_Name field_0;
    Unk_653f50_Bounds field_20;
    bool field_40;
    Unk_653f50_List<Unk_653890_Item> field_48;
};
PKMN_SIZE_ASSERT(Unk_653590_Item, 0x80);
PKMN_OFFSET_ASSERT(Unk_653590_Item, field_48, 0x48);

struct Unk_6566b0_Item {
    explicit Unk_6566b0_Item(Unk_239a418_Allocator* allocator)
        : field_80(Unk_2771620_Allocator<Unk_653450_T>(allocator)) {}

    Unk_5cf0f0_Name field_0;
    Unk_5cf0f0_Name field_20;
    Unk_653f50_Bounds field_40;
    Unk_653f50_Bounds field_60;
    Unk_653f50_List<Unk_653450_T> field_80;
    Unk_23c1440 field_b0;
};
PKMN_SIZE_ASSERT(Unk_6566b0_Item, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_6566b0_Item, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_6566b0_Item, field_b0, 0xb0);

struct Unk_656a10_Item {
    explicit Unk_656a10_Item(Unk_239a418_Allocator* allocator)
        : field_40(Unk_2771620_Allocator<Unk_6566b0_Item>(allocator)) {}

    Unk_5cf0f0_Name field_0;
    Unk_653f50_Bounds field_20;
    Unk_653f50_List<Unk_6566b0_Item> field_40;
};
PKMN_SIZE_ASSERT(Unk_656a10_Item, 0x70);
PKMN_OFFSET_ASSERT(Unk_656a10_Item, field_40, 0x40);
