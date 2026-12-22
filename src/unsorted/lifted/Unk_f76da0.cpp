// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2400078 {
    void vf_type();
};

// 0x7100f76da0
void Unk_f76da0(u64 a0) {
    reinterpret_cast<Unk_2400078*>(a0 - 0x48)->vf_type();
}

// 0x7100f76db0
void Unk_f76db0(u64 a0) {
    reinterpret_cast<Unk_2400078*>(a0 - 0x50)->vf_type();
}
