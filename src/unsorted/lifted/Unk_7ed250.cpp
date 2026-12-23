// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7847d0;
struct Unk_7ef330;
struct Unk_7fc430_Party;
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_7ed250_Arg1_0 {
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
PKMN_OFFSET_ASSERT(Unk_7ed250_Arg1_0, field_48, 0x48);
struct Unk_7ed250_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
u32 Unk_7847d0_getField88(const Unk_7847d0*);
void* Unk_7fc430(const Unk_7fc430_Party*, u8);
void Unk_7ef920(void*, bool);
u64 Unk_7ef330_getField60(const Unk_7ef330*);

// 0x71007ed250
void Unk_7ed250(u64 a0, void* a1, u8 a2, u32) {
    Unk_7ed250_Arg1_0** p1_ = static_cast<Unk_7ed250_Arg1_0**>(a1);
    u32 r0 = Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(*p1_));
    (*p1_)->vf14();
    if (r0 == 0) {
        return;
    }
    u32 v0 = 0;
    do {
        Unk_7ed250_Arg1_0* p0 = *p1_;
        if (p0 == nullptr) {
            void* r1 = Unk_7fc430(reinterpret_cast<const Unk_7fc430_Party*>(
                                      reinterpret_cast<u8*>(static_cast<Unk_Stride<0x38>*>(
                                                                reinterpret_cast<void*>(a0)) +
                                                            static_cast<u8>(static_cast<u64>(a2))) +
                                      0x8),
                                  static_cast<u8>(v0));
            Unk_7ef920(r1, 1);
            Unk_7ef330_getField60(static_cast<const Unk_7ef330*>(r1));
            __builtin_trap();
        }
        reinterpret_cast<Unk_7ed250_Arg1_0_48*>(&p0->field_48)->vf2();
        void* r2 = Unk_7fc430(
            reinterpret_cast<const Unk_7fc430_Party*>(
                reinterpret_cast<u8*>(static_cast<Unk_Stride<0x38>*>(reinterpret_cast<void*>(a0)) +
                                      static_cast<u8>(static_cast<u64>(a2))) +
                0x8),
            static_cast<u8>(v0));
        Unk_7ef920(r2, 1);
        p0->vf5(Unk_7ef330_getField60(static_cast<const Unk_7ef330*>(r2)));
        reinterpret_cast<Unk_7ed250_Arg1_0_48*>(&p0->field_48)->vf3();
        v0 = v0 + 1;
    } while (r0 != v0);
}
