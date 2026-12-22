// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <unordered_map>
#include "unsorted/Unk_2771620.h"

struct alignas(1) Unk_792b60 {
    u8 _0[0x8];
};
struct alignas(1) Unk_792f30 {
    u8 _0[0x8];
};

// 0x7100791dc0
template Unk_792b60&
std::unordered_map<u64,
                   Unk_792b60,
                   std::hash<u64>,
                   std::equal_to<u64>,
                   Unk_2771620_Allocator<std::pair<const u64, Unk_792b60>>>::operator[](u64&&);

// 0x7100792060
template Unk_792f30&
std::unordered_map<u64,
                   Unk_792f30,
                   std::hash<u64>,
                   std::equal_to<u64>,
                   Unk_2771620_Allocator<std::pair<const u64, Unk_792f30>>>::operator[](u64&&);
