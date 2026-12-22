// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <unordered_map>
#include "unsorted/Unk_2771620.h"

struct alignas(1) Unk_de8710 {
    u8 _0[0x8];
};
struct alignas(1) Unk_deb6b0 {
    u8 _0[0x8];
};

// 0x7100de76a0
template Unk_de8710&
std::unordered_map<u64,
                   Unk_de8710,
                   std::hash<u64>,
                   std::equal_to<u64>,
                   Unk_2771620_Allocator<std::pair<const u64, Unk_de8710>>>::operator[](u64&&);

// 0x7100dea5b0
template Unk_deb6b0&
std::unordered_map<u64,
                   Unk_deb6b0,
                   std::hash<u64>,
                   std::equal_to<u64>,
                   Unk_2771620_Allocator<std::pair<const u64, Unk_deb6b0>>>::operator[](u64&&);
