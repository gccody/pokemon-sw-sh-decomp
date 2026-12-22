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
struct Unk_23f4e40;
struct Unk_ba14c0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23f4e40* vf2(u64, u64);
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
struct Unk_ba14c0_Arg3_0;
struct Unk_ba14c0_Result1_98;
struct Unk_23f4e40 {
    Unk_23f4e40();
    u64 _0[0x1];
    Unk_ba14c0_Arg1* field_8;
    Unk_23f4e40* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x60];
    u64 field_88;
    Unk_ba14c0_Arg3_0* field_90;
    Unk_ba14c0_Result1_98* field_98;
    u64 field_a0;
    u64 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23f4e40, field_a8, 0xa8);
struct Unk_ba14c0_Result1_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_ba14c0_Arg3_0 {
    u64 _0[0x1];
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_ba14c0_Arg3_0, field_8, 0x8);
struct Unk_ba14c0_Result1_98 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    u32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_ba14c0_Result1_98, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ba14c0_Result1_98, field_60, 0x60);
struct Unk_ba14c0_S0 {
    u64 _0[0x1];
};
struct Unk_23d2b58_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    u8 _8[0x40];
};
struct Unk_23d2b58_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23d2b58_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23d2b58 : Unk_23d2b58_0, Unk_23d2b58_48, Unk_23d2b58_50 {
    void vf0();
    Unk_23d2b58() {}
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
Unk_ba14c0_Result1_98* Unk_ba15e0(void*, void*);
extern u32 Unk_2771620;

// 0x7100ba14c0
Unk_23f4e40* Unk_ba14c0(void*, void* a1, u64, void* a3) {
    Unk_ba14c0_Arg1* p1_ = static_cast<Unk_ba14c0_Arg1*>(a1);
    Unk_ba14c0_Arg3_0** p3_ = static_cast<Unk_ba14c0_Arg3_0**>(a3);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23f4e40* r1 = p1_->vf2(0xb0, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_ba14c0_Arg3_0* p0 = *p3_;
    new (r1) Unk_23f4e40();
    new (r1) Unk_23d2b58;
    r1->field_88 = 0;
    r1->field_90 = p0;
    Unk_ba14c0_S0 l0;
    Unk_ba14c0_Result1_98* r2 = Unk_ba15e0(&l0, r1->field_8);
    r1->field_98 = r2;
    Unk_ba14c0_Result1_98* p2;
    if (r2 != nullptr) {
        reinterpret_cast<Unk_ba14c0_Result1_98_48*>(&r2->field_48)->vf2();
        Unk_ba14c0_Result1_98* p1 = r1->field_98;
        p2 = p1;
    } else {
        p2 = nullptr;
    }
    r1->field_a0 = 0;
    r1->field_a8 = 0;
    p2->field_60 = r1->field_90->field_8;
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0xb0;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}
