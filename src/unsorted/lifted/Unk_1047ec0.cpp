// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_240aea8 {
    void vf_type();
};

// 0x7101047ec0
void Unk_1047ec0(u64 a0) {
    reinterpret_cast<Unk_240aea8*>(a0 - 0x48)->vf_type();
}

// 0x7101047ed0
void Unk_1047ed0(u64 a0) {
    reinterpret_cast<Unk_240aea8*>(a0 - 0x50)->vf_type();
}
