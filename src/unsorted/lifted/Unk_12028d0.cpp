// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f43c8 {
    ~Unk_23f43c8();
};
void Unk_791da0(u64, f32);
extern u64 Unk_24ba4f0;

// 0x71012028d0
void Unk_12028d0() {
    Unk_791da0(Unk_24ba4f0, 1.0f);
}

// 0x7101205270
void Unk_1205270(void* a0) {
    static_cast<Unk_23f43c8*>(a0)->~Unk_23f43c8();
}

// 0x7101205280
void Unk_1205280(u64 a0) {
    reinterpret_cast<Unk_23f43c8*>(a0 - 0x48)->~Unk_23f43c8();
}

// 0x7101205290
void Unk_1205290(u64 a0) {
    reinterpret_cast<Unk_23f43c8*>(a0 - 0x48)->~Unk_23f43c8();
}

// 0x71012052a0
void Unk_12052a0(u64 a0) {
    reinterpret_cast<Unk_23f43c8*>(a0 - 0x50)->~Unk_23f43c8();
}

// 0x71012052b0
void Unk_12052b0(u64 a0) {
    reinterpret_cast<Unk_23f43c8*>(a0 - 0x50)->~Unk_23f43c8();
}
