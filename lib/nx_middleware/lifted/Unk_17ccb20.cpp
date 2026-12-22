// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_27fd840_Data_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u64, u64);
};
extern Unk_27fd840_Data_0* Unk_27fd840;
extern u64 Unk_27fd838;

// 0x71017ccb20
void Unk_17ccb20(u64 a0, u64 a1) {
    u64 v0 = a0 + 0x1f & -32;
    Unk_27fd840->vf2(v0, a1);
    Unk_27fd838 += v0;
}
