// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_16b1790_Return;
struct Unk_2460778 {
    Unk_16b1790_Return vf7(u64);
};
struct Unk_16b1790_Return {
    Unk_16b1790_Return() {}
    Unk_16b1790_Return(const Unk_16b1790_Return&);
};

// 0x71016b1790
Unk_16b1790_Return Unk_16b1790(void* a0, u64 a1) {
    return static_cast<Unk_2460778*>(a0)->Unk_2460778::vf7(a1);
}
