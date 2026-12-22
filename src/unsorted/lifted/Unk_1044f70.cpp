// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_240adf8 {
    void vf_type();
};

// 0x7101044f70
void Unk_1044f70() {
    __builtin_trap();
}

// 0x7101044fd0
void Unk_1044fd0() {
    __builtin_trap();
}

// 0x7101045030
void Unk_1045030() {
    __builtin_trap();
}

// 0x7101046080
void Unk_1046080(u64 a0) {
    reinterpret_cast<Unk_240adf8*>(a0 - 0x48)->vf_type();
}

// 0x7101046090
void Unk_1046090(u64 a0) {
    reinterpret_cast<Unk_240adf8*>(a0 - 0x50)->vf_type();
}
