// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23dc5b8 {
    void vf_type();
};

// 0x7100c5c830
void Unk_c5c830(u64 a0) {
    reinterpret_cast<Unk_23dc5b8*>(a0 - 0x48)->vf_type();
}

// 0x7100c5c840
void Unk_c5c840(u64 a0) {
    reinterpret_cast<Unk_23dc5b8*>(a0 - 0x50)->vf_type();
}
