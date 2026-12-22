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
struct Unk_104e740_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_104e740_Arg1_0;
struct Unk_104e740_S0 {
    Unk_104e740_Arg1_0* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_104e740_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_104e740_S0, field_8, 0x8);
struct Unk_104e740_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_104e740_Arg1;
struct Unk_104e740_Self {
    Unk_104e740_Self_0* field_0;
    u8 _8[0x38];
    Unk_104e740_Arg1* field_40;
    u64 field_48;
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_104e740_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_104e740_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_104e740_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_104e740_Self, field_50, 0x50);
struct Unk_104e740_Arg1 {
    Unk_104e740_Arg1_0* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_104e740_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_104e740_Arg1, field_8, 0x8);
struct Unk_104e740_Arg5 {
    Unk_104e740_Arg1_0* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_104e740_Arg5, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_104e740_Arg5, field_8, 0x8);
struct Unk_104e740_Arg1_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_104e740_Arg1_0, field_48, 0x48);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x710104e740
void Unk_104e740(void* a0, void* a1, u64 a2, void* a3, u64 a4, void* a5) {
    Unk_104e740_Self* self = static_cast<Unk_104e740_Self*>(a0);
    Unk_104e740_Arg1* p1_ = static_cast<Unk_104e740_Arg1*>(a1);
    Unk_104e740_Arg1* p3_ = static_cast<Unk_104e740_Arg1*>(a3);
    Unk_104e740_Arg5* p5_ = static_cast<Unk_104e740_Arg5*>(a5);
    Unk_104e740_Arg1* p0 = self->field_40;
    Unk_104e740_Arg1* p6;
    if (p0 != p3_ && p0 != nullptr) {
        Unk_104e740_Arg1* p1 = p1_;
        Unk_104e740_Arg1* p2 = p0;
        do {
            u32 v0 = Unk_2771620;
            Unk_104e740_Self_0* p3 = self->field_0;
            Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{v0});
            u64 v1 = r0->field_80;
            if (v1 >= 0x10) {
                abort();
            }
            reinterpret_cast<u64*>(r0)[v1] = reinterpret_cast<u64>(p3);
            u64 v2 = r0->field_80;
            r0->field_80 = v2 + 1;
            Unk_104e740_Arg1_0* p4 = p2->field_0;
            p2->field_0 = nullptr;
            p1->field_0 = p4;
            u64 v3 = p2->field_8;
            p1->field_8 = v3;
            u64 v4 = r0->field_80;
            Unk_104e740_Arg1* p5 = p2 + 1;
            r0->field_80 = v4 - 1;
            p6 = p1 + 1;
            p1 = p1 + 1;
            p2 = p5;
        } while (p2 != p3_);
    } else {
        p6 = p1_;
    }
    Unk_104e740_Self_0* p7 = self->field_0;
    u32 v5 = Unk_2771620;
    Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v5});
    u64 v6 = r1->field_80;
    if (v6 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r1)[v6] = reinterpret_cast<u64>(p7);
    u64 v7 = r1->field_80;
    r1->field_80 = v7 + 1;
    Unk_104e740_Arg1_0* p8 = p5_->field_0;
    p6->field_0 = p8;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_104e740_Arg1_0_48*>(&p8->field_48)->vf2();
    }
    u64 v8 = p5_->field_8;
    p6->field_8 = v8;
    u64 v9 = r1->field_80;
    Unk_104e740_S0* p9 = &reinterpret_cast<Unk_104e740_S0*>(p6)[a4];
    r1->field_80 = v9 - 1;
    Unk_104e740_S0* p21;
    if (p0 != nullptr) {
        u64 v10 = self->field_48;
        Unk_104e740_Arg1* p10 = &p0[v10];
        u64 v17;
        Unk_104e740_Arg1* p16;
        Unk_104e740_S0* p17;
        if (p10 != p3_) {
            Unk_104e740_Arg1* p11 = p3_;
            Unk_104e740_S0* p12 = p9;
            do {
                u32 v11 = Unk_2771620;
                Unk_104e740_Self_0* p13 = self->field_0;
                Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{v11});
                u64 v12 = r2->field_80;
                if (v12 >= 0x10) {
                    abort();
                }
                reinterpret_cast<u64*>(r2)[v12] = reinterpret_cast<u64>(p13);
                u64 v13 = r2->field_80;
                r2->field_80 = v13 + 1;
                Unk_104e740_Arg1_0* p14 = p11->field_0;
                p11->field_0 = nullptr;
                p12->field_0 = p14;
                u64 v14 = p11->field_8;
                p12->field_8 = v14;
                u64 v15 = r2->field_80;
                Unk_104e740_Arg1* p15 = p11 + 1;
                r2->field_80 = v15 - 1;
                p11 = p15;
                p12 = p12 + 1;
            } while (p11 != p10);
            u64 v16 = self->field_48;
            v17 = v16;
            p16 = p0;
            p17 = p12;
        } else {
            v17 = v10;
            p16 = p0;
            p17 = p9;
        }
        for (;;) {
            if (v17 == 0) {
                break;
            }
            Unk_104e740_Arg1_0* p18 = p16->field_0;
            u64 v18 = v17 - 1;
            if (p18 != nullptr) {
                reinterpret_cast<Unk_104e740_Arg1_0_48*>(&p18->field_48)->vf3();
                p16->field_0 = nullptr;
                v17 = v18;
                p16 = p16 + 1;
            } else {
                v17 = v18;
                p16 = p16 + 1;
            }
        }
        u64 v19 = self->field_50;
        Unk_104e740_Self_0* p19 = self->field_0;
        void* p20 = self->field_40;
        p19->vf3(p20, v19 << 4, 8);
        p21 = p17;
    } else {
        p21 = p9;
    }
    self->field_40 = p1_;
    self->field_48 = static_cast<s64>(reinterpret_cast<u64>(p21) - reinterpret_cast<u64>(p1_)) >> 4;
    self->field_50 = a2;
}
