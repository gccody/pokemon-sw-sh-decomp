// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f79b0 {
    void vf_type();
};
void Unk_ee2040(void*);

// 0x7100ed82a0
void Unk_ed82a0(u64 a0) {
    reinterpret_cast<Unk_23f79b0*>(a0 - 0x48)->vf_type();
}

// 0x7100ed82b0
void Unk_ed82b0(u64 a0) {
    reinterpret_cast<Unk_23f79b0*>(a0 - 0x50)->vf_type();
}

// 0x7100ee2170
void Unk_ee2170(void* a0) {
    Unk_ee2040(a0);
}

// 0x7100ee2190
void Unk_ee2190(u64 a0) {
    Unk_ee2040(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x7100ee21a0
void Unk_ee21a0(u64 a0) {
    Unk_ee2040(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x7100ee21d0
void Unk_ee21d0(u64 a0) {
    Unk_ee2040(reinterpret_cast<void*>(a0 - 0x50));
}

// 0x7100ee21e0
void Unk_ee21e0(u64 a0) {
    Unk_ee2040(reinterpret_cast<void*>(a0 - 0x50));
}

// 0x7100ee3430
void Unk_ee3430(void* a0) {
    operator delete(a0);
}
