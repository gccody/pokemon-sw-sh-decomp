// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <memory>
#include <vector>
#include "unsorted/Unk_2771620.h"

struct Unk_11178f0_T_Plain {
    u64 _0[4];
};
struct Unk_11178f0_T {
    std::unique_ptr<Unk_11178f0_T_Plain, Unk_23f4660_Deleter> f0;
};
void Unk_1117b10(void*, void*);
struct Unk_1117c10_T_Plain {
    u64 _0[4];
};
struct Unk_1117c10_T_Deleter {
    void operator()(Unk_1117c10_T_Plain* p) const { Unk_1117b10((void*)this, p); }
    u64 field_0;
    u64 field_8;
    u64 field_10;
};
struct Unk_1117c10_T {
    std::unique_ptr<Unk_1117c10_T_Plain, Unk_1117c10_T_Deleter> f0;
};
struct Unk_1118410_T_Plain {
    u64 _0[4];
};
struct Unk_1118410_T {
    std::unique_ptr<Unk_1118410_T_Plain, Unk_23f4660_Deleter> f0;
};

// 0x71011178f0
template void std::vector<Unk_11178f0_T, Unk_2771620_Allocator<Unk_11178f0_T>>::
    __push_back_slow_path<Unk_11178f0_T>(Unk_11178f0_T&&);

// 0x7101117c10
template void std::vector<Unk_1117c10_T, Unk_2771620_Allocator<Unk_1117c10_T>>::
    __push_back_slow_path<Unk_1117c10_T>(Unk_1117c10_T&&);

// 0x7101118410
template void std::vector<Unk_1118410_T, Unk_2771620_Allocator<Unk_1118410_T>>::
    __push_back_slow_path<Unk_1118410_T>(Unk_1118410_T&&);
