// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_23c1b18;
struct Unk_27771c8;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_59bee0_Tag;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23e4cb8;
struct Unk_d40b10_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23e4cb8* vf2(u64, u64);
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_23e4cb8 {
    Unk_23e4cb8(void*);
    u8 _0[0x8];
    Unk_d40b10_Arg1* field_8;
    Unk_23e4cb8* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23e4cb8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23e4cb8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23e4cb8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23e4cb8, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23e4cb8, field_48, 0x48);
struct Unk_d40b10_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23d2390 {};
struct Unk_b953a0_Result {
    u8 _0[0x58];
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_b953a0_Result, field_58, 0x58);
struct Unk_d46c00_S0 {
    u8 _0[0x8];
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_5d99d0(Unk_239a418*, const Unk_239a418_Ref<Unk_23c1b18>&);
extern u32 Unk_2771620;
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
Unk_b953a0_Result* Unk_b953a0(void*);
u64* Unk_b72950();

// 0x7100d40b10
Unk_23e4cb8* Unk_d40b10(void* a0, void* a1, void* a2) {
    Unk_d40b10_Arg1* p1_ = static_cast<Unk_d40b10_Arg1*>(a1);
    void** p2_ = static_cast<void**>(a2);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23e4cb8* r1 = p1_->vf2(0x80, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_23e4cb8(*p2_);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x80;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_d40b10_Local38_0_48*>(&r1->field_48)->vf2();
    }
    Unk_23e4cb8* l0;
    l0 = r1;
    Unk_5d99d0(static_cast<Unk_239a418*>(a0),
               *reinterpret_cast<Unk_239a418_Ref<Unk_23c1b18>*>(&l0));
    Unk_23e4cb8* p0 = l0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_d40b10_Local38_0_48*>(&p0->field_48)->vf3();
        l0 = nullptr;
        return r1;
    }
    return r1;
}

// 0x7100d46c00
Unk_23d2390* Unk_d46c00(void* a0) {
    Unk_d46c00_S0 l0;
    Unk_23d2390* r0 = Unk_59bee0<Unk_23d2390>(static_cast<Unk_27771c8*>(a0),
                                              *reinterpret_cast<Unk_59bee0_Tag<Unk_23d2390>*>(&l0));
    if (r0 != nullptr) {
        u64 v0 = Unk_b953a0(r0)->field_58;
        return reinterpret_cast<Unk_23d2390*>(static_cast<u64>(v0 != *Unk_b72950()));
    }
    return r0;
}
