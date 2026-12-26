#pragma once
// The elements of three vectors on the allocator stack's allocator, made of the same parts: a key,
// a kind with its numbers (Unk_ccd600_Item is only that), an object's handle and one more
// word. Placeholder names: rename once the classes are known.
#include <types.h>

#include <vector>

#include "unsorted/Unk_2771620.h"

struct Unk_cc9900_Key {
    u64 field_0[6];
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

// 0x68 bytes.
struct Unk_cc9900_Item {
    Unk_cc9900_Item(const Unk_cc9900_Item& other)
        : field_0(other.field_0),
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

    Unk_cc9900_Key field_0;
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

// 0x60 bytes: the same without its last word.
struct Unk_cdc7f0_Item {
    Unk_cdc7f0_Item(const Unk_cdc7f0_Item& other)
        : field_0(other.field_0),
          field_30(other.field_30),
          field_34(other.field_34),
          field_38(other.field_38),
          field_3c(other.field_3c),
          field_3d(other.field_3d),
          field_40(other.field_40),
          field_44(other.field_44),
          field_48(other.field_48),
          field_50(other.field_50) {}

    Unk_cc9900_Key field_0;
    u32 field_30;
    u16 field_34;
    u32 field_38;
    bool field_3c;
    bool field_3d;
    u32 field_40;
    u32 field_44;
    u32 field_48;
    Unk_cc9900_Handle field_50;
};
PKMN_SIZE_ASSERT(Unk_cdc7f0_Item, 0x60);
using Unk_cdc7f0_Vector = std::vector<Unk_cdc7f0_Item, Unk_2771620_Allocator<Unk_cdc7f0_Item>>;

// 0x1c bytes: the kind and its numbers.
struct Unk_ccd600_Item {
    Unk_ccd600_Item(const Unk_ccd600_Item& other)
        : field_0(other.field_0),
          field_4(other.field_4),
          field_8(other.field_8),
          field_c(other.field_c),
          field_d(other.field_d),
          field_10(other.field_10),
          field_14(other.field_14),
          field_18(other.field_18) {}

    u32 field_0;
    u16 field_4;
    u32 field_8;
    bool field_c;
    bool field_d;
    u32 field_10;
    u32 field_14;
    u32 field_18;
};
PKMN_SIZE_ASSERT(Unk_ccd600_Item, 0x1c);
using Unk_ccd600_Vector = std::vector<Unk_ccd600_Item, Unk_2771620_Allocator<Unk_ccd600_Item>>;
