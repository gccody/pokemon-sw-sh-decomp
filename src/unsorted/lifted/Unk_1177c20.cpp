// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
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
struct Unk_2418960;
struct Unk_1177c20_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_2418960* vf2(u64, u64);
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
struct Unk_1177c20_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2418960 {
    Unk_2418960(void*);
    u64 _0[0x1];
    Unk_1177c20_Arg1* field_8;
    Unk_2418960* field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_2418960, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2418960, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_2418960, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_2418960, field_20, 0x20);
struct Unk_1177c20_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1177c20_Arg2_0, field_48, 0x48);
struct Unk_11786b0_Self_58;
struct Unk_11786b0_Self_60;
struct Unk_11786b0_Self {
    u64 _0[0xb];
    Unk_11786b0_Self_58* field_58;
    Unk_11786b0_Self_60* field_60;
    u8 _68[0x4];
    u8 field_6c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11786b0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_11786b0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_11786b0_Self, field_6c, 0x6c);
struct Unk_11786b0_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11786b0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11786b0_Self_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11786b0_Self_60, field_48, 0x48);
struct Unk_11786b0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11786b0_Self_58, field_48, 0x48);
struct Unk_241c670_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    u8 _8[0x40];
};
struct Unk_241c670_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_241c670_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_241c670 : Unk_241c670_0, Unk_241c670_48, Unk_241c670_50 {
    void vf0();
    Unk_241c670() {}
};
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418() {}
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;
void Unk_5cf8d0(nn::os::LightEventType*);

// 0x7101177c20
Unk_2418960* Unk_1177c20(void*, void* a1, void* a2) {
    Unk_1177c20_Arg1* p1_ = static_cast<Unk_1177c20_Arg1*>(a1);
    Unk_1177c20_Arg2_0** p2_ = static_cast<Unk_1177c20_Arg2_0**>(a2);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_2418960* r1 = p1_->vf2(0x130, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    Unk_1177c20_Arg2_0* p0 = *p2_;
    Unk_1177c20_Arg2_0* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1177c20_Arg2_0_48*>(&p0->field_48)->vf2();
    }
    new (r1) Unk_2418960(&l0);
    Unk_1177c20_Arg2_0* p1 = l0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1177c20_Arg2_0_48*>(&p1->field_48)->vf3();
        l0 = nullptr;
    }
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x130;
    r1->field_20 = 8;
    --r0->field_80;
    return r1;
}

// 0x71011786b0
Unk_11786b0_Self_58* Unk_11786b0(void* a0) {
    Unk_11786b0_Self* self = static_cast<Unk_11786b0_Self*>(a0);
    new (self) Unk_241c670;
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(self->field_6c));
    Unk_11786b0_Self_60* p0 = self->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_11786b0_Self_60_48*>(&p0->field_48)->vf3();
        self->field_60 = nullptr;
    }
    new (self) Unk_239a418;
    Unk_11786b0_Self_58* p1 = self->field_58;
    if (p1 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_11786b0_Self_58_48*>(&p1->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_11786b0_Self_58*>(r0);
    }
    return p1;
}
