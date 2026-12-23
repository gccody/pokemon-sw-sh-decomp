// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <memory>
#include <vector>
#include "unsorted/Unk_2771620.h"

struct Unk_5f44b0_T_Plain {
    u64 _0[4];
};
struct Unk_5f44b0_T {
    std::unique_ptr<Unk_5f44b0_T_Plain, Unk_23f4660_Deleter> f0;
};

// 0x71005f44b0
template void std::vector<Unk_5f44b0_T, Unk_2771620_Allocator<Unk_5f44b0_T>>::__push_back_slow_path<
    Unk_5f44b0_T>(Unk_5f44b0_T&&);
