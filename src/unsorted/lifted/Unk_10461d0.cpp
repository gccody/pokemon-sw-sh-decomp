// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <vector>
#include "unsorted/Unk_2771620.h"

class Unk_10461d0_T_Object : public Unk_239a418 {};
struct Unk_10461d0_T {
    Unk_239a418_Ref2<Unk_10461d0_T_Object> field_0;
    u64 field_8;
};

// 0x71010461d0
template void std::vector<Unk_10461d0_T, Unk_2771620_Allocator<Unk_10461d0_T>>::
    __push_back_slow_path<Unk_10461d0_T>(Unk_10461d0_T&&);
