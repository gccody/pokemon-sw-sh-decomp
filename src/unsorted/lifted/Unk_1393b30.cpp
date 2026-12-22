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
struct Unk_1346860_Result {
    u64 field_0;
    u64 field_8;
};
struct Unk_137e480_Result_58;
struct Unk_13471e0_Store {
    template <class T0>
    Unk_1346860_Result Unk_1346030(const u32&, T0* const&, const u64&);
    u64 _0[0xb];
    Unk_137e480_Result_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_13471e0_Store, field_58, 0x58);
struct Unk_137e480_Result_58 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual u64 vf10(void*);
};
Unk_13471e0_Store* Unk_137e480(Unk_24ba4e0_Type*, const s32&);
extern void* Unk_24ba4e0;
extern u8 Unk_1f346fc;
extern u8 Unk_1f34700;
extern u8 Unk_1f34704;
extern u8 Unk_1f34708;
extern u8 Unk_1f3470c;
extern u8 Unk_1f34710;

// 0x7101393b30
u64 Unk_1393b30(u64 a0) {
    void* p0 = Unk_24ba4e0;
    s32 l0;
    l0 = 0;
    Unk_13471e0_Store* r0 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p0), l0);
    u64 l1;
    l1 = a0 + 0x60;
    u64 l2;
    l2 = 0x55;
    if (!static_cast<u8>(static_cast<u32>(
            r0->Unk_1346030<Unk_1393ef0_T>(*reinterpret_cast<u32*>(&Unk_1f346fc),
                                           *reinterpret_cast<Unk_1393ef0_T* const*>(&l1), l2)
                .field_0))) {
        Unk_137e480_Result_58* p1 = r0->field_58;
        if (p1 != nullptr) {
            p1->vf10(&Unk_1f346fc);
        }
    }
    void* p2 = Unk_24ba4e0;
    l0 = 0;
    Unk_13471e0_Store* r1 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p2), l0);
    l1 = a0 + 0xb5;
    l2 = 0x19;
    if (!static_cast<u8>(static_cast<u32>(
            r1->Unk_1346030<Unk_1394030_T>(*reinterpret_cast<u32*>(&Unk_1f34700),
                                           *reinterpret_cast<Unk_1394030_T* const*>(&l1), l2)
                .field_0))) {
        Unk_137e480_Result_58* p3 = r1->field_58;
        if (p3 != nullptr) {
            p3->vf10(&Unk_1f34700);
        }
    }
    void* p4 = Unk_24ba4e0;
    l0 = 0;
    Unk_13471e0_Store* r2 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p4), l0);
    l1 = a0 + 0xce;
    l2 = 0x19;
    if (!static_cast<u8>(static_cast<u32>(
            r2->Unk_1346030<Unk_1394030_T>(*reinterpret_cast<u32*>(&Unk_1f34704),
                                           *reinterpret_cast<Unk_1394030_T* const*>(&l1), l2)
                .field_0))) {
        Unk_137e480_Result_58* p5 = r2->field_58;
        if (p5 != nullptr) {
            p5->vf10(&Unk_1f34704);
        }
    }
    void* p6 = Unk_24ba4e0;
    l0 = 0;
    Unk_13471e0_Store* r3 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p6), l0);
    l1 = a0 + 0xe7;
    l2 = 9;
    if (!static_cast<u8>(static_cast<u32>(
            r3->Unk_1346030<Unk_1394170_T>(*reinterpret_cast<u32*>(&Unk_1f34708),
                                           *reinterpret_cast<Unk_1394170_T* const*>(&l1), l2)
                .field_0))) {
        Unk_137e480_Result_58* p7 = r3->field_58;
        if (p7 != nullptr) {
            p7->vf10(&Unk_1f34708);
        }
    }
    void* p8 = Unk_24ba4e0;
    l0 = 0;
    Unk_13471e0_Store* r4 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p8), l0);
    l1 = a0 + 0xf0;
    l2 = 0x1e;
    if (!static_cast<u8>(static_cast<u32>(
            r4->Unk_1346030<Unk_13942b0_T>(*reinterpret_cast<u32*>(&Unk_1f3470c),
                                           *reinterpret_cast<Unk_13942b0_T* const*>(&l1), l2)
                .field_0))) {
        Unk_137e480_Result_58* p9 = r4->field_58;
        if (p9 != nullptr) {
            p9->vf10(&Unk_1f3470c);
        }
    }
    void* p10 = Unk_24ba4e0;
    l0 = 0;
    Unk_13471e0_Store* r5 = Unk_137e480(static_cast<Unk_24ba4e0_Type*>(p10), l0);
    l1 = a0 + 0x10e;
    l2 = 0x14;
    Unk_1346860_Result r6 = r5->Unk_1346030<Unk_13943f0_T>(
        *reinterpret_cast<u32*>(&Unk_1f34710), *reinterpret_cast<Unk_13943f0_T* const*>(&l1), l2);
    u64 v0;
    if (!static_cast<u8>(static_cast<u32>(r6.field_0))) {
        Unk_137e480_Result_58* p11 = r5->field_58;
        if (p11 != nullptr) {
            u64 r7 = p11->vf10(&Unk_1f34710);
            v0 = r7;
        } else {
            v0 = 0;
        }
    } else {
        v0 = r6.field_0;
    }
    return v0;
}
