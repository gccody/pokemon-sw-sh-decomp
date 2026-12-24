// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <vector>
#include "unsorted/Unk_2771620.h"

struct Unk_118a800_T_Object : public Unk_239a418 {};
struct Unk_118a800_T {
    Unk_239a418_Ref2<Unk_118a800_T_Object> f0;
    u64 f1;
    u64 f2;
    u8 f3;
};

// 0x710118a800
template void std::vector<Unk_118a800_T, Unk_2771620_Allocator<Unk_118a800_T>>::
    __push_back_slow_path<Unk_118a800_T>(Unk_118a800_T&&);
