// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_24283e8 {
    ~Unk_24283e8();
};

// 0x710127e040
void Unk_127e040(void* a0) {
    static_cast<Unk_24283e8*>(a0)->~Unk_24283e8();
}

// 0x710127e0c0
void Unk_127e0c0(u64 a0) {
    reinterpret_cast<Unk_24283e8*>(a0 - 0x48)->~Unk_24283e8();
}

// 0x710127e0d0
void Unk_127e0d0(u64 a0) {
    reinterpret_cast<Unk_24283e8*>(a0 - 0x48)->~Unk_24283e8();
}

// 0x710127e1c0
void Unk_127e1c0(u64 a0) {
    reinterpret_cast<Unk_24283e8*>(a0 - 0x50)->~Unk_24283e8();
}

// 0x710127e1d0
void Unk_127e1d0(u64 a0) {
    reinterpret_cast<Unk_24283e8*>(a0 - 0x50)->~Unk_24283e8();
}
