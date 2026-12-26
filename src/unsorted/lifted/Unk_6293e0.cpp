// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include <vector>
#include "unsorted/Unk_2771620.h"

struct alignas(16) Unk_653450_T {
    u8 _0[0x40];
};

// 0x7100629df0
template std::vector<u32, Unk_2771620_Allocator<u32>>::vector(
    const std::vector<u32, Unk_2771620_Allocator<u32>>&);

// 0x7100653450
template std::vector<Unk_653450_T, Unk_2771620_Allocator<Unk_653450_T>>::vector(
    const std::vector<Unk_653450_T, Unk_2771620_Allocator<Unk_653450_T>>&);
