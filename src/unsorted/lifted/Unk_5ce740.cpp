// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <memory>
#include <vector>
#include "unsorted/Unk_2771620.h"

void Unk_1117b10(void*, void*);
struct Unk_5ce740_T_Plain {
    u64 _0[4];
};
struct Unk_5ce740_T_Deleter {
    void operator()(Unk_5ce740_T_Plain* p) const { Unk_1117b10((void*)this, p); }
    u64 field_0;
    u64 field_8;
    u64 field_10;
};
struct Unk_5ce740_T {
    std::unique_ptr<Unk_5ce740_T_Plain, Unk_5ce740_T_Deleter> f0;
};
struct Unk_5cead0_T_Plain {
    u64 _0[4];
};
struct Unk_5cead0_T {
    std::unique_ptr<Unk_5cead0_T_Plain, Unk_23f4660_Deleter> f0;
};

// 0x71005ce740
template void std::vector<Unk_5ce740_T, Unk_2771620_Allocator<Unk_5ce740_T>>::reserve(size_t);

// 0x71005cead0
template void std::vector<Unk_5cead0_T, Unk_2771620_Allocator<Unk_5cead0_T>>::reserve(size_t);
