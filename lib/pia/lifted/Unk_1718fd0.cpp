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

// 0x7101718fd0
bool Unk_1718fd0(void*, u64 a1) {
    if (reinterpret_cast<void*>(a1) != &Unk_27fb978()) {
        return reinterpret_cast<void*>(a1) == &Unk_27fb988();
    }
    return true;
}
