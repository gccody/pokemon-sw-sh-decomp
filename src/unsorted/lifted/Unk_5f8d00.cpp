// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239b130 {
    ~Unk_239b130();
};
struct Unk_239b598 {
    ~Unk_239b598();
};
struct Unk_239cf20 {
    void vf_type();
};
void Unk_5fdfe0(void*);

// 0x71005f8d00
void Unk_5f8d00(u64 a0) {
    reinterpret_cast<Unk_239b130*>(a0 - 0x48)->~Unk_239b130();
}

// 0x71005f8d10
void Unk_5f8d10() {
    __builtin_trap();
}

// 0x71005fd500
void Unk_5fd500(void* a0) {
    static_cast<Unk_239b598*>(a0)->~Unk_239b598();
}

// 0x71005fe0d0
void Unk_5fe0d0(void* a0) {
    Unk_5fdfe0(a0);
}

// 0x71005fe0e0
void Unk_5fe0e0(u64 a0) {
    Unk_5fdfe0(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x71005fe0f0
void Unk_5fe0f0(u64 a0) {
    Unk_5fdfe0(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x710061f0e0
void Unk_61f0e0(u64 a0) {
    reinterpret_cast<Unk_239cf20*>(a0 - 0x48)->vf_type();
}

// 0x710061f0f0
void Unk_61f0f0(u64 a0) {
    reinterpret_cast<Unk_239cf20*>(a0 - 0x50)->vf_type();
}
