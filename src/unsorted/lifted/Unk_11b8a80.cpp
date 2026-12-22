// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2419800 {
    ~Unk_2419800();
};
void Unk_1197690(void*);

// 0x71011b8a80
void Unk_11b8a80(void* a0) {
    static_cast<Unk_2419800*>(a0)->~Unk_2419800();
}

// 0x71011b8b00
void Unk_11b8b00(u64 a0) {
    reinterpret_cast<Unk_2419800*>(a0 - 0x48)->~Unk_2419800();
}

// 0x71011b8b10
void Unk_11b8b10(u64 a0) {
    reinterpret_cast<Unk_2419800*>(a0 - 0x48)->~Unk_2419800();
}

// 0x71011b8d00
void Unk_11b8d00(u64 a0) {
    reinterpret_cast<Unk_2419800*>(a0 - 0x50)->~Unk_2419800();
}

// 0x71011b8d10
void Unk_11b8d10(u64 a0) {
    reinterpret_cast<Unk_2419800*>(a0 - 0x50)->~Unk_2419800();
}

// 0x71011b8d50
void Unk_11b8d50(void* a0) {
    Unk_1197690(a0);
}

// 0x71011b8dd0
void Unk_11b8dd0(u64 a0) {
    Unk_1197690(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x71011b8de0
void Unk_11b8de0(u64 a0) {
    Unk_1197690(reinterpret_cast<void*>(a0 - 0x48));
}

// 0x71011b8fd0
void Unk_11b8fd0(u64 a0) {
    Unk_1197690(reinterpret_cast<void*>(a0 - 0x50));
}

// 0x71011b8fe0
void Unk_11b8fe0(u64 a0) {
    Unk_1197690(reinterpret_cast<void*>(a0 - 0x50));
}
