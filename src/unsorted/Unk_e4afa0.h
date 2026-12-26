#pragma once
// A record's id, two of its parts and what it's shown with, each of them
// optional; lists of them are kept while records are sent and received. Placeholder names:
// rename once the classes are known.
#include <types.h>

#include <vector>

#include "unsorted/Unk_10783c0.h"
#include "unsorted/Unk_2771620.h"

struct Unk_e4afa0_Value {
    Unk_e4afa0_Value() {}
    u32 field_0;
    u16 field_4;
};

struct Unk_e4afa0_Item {
    Unk_e4afa0_Item(const Unk_10783c0_Optional<Unk_1075f10_Value>& a,
                    const Unk_10783c0_Optional<Unk_106fa30_Return>& b,
                    const Unk_10783c0_Optional<Unk_106dcb0_Return>& d) {
        Unk_10783c0_Take(&field_110, d);
        Unk_10783c0_Take(&field_b0, b);
        Unk_10783c0_Take(&field_0, a);
    }
    explicit Unk_e4afa0_Item(const Unk_10783c0_Record& record);
    Unk_e4afa0_Item(const Unk_e4afa0_Item&) = default;
    Unk_e4afa0_Item(Unk_e4afa0_Item&& other) {
        Unk_10783c0_Take(&field_110, other.field_110);
        Unk_10783c0_Take(&field_100, other.field_100);
        Unk_10783c0_Take(&field_b0, other.field_b0);
        Unk_10783c0_Take(&field_0, other.field_0);
    }
    Unk_e4afa0_Item& operator=(const Unk_e4afa0_Item& other) {
        field_0 = other.field_0;
        field_b0 = other.field_b0;
        field_100 = other.field_100;
        field_110 = other.field_110;
        return *this;
    }

    Unk_10783c0_Optional<Unk_1075f10_Value> field_0;
    Unk_10783c0_Optional<Unk_106fa30_Return> field_b0;
    Unk_10783c0_Optional<Unk_e4afa0_Value> field_100;
    alignas(8) Unk_10783c0_Optional<Unk_106dcb0_Return> field_110;
};
PKMN_OFFSET_ASSERT(Unk_e4afa0_Item, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_e4afa0_Item, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_e4afa0_Item, field_110, 0x110);
PKMN_SIZE_ASSERT(Unk_e4afa0_Item, 0x140);

using Unk_e4afa0_Vector = std::vector<Unk_e4afa0_Item, Unk_2771620_Allocator<Unk_e4afa0_Item>>;

// An item's id and its first part.
Unk_106dcb0_Return& Unk_1048890(Unk_e4afa0_Item& item);
Unk_10783c0_Optional<Unk_1075f10_Value>& Unk_10488b0(Unk_e4afa0_Item& item);
