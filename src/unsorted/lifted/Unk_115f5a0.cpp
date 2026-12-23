// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_27771c8;
struct Unk_bc6eb0;
struct Unk_bf05e0_Arg;
template <typename>
struct Unk_59bee0_Tag;
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418();
    u8 _58[0x8];
};
struct Unk_115f5a0_Self_60;
struct Unk_241b378 : Unk_239a418 {
    virtual void vf6();
    void vf0();
    Unk_241b378(void*, void*);
    Unk_115f5a0_Self_60* field_60;
    Unk_115f5a0_Self_60* field_68;
};
PKMN_OFFSET_ASSERT(Unk_241b378, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_241b378, field_68, 0x68);
struct Unk_27e9f48;
struct Unk_115f5a0_Local38;
struct Unk_115f5a0_Arg1_0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_115f5a0_Local38 vf2();
};
struct Unk_115f5a0_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_115f5a0_Arg2_0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_115f5a0_Local38 vf2();
};
struct Unk_115f5a0_Local38 {
    Unk_115f5a0_Local38() {}
    Unk_115f5a0_Local38(const Unk_115f5a0_Local38&);
    Unk_115f5a0_Self_60* field_0;
};
PKMN_OFFSET_ASSERT(Unk_115f5a0_Local38, field_0, 0x0);
struct Unk_115f5a0_Self_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_115f5a0_Self_60, field_48, 0x48);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
u64 Unk_bf05e0(Unk_bc6eb0*, const Unk_bf05e0_Arg&);

// 0x710115f5a0
Unk_241b378::Unk_241b378(void* a0, void* a1) : Unk_239a418() {
    Unk_115f5a0_Arg1_0** p1_ = static_cast<Unk_115f5a0_Arg1_0**>(a0);
    Unk_115f5a0_Arg2_0** p2_ = static_cast<Unk_115f5a0_Arg2_0**>(a1);
    memset(&field_60, 0, 0x10);
    Unk_115f5a0_Arg1_0* p0 = *p1_;
    if (p0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_115f5a0_Local38 l0;
    if (Unk_59bee0<Unk_27e9f48>(reinterpret_cast<Unk_27771c8*>(p0),
                                *reinterpret_cast<Unk_59bee0_Tag<Unk_27e9f48>*>(&l0)) == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_115f5a0_Arg2_0* p1 = *p2_;
    if (p1 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    if (Unk_bf05e0(reinterpret_cast<Unk_bc6eb0*>(p1), *reinterpret_cast<Unk_bf05e0_Arg*>(&l0)) ==
        0) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    new (&l0) Unk_115f5a0_Local38((*p1_)->vf2());
    Unk_115f5a0_Self_60* p2 = field_60;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_115f5a0_Self_60_48*>(&p2->field_48)->vf3();
        field_60 = nullptr;
    }
    field_60 = l0.field_0;
    new (&l0) Unk_115f5a0_Local38((*p2_)->vf2());
    Unk_115f5a0_Self_60* p3 = field_68;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_115f5a0_Self_60_48*>(&p3->field_48)->vf3();
        field_68 = nullptr;
    }
    field_68 = l0.field_0;
}
