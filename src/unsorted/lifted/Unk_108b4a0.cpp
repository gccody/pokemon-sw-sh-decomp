// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_240df18 {
    void vf_type();
};
struct Unk_240e528 {
    void vf_type();
};
struct Unk_240ea28 {
    void vf_type();
};

// 0x710108b4a0
void Unk_108b4a0(u64 a0) {
    reinterpret_cast<Unk_240df18*>(a0 - 0x48)->vf_type();
}

// 0x710108b4b0
void Unk_108b4b0(u64 a0) {
    reinterpret_cast<Unk_240df18*>(a0 - 0x50)->vf_type();
}

// 0x710108f3e0
void Unk_108f3e0(u64 a0) {
    reinterpret_cast<Unk_240e528*>(a0 - 0x48)->vf_type();
}

// 0x710108f3f0
void Unk_108f3f0(u64 a0) {
    reinterpret_cast<Unk_240e528*>(a0 - 0x50)->vf_type();
}

// 0x7101092310
void Unk_1092310(u64 a0) {
    reinterpret_cast<Unk_240ea28*>(a0 - 0x48)->vf_type();
}

// 0x7101092320
void Unk_1092320(u64 a0) {
    reinterpret_cast<Unk_240ea28*>(a0 - 0x50)->vf_type();
}
