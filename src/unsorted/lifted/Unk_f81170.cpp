// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4660 {
    ~Unk_23f4660();
};

// 0x7100f81170
void Unk_f81170(void* a0) {
    static_cast<Unk_23f4660*>(a0)->~Unk_23f4660();
}

// 0x7100f811f0
void Unk_f811f0(u64 a0) {
    reinterpret_cast<Unk_23f4660*>(a0 - 0x48)->~Unk_23f4660();
}

// 0x7100f81200
void Unk_f81200(u64 a0) {
    reinterpret_cast<Unk_23f4660*>(a0 - 0x48)->~Unk_23f4660();
}

// 0x7100f812f0
void Unk_f812f0(u64 a0) {
    reinterpret_cast<Unk_23f4660*>(a0 - 0x50)->~Unk_23f4660();
}

// 0x7100f81300
void Unk_f81300(u64 a0) {
    reinterpret_cast<Unk_23f4660*>(a0 - 0x50)->~Unk_23f4660();
}

// 0x7100f81310
void Unk_f81310(u64 a0) {
    reinterpret_cast<Unk_23f4660*>(a0 - 0x5d0)->~Unk_23f4660();
}

// 0x7100f81320
void Unk_f81320(u64 a0) {
    reinterpret_cast<Unk_23f4660*>(a0 - 0x5d0)->~Unk_23f4660();
}
