// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23a0e68;
struct Unk_e83b20;
struct Unk_f71200_Self_5e0;
struct Unk_f71200_Local58 {
    Unk_f71200_Self_5e0* field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_f71200_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_f71200_Local58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f71200_Local58, field_10, 0x10);
struct Unk_f71200_Self_5e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f71200_Self_648 {
    virtual void vf0();
    virtual void vf1(void*, u32);
};
struct Unk_f71200_Self_630 {
    u64 _0[0x1d];
    u32 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_f71200_Self_630, field_e8, 0xe8);
struct Unk_f71200_Self {
    u64 _0[0xbc];
    Unk_f71200_Self_5e0* field_5e0;
    u8 _5e8[0x20];
    void* field_608;
    u8 _610[0x20];
    Unk_f71200_Self_630* field_630;
    u8 _638[0x10];
    Unk_f71200_Self_648* field_648;
};
PKMN_OFFSET_ASSERT(Unk_f71200_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_f71200_Self, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_f71200_Self, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_f71200_Self, field_648, 0x648);
struct Unk_f71200_S1 {
    u64 _0[0x2];
    void* field_10;
    u8 _18[0x70];
};
PKMN_OFFSET_ASSERT(Unk_f71200_S1, field_10, 0x10);
struct Unk_f71200_S0 {
    u64 _0[0x2];
    void* field_10;
    u8 _18[0x70];
};
PKMN_OFFSET_ASSERT(Unk_f71200_S0, field_10, 0x10);
struct Unk_f71200_Self_5e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f71200_Self_5e0, field_48, 0x48);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_e83b20_call(const Unk_e83b20*, void*, void*, u32);
void* Unk_67bdb0_getField58(const Unk_23a0e68*);
extern u8 Unk_1f1ebc4 __attribute__((visibility("hidden")));

// 0x7100f71200
void Unk_f71200(u64 a0, u32 a1, u64 a2, u32 a3) {
    if (a3 >= 0xa) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    if (reinterpret_cast<Unk_f71200_Self*>(a0)->field_630->field_e8 <= a1) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_f71200_Local58 l0;
    l0.field_8 = 0;
    l0.field_10 = 0;
    l0.field_0 = nullptr;
    Unk_f71200_Self_648* p0 = reinterpret_cast<Unk_f71200_Self*>(a0)->field_648;
    Unk_f71200_Self_5e0* p1 = reinterpret_cast<Unk_f71200_Self*>(a0)->field_5e0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f71200_Self_5e0_48*>(&p1->field_48)->vf2();
        reinterpret_cast<Unk_f71200_Self_5e0_48*>(&p1->field_48)->vf3();
    }
    l0.field_0 = p1;
    p0->vf1(&l0, a1);
    Unk_f71200_Self_5e0* p2 = reinterpret_cast<Unk_f71200_Self*>(a0)->field_5e0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_f71200_Self_5e0_48*>(&p2->field_48)->vf2();
        reinterpret_cast<Unk_f71200_Self_5e0_48*>(&p2->field_48)->vf3();
        Unk_f71200_S0* p3 =
            &static_cast<Unk_f71200_S0*>(reinterpret_cast<Unk_f71200_Self*>(a0)->field_608)[a3];
        void* p4 = p3->field_10;
        Unk_e83b20_call(static_cast<const Unk_e83b20*>(p4), reinterpret_cast<u8*>(p3) + 0x80,
                        Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(p2)), 0xa);
        return;
    }
    Unk_f71200_S1* p5 =
        &static_cast<Unk_f71200_S1*>(reinterpret_cast<Unk_f71200_Self*>(a0)->field_608)[a3];
    Unk_e83b20_call(static_cast<const Unk_e83b20*>(p5->field_10), reinterpret_cast<u8*>(p5) + 0x80,
                    &Unk_1f1ebc4, 0xa);
}
