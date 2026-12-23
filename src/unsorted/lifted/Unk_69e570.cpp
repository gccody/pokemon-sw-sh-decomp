// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <stdlib.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_239a418_Allocator;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_69e570_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(u64, u64);
    virtual void vf3(void*, u64, u64);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23a2430;
struct Unk_69e570_Arg2_0;
struct Unk_69e570_Local80_0 {
    virtual void vf0();
    u64 field_8;
    u32 field_10;
    u8 _14[0x4];
    Unk_23a2430* field_18;
    Unk_69e570_Arg2_0* field_20;
};
PKMN_OFFSET_ASSERT(Unk_69e570_Local80_0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_69e570_Local80_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_69e570_Local80_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_69e570_Local80_0, field_20, 0x20);
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_69e570_Arg1_0;
struct Unk_23a2430 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x2b0];
    Unk_69e570_Arg1_0* field_300;
};
PKMN_OFFSET_ASSERT(Unk_23a2430, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23a2430, field_300, 0x300);
struct Unk_69e570_Local80_0_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_69e570_Local80 {
    Unk_69e570_Local80_0* field_0;
    Unk_69e570_Self_8* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_69e570_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_69e570_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_69e570_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_69e570_Local80, field_18, 0x18);
struct Unk_69e570_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_69e570_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_69e570_Self_50_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_69e570_Self_50_20, field_48, 0x48);
struct Unk_69e570_Self_50;
struct Unk_69e570_Self {
    u64 _0[0x1];
    Unk_69e570_Self_8* field_8;
    u8 _10[0x40];
    Unk_69e570_Self_50* field_50;
};
PKMN_OFFSET_ASSERT(Unk_69e570_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_69e570_Self, field_50, 0x50);
struct Unk_69e570_Self_50 {
    u64 _0[0x4];
    Unk_69e570_Self_50_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_69e570_Self_50, field_20, 0x20);
struct Unk_69e570_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_69e570_Arg1_0, field_48, 0x48);
struct Unk_69e570_Arg2_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_69e570_Arg2_0, field_48, 0x48);
struct __attribute__((visibility("hidden"))) Unk_23a2400 {
    virtual ~Unk_23a2400();
    virtual void vf2();
    virtual void vf3();
    Unk_23a2400() {}
};
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_69eb70(void*, void*);
void Unk_69fa10(void*, u64, u32);
extern u32 Unk_2771620;
extern u32 Unk_2778b6c __attribute__((visibility("hidden")));

// 0x710069e570
u64 Unk_69e570(void* a0, void* a1, void* a2, u64 a3, u32 a4) {
    Unk_69e570_Self* self = static_cast<Unk_69e570_Self*>(a0);
    Unk_69e570_Arg1_0** p1_ = static_cast<Unk_69e570_Arg1_0**>(a1);
    Unk_69e570_Arg2_0** p2_ = static_cast<Unk_69e570_Arg2_0**>(a2);
    Unk_69e570_Local80 l0;
    Unk_69e570_Self_50* p0;
    Unk_69e570_Self_8* p1;
    void* r0;
    Unk_17e9010_Result* r1;
    u64 v0;
    u32 v1;
    u32* p2;
    Unk_69e570_Local80_0* r2;
    Unk_23a2430* r3;
    Unk_23a2430* p3;
    Unk_69e570_Self_50_20* p4;
    Unk_69e570_Local80_0* p5;
    Unk_69e570_Arg1_0* p6;
    Unk_69e570_Arg2_0* p7;
    Unk_23a2430* p8;
    Unk_69e570_Arg1_0* p9;
    Unk_69e570_Arg2_0* p10;
    u64 v2;
label0:;
    p0 = self->field_50;
    if (!(p0->field_20->field_48 > 9)) {
    label1:;
        p1 = self->field_8;
        r0 = p1->vf2(0x28, 8);
        r1 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
        v0 = r1->field_80;
        if (!(v0 < 0x10)) {
        label2:;
            abort();
        }
    label3:;
        reinterpret_cast<u64*>(r1)[v0] = reinterpret_cast<u64>(p1);
        ++r1->field_80;
        v1 = Unk_2778b6c + 1;
        p2 = &Unk_2778b6c;
        Unk_2778b6c = v1;
        r2 = reinterpret_cast<Unk_69e570_Local80_0*>(new (r0) Unk_23a2400);
        r2->field_8 = static_cast<u64>(v1);
        r2->field_10 = 1;
        memset(&r2->field_18, 0, 0x10);
        r3 = Unk_New().Create<Unk_23a2430>(reinterpret_cast<Unk_239a418_Allocator*>(p1));
        if (r3 != nullptr) {
        label4:;
            reinterpret_cast<Unk_69e570_Local80_0_18_48*>(&r3->field_48)->vf2();
        }
    label5:;
        p3 = r2->field_18;
        if (p3 != nullptr) {
        label6:;
            reinterpret_cast<Unk_69e570_Local80_0_18_48*>(&p3->field_48)->vf3();
            r2->field_18 = nullptr;
        }
    label7:;
        r2->field_18 = r3;
        --r1->field_80;
        p4 = p0->field_20;
        l0.field_0 = r2;
        l0.field_8 = p1;
        l0.field_10 = 0x28;
        l0.field_18 = 8;
        Unk_69eb70(p4, &l0);
        p5 = l0.field_0;
        l0.field_0 = nullptr;
        if (p5 != nullptr) {
        label8:;
            p5->vf0();
            l0.field_8->vf3(p5, l0.field_10, l0.field_18);
        }
    label9:;
        Unk_69fa10(r2->field_18, a3, a4);
        p6 = *p1_;
        if (p6 != nullptr) {
        label10:;
            reinterpret_cast<Unk_69e570_Arg1_0_48*>(&p6->field_48)->vf2();
        }
    label11:;
        p7 = *p2_;
        if (p7 != nullptr) {
        label12:;
            reinterpret_cast<Unk_69e570_Arg2_0_48*>(&p7->field_48)->vf2();
        }
    label13:;
        p8 = r2->field_18;
        if (p6 != nullptr) {
        label14:;
            reinterpret_cast<Unk_69e570_Arg1_0_48*>(&p6->field_48)->vf2();
            reinterpret_cast<Unk_69e570_Arg1_0_48*>(&p6->field_48)->vf2();
        }
    label15:;
        p9 = p8->field_300;
        p8->field_300 = p6;
        if (p9 != nullptr) {
        label16:;
            reinterpret_cast<Unk_69e570_Arg1_0_48*>(&p9->field_48)->vf3();
        }
    label17:;
        if (p6 != nullptr) {
        label18:;
            reinterpret_cast<Unk_69e570_Arg1_0_48*>(&p6->field_48)->vf3();
        }
    label19:;
        if (p7 != nullptr) {
        label20:;
            reinterpret_cast<Unk_69e570_Arg2_0_48*>(&p7->field_48)->vf2();
        }
    label21:;
        p10 = r2->field_20;
        r2->field_20 = p7;
        if (p10 != nullptr) {
        label22:;
            reinterpret_cast<Unk_69e570_Arg2_0_48*>(&p10->field_48)->vf3();
        }
    label23:;
        if (p7 != nullptr) {
        label24:;
            reinterpret_cast<Unk_69e570_Arg2_0_48*>(&p7->field_48)->vf3();
        }
    label25:;
        if (p6 != nullptr) {
        label26:;
            reinterpret_cast<Unk_69e570_Arg1_0_48*>(&p6->field_48)->vf3();
        }
    label27:;
        v2 = r2->field_8;
    label28:;
        return v2;
    }
label29:;
label30:;
    return static_cast<u64>(-1);
}
