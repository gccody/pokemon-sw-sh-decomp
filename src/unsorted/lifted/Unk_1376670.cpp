// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_13766f0_T;
struct Unk_24ba4e0_Type;
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_13471e0_Store {
    template <class T0>
    bool Unk_13456e0(const u32&, T0* const&, const u64&);
};
struct Unk_1376670_S0 {
    u64 _0[0x110];
};
extern "C" void* memset(void*, int, unsigned long);
Unk_13471e0_Store* Unk_137e480(Unk_24ba4e0_Type*, const s32&);
extern void* Unk_24ba4e0;
extern u8 Unk_1f3418c;

// 0x7101376670
bool Unk_1376670(u32 a0) {
    s32 l1;
    Unk_1376670_S0 l0;
    memset(&l0, 0, 0x87f);
    void* p0 = Unk_24ba4e0;
    l1 = 0;
    Unk_13471e0_Store* r0 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p0), l1);
    void* p1 = reinterpret_cast<Unk_Stride<0x4>*>(&Unk_1f3418c) + a0;
    Unk_1376670_S0* l3;
    u64 l2;
    l2 = 0x880;
    l3 = &l0;
    return r0->Unk_13456e0<Unk_13766f0_T>(*static_cast<u32*>(p1),
                                          *reinterpret_cast<Unk_13766f0_T**>(&l3), l2);
}
