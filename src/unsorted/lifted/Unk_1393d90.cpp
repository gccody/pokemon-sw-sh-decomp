// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1393ef0_T;
struct Unk_1394030_T;
struct Unk_1394170_T;
struct Unk_13942b0_T;
struct Unk_13943f0_T;
struct Unk_24ba4e0_Type;
struct Unk_13471e0_Store {
    template <class T0>
    bool Unk_13456e0(const u32&, T0* const&, const u64&);
};
Unk_13471e0_Store* Unk_137e480(Unk_24ba4e0_Type*, const s32&);
extern void* Unk_24ba4e0;
extern u8 Unk_1f346fc;
extern u8 Unk_1f34700;
extern u8 Unk_1f34704;
extern u8 Unk_1f34708;
extern u8 Unk_1f3470c;
extern u8 Unk_1f34710;

// 0x7101393d90
void Unk_1393d90(u64 a0) {
    void* p0 = Unk_24ba4e0;
    s32 l0;
    l0 = 0;
    Unk_13471e0_Store* r0 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p0), l0);
    u64 l1;
    l1 = a0 + 0x60;
    u64 l2;
    l2 = 0x55;
    r0->Unk_13456e0<Unk_1393ef0_T>(*reinterpret_cast<u32*>(&Unk_1f346fc),
                                   *reinterpret_cast<Unk_1393ef0_T* const*>(&l1), l2);
    void* p1 = Unk_24ba4e0;
    l0 = 0;
    Unk_13471e0_Store* r1 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p1), l0);
    u64 v0 = a0 + 0xb5;
    l2 = 0x19;
    l1 = v0;
    r1->Unk_13456e0<Unk_1394030_T>(*reinterpret_cast<u32*>(&Unk_1f34700),
                                   *reinterpret_cast<Unk_1394030_T* const*>(&l1), l2);
    void* p2 = Unk_24ba4e0;
    l0 = 0;
    Unk_13471e0_Store* r2 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p2), l0);
    l2 = 0x19;
    l1 = a0 + 0xce;
    r2->Unk_13456e0<Unk_1394030_T>(*reinterpret_cast<u32*>(&Unk_1f34704),
                                   *reinterpret_cast<Unk_1394030_T* const*>(&l1), l2);
    void* p3 = Unk_24ba4e0;
    l0 = 0;
    Unk_13471e0_Store* r3 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p3), l0);
    l1 = a0 + 0xe7;
    l2 = 9;
    r3->Unk_13456e0<Unk_1394170_T>(*reinterpret_cast<u32*>(&Unk_1f34708),
                                   *reinterpret_cast<Unk_1394170_T* const*>(&l1), l2);
    void* p4 = Unk_24ba4e0;
    l0 = 0;
    Unk_13471e0_Store* r4 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p4), l0);
    l1 = a0 + 0xf0;
    l2 = 0x1e;
    r4->Unk_13456e0<Unk_13942b0_T>(*reinterpret_cast<u32*>(&Unk_1f3470c),
                                   *reinterpret_cast<Unk_13942b0_T* const*>(&l1), l2);
    void* p5 = Unk_24ba4e0;
    l0 = 0;
    Unk_13471e0_Store* r5 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p5), l0);
    l1 = a0 + 0x10e;
    l2 = 0x14;
    r5->Unk_13456e0<Unk_13943f0_T>(*reinterpret_cast<u32*>(&Unk_1f34710),
                                   *reinterpret_cast<Unk_13943f0_T* const*>(&l1), l2);
}
