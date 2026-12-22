// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_27fd840_Data_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(s64, u32);
};
extern "C" void* memset(void*, int, unsigned long);
extern Unk_27fd840_Data_0* Unk_27fd840;
extern s32 Unk_27fd864;
extern u64 Unk_27fd838;
extern void* Unk_27fd858;
extern u32 Unk_27fd860;

// 0x71017cccc0
void Unk_17cccc0(u64 a0) {
    Unk_27fd840_Data_0* p0 = Unk_27fd840;
    s64 v0 = (static_cast<s64>(static_cast<s32>(static_cast<u32>(a0))) << 3) + 0x1f & -32;
    Unk_27fd864 = static_cast<u32>(a0);
    void* r0 = p0->vf2(v0, 0x80);
    Unk_27fd838 += v0;
    s32 v1 = Unk_27fd864;
    Unk_27fd858 = r0;
    memset(r0, 0, static_cast<u64>(v1) << 3);
    Unk_27fd860 = 0;
}
