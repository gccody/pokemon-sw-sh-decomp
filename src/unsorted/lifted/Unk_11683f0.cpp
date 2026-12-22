// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_241bdb0 {
    void vf_type();
};

// 0x71011683f0
void Unk_11683f0(u64 a0) {
    reinterpret_cast<Unk_241bdb0*>(a0 - 0x48)->vf_type();
}

// 0x7101168400
void Unk_1168400(u64 a0) {
    reinterpret_cast<Unk_241bdb0*>(a0 - 0x50)->vf_type();
}
