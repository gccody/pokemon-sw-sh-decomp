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
struct Unk_104f0f0_Arg1;
struct Unk_104f0f0_Self_60;
struct Unk_240c798;
struct Unk_240b460_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_240b460_50 {
    virtual void vf50_0();
    virtual void vf50_1();
};
struct Unk_240b460 : Unk_236d378, Unk_240b460_48, Unk_240b460_50 {
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    void vf0();
    Unk_240b460(void*, void*);
    Unk_104f0f0_Arg1* field_58;
    Unk_104f0f0_Self_60* field_60;
    u64 field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u16 field_90;
    u8 _92[0x2];
    u32 field_94;
    bool field_98;
    u8 _99[0x13];
    bool field_ac;
    u8 _ad[0x13];
    bool field_c0;
    u8 _c1[0x13];
    bool field_d4;
    u8 _d5[0x13];
    bool field_e8;
    u8 _e9[0x13];
    bool field_fc;
    u8 _fd[0x13];
    bool field_110;
    u8 _111[0x7];
    u64 field_118;
    u64 field_120;
    Unk_240c798* field_128;
    u64 field_130;
    bool field_138;
    u8 _139[0x37];
    bool field_170;
    u8 _171[0x37];
    bool field_1a8;
    u8 _1a9[0x37];
    bool field_1e0;
    u8 _1e1[0x37];
    bool field_218;
    u8 _219[0x37];
    bool field_250;
    u8 _251[0x37];
    bool field_288;
    u8 _289[0x37];
    bool field_2c0;
    u8 _2c1[0x37];
    bool field_2f8;
    u8 _2f9[0x37];
    bool field_330;
    u8 _331[0x37];
    u8 field_368[0x8];
};
PKMN_OFFSET_ASSERT(Unk_240b460, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_240b460, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_240b460, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_240b460, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_240b460, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_240b460, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_240b460, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_240b460, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_240b460, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_240b460, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_240b460, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_240b460, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_240b460, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_240b460, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_240b460, field_fc, 0xfc);
PKMN_OFFSET_ASSERT(Unk_240b460, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_240b460, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_240b460, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_240b460, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_240b460, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_240b460, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_240b460, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_240b460, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_240b460, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_240b460, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_240b460, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_240b460, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_240b460, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_240b460, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(Unk_240b460, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_240b460, field_368, 0x368);
struct Unk_104f0f0_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_104f0f0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_240c798* vf2(u64, u64);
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
struct Unk_240c798 {
    Unk_240c798(u64);
    u64 _0[0x1];
    Unk_104f0f0_Arg1* field_8;
    Unk_240c798* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_240c798, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_240c798, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_240c798, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_240c798, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_240c798, field_48, 0x48);
struct Unk_104f0f0_Self_128_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_104f0f0_Arg2 {
    Unk_104f0f0_Self_60* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_104f0f0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_104f0f0_Arg2, field_8, 0x8);
struct Unk_104f0f0_Self_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_104f0f0_Self_60, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_10765d0(void*, u64);
extern u32 Unk_2771620;
extern u8 Unk_27e3936;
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
    Unk_27e3936 = 1;
}

// 0x710104f0f0
Unk_240b460::Unk_240b460(void* a0, void* a1) : Unk_236d378() {
    Unk_104f0f0_Arg1* p1_ = static_cast<Unk_104f0f0_Arg1*>(a0);
    Unk_104f0f0_Arg2* p2_ = static_cast<Unk_104f0f0_Arg2*>(a1);
    field_58 = p1_;
    Unk_104f0f0_Self_60* p0 = p2_->field_0;
    field_60 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_104f0f0_Self_60_48*>(&p0->field_48)->vf2();
    }
    u64 v3 = p2_->field_8;
    field_94 = 0;
    field_98 = false;
    field_ac = false;
    field_90 = 0;
    field_c0 = false;
    field_d4 = false;
    field_e8 = false;
    field_fc = false;
    field_110 = false;
    field_68 = v3;
    field_80 = 0;
    field_88 = 0;
    field_70 = 0;
    field_78 = 0;
    field_118 = 0;
    field_120 = 0;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v4 = r1->field_80;
    if (v4 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v4] = reinterpret_cast<u64>(p1_);
    ++r1->field_80;
    Unk_240c798* r2 = p1_->vf2(0x200, 8);
    if (r2 == nullptr) {
        p1_->vf23();
    }
    new (r2) Unk_240c798(reinterpret_cast<u64>(p1_));
    r2->field_8 = p1_;
    r2->field_10 = r2;
    r2->field_18 = 0x200;
    r2->field_20 = 8;
    --r1->field_80;
    field_128 = r2;
    if (r2 != nullptr) {
        reinterpret_cast<Unk_104f0f0_Self_128_48*>(&r2->field_48)->vf2();
    }
    field_170 = false;
    field_138 = false;
    void* p1 = field_368;
    field_130 = 0;
    field_1a8 = false;
    field_1e0 = false;
    field_218 = false;
    field_250 = false;
    field_288 = false;
    field_2c0 = false;
    field_2f8 = false;
    field_330 = false;
    Unk_10765d0(p1, 0x1e);
}
