// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_245e838 {
    Unk_245e838() {}
    virtual void vf0();
};
inline Unk_245e838& Unk_27fb988() {
    static Unk_245e838 value;
    return value;
}
struct Unk_1719160_S0 {
    virtual bool vf0(u64);
};

// 0x7101719160
bool Unk_1719160(u64 a0, u64 a1) {
    if (reinterpret_cast<void*>(a0) == reinterpret_cast<void*>(a1)) {
        return true;
    }
    Unk_1719160_S0* p0 = reinterpret_cast<Unk_1719160_S0*>(&Unk_27fb988());
    return p0->vf0(a1);
}
