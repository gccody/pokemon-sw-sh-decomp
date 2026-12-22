// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_5ef250;
template <typename>
struct Unk_239a418_Ref2;
template <typename>
struct Unk_2771620_Allocator;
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
namespace std {
inline namespace __1 {
template <typename, typename>
struct vector;
}
}  // namespace std
struct Unk_5ea820_Local48_0;
struct Unk_5ea820_Self {
    u64 _0[0x2e];
    u8 field_170[0x8];
    Unk_5ea820_Local48_0** field_178;
    Unk_5ea820_Local48_0** field_180;
    u64 field_188;
    u8 _190[0x14];
    u8 field_1a4[0xc];
    u64 field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_5ea820_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_5ea820_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_5ea820_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_5ea820_Self, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_5ea820_Self, field_1a4, 0x1a4);
PKMN_OFFSET_ASSERT(Unk_5ea820_Self, field_1b0, 0x1b0);
struct Unk_5ea820_Local48;
struct Unk_5ea820_Arg1_70;
struct Unk_5ea820_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_5ea820_Local48 vf2();
    u8 _8[0x68];
    Unk_5ea820_Arg1_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_5ea820_Arg1, field_70, 0x70);
struct Unk_5ea820_Local48 {
    Unk_5ea820_Local48() {}
    Unk_5ea820_Local48(const Unk_5ea820_Local48&);
    Unk_5ea820_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_5ea820_Local48, field_0, 0x0);
template <>
struct std::__1::vector<Unk_239a418_Ref2<Unk_5ef250>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_5ef250>>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_5ea820_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_5ea820_Arg1_70 {
    u32 _0[0x53];
    u8 field_14c[0xc];
    u64 field_158;
};
PKMN_OFFSET_ASSERT(Unk_5ea820_Arg1_70, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_5ea820_Arg1_70, field_158, 0x158);
struct Unk_5ea820_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_5ea820_Local48_0, field_48, 0x48);
struct Unk_2773fc8_Data_0_50;
struct Unk_2773fc8_Data_0 {
    u64 _0[0xa];
    Unk_2773fc8_Data_0_50* field_50;
};
PKMN_OFFSET_ASSERT(Unk_2773fc8_Data_0, field_50, 0x50);
struct Unk_2773fc8_Data_0_50 {
    u64 _0[0x24];
    Unk_2773fc8_Data_0_50* field_120;
    Unk_2773fc8_Data_0_50* field_128;
};
PKMN_OFFSET_ASSERT(Unk_2773fc8_Data_0_50, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_2773fc8_Data_0_50, field_128, 0x128);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_5cf8e0(nn::os::LightEventType*);
void Unk_5d2010(void*, u64, u64);
extern u32 Unk_2771620;
extern Unk_2773fc8_Data_0* Unk_2773fc8;

// 0x71005ea820
void Unk_5ea820(void* a0, void* a1) {
    Unk_5ea820_Self* self = static_cast<Unk_5ea820_Self*>(a0);
    Unk_5ea820_Arg1* p1_ = static_cast<Unk_5ea820_Arg1*>(a1);
    Unk_5ea820_Local48_0* l1;
    u64 r0;
    u64 c0;
    bool b0;
    u64 c1;
    bool b1;
    Unk_5ea820_Local48_0* p0;
    Unk_5ea820_Local48_0** p1;
    Unk_5ea820_Local48_0** p2;
    u64 v0;
    u32 v1;
    Unk_17e9010_Result* r1;
    u64 v2;
    u64 v3;
    Unk_5ea820_Local48_0* p3;
    u64 v4;
    Unk_5ea820_Local48_0** p4;
    Unk_5ea820_Local48_0* p5;
    Unk_5ea820_Local48_0* p6;
    Unk_5ea820_Arg1_70* p7;
    u64 r2;
    u64 c2;
    bool b2;
    void* p8;
    u64 c3;
    bool b3;
    Unk_2773fc8_Data_0* p9;
    Unk_2773fc8_Data_0_50* p10;
    Unk_2773fc8_Data_0_50* p11;
    Unk_2773fc8_Data_0_50* p12;
    Unk_5ea820_Local48_0* p13;
    Unk_5ea820_Local48_0* p14;
    r0 = nn::os::GetCurrentThread();
    c0 = 0;
    b0 = __atomic_compare_exchange_n(&self->field_1b0, &c0, r0, false, __ATOMIC_ACQUIRE,
                                     __ATOMIC_ACQUIRE);
    if (!b0) {
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_1a4));
            c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_1b0, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_5ea820_Local48 l0 = p1_->vf2();
    p0 = l0.field_0;
    l0.field_0 = nullptr;
    l1 = p0;
    p1 = self->field_178;
    p2 = self->field_180;
    if (p1 < p2) {
        v0 = self->field_188;
        v1 = Unk_2771620;
        r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v1});
        v2 = r1->field_80;
        if (v2 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r1)[v2] = v0;
        v3 = r1->field_80;
        r1->field_80 = v3 + 1;
        p3 = l1;
        l1 = nullptr;
        *p1 = p3;
        v4 = r1->field_80;
        r1->field_80 = v4 - 1;
        p4 = self->field_178;
        self->field_178 = p4 + 1;
        p5 = l1;
        if (p5 == nullptr) {
        label0:;
            p6 = l0.field_0;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_5ea820_Local48_0_48*>(&p6->field_48)->vf3();
                l0.field_0 = nullptr;
            }
            __atomic_exchange_n(&*&self->field_1b0, 0, __ATOMIC_RELEASE);
            Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_1a4));
            p7 = p1_->field_70;
            r2 = nn::os::GetCurrentThread();
            c2 = 0;
            b2 = __atomic_compare_exchange_n(&p7->field_158, &c2, r2, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
            if (b2) {
                p8 = p7->field_14c;
            } else {
                do {
                    Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p7->field_14c));
                    c3 = 0;
                    b3 = __atomic_compare_exchange_n(&*&p7->field_158, &c3, r2, false,
                                                     __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
                } while (!b3);
                p8 = p7->field_14c;
            }
            p9 = Unk_2773fc8;
            p10 = p9->field_50;
            p11 = p10->field_120;
            p12 = p10->field_128;
            Unk_5d2010(p7, reinterpret_cast<u64>(p11 == nullptr ? p10 : p11),
                       reinterpret_cast<u64>(p12 == nullptr ? p10 : p12));
            __atomic_exchange_n(&*&p7->field_158, 0, __ATOMIC_RELEASE);
            Unk_5cf8e0(static_cast<nn::os::LightEventType*>(p8));
            return;
        }
        p13 = p5;
    } else {
        reinterpret_cast<std::__1::vector<Unk_239a418_Ref2<Unk_5ef250>,
                                          Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_5ef250>>>*>(
            self->field_170)
            ->__push_back_slow_path<Unk_239a418_Ref2<Unk_5ef250>>(
                static_cast<Unk_239a418_Ref2<Unk_5ef250>&&>(
                    *reinterpret_cast<Unk_239a418_Ref2<Unk_5ef250>*>(&l1)));
        p14 = l1;
        if (p14 == nullptr) {
            goto label0;
        }
        p13 = p14;
    }
    reinterpret_cast<Unk_5ea820_Local48_0_48*>(&p13->field_48)->vf3();
    l1 = nullptr;
    goto label0;
}
