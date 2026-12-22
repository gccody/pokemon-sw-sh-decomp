// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_236d378 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d378();
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u32 field_30;
    u8 _34[0x4];
    u64 field_38;
    u32 field_40;
    u8 _44[0x4];
};
PKMN_OFFSET_ASSERT(Unk_236d378, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_236d378, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_236d378, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_236d378, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_236d378, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_236d378, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_236d378, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_236d378, field_40, 0x40);
struct Unk_104d8f0_Arg2;
struct Unk_104d8f0_Self_140;
struct Unk_240b318_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_240b318 : Unk_236d378, Unk_240b318_48 {
    virtual void vf2();
    virtual void vf3();
    void vf0();
    Unk_240b318(void*, void*);
    u32 field_50;
    u8 _54[0x4];
    u8 field_58[0x48];
    Unk_104d8f0_Arg2* field_a0;
    u64 field_a8;
    u8 _b0[0x20];
    u64 field_d0;
    u8 _d8[0x8];
    Unk_104d8f0_Arg2* field_e0;
    u64 field_e8;
    u8 _f0[0x20];
    u64 field_110;
    u8 _118[0x8];
    void* field_120;
    u64 field_128;
    u64 field_130;
    u8 _138[0x8];
    Unk_104d8f0_Self_140* field_140;
    u64 field_148;
    u64 field_150;
    u64 field_158;
    Unk_104d8f0_Arg2* field_160;
    u32 field_168;
    u16 field_16c;
};
PKMN_OFFSET_ASSERT(Unk_240b318, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_240b318, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_240b318, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_240b318, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_240b318, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_240b318, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_240b318, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_240b318, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_240b318, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_240b318, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_240b318, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_240b318, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_240b318, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_240b318, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_240b318, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_240b318, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_240b318, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_240b318, field_16c, 0x16c);
struct Unk_104d8f0_Arg2 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
};
struct Unk_104d8f0_Self_140_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_104d8f0_Arg1 {
    Unk_104d8f0_Self_140* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_104d8f0_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_104d8f0_Arg1, field_8, 0x8);
struct Unk_104d8f0_Self_140 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_104d8f0_Self_140, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_104d700(void*);
void Unk_104e3b0(void*, void*, u64, void*, u64, void*);
extern u32 Unk_2771620;
extern u8 Unk_27e38c6;
inline Unk_236d378::Unk_236d378() {
    field_38 = 0;
    field_40 = 0;
    field_30 = 0;
    field_20 = 0;
    field_28 = 0;
    field_10 = 0;
    field_18 = 0;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            u64 v1 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            v2 = v1;
        } else {
            v2 = 0;
        }
    } else {
        v2 = 0;
    }
    field_8 = v2;
    Unk_27e38c6 = 1;
}

// 0x710104d8f0
Unk_240b318::Unk_240b318(void* a0, void* a1) : Unk_236d378() {
    Unk_104d8f0_Arg1* p1_ = static_cast<Unk_104d8f0_Arg1*>(a0);
    Unk_104d8f0_Arg2* p2_ = static_cast<Unk_104d8f0_Arg2*>(a1);
    void* p0 = field_58;
    field_50 = 0;
    Unk_104d700(p0);
    void* p1 = &field_e0;
    field_e0 = p2_;
    field_a0 = p2_;
    field_a8 = 0xfffffffffffffff;
    field_d0 = 0;
    field_e8 = 0xfffffffffffffff;
    field_110 = 0;
    field_120 = nullptr;
    field_128 = 0;
    field_130 = 0;
    Unk_104e3b0(p1, p2_->vf2(0x80, 8), 8, static_cast<Unk_Stride<0x10>*>(field_120) + field_128, 0,
                nullptr);
    Unk_104d8f0_Self_140* p2 = p1_->field_0;
    field_140 = p2;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_104d8f0_Self_140_48*>(&p2->field_48)->vf2();
    }
    field_148 = p1_->field_8;
    field_150 = 0;
    field_158 = 0;
    field_160 = p2_;
    field_16c = 0;
    field_168 = 0;
}
