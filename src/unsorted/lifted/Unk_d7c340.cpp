// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_d7c340_Local98_20;
struct Unk_d7c340_Local98 {
    u16 field_0;
    u8 _2[0x6];
    u64 field_8;
    u64 field_10;
    u64 field_18;
    Unk_d7c340_Local98_20* field_20;
    u8 field_28[0x50];
};
PKMN_OFFSET_ASSERT(Unk_d7c340_Local98, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d7c340_Local98, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d7c340_Local98, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d7c340_Local98, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_d7c340_Local98, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_d7c340_Local98, field_28, 0x28);
struct Unk_d7c340_Local98_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d7c340_Local98_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d7c340_Local98_20, field_48, 0x48);
struct Unk_d7c340_S0 {
    u64 _0[0x3];
};
struct Unk_d7c340_S1 {
    Unk_d7c340_S1() {}
    Unk_d7c340_S1(const Unk_d7c340_S1&);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_2418be8;
struct Unk_d7e000_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2418be8* vf2(u64, u64);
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
struct Unk_d7e000_Arg3_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2418be8 {
    Unk_2418be8(void*, void*);
    u64 _0[0x1];
    Unk_d7e000_Arg1* field_8;
    Unk_2418be8* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_2418be8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2418be8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2418be8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2418be8, field_20, 0x20);
struct Unk_d7e000_Arg3_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d7e000_Arg3_0, field_48, 0x48);
Unk_d7c340_S1 Unk_106fa30();
Unk_d7c340_S0 Unk_d7c3d0(void*, void*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x7100d7c340
Unk_d7c340_S0 Unk_d7c340(void* a0) {
    Unk_d7c340_S0 result;
    Unk_d7c340_Local98 l0;
    l0.field_0 = 0x100;
    l0.field_8 = 0xcbf29ce484222645;
    l0.field_10 = reinterpret_cast<u64>("");
    l0.field_18 = 0;
    l0.field_20 = nullptr;
    new (reinterpret_cast<Unk_d7c340_S1*>(l0.field_28)) Unk_d7c340_S1(Unk_106fa30());
    new (&result) Unk_d7c340_S0(Unk_d7c3d0(a0, &l0));
    Unk_d7c340_Local98_20* p0 = l0.field_20;
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_d7c340_Local98_20_48*>(&p0->field_48)->vf3();
    l0.field_20 = nullptr;
    return result;
}

// 0x7100d7e000
Unk_2418be8* Unk_d7e000(void*, void* a1, void* a2, void* a3) {
    Unk_d7e000_Arg1* p1_ = static_cast<Unk_d7e000_Arg1*>(a1);
    Unk_d7e000_Arg3_0** p3_ = static_cast<Unk_d7e000_Arg3_0**>(a3);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_2418be8* r1 = p1_->vf2(0xe8, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_d7e000_Arg3_0* p0 = *p3_;
    Unk_d7e000_Arg3_0* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_d7e000_Arg3_0_48*>(&p0->field_48)->vf2();
    }
    new (r1) Unk_2418be8(a2, &l0);
    Unk_d7e000_Arg3_0* p1 = l0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_d7e000_Arg3_0_48*>(&p1->field_48)->vf3();
        l0 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0xe8;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}
