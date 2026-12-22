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
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23e1050;
struct Unk_cee580_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23e1050* vf2(u64, u64);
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
struct Unk_cee580_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cee580_Arg3_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23e1050 {
    Unk_23e1050(void*, void*);
    u64 _0[0x1];
    Unk_cee580_Arg1* field_8;
    Unk_23e1050* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_23e1050, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23e1050, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23e1050, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23e1050, field_20, 0x20);
struct Unk_cee580_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cee580_Arg2_0, field_48, 0x48);
struct Unk_cee580_Arg3_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cee580_Arg3_0, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x7100cee580
Unk_23e1050* Unk_cee580(void*, void* a1, void* a2, void* a3) {
    Unk_cee580_Arg1* p1_ = static_cast<Unk_cee580_Arg1*>(a1);
    Unk_cee580_Arg2_0** p2_ = static_cast<Unk_cee580_Arg2_0**>(a2);
    Unk_cee580_Arg3_0** p3_ = static_cast<Unk_cee580_Arg3_0**>(a3);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23e1050* r1 = p1_->vf2(0x370, 0x10);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_cee580_Arg2_0* p0 = *p2_;
    Unk_cee580_Arg2_0* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_cee580_Arg2_0_48*>(&p0->field_48)->vf2();
    }
    Unk_cee580_Arg3_0* p1 = *p3_;
    Unk_cee580_Arg3_0* l1;
    l1 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_cee580_Arg3_0_48*>(&p1->field_48)->vf2();
    }
    new (r1) Unk_23e1050(&l0, &l1);
    Unk_cee580_Arg3_0* p2 = l1;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_cee580_Arg3_0_48*>(&p2->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_cee580_Arg2_0* p3 = l0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_cee580_Arg2_0_48*>(&p3->field_48)->vf3();
        l0 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x370;
    r1->field_20 = 0x10;
    --r0->field_80;
    return r1;
}
