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
struct Unk_7e8170_Arg1;
struct Unk_7e8170_Local78 {
    Unk_7e8170_Arg1* field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_7e8170_Local78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7e8170_Local78, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7e8170_Local78, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_7e8170_Local78, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_7e8170_Local78, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_7e8170_Local78, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_7e8170_Local78, field_30, 0x30);
struct Unk_7e8170_Self_b0;
struct Unk_7e8170_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_7e8170_Self_b0* vf2(u64, u64);
};
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_7e8170_Self_b8;
struct Unk_7e8170_Self {
    u64 field_0;
    u64 field_8;
    u8 _10[0xa0];
    Unk_7e8170_Self_b0* field_b0;
    Unk_7e8170_Self_b8* field_b8;
    u64 field_c0;
    u64 field_c8;
    u8 _d0[0x20];
    u64 field_f0;
    u8 _f8[0x18];
    u64 field_110;
    u8 _118[0x18];
    u64 field_130;
    u8 _138[0x18];
    u64 field_150;
};
PKMN_OFFSET_ASSERT(Unk_7e8170_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7e8170_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_7e8170_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_7e8170_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_7e8170_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_7e8170_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_7e8170_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_7e8170_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_7e8170_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_7e8170_Self, field_150, 0x150);
struct Unk_7e8170_Self_b0_30;
struct Unk_7e8170_Self_b0_38;
struct Unk_7e8170_Self_b0_50;
struct Unk_7e8170_Self_b0_58;
struct Unk_7e8170_Self_b0 {
    u8 _0[0x30];
    Unk_7e8170_Self_b0_30* field_30;
    Unk_7e8170_Self_b0_38* field_38;
    u64 field_40;
    u64 field_48;
    Unk_7e8170_Self_b0_50* field_50;
    Unk_7e8170_Self_b0_58* field_58;
    u64 field_60;
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_7e8170_Self_b0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_7e8170_Self_b0, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_7e8170_Self_b0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_7e8170_Self_b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_7e8170_Self_b0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_7e8170_Self_b0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_7e8170_Self_b0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_7e8170_Self_b0, field_68, 0x68);
struct Unk_7e8170_Self_b0_50 {
    virtual void vf0();
};
struct Unk_7e8170_Self_b0_58 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_7e8170_Self_b0_30 {
    virtual void vf0();
};
struct Unk_7e8170_Self_b0_38 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_7e8170_Self_b8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
struct Unk_7e8a20_Self;
void Unk_7e8a20(Unk_7e8a20_Self*, void*);
extern u32 Unk_2771620;

// 0x71007e8170
void Unk_7e8170(void* a0, void* a1) {
    Unk_7e8170_Self* self = static_cast<Unk_7e8170_Self*>(a0);
    Unk_7e8170_Arg1* p1_ = static_cast<Unk_7e8170_Arg1*>(a1);
    u64 v0 = self->field_0;
    Unk_7e8170_Local78 l0;
    l0.field_0 = p1_;
    l0.field_8 = v0;
    u64 v1 = self->field_8;
    l0.field_10 = v1;
    u64 v2 = self->field_f0;
    l0.field_18 = v2;
    u64 v3 = self->field_150;
    l0.field_20 = v3;
    u64 v4 = self->field_130;
    l0.field_28 = v4;
    u64 v5 = self->field_110;
    l0.field_30 = v5;
    Unk_7e8170_Self_b0* r0 = p1_->vf2(0x80, 8);
    u32 v6 = Unk_2771620;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v6});
    u64 v7 = r1->field_80;
    if (v7 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v7] = reinterpret_cast<u64>(p1_);
    u64 v8 = r1->field_80;
    r1->field_80 = v8 + 1;
    Unk_7e8a20(reinterpret_cast<Unk_7e8a20_Self*>(r0), &l0);
    u64 v9 = r1->field_80;
    r1->field_80 = v9 - 1;
    Unk_7e8170_Self_b0* p0 = self->field_b0;
    self->field_b0 = r0;
    Unk_7e8170_Arg1** p6;
    u64* p7;
    u64* p8;
    if (p0 != nullptr) {
        Unk_7e8170_Self_b0_50* p1 = p0->field_50;
        p0->field_50 = nullptr;
        if (p1 != nullptr) {
            p1->vf0();
            Unk_7e8170_Self_b0_58* p2 = p0->field_58;
            u64 v10 = p0->field_60;
            u64 v11 = p0->field_68;
            p2->vf3(p1, v10, v11);
        }
        Unk_7e8170_Self_b0_30* p3 = p0->field_30;
        p0->field_30 = nullptr;
        if (p3 != nullptr) {
            p3->vf0();
            Unk_7e8170_Self_b0_38* p4 = p0->field_38;
            u64 v12 = p0->field_40;
            u64 v13 = p0->field_48;
            p4->vf3(p3, v12, v13);
        }
        u64 v14 = self->field_c8;
        Unk_7e8170_Self_b8* p5 = self->field_b8;
        u64 v15 = self->field_c0;
        p5->vf3(p0, v15, v14);
        p6 = reinterpret_cast<Unk_7e8170_Arg1**>(&self->field_b8);
        p7 = &self->field_c0;
        p8 = &self->field_c8;
    } else {
        p6 = reinterpret_cast<Unk_7e8170_Arg1**>(&self->field_b8);
        p7 = &self->field_c0;
        p8 = &self->field_c8;
    }
    *p6 = p1_;
    *p7 = 0x80;
    *p8 = 8;
}
