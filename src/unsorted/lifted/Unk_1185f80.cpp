// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <vector>
#include "unsorted/Unk_2771620.h"

class Unk_1185f80_T_Object : public Unk_239a418 {};
struct Unk_1185f80_T {
    Unk_239a418_Ref2<Unk_1185f80_T_Object> field_0;
    u64 field_8;
    u64 field_10;
};
class Unk_118aa30_T_Object : public Unk_239a418 {};
struct Unk_118aa30_T {
    Unk_239a418_Ref2<Unk_118aa30_T_Object> field_0;
    u64 field_8;
    u64 field_10;
};

// 0x7101185f80
template void std::vector<Unk_1185f80_T, Unk_2771620_Allocator<Unk_1185f80_T>>::reserve(size_t);

// 0x710118aa30
template void std::vector<Unk_118aa30_T, Unk_2771620_Allocator<Unk_118aa30_T>>::
    __push_back_slow_path<Unk_118aa30_T>(Unk_118aa30_T&&);
