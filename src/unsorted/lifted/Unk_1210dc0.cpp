// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2423640 {
    void vf_type();
};

// 0x7101210dc0
void Unk_1210dc0(u64 a0) {
    reinterpret_cast<Unk_2423640*>(a0 - 0x48)->vf_type();
}

// 0x7101210dd0
void Unk_1210dd0(u64 a0) {
    reinterpret_cast<Unk_2423640*>(a0 - 0x50)->vf_type();
}
