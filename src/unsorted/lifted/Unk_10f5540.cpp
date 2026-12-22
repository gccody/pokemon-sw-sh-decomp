// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2417998 {
    void vf_type();
};

// 0x71010f5540
void Unk_10f5540(u64 a0) {
    reinterpret_cast<Unk_2417998*>(a0 - 0x48)->vf_type();
}

// 0x71010f5550
void Unk_10f5550(u64 a0) {
    reinterpret_cast<Unk_2417998*>(a0 - 0x50)->vf_type();
}
