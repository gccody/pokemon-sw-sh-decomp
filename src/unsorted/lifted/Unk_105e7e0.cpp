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
struct Unk_240b460;
struct Unk_105e7e0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_240b460* vf2(u64, u64);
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
struct Unk_105e7e0_Arg3_0;
struct Unk_105e7e0_Local50 {
    Unk_105e7e0_Arg3_0* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_105e7e0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_105e7e0_Local50, field_8, 0x8);
struct Unk_105e7e0_Arg3_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_240b460 {
    Unk_240b460(void*, void*);
    u64 _0[0x1];
    Unk_105e7e0_Arg1* field_8;
    Unk_240b460* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_240b460, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_240b460, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_240b460, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_240b460, field_20, 0x20);
struct Unk_105e7e0_Arg3 {
    Unk_105e7e0_Arg3_0* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_105e7e0_Arg3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_105e7e0_Arg3, field_8, 0x8);
struct Unk_105e7e0_Arg3_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_105e7e0_Arg3_0, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x710105e7e0
Unk_240b460* Unk_105e7e0(void*, void* a1, void* a2, void* a3) {
    Unk_105e7e0_Arg1* p1_ = static_cast<Unk_105e7e0_Arg1*>(a1);
    void** p2_ = static_cast<void**>(a2);
    Unk_105e7e0_Arg3* p3_ = static_cast<Unk_105e7e0_Arg3*>(a3);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_240b460* r1 = p1_->vf2(0x530, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    void* p0 = *p2_;
    Unk_105e7e0_Arg3_0* p1 = p3_->field_0;
    Unk_105e7e0_Local50 l0;
    l0.field_0 = p1;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_105e7e0_Arg3_0_48*>(&p1->field_48)->vf2();
    }
    l0.field_8 = p3_->field_8;
    new (r1) Unk_240b460(p0, &l0);
    Unk_105e7e0_Arg3_0* p2 = l0.field_0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_105e7e0_Arg3_0_48*>(&p2->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x530;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}
