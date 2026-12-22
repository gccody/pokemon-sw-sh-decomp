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
struct Unk_239a418;
struct Unk_1098af0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418* vf2(u64, u64);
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
struct Unk_1098af0_Arg2_0;
struct Unk_1098af0_Arg2 {
    Unk_1098af0_Arg2_0* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1098af0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1098af0_Arg2, field_8, 0x8);
struct Unk_239a418 {
    Unk_239a418();
    u64 _0[0x1];
    Unk_1098af0_Arg1* field_8;
    Unk_239a418* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x40];
    Unk_1098af0_Arg2_0* field_68;
    u64 field_70;
    u64 field_78;
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239a418, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239a418, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239a418, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239a418, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239a418, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239a418, field_80, 0x80);
struct Unk_1098af0_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1098af0_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1098af0_Arg2_0, field_48, 0x48);
struct Unk_240f4b0_0 {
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
    virtual void vf11();
    u8 _8[0x40];
};
struct Unk_240f4b0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_240f4b0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
    u8 _58[0x8];
};
struct Unk_240f4b0_60 {
    virtual void vf60_0();
    virtual void vf60_1();
    virtual void vf60_2();
};
struct Unk_240f4b0 : Unk_240f4b0_0, Unk_240f4b0_48, Unk_240f4b0_50, Unk_240f4b0_60 {
    void vf0();
    Unk_240f4b0() {}
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern "C" void* memcpy(void*, const void*, unsigned long);
extern u32 Unk_2771620;

// 0x7101098af0
Unk_239a418* Unk_1098af0(void*, void* a1, void* a2, void* a3) {
    Unk_1098af0_Arg1* p1_ = static_cast<Unk_1098af0_Arg1*>(a1);
    Unk_1098af0_Arg2* p2_ = static_cast<Unk_1098af0_Arg2*>(a2);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_239a418* r1 = p1_->vf2(0x348, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_1098af0_Arg2_0* p0 = p2_->field_0;
    u64 v1 = p2_->field_8;
    p2_->field_0 = nullptr;
    new (r1) Unk_239a418();
    new (r1) Unk_240f4b0;
    r1->field_68 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1098af0_Arg2_0_48*>(&p0->field_48)->vf2();
        void* p1 = r1->field_80;
        r1->field_70 = v1;
        r1->field_78 = 0;
        memcpy(p1, static_cast<const void*>(a3), 0x2c8);
        reinterpret_cast<Unk_1098af0_Arg2_0_48*>(&p0->field_48)->vf3();
    } else {
        void* p2 = r1->field_80;
        r1->field_70 = v1;
        r1->field_78 = 0;
        memcpy(p2, static_cast<const void*>(a3), 0x2c8);
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x348;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}
