// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2778c78_Data_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(u32, u64);
};
extern Unk_2778c78_Data_0* Unk_2778c78 __attribute__((visibility("hidden")));

// 0x71006a0e90
void Unk_6a0e90(u32 a0, u64 a1) {
    Unk_2778c78_Data_0* p0 = Unk_2778c78;
    if (p0 == nullptr) {
        return;
    }
    p0->vf5(a0, a1);
}
