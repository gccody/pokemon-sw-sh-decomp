// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23d0eb0 {
    ~Unk_23d0eb0();
};

// 0x7100b7fad0
void Unk_b7fad0(void* a0) {
    static_cast<Unk_23d0eb0*>(a0)->~Unk_23d0eb0();
}

// 0x7100b7fb50
void Unk_b7fb50(u64 a0) {
    reinterpret_cast<Unk_23d0eb0*>(a0 - 0x48)->~Unk_23d0eb0();
}

// 0x7100b7fb60
void Unk_b7fb60(u64 a0) {
    reinterpret_cast<Unk_23d0eb0*>(a0 - 0x48)->~Unk_23d0eb0();
}

// 0x7100b7fd50
void Unk_b7fd50(u64 a0) {
    reinterpret_cast<Unk_23d0eb0*>(a0 - 0x50)->~Unk_23d0eb0();
}

// 0x7100b7fd60
void Unk_b7fd60(u64 a0) {
    reinterpret_cast<Unk_23d0eb0*>(a0 - 0x50)->~Unk_23d0eb0();
}
