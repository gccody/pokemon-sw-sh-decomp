// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4660 {
    ~Unk_23f4660();
};

// 0x7100f7ce10
void Unk_f7ce10(void* a0) {
    static_cast<Unk_23f4660*>(a0)->~Unk_23f4660();
}

// 0x7100f7ce90
void Unk_f7ce90(u64 a0) {
    reinterpret_cast<Unk_23f4660*>(a0 - 0x48)->~Unk_23f4660();
}

// 0x7100f7cea0
void Unk_f7cea0(u64 a0) {
    reinterpret_cast<Unk_23f4660*>(a0 - 0x48)->~Unk_23f4660();
}

// 0x7100f7cf90
void Unk_f7cf90(u64 a0) {
    reinterpret_cast<Unk_23f4660*>(a0 - 0x50)->~Unk_23f4660();
}

// 0x7100f7cfa0
void Unk_f7cfa0(u64 a0) {
    reinterpret_cast<Unk_23f4660*>(a0 - 0x50)->~Unk_23f4660();
}

// 0x7100f7cfb0
void Unk_f7cfb0(u64 a0) {
    reinterpret_cast<Unk_23f4660*>(a0 - 0x5d0)->~Unk_23f4660();
}

// 0x7100f7cfc0
void Unk_f7cfc0(u64 a0) {
    reinterpret_cast<Unk_23f4660*>(a0 - 0x5d0)->~Unk_23f4660();
}
