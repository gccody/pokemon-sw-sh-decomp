// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_27e15d0;
struct Unk_5cfaf0_Name;
struct Unk_e7ea90_Self;
struct Unk_e7f7e0;
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_f73c10_Local60;
struct Unk_5cfad0_Literal {
    Unk_f73c10_Local60 Unk_5cfad0() const;
};
struct Unk_f73c10_Local60_18;
struct Unk_f73c10_Local60 {
    u64 _0[0x3];
    Unk_f73c10_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_f73c10_Local60, field_18, 0x18);
struct Unk_f73c10_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_23a0e68;
struct Unk_f73c10_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23a0e68* vf2(u64, u64);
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
struct Unk_23a0e68 {
    Unk_23a0e68(u32);
    u64 _0[0x1];
    Unk_f73c10_Self_8* field_8;
    Unk_23a0e68* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23a0e68, field_48, 0x48);
struct Unk_f73c10_Self_678_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f73c10_Self {
    u64 _0[0x1];
    Unk_f73c10_Self_8* field_8;
    u8 _10[0x668];
    Unk_23a0e68* field_678;
    Unk_23a0e68* field_680;
};
PKMN_OFFSET_ASSERT(Unk_f73c10_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f73c10_Self, field_678, 0x678);
PKMN_OFFSET_ASSERT(Unk_f73c10_Self, field_680, 0x680);
struct Unk_f73c10_Local38_0;
struct Unk_f73c10_Local38 {
    Unk_f73c10_Local38() {}
    Unk_f73c10_Local38(const Unk_f73c10_Local38&);
    Unk_f73c10_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_f73c10_Local38, field_0, 0x0);
struct Unk_f73c10_Local38_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f73c10_Local38_0_60;
struct Unk_f73c10_Local38_0 {
    u64 _0[0xc];
    Unk_f73c10_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f73c10_Local38_0, field_60, 0x60);
struct Unk_f73c10_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f73c10_Local60_18, field_48, 0x48);
struct Unk_f73c10_Local38_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f73c10_Local38_0_60, field_48, 0x48);
void Unk_f6bf00(void*);
void Unk_f6c840(Unk_27e15d0*, s32, const Unk_5cfaf0_Name&, u64);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
Unk_f73c10_Local38 Unk_e7ea90(Unk_e7ea90_Self*, const Unk_5cfaf0_Name&, u32);
void* Unk_e7f7e0_get(const Unk_e7f7e0*);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
extern Unk_5cfad0_Literal Unk_23fff70 __attribute__((visibility("hidden")));
extern u32 Unk_2771620;
extern u8 Unk_1f28858 __attribute__((visibility("hidden")));
extern u8 Unk_1f28860 __attribute__((visibility("hidden")));

// 0x7100f73c10
u64 Unk_f73c10(void* a0) {
    Unk_f73c10_Self* self = static_cast<Unk_f73c10_Self*>(a0);
    Unk_f73c10_Self_8* p0;
    Unk_f73c10_Local60_18* p1;
    Unk_f73c10_Local60_18* p2;
    Unk_f73c10_Local60_18* p3;
    Unk_f73c10_Local60_18* p4;
    Unk_f73c10_Local60_18* p5;
    Unk_17e9010_Result* r0;
    u64 v0;
    Unk_23a0e68* r1;
    Unk_23a0e68* p6;
    Unk_17e9010_Result* r2;
    u64 v1;
    Unk_23a0e68* r3;
    Unk_23a0e68* p7;
    Unk_f73c10_Local38_0_60* p8;
    Unk_23a0e68* p9;
    Unk_f73c10_Local60_18* p10;
    Unk_f73c10_Local38_0_60* p11;
    Unk_23a0e68* p12;
    Unk_f73c10_Local60_18* p13;
    u64 r4;
label0:;
    p0 = self->field_8;
    Unk_f6bf00(self);
    {
        Unk_f73c10_Local60 l0 = (&Unk_23fff70)->Unk_5cfad0();
        Unk_f6c840(reinterpret_cast<Unk_27e15d0*>(self), 0,
                   *reinterpret_cast<Unk_5cfaf0_Name*>(&l0), 0x6a1722c0e3636c45);
        p1 = l0.field_18;
        if (p1 != nullptr) {
        label1:;
            reinterpret_cast<Unk_f73c10_Local60_18_48*>(&p1->field_48)->vf3();
            l0.field_18 = nullptr;
        }
    }
label2:;
    {
        Unk_f73c10_Local60 l1 = (&Unk_23fff70)->Unk_5cfad0();
        Unk_f6c840(reinterpret_cast<Unk_27e15d0*>(self), 1,
                   *reinterpret_cast<Unk_5cfaf0_Name*>(&l1), 0x6a1728c0e3637677);
        p2 = l1.field_18;
        if (p2 != nullptr) {
        label3:;
            reinterpret_cast<Unk_f73c10_Local60_18_48*>(&p2->field_48)->vf3();
            l1.field_18 = nullptr;
        }
    }
label4:;
    {
        Unk_f73c10_Local60 l2 = (&Unk_23fff70)->Unk_5cfad0();
        Unk_f6c840(reinterpret_cast<Unk_27e15d0*>(self), 2,
                   *reinterpret_cast<Unk_5cfaf0_Name*>(&l2), 0x6a1725c0e363715e);
        p3 = l2.field_18;
        if (p3 != nullptr) {
        label5:;
            reinterpret_cast<Unk_f73c10_Local60_18_48*>(&p3->field_48)->vf3();
            l2.field_18 = nullptr;
        }
    }
label6:;
    {
        Unk_f73c10_Local60 l3 = (&Unk_23fff70)->Unk_5cfad0();
        Unk_f6c840(reinterpret_cast<Unk_27e15d0*>(self), 3,
                   *reinterpret_cast<Unk_5cfaf0_Name*>(&l3), 0x6a1a92c0e366606c);
        p4 = l3.field_18;
        if (p4 != nullptr) {
        label7:;
            reinterpret_cast<Unk_f73c10_Local60_18_48*>(&p4->field_48)->vf3();
            l3.field_18 = nullptr;
        }
    }
label8:;
    {
        Unk_f73c10_Local60 l4 = (&Unk_23fff70)->Unk_5cfad0();
        Unk_f6c840(reinterpret_cast<Unk_27e15d0*>(self), 4,
                   *reinterpret_cast<Unk_5cfaf0_Name*>(&l4), 0x6a1726c0e3637311);
        p5 = l4.field_18;
        if (p5 != nullptr) {
        label9:;
            reinterpret_cast<Unk_f73c10_Local60_18_48*>(&p5->field_48)->vf3();
            l4.field_18 = nullptr;
        }
    }
label10:;
    r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    v0 = r0->field_80;
    if (!(v0 < 0x10)) {
    label11:;
        abort();
    }
label12:;
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p0);
    ++r0->field_80;
    r1 = p0->vf2(0x80, 8);
    if (r1 == nullptr) {
    label13:;
        p0->vf23();
    }
label14:;
    new (r1) Unk_23a0e68(0x400);
    r1->field_8 = p0;
    r1->field_10 = r1;
    r1->field_18 = 0x80;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
    label15:;
        reinterpret_cast<Unk_f73c10_Self_678_48*>(&r1->field_48)->vf2();
    }
label16:;
    p6 = self->field_678;
    if (p6 != nullptr) {
    label17:;
        reinterpret_cast<Unk_f73c10_Self_678_48*>(&p6->field_48)->vf3();
        self->field_678 = nullptr;
    }
label18:;
    self->field_678 = r1;
    r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    v1 = r2->field_80;
    if (v1 <= 0xf) {
    label19:;
        reinterpret_cast<u64*>(r2)[v1] = reinterpret_cast<u64>(p0);
        ++r2->field_80;
        r3 = p0->vf2(0x80, 8);
        if (r3 == nullptr) {
        label20:;
            p0->vf23();
        }
    label21:;
        new (r3) Unk_23a0e68(0x400);
        r3->field_8 = p0;
        r3->field_10 = r3;
        r3->field_18 = 0x80;
        r3->field_20 = 8;
        --r2->field_80;
        if (r3 != nullptr) {
        label22:;
            reinterpret_cast<Unk_f73c10_Self_678_48*>(&r3->field_48)->vf2();
        }
    label23:;
        p7 = self->field_680;
        if (p7 != nullptr) {
        label24:;
            reinterpret_cast<Unk_f73c10_Self_678_48*>(&p7->field_48)->vf3();
            self->field_680 = nullptr;
        }
    label25:;
        self->field_680 = r3;
        {
            Unk_f73c10_Local60 l5 = (&Unk_23fff70)->Unk_5cfad0();
            {
                Unk_f73c10_Local38 l6 = Unk_e7ea90(static_cast<Unk_e7ea90_Self*>(Unk_e7f7e0_get(
                                                       reinterpret_cast<const Unk_e7f7e0*>(self))),
                                                   *reinterpret_cast<Unk_5cfaf0_Name*>(&l5), 0xa);
                p8 = l6.field_0->field_60;
                if (p8 != nullptr) {
                label26:;
                    reinterpret_cast<Unk_f73c10_Local38_0_60_48*>(&p8->field_48)->vf2();
                }
            label27:;
                Unk_Release(l6.field_0);
            }
            p9 = self->field_678;
            if (p9 != nullptr) {
            label28:;
                reinterpret_cast<Unk_f73c10_Self_678_48*>(&p9->field_48)->vf2();
            }
        label29:;
            Unk_67d450(reinterpret_cast<Unk_239a418*>(p8), reinterpret_cast<u64*>(&Unk_1f28858),
                       reinterpret_cast<Unk_239a418*>(p9));
            if (p9 != nullptr) {
            label30:;
                reinterpret_cast<Unk_f73c10_Self_678_48*>(&p9->field_48)->vf3();
            }
        label31:;
            if (p8 != nullptr) {
            label32:;
                reinterpret_cast<Unk_f73c10_Local38_0_60_48*>(&p8->field_48)->vf3();
            }
        label33:;
            p10 = l5.field_18;
            if (p10 != nullptr) {
            label34:;
                reinterpret_cast<Unk_f73c10_Local60_18_48*>(&p10->field_48)->vf3();
                l5.field_18 = nullptr;
            }
        }
    label35:;
        Unk_f73c10_Local60 l7 = (&Unk_23fff70)->Unk_5cfad0();
        {
            Unk_f73c10_Local38 l8 = Unk_e7ea90(static_cast<Unk_e7ea90_Self*>(Unk_e7f7e0_get(
                                                   reinterpret_cast<const Unk_e7f7e0*>(self))),
                                               *reinterpret_cast<Unk_5cfaf0_Name*>(&l7), 0xa);
            p11 = l8.field_0->field_60;
            if (p11 != nullptr) {
            label36:;
                reinterpret_cast<Unk_f73c10_Local38_0_60_48*>(&p11->field_48)->vf2();
            }
        label37:;
            Unk_Release(l8.field_0);
        }
        p12 = self->field_680;
        if (p12 != nullptr) {
        label38:;
            reinterpret_cast<Unk_f73c10_Self_678_48*>(&p12->field_48)->vf2();
        }
    label39:;
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p11), reinterpret_cast<u64*>(&Unk_1f28860),
                   reinterpret_cast<Unk_239a418*>(p12));
        if (p12 != nullptr) {
        label40:;
            reinterpret_cast<Unk_f73c10_Self_678_48*>(&p12->field_48)->vf3();
        }
    label41:;
        if (p11 != nullptr) {
        label42:;
            reinterpret_cast<Unk_f73c10_Local38_0_60_48*>(&p11->field_48)->vf3();
        }
    label43:;
        p13 = l7.field_18;
        if (p13 != nullptr) {
        label44:;
            r4 = reinterpret_cast<Unk_f73c10_Local60_18_48*>(&p13->field_48)->vf3();
            l7.field_18 = nullptr;
        label45:;
            return r4;
        }
    label46:;
        return 0;
    }
label47:;
    abort();
}
