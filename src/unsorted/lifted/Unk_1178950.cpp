// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_241c670 {
    void vf_type();
};

// 0x7101178950
void Unk_1178950(u64 a0) {
    reinterpret_cast<Unk_241c670*>(a0 - 0x48)->vf_type();
}

// 0x7101178960
void Unk_1178960(u64 a0) {
    reinterpret_cast<Unk_241c670*>(a0 - 0x50)->vf_type();
}

// 0x71011795e0
void Unk_11795e0() {
    __builtin_trap();
}

// 0x7101179730
void Unk_1179730() {
    __builtin_trap();
}

// 0x71011799f0
void Unk_11799f0() {
    __builtin_trap();
}
