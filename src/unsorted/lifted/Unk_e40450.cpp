// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f18e8 {
    void vf_type();
};

// 0x7100e40450
void Unk_e40450(u64 a0) {
    reinterpret_cast<Unk_23f18e8*>(a0 - 0x48)->vf_type();
}

// 0x7100e40460
void Unk_e40460(u64 a0) {
    reinterpret_cast<Unk_23f18e8*>(a0 - 0x50)->vf_type();
}
