// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_245e7f8 {
    Unk_245e7f8() {}
    virtual void vf0();
};
inline Unk_245e7f8& Unk_27fb978() {
    static Unk_245e7f8 value;
    return value;
}
struct Unk_245e838 {
    Unk_245e838() {}
    virtual void vf0();
};
inline Unk_245e838& Unk_27fb988() {
    static Unk_245e838 value;
    return value;
}

// 0x710171a6e0
bool Unk_171a6e0(void*, u64 a1) {
    return a1 == reinterpret_cast<u64>(&Unk_27fb988());
}

// 0x7101718fd0
bool Unk_1718fd0(void*, u64 a1) {
    return reinterpret_cast<void*>(a1) == &Unk_27fb978() || Unk_171a6e0(nullptr, a1);
}

// 0x71017190d0
void* Unk_17190d0() {
    return &Unk_27fb978();
}

// 0x710171a760
void* Unk_171a760() {
    return &Unk_27fb988();
}
