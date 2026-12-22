// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239b130 {
    ~Unk_239b130();
};

// 0x71005f2390
void Unk_5f2390() {
    __builtin_trap();
}

// 0x71005f23a0
void Unk_5f23a0(u64 a0) {
    reinterpret_cast<Unk_239b130*>(a0 - 0x48)->~Unk_239b130();
}

// 0x71005f23b0
void Unk_5f23b0() {
    __builtin_trap();
}
