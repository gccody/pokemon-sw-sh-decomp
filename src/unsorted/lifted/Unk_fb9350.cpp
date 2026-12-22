// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2402d18 {
    void vf_type();
};

// 0x7100fb9350
void Unk_fb9350(u64 a0) {
    reinterpret_cast<Unk_2402d18*>(a0 - 0x48)->vf_type();
}

// 0x7100fb9360
void Unk_fb9360(u64 a0) {
    reinterpret_cast<Unk_2402d18*>(a0 - 0x50)->vf_type();
}
