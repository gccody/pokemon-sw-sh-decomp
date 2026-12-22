// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23e37f0 {
    void vf_type();
};

// 0x7100ce1480
void Unk_ce1480(u64 a0) {
    reinterpret_cast<Unk_23e37f0*>(a0 - 0x48)->vf_type();
}

// 0x7100ce1490
void Unk_ce1490(u64 a0) {
    reinterpret_cast<Unk_23e37f0*>(a0 - 0x50)->vf_type();
}
