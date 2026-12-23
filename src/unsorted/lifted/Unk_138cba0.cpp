// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_138c7c0_T;
struct Unk_138c9e0_T;
struct Unk_24ba4e0_Type;
struct Unk_13471e0_Store {
    template <class T0>
    bool Unk_13456e0(const u32&, T0* const&, const u64&);
};
struct Unk_138cba0_S0 {
    u64 _0[0x52d];
};
extern "C" void* memset(void*, int, unsigned long);
Unk_13471e0_Store* Unk_137e480(Unk_24ba4e0_Type*, const s32&);
extern void* Unk_24ba4e0;
extern u8 Unk_1f345b8 __attribute__((visibility("hidden")));
extern u8 Unk_1f345bc __attribute__((visibility("hidden")));

// 0x710138cba0
void Unk_138cba0() {
    Unk_138cba0_S0* l1;
    s32 l2;
    u64 l3;
    Unk_138cba0_S0 l0;
    memset(&l0, 0, 0x2961);
    void* p0 = Unk_24ba4e0;
    l1 = &l0;
    l2 = 0;
    Unk_13471e0_Store* r0 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p0), l2);
    l3 = 0x2964;
    r0->Unk_13456e0<Unk_138c7c0_T>(*reinterpret_cast<u32*>(&Unk_1f345b8),
                                   *reinterpret_cast<Unk_138c7c0_T**>(&l1), l3);
    memset(&l0, 0, 0x2955);
    void* p1 = Unk_24ba4e0;
    l1 = &l0;
    l2 = 0;
    Unk_13471e0_Store* r1 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p1), l2);
    l3 = 0x2955;
    r1->Unk_13456e0<Unk_138c9e0_T>(*reinterpret_cast<u32*>(&Unk_1f345bc),
                                   *reinterpret_cast<Unk_138c9e0_T**>(&l1), l3);
}
