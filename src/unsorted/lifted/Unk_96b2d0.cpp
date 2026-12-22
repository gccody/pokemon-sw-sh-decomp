// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <unordered_map>
#include "unsorted/Unk_2771620.h"

struct alignas(1) Unk_96b680 {
    u8 _0[0x4];
};

// 0x710096b2d0
template Unk_96b680&
std::unordered_map<u64,
                   Unk_96b680,
                   std::hash<u64>,
                   std::equal_to<u64>,
                   Unk_2771620_Allocator<std::pair<const u64, Unk_96b680>>>::operator[](u64&&);
