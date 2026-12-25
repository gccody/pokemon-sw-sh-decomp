// Scope: common
// Growth of the vectors of names (a string, its hash and what holds its
// characters: Unk_5cf0f0_Name) and of items made of one.
#include <memory>
#include <vector>

#include <flatbuffers/flatbuffers.h>

#include <types.h>

#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_611bd0.h"

struct Unk_5cf0f0_Item : Unk_5cf0f0_Name {};
struct Unk_62b1d0_Item : Unk_5cf0f0_Name {};
struct Unk_5de630_Item : Unk_5cf0f0_Name {};
struct Unk_62d630_Item : Unk_5cf0f0_Name {};
struct Unk_1117690_Item : Unk_5cf0f0_Name {};

// 0x71005cf0f0
template void std::vector<Unk_5cf0f0_Item, Unk_2771620_Allocator<Unk_5cf0f0_Item>>::__append(
    size_type);

// 0x710062b1d0
template void std::vector<Unk_62b1d0_Item, Unk_2771620_Allocator<Unk_62b1d0_Item>>::__append(
    size_type);

// 0x71005de630
template void std::vector<Unk_5de630_Item, Unk_2771620_Allocator<Unk_5de630_Item>>::
    __emplace_back_slow_path<Unk_5de630_Item>(Unk_5de630_Item&&);

// 0x710062d630
template void std::vector<Unk_62d630_Item, Unk_2771620_Allocator<Unk_62d630_Item>>::
    __push_back_slow_path<Unk_62d630_Item>(Unk_62d630_Item&&);

// 0x7101117690
template void std::vector<Unk_1117690_Item, Unk_2771620_Allocator<Unk_1117690_Item>>::
    __push_back_slow_path<Unk_1117690_Item>(Unk_1117690_Item&&);

// Items made from a table with a name.
struct Unk_5b32b0_Table : flatbuffers::Table {
    const flatbuffers::String* field_4() const { return GetPointer<const flatbuffers::String*>(4); }
};

struct Unk_5b32b0_Item {
    explicit Unk_5b32b0_Item(const Unk_5b32b0_Table* table)
        : field_0(table), field_28(0), field_2c(false) {
        field_8 = Unk_5cf0f0_Name(table->field_4()->c_str());
    }

    const Unk_5b32b0_Table* field_0;
    Unk_5cf0f0_Name field_8;
    u32 field_28;
    bool field_2c;
};
PKMN_SIZE_ASSERT(Unk_5b32b0_Item, 0x30);
PKMN_OFFSET_ASSERT(Unk_5b32b0_Item, field_28, 0x28);

struct Unk_5b3850_Item {
    explicit Unk_5b3850_Item(const Unk_5b32b0_Table* table)
        : field_0(table), field_28(0), field_2c(false) {
        field_8 = Unk_5cf0f0_Name(table->field_4()->c_str());
    }

    const Unk_5b32b0_Table* field_0;
    Unk_5cf0f0_Name field_8;
    u32 field_28;
    bool field_2c;
};
PKMN_SIZE_ASSERT(Unk_5b3850_Item, 0x30);
PKMN_OFFSET_ASSERT(Unk_5b3850_Item, field_28, 0x28);

struct Unk_5b3de0_Item {
    explicit Unk_5b3de0_Item(const Unk_5b32b0_Table* table)
        : field_0(table), field_28(false), field_29(false) {
        field_8 = Unk_5cf0f0_Name(table->field_4()->c_str());
    }

    const Unk_5b32b0_Table* field_0;
    Unk_5cf0f0_Name field_8;
    bool field_28;
    bool field_29;
};
PKMN_SIZE_ASSERT(Unk_5b3de0_Item, 0x30);
PKMN_OFFSET_ASSERT(Unk_5b3de0_Item, field_28, 0x28);

// 0x71005b32b0
// 0x71005b3510 ~ Allocator<Unk_5b32b0_Item>::construct<Unk_5b32b0_Item, Table
template void std::vector<Unk_5b32b0_Item, Unk_2771620_Allocator<Unk_5b32b0_Item>>::
    __emplace_back_slow_path<const Unk_5b32b0_Table*>(const Unk_5b32b0_Table*&&);

// 0x71005b3850
// 0x71005b3ab0 ~ Allocator<Unk_5b3850_Item>::construct<Unk_5b3850_Item, Table
template void std::vector<Unk_5b3850_Item, Unk_2771620_Allocator<Unk_5b3850_Item>>::
    __emplace_back_slow_path<const Unk_5b32b0_Table*>(const Unk_5b32b0_Table*&&);

// 0x71005b3de0
// 0x71005b4040 ~ Allocator<Unk_5b3de0_Item>::construct<Unk_5b3de0_Item, Table
template void std::vector<Unk_5b3de0_Item, Unk_2771620_Allocator<Unk_5b3de0_Item>>::
    __emplace_back_slow_path<const Unk_5b32b0_Table*>(const Unk_5b32b0_Table*&&);
