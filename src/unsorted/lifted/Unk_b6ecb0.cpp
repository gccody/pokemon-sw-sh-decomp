// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_7c2da0;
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
struct Unk_b6ecb0_Arg1 {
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
struct Unk_239a418 {
    Unk_239a418();
    u64 _0[0x1];
    Unk_b6ecb0_Arg1* field_8;
    Unk_239a418* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x38];
    u32 field_60;
    u8 _64[0x4];
    u64 field_68;
    u32 field_70;
    bool field_74;
    u8 _75[0x3];
    u32 field_78;
    u8 _7c[0x4];
    u64 field_80;
    u8 field_88[0x90];
    u64 field_118;
    u64 field_120;
    u64 field_128;
    u64 field_130;
    u8 field_138[0x10];
    u64 field_148;
    u64 field_150;
    u64 field_158;
    u64 field_160;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239a418, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239a418, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239a418, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_239a418, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_239a418, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239a418, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_239a418, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_239a418, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_239a418, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_239a418, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_239a418, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_239a418, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_239a418, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_239a418, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_239a418, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_239a418, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_239a418, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_239a418, field_160, 0x160);
struct Unk_b6f8c0 {
    Unk_b6f8c0();
};
struct Unk_New {
    Unk_239a418* Unk_b6ecb0(void*);
};
struct Unk_23d11e8_0 {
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
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    u8 _8[0x40];
};
struct Unk_23d11e8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23d11e8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23d11e8 : Unk_23d11e8_0, Unk_23d11e8_48, Unk_23d11e8_50 {
    void vf0();
    Unk_23d11e8() {}
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_7c2da0_set(Unk_7c2da0*);
extern u32 Unk_2771620;
inline void Unk_b6ecb0_Make(Unk_239a418* r1) {
    new (r1) Unk_239a418();
    r1->field_68 = 0;
    r1->field_70 = 0;
    r1->field_74 = false;
    r1->field_78 = 0;
    r1->field_80 = 0;
    r1->field_60 = 2;
    new (r1) Unk_23d11e8;
    new (reinterpret_cast<Unk_b6f8c0*>(r1->field_88)) Unk_b6f8c0();
    r1->field_128 = 0;
    r1->field_130 = 0;
    r1->field_118 = 0;
    r1->field_120 = 0;
    Unk_7c2da0_set(reinterpret_cast<Unk_7c2da0*>(r1->field_138));
    r1->field_60 = 0xc;
    r1->field_158 = 0;
    r1->field_160 = 0;
    r1->field_148 = 0;
    r1->field_150 = 0;
}

// 0x7100b6ecb0
Unk_239a418* Unk_New::Unk_b6ecb0(void* a0) {
    Unk_b6ecb0_Arg1* p1_ = static_cast<Unk_b6ecb0_Arg1*>(a0);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_239a418* r1 = p1_->vf2(0x168, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_b6ecb0_Make(r1);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x168;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}
