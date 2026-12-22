// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23a33b8 {
    void vf_type();
};

// 0x71006b7dc0
void Unk_6b7dc0(u64 a0) {
    reinterpret_cast<Unk_23a33b8*>(a0 - 0x48)->vf_type();
}

// 0x71006b7dd0
void Unk_6b7dd0(u64 a0) {
    reinterpret_cast<Unk_23a33b8*>(a0 - 0x50)->vf_type();
}
