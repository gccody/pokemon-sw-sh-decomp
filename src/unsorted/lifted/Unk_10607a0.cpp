// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_240c798 {
    void vf_type();
};

// 0x71010607a0
void Unk_10607a0(u64 a0) {
    reinterpret_cast<Unk_240c798*>(a0 - 0x48)->vf_type();
}

// 0x71010607b0
void Unk_10607b0(u64 a0) {
    reinterpret_cast<Unk_240c798*>(a0 - 0x50)->vf_type();
}
