#pragma once

// An unordered_map from u64 to bool on gflib3's allocator that holds a callback
// (gflnet3).
#include <functional>
#include <memory>
#include <unordered_map>

#include <types.h>

#include "unsorted/Unk_bb0bd0_Allocator.h"

using Unk_6d8380_Map = std::unordered_map<u64,
                                          bool,
                                          std::hash<u64>,
                                          std::equal_to<u64>,
                                          Unk_bb0bd0_Allocator<std::pair<const u64, bool>>>;
static_assert(sizeof(Unk_6d8380_Map) == 0xc0, "Unk_6d8380_Map");

using Unk_6d8380_Value = std::__hash_value_type<u64, bool>;
using Unk_6d8380_Table =
    std::__hash_table<Unk_6d8380_Value,
                      std::__unordered_map_hasher<u64, Unk_6d8380_Value, std::hash<u64>, true>,
                      std::__unordered_map_equal<u64, Unk_6d8380_Value, std::equal_to<u64>, true>,
                      Unk_bb0bd0_Allocator<Unk_6d8380_Value>>;

extern template bool& Unk_6d8380_Map::operator[](const u64&);
extern template size_t Unk_6d8380_Table::__erase_unique<u64>(const u64&);
