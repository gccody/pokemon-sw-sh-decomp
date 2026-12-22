// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23bc550 {
    void vf_type();
};

// 0x71008e1600
void Unk_8e1600(u64 a0) {
    reinterpret_cast<Unk_23bc550*>(a0 - 0x48)->vf_type();
}

// 0x71008e1610
void Unk_8e1610(u64 a0) {
    reinterpret_cast<Unk_23bc550*>(a0 - 0x50)->vf_type();
}
