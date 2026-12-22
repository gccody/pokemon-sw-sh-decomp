// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_240c0f0 {
    void vf3();
};
struct Unk_240c4e8 {
    void vf_type();
};

// 0x710105d0f0
void Unk_105d0f0(u64 a0) {
    reinterpret_cast<Unk_240c0f0*>(a0 - 0x50)->Unk_240c0f0::vf3();
}

// 0x710105d100
void Unk_105d100(u64 a0) {
    reinterpret_cast<Unk_240c0f0*>(a0 - 0x58)->Unk_240c0f0::vf3();
}

// 0x710105e0f0
void Unk_105e0f0(u64 a0) {
    reinterpret_cast<Unk_240c4e8*>(a0 - 0x48)->vf_type();
}

// 0x710105e100
void Unk_105e100(u64 a0) {
    reinterpret_cast<Unk_240c4e8*>(a0 - 0x50)->vf_type();
}
