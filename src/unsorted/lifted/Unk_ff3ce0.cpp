// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <functional>

template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_ff3ce0_Self_0;
struct Unk_ff3ce0_Local80_30;
struct Unk_ff3ce0_Local80_30 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2();
    virtual void vf3(void*);
};
struct Unk_ff3ce0_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u32);
};
extern "C" void* memmove(void*, const void*, unsigned long);
