// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23dd630 {
    ~Unk_23dd630();
};

// 0x7100e3c920
void Unk_e3c920(void* a0) {
    static_cast<Unk_23dd630*>(a0)->~Unk_23dd630();
}

// 0x7100e3c9a0
void Unk_e3c9a0(u64 a0) {
    reinterpret_cast<Unk_23dd630*>(a0 - 0x48)->~Unk_23dd630();
}

// 0x7100e3c9b0
void Unk_e3c9b0(u64 a0) {
    reinterpret_cast<Unk_23dd630*>(a0 - 0x48)->~Unk_23dd630();
}

// 0x7100e3cba0
void Unk_e3cba0(u64 a0) {
    reinterpret_cast<Unk_23dd630*>(a0 - 0x50)->~Unk_23dd630();
}

// 0x7100e3cbb0
void Unk_e3cbb0(u64 a0) {
    reinterpret_cast<Unk_23dd630*>(a0 - 0x50)->~Unk_23dd630();
}
