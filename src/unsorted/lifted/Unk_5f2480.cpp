// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_5f2480_Self;
struct Unk_5f2480_Return;
struct Unk_5f2480_S0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual Unk_5f2480_Return vf5(u64, s64, s64);
};
struct Unk_5f2480_Return {
    Unk_5f2480_Return() {}
    Unk_5f2480_Return(const Unk_5f2480_Return&);
};

// 0x71005f2480
Unk_5f2480_Return Unk_5f2480(Unk_5f2480_Self* a0, s32 a1, u64 a2, s64 a3) {
    if (static_cast<u32>(a1) >= 2) {
        abort();
    }
    return reinterpret_cast<Unk_5f2480_S0*>(reinterpret_cast<u64*>(a0)[a1])->vf5(a2, a3, a3);
}
