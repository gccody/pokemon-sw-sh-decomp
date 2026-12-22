// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <unordered_map>
#include "unsorted/Unk_2771620.h"

struct alignas(2) Unk_675be0 {
    u8 _0[0x24];
};

// 0x7100675820
template Unk_675be0&
std::unordered_map<u64,
                   Unk_675be0,
                   std::hash<u64>,
                   std::equal_to<u64>,
                   Unk_2771620_Allocator<std::pair<const u64, Unk_675be0>>>::operator[](u64&&);
