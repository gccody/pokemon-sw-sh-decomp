// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_23ac8d8_Args;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
template <class A>
struct Unk_Deleter {
    Unk_Deleter& operator=(const Unk_Deleter& other) {
        field_0 = other.field_0;
        field_8 = other.field_8;
        field_10 = other.field_10;
        return *this;
    }

    A field_0;
    u64 field_8;
    u64 field_10;
};
struct Unk_7c4ab0_Arg1;
struct Unk_7c4ab0_Self;
struct Unk_7c4ab0_Local50 {
    Unk_7c4ab0_Arg1* field_0;
    Unk_7c4ab0_Self* field_8;
};
PKMN_OFFSET_ASSERT(Unk_7c4ab0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7c4ab0_Local50, field_8, 0x8);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23ac8d8 {
    virtual void vf0();
    Unk_23ac8d8(const Unk_23ac8d8_Args&);
};
struct Unk_7c4ab0_Self {
    u64 _0[0xbe];
    Unk_23ac8d8* field_5f0;
    Unk_7c4ab0_Arg1* field_5f8;
    u64 field_600;
    u64 field_608;
    Unk_23ac8d8* field_610;
    Unk_Deleter<Unk_7c4ab0_Arg1*> field_618;
};
PKMN_OFFSET_ASSERT(Unk_7c4ab0_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_7c4ab0_Self, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_7c4ab0_Self, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_7c4ab0_Self, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_7c4ab0_Self, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_7c4ab0_Self, field_618, 0x618);
struct Unk_7c4ab0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_7cb660_Self_88;
struct Unk_7cb660_Self {
    u64 _0[0x11];
    Unk_7cb660_Self_88* field_88;
    u8 _90[0xc0];
    u32 field_150;
};
PKMN_OFFSET_ASSERT(Unk_7cb660_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7cb660_Self, field_150, 0x150);
struct Unk_7cb660_Self_88 {
    u8 _0[0x3a5];
    u8 field_3a5;
};
PKMN_OFFSET_ASSERT(Unk_7cb660_Self_88, field_3a5, 0x3a5);
struct Unk_7cb860_Self_88;
struct Unk_7cb860_Self {
    u64 _0[0x11];
    Unk_7cb860_Self_88* field_88;
    u8 _90[0xc0];
    u32 field_150;
    u8 _154[0x20];
    u8 field_174;
};
PKMN_OFFSET_ASSERT(Unk_7cb860_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7cb860_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_7cb860_Self, field_174, 0x174);
struct Unk_7cb860_Self_88 {
    u8 _0[0x3a5];
    u8 field_3a5;
};
PKMN_OFFSET_ASSERT(Unk_7cb860_Self_88, field_3a5, 0x3a5);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
u32 Unk_7f9ac0(u32, u32, u8);
u32 Unk_7fb890(u32, u8, u32, u8);

// 0x71007c4ab0
void Unk_7c4ab0(Unk_7c4ab0_Self* a0, void* a1) {
    Unk_7c4ab0_Arg1* p1_ = static_cast<Unk_7c4ab0_Arg1*>(a1);
    Unk_7c4ab0_Local50 l0;
    l0.field_0 = p1_;
    l0.field_8 = a0;
    void* r0 = p1_->vf2(0x318, 8);
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r1->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(p1_);
    ++r1->field_80;
    Unk_23ac8d8* r2 = new (r0) Unk_23ac8d8(*reinterpret_cast<Unk_23ac8d8_Args*>(&l0));
    --r1->field_80;
    Unk_23ac8d8* p0 = a0->field_610;
    a0->field_610 = r2;
    if (p0 != nullptr) {
        p0->vf0();
        a0->field_618.field_0->vf3(p0, a0->field_618.field_8, a0->field_618.field_10);
    }
    a0->field_618 = Unk_Deleter<Unk_7c4ab0_Arg1*>{p1_, 0x318, 8};
    l0.field_0 = p1_;
    l0.field_8 = a0;
    void* r3 = p1_->vf2(0x318, 8);
    Unk_17e9010_Result* r4 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v1 = r4->field_80;
    if (v1 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r4)[v1] = reinterpret_cast<u64>(p1_);
    ++r4->field_80;
    Unk_23ac8d8* r5 = new (r3) Unk_23ac8d8(*reinterpret_cast<Unk_23ac8d8_Args*>(&l0));
    --r4->field_80;
    Unk_23ac8d8* p1 = a0->field_5f0;
    a0->field_5f0 = r5;
    Unk_7c4ab0_Arg1** p2;
    u64* p3;
    u64* p4;
    if (p1 != nullptr) {
        p1->vf0();
        a0->field_5f8->vf3(p1, a0->field_600, a0->field_608);
        p2 = &a0->field_5f8;
        p3 = &a0->field_600;
        p4 = &a0->field_608;
    } else {
        p2 = &a0->field_5f8;
        p3 = &a0->field_600;
        p4 = &a0->field_608;
    }
    *p2 = p1_;
    *p3 = 0x318;
    *p4 = 8;
}

// 0x71007cb660
u8 Unk_7cb660(void* a0, u8 a1) {
    Unk_7cb660_Self* self = static_cast<Unk_7cb660_Self*>(a0);
    return Unk_7f9ac0(self->field_150, self->field_88->field_3a5, a1);
}

// 0x71007cb860
u8 Unk_7cb860(u64 a0) {
    return Unk_7fb890(reinterpret_cast<Unk_7cb860_Self*>(a0)->field_150,
                      reinterpret_cast<Unk_7cb860_Self*>(a0)->field_88->field_3a5,
                      reinterpret_cast<Unk_7cb860_Self*>(a0)->field_174, 0);
}
