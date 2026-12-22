// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23d08c0 {
    void vf_type();
};
struct Unk_23d0ab8 {
    void vf_type();
};

// 0x7100b6c3b0
void Unk_b6c3b0(u64 a0) {
    reinterpret_cast<Unk_23d08c0*>(a0 - 0x48)->vf_type();
}

// 0x7100b6c3c0
void Unk_b6c3c0(u64 a0) {
    reinterpret_cast<Unk_23d08c0*>(a0 - 0x50)->vf_type();
}

// 0x7100b6c770
void Unk_b6c770(void* a0) {
    operator delete(a0);
}

// 0x7100b74280
void Unk_b74280(u64 a0) {
    reinterpret_cast<Unk_23d0ab8*>(a0 - 0x48)->vf_type();
}

// 0x7100b74290
void Unk_b74290(u64 a0) {
    reinterpret_cast<Unk_23d0ab8*>(a0 - 0x50)->vf_type();
}
