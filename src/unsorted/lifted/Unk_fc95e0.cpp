// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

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
struct Unk_fc95e0_Result1;
struct Unk_fc95e0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_fc95e0_Result1* vf2(u64, u64);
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
struct Unk_fc95e0_Arg3_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_fc95e0_Result1 {
    u8 _0[0x8];
    Unk_fc95e0_Arg1* field_8;
    Unk_fc95e0_Result1* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_fc95e0_Result1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_fc95e0_Result1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_fc95e0_Result1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_fc95e0_Result1, field_20, 0x20);
struct Unk_fc95e0_Arg3_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fc95e0_Arg3_0, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_fca590(void*, u64, void*);
extern u32 Unk_2771620;

// 0x7100fc95e0
Unk_fc95e0_Result1* Unk_fc95e0(void*, void* a1, void* a2, void* a3) {
    Unk_fc95e0_Arg1* p1_ = static_cast<Unk_fc95e0_Arg1*>(a1);
    u64* p2_ = static_cast<u64*>(a2);
    Unk_fc95e0_Arg3_0** p3_ = static_cast<Unk_fc95e0_Arg3_0**>(a3);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_fc95e0_Result1* r1 = p1_->vf2(0xe8, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    u64 v1 = *p2_;
    Unk_fc95e0_Arg3_0* p0 = *p3_;
    Unk_fc95e0_Arg3_0* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_fc95e0_Arg3_0_48*>(&p0->field_48)->vf2();
    }
    Unk_fca590(r1, v1, &l0);
    Unk_fc95e0_Arg3_0* p1 = l0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_fc95e0_Arg3_0_48*>(&p1->field_48)->vf3();
        l0 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0xe8;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}
