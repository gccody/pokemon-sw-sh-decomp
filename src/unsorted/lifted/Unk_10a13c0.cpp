// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2410378 {
    void vf_type();
};

// 0x71010a13c0
void Unk_10a13c0(u64 a0) {
    reinterpret_cast<Unk_2410378*>(a0 - 0x48)->vf_type();
}

// 0x71010a13d0
void Unk_10a13d0(u64 a0) {
    reinterpret_cast<Unk_2410378*>(a0 - 0x50)->vf_type();
}
