// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_23c1b18;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_23c1a68_0 {
    virtual ~Unk_23c1a68_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_23c1a68_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23c1a68_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23c1a68 : Unk_23c1a68_0, Unk_23c1a68_48, Unk_23c1a68_50 {
    ~Unk_23c1a68();
    Unk_23c1a68();
    u8 _58[0x130];
};
struct Unk_23dc888 : Unk_23c1a68 {
    ~Unk_23dc888();
    Unk_23dc888();
    u64 field_188;
    u64 field_190;
    u64 field_198;
    bool field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_23dc888, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_23dc888, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_23dc888, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_23dc888, field_1a0, 0x1a0);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23dcc30;
struct Unk_c64660_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23dcc30* vf2(u64, u64);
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
struct Unk_23dcc30 {
    Unk_23dcc30(u64, u32);
    u64 _0[0x1];
    Unk_c64660_Arg1* field_8;
    Unk_23dcc30* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23dcc30, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23dcc30, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23dcc30, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23dcc30, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23dcc30, field_48, 0x48);
struct Unk_c64660_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_5d99d0(Unk_239a418*, const Unk_239a418_Ref<Unk_23c1b18>&);
extern u32 Unk_2771620;

// 0x7100c60fb0
Unk_23dc888::Unk_23dc888() : Unk_23c1a68() {
    field_1a0 = false;
    field_190 = 0;
    field_198 = 0;
    field_188 = 0;
}

// 0x7100c64660
Unk_23dcc30* Unk_c64660(void* a0, void* a1, void* a2, void* a3) {
    Unk_c64660_Arg1* p1_ = static_cast<Unk_c64660_Arg1*>(a1);
    u64* p2_ = static_cast<u64*>(a2);
    u32* p3_ = static_cast<u32*>(a3);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23dcc30* r1 = p1_->vf2(0x180, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_23dcc30(*p2_, *p3_);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x180;
    r1->field_20 = 0x10;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_c64660_Local48_0_48*>(&r1->field_48)->vf2();
    }
    Unk_23dcc30* l0;
    l0 = r1;
    Unk_5d99d0(static_cast<Unk_239a418*>(a0),
               *reinterpret_cast<Unk_239a418_Ref<Unk_23c1b18>*>(&l0));
    Unk_23dcc30* p0 = l0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_c64660_Local48_0_48*>(&p0->field_48)->vf3();
        l0 = nullptr;
        return r1;
    }
    return r1;
}
