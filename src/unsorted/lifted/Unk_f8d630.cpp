// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23a0e68;
struct Unk_e83b20;
struct Unk_f8d630_Self_5e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f8d630_Self_638 {
    virtual void vf0();
    virtual void vf1(void*, u32);
};
struct Unk_f8d630_Self_620 {
    u64 _0[0x1d];
    u32 field_e8;
};
PKMN_OFFSET_ASSERT(Unk_f8d630_Self_620, field_e8, 0xe8);
struct Unk_f8d630_Self_5e0;
struct Unk_f8d630_Self {
    u64 _0[0xbc];
    Unk_f8d630_Self_5e0* field_5e0;
    u8 _5e8[0x10];
    void* field_5f8;
    u8 _600[0x20];
    Unk_f8d630_Self_620* field_620;
    u8 _628[0x10];
    Unk_f8d630_Self_638* field_638;
};
PKMN_OFFSET_ASSERT(Unk_f8d630_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_f8d630_Self, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_f8d630_Self, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_f8d630_Self, field_638, 0x638);
struct Unk_f8d630_S1 {
    u64 _0[0x2];
    void* field_10;
    u8 _18[0x70];
};
PKMN_OFFSET_ASSERT(Unk_f8d630_S1, field_10, 0x10);
struct Unk_f8d630_S0 {
    u64 _0[0x2];
    void* field_10;
    u8 _18[0x70];
};
PKMN_OFFSET_ASSERT(Unk_f8d630_S0, field_10, 0x10);
struct Unk_f8d630_Self_5e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f8d630_Self_5e0, field_48, 0x48);
struct Unk_27e15e0 {
    bool vf16();
    u64 _0[0xc5];
    u64 field_628;
    s32 field_630;
};
PKMN_OFFSET_ASSERT(Unk_27e15e0, field_628, 0x628);
PKMN_OFFSET_ASSERT(Unk_27e15e0, field_630, 0x630);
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
void Unk_e80580(u64, bool, bool);
void Unk_14e1a30(u64, bool);

// 0x7100f8d630
void Unk_f8d630(u64 a0, u32 a1, u64 a2, u32 a3) {
    if (a3 >= 9) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    if (reinterpret_cast<Unk_f8d630_Self*>(a0)->field_620->field_e8 <= a1) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_f8d630_Self_5e0* l0;
    l0 = nullptr;
    Unk_f8d630_Self_638* p0 = reinterpret_cast<Unk_f8d630_Self*>(a0)->field_638;
    Unk_f8d630_Self_5e0* p1 = reinterpret_cast<Unk_f8d630_Self*>(a0)->field_5e0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f8d630_Self_5e0_48*>(&p1->field_48)->vf2();
    }
    l0 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_f8d630_Self_5e0_48*>(&p1->field_48)->vf3();
    }
    p0->vf1(&l0, a1);
    Unk_f8d630_Self_5e0* p2 = reinterpret_cast<Unk_f8d630_Self*>(a0)->field_5e0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_f8d630_Self_5e0_48*>(&p2->field_48)->vf2();
        reinterpret_cast<Unk_f8d630_Self_5e0_48*>(&p2->field_48)->vf3();
        Unk_f8d630_S0* p3 =
            &static_cast<Unk_f8d630_S0*>(reinterpret_cast<Unk_f8d630_Self*>(a0)->field_5f8)[a3];
        void* p4 = p3->field_10;
        Unk_e83b20_call(static_cast<const Unk_e83b20*>(p4), reinterpret_cast<u8*>(p3) + 0x80,
                        Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(p2)), 0xa);
        return;
    }
    Unk_f8d630_S1* p5 =
        &static_cast<Unk_f8d630_S1*>(reinterpret_cast<Unk_f8d630_Self*>(a0)->field_5f8)[a3];
    Unk_e83b20_call(static_cast<const Unk_e83b20*>(p5->field_10), reinterpret_cast<u8*>(p5) + 0x80,
                    &Unk_1f1ebc4, 0xa);
}

// 0x7100f8d780
bool Unk_f8d780(void* a0) {
    bool r0 = static_cast<Unk_27e15e0*>(a0)->Unk_27e15e0::vf16();
    s32 v0 = static_cast<Unk_27e15e0*>(a0)->field_630;
    if (v0 < 1) {
        return r0;
    }
    static_cast<Unk_27e15e0*>(a0)->field_630 = v0 - 1;
    if (v0 - 1 != 0) {
        return r0;
    }
    Unk_e80580(reinterpret_cast<u64>(a0), 1, 1);
    Unk_14e1a30(static_cast<Unk_27e15e0*>(a0)->field_628, 1);
    return r0;
}
