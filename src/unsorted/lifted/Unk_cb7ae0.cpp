// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <vector>
#include "unsorted/Unk_2771620.h"

struct Unk_cb7ae0_T_Object : public Unk_239a418 {};
struct Unk_cb7ae0_T {
    Unk_239a418_Ref2<Unk_cb7ae0_T_Object> f0;
    u8 f1;
};
struct Unk_cca440_T_Object : public Unk_239a418 {};
struct Unk_cca440_T {
    Unk_239a418_Ref2<Unk_cca440_T_Object> f0;
    u8 f1;
};

// 0x7100cb7ae0
template void std::vector<Unk_cb7ae0_T, Unk_2771620_Allocator<Unk_cb7ae0_T>>::reserve(size_t);

// 0x7100cca440
template void std::vector<Unk_cca440_T, Unk_2771620_Allocator<Unk_cca440_T>>::__push_back_slow_path<
    Unk_cca440_T>(Unk_cca440_T&&);
