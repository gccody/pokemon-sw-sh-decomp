// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3e15a0_Arg24_0 {
    virtual void vf0();
    virtual void vf1();
    virtual u32 vf2();
};
Unk_3e15a0_Arg24_0* Unk_3045e0(s32, u64);
void Unk_3e1d40(void*, u64, u64, u64, u64, void*, void*, void*, u64, u32, u32, u32);
void Unk_3c2c30(void*);
extern u32 Unk_237e820;

// 0x71003e15a0
u32 Unk_3e15a0(u64 a0, u64 a1, u64 a2, u64 a3, void* a4, void* a5, void* a6, u64 a7, u32 a8, u32 a9, u32 a10, u64 a11) {
    if (a2 == 0) {
        return 0x1f;
    }
    Unk_3e15a0_Arg24_0* r0 = Unk_3045e0(Unk_237e820, 0x188);
    if (r0 != nullptr) {
        Unk_3e1d40(r0, a1, a0, a2, a3, a4, a5, a6, a7, a8, a9, a10);
        *reinterpret_cast<Unk_3e15a0_Arg24_0**>(a11) = r0;
        u32 r1 = r0->vf2();
        if (r1 == 1) {
            return r1;
        }
        Unk_3c2c30(*reinterpret_cast<Unk_3e15a0_Arg24_0**>(a11));
    }
    *reinterpret_cast<Unk_3e15a0_Arg24_0**>(a11) = nullptr;
    return 2;
}
