// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7847d0;
struct Unk_7ee6b0;
struct Unk_7ef330;
struct Unk_7f2560;
struct Unk_7fc430_Party;
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_7ed350_Arg1_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(u64);
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_7ed350_Arg1_0, field_48, 0x48);
struct Unk_7ed350_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
u32 Unk_7847d0_getField88(const Unk_7847d0*);
u8 Unk_804820(u32, u8);
void* Unk_7fc430(const Unk_7fc430_Party*, u8);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_7ef920(void*, bool);
u64 Unk_7ef330_getField60(const Unk_7ef330*);
bool Unk_7f2560_get(const Unk_7f2560*);

// 0x71007ed350
void Unk_7ed350(u64 a0, void* a1, u8 a2, u64 a3) {
    Unk_7ed350_Arg1_0** p1_ = static_cast<Unk_7ed350_Arg1_0**>(a1);
    u32 r0;
    u64 v0;
    u8 r1;
    u32 v1;
    void* r2;
    u32 v2;
    Unk_7ed350_Arg1_0* p0;
    void* r3;
    void* r4;
    r0 = Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(*p1_));
    (*p1_)->vf14();
    if (r0 == 0) {
        return;
    }
    v0 = 0;
    for (;;) {
    label0:;
        r1 = Unk_804820(a2, static_cast<u8>(v0));
        v1 = 0;
        for (;;) {
            r2 = Unk_7fc430(reinterpret_cast<const Unk_7fc430_Party*>(
                                reinterpret_cast<u8*>(
                                    static_cast<Unk_Stride<0x38>*>(reinterpret_cast<void*>(a0)) +
                                    static_cast<u8>(static_cast<u64>(a2))) +
                                0x8),
                            static_cast<u8>(v1));
            if (Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r2)) == r1) {
                break;
            }
            v2 = v1 + 1;
            if (v2 >= r0) {
                if (v0 + 1 == r0) {
                    return;
                }
                v0 = v0 + 1;
                goto label0;
            }
            v1 = v2;
        }
        p0 = *p1_;
        if (p0 == nullptr) {
            r3 = Unk_7fc430(reinterpret_cast<const Unk_7fc430_Party*>(
                                reinterpret_cast<u8*>(
                                    static_cast<Unk_Stride<0x38>*>(reinterpret_cast<void*>(a0)) +
                                    static_cast<u8>(static_cast<u64>(a2))) +
                                0x8),
                            static_cast<u8>(v1));
            Unk_7ef920(r3, 1);
            Unk_7ef330_getField60(static_cast<const Unk_7ef330*>(r3));
            __builtin_trap();
        }
        reinterpret_cast<Unk_7ed350_Arg1_0_48*>(&p0->field_48)->vf2();
        r4 = Unk_7fc430(
            reinterpret_cast<const Unk_7fc430_Party*>(
                reinterpret_cast<u8*>(static_cast<Unk_Stride<0x38>*>(reinterpret_cast<void*>(a0)) +
                                      static_cast<u8>(static_cast<u64>(a2))) +
                0x8),
            static_cast<u8>(v1));
        Unk_7ef920(r4, 1);
        p0->vf5(Unk_7ef330_getField60(static_cast<const Unk_7ef330*>(r4)));
        reinterpret_cast<Unk_7ed350_Arg1_0_48*>(&p0->field_48)->vf3();
        static_cast<u8*>(reinterpret_cast<void*>(a3))[v0] =
            Unk_7f2560_get(static_cast<const Unk_7f2560*>(r2));
        if (v0 + 1 == r0) {
            return;
        }
        v0 = v0 + 1;
    }
}
