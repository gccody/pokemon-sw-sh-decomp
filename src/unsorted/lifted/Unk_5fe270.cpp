// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>

struct Unk_5fe4e0;
struct Unk_604530;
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
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_5fe270_Self {
    u64 _0[0xb];
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_5fe270_Self, field_58, 0x58);
struct Unk_2773fb8_Data_0_100;
struct Unk_2773fb8_Data_0 {
    u32 _0[0x39];
    u8 field_e4[0xc];
    u64 field_f0;
    u8 field_f8[0x8];
    Unk_2773fb8_Data_0_100* field_100;
    Unk_2773fb8_Data_0_100* field_108;
    u64 field_110;
};
PKMN_OFFSET_ASSERT(Unk_2773fb8_Data_0, field_e4, 0xe4);
PKMN_OFFSET_ASSERT(Unk_2773fb8_Data_0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_2773fb8_Data_0, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_2773fb8_Data_0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_2773fb8_Data_0, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_2773fb8_Data_0, field_110, 0x110);
struct Unk_5fe270_Local50 {
    u64 field_0;
    Unk_5fe270_Self* field_8;
};
PKMN_OFFSET_ASSERT(Unk_5fe270_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5fe270_Local50, field_8, 0x8);
template <>
struct std::__1::vector<Unk_5fe4e0, Unk_2771620_Allocator<Unk_5fe4e0>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_2773fb8_Data_0_100 {
    u64 field_0;
    Unk_5fe270_Self* field_8;
};
PKMN_OFFSET_ASSERT(Unk_2773fb8_Data_0_100, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_2773fb8_Data_0_100, field_8, 0x8);
struct Unk_602710_Self_70;
struct Unk_602710_Local48_0;
struct Unk_602710_Self {
    u64 _0[0xe];
    Unk_602710_Self_70* field_70;
    u8 _78[0x38];
    u8 field_b0[0x8];
    Unk_602710_Local48_0** field_b8;
    Unk_602710_Local48_0** field_c0;
    u64 field_c8;
    u8 _d0[0x44];
    u8 field_114[0xc];
    u64 field_120;
    u64 field_128;
};
PKMN_OFFSET_ASSERT(Unk_602710_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_602710_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_602710_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_602710_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_602710_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_602710_Self, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_602710_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_602710_Self, field_128, 0x128);
struct Unk_602710_Local48;
struct Unk_602710_Arg1_70;
struct Unk_602710_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_602710_Local48 vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(u64);
    u8 _8[0x68];
    Unk_602710_Arg1_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_602710_Arg1, field_70, 0x70);
struct Unk_602710_Local48 {
    Unk_602710_Local48() {}
    Unk_602710_Local48(const Unk_602710_Local48&);
    Unk_602710_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_602710_Local48, field_0, 0x0);
template <>
struct std::__1::vector<Unk_239a418_Ref2<Unk_604530>,
                        Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_604530>>> {
    template <class T0>
    void __push_back_slow_path(T0&&);
};
struct Unk_602710_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_602710_Arg1_70 {
    u64 _0[0x27];
    u64 field_138;
    u8 _140[0xc];
    u8 field_14c[0xc];
    u64 field_158;
};
PKMN_OFFSET_ASSERT(Unk_602710_Arg1_70, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_602710_Arg1_70, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_602710_Arg1_70, field_158, 0x158);
struct Unk_602710_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_602710_Local48_0, field_48, 0x48);
struct Unk_602710_Self_70 {
    u64 _0[0x24];
    Unk_602710_Self_70* field_120;
    Unk_602710_Self_70* field_128;
};
PKMN_OFFSET_ASSERT(Unk_602710_Self_70, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_602710_Self_70, field_128, 0x128);
struct Unk_6091a0_Arg1_70;
struct Unk_6091a0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(u64);
    virtual void vf9();
    virtual void vf10(void*);
    u8 _8[0x68];
    Unk_6091a0_Arg1_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_6091a0_Arg1, field_70, 0x70);
struct Unk_6091a0_Arg1_70 {
    u64 _0[0x27];
    u64 field_138;
    u8 _140[0xc];
    u8 field_14c[0xc];
    u64 field_158;
};
PKMN_OFFSET_ASSERT(Unk_6091a0_Arg1_70, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_6091a0_Arg1_70, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_6091a0_Arg1_70, field_158, 0x158);
struct Unk_6091a0_Self_70;
struct Unk_6091a0_Self {
    u64 _0[0xd];
    u64 field_68;
    Unk_6091a0_Self_70* field_70;
    u8 _78[0x1e8];
    void* field_260;
};
PKMN_OFFSET_ASSERT(Unk_6091a0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_6091a0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_6091a0_Self, field_260, 0x260);
struct Unk_6091a0_Self_70 {
    u64 _0[0x24];
    Unk_6091a0_Self_70* field_120;
    Unk_6091a0_Self_70* field_128;
};
PKMN_OFFSET_ASSERT(Unk_6091a0_Self_70, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_6091a0_Self_70, field_128, 0x128);
struct Unk_610a40_Self {
    u32 _0[0x17];
    u8 field_5c[0xc];
    u64 field_68;
    u8 _70[0x740];
    struct {
        u8 field_7b0[0x40];
    };
    u8 _7f0[0xf8];
    u8 field_8e8;
};
PKMN_OFFSET_ASSERT(Unk_610a40_Self, field_5c, 0x5c);
PKMN_OFFSET_ASSERT(Unk_610a40_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_610a40_Self, field_7b0, 0x7b0);
PKMN_OFFSET_ASSERT(Unk_610a40_Self, field_8e8, 0x8e8);
struct Unk_618e70_Self {
    u64 _0[0x6d];
    void* field_368;
    void* field_370;
};
PKMN_OFFSET_ASSERT(Unk_618e70_Self, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_618e70_Self, field_370, 0x370);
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
extern Unk_2773fb8_Data_0* Unk_2773fb8;
extern u32 Unk_2771620;
void Unk_5d2010(void*, u64, u64);
void Unk_6092b0(void*, void*);
void Unk_60c0a0(void*, void*);
void Unk_61bd20(void*, f64);

// 0x71005fe270
void Unk_5fe270(void* a0) {
    Unk_5fe270_Self* self = static_cast<Unk_5fe270_Self*>(a0);
    self->field_58 = static_cast<u64>(-1);
    Unk_2773fb8_Data_0* p0 = Unk_2773fb8;
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&p0->field_f0, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    void* p1;
    if (b0) {
        p1 = p0->field_e4;
    } else {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p0->field_e4));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&p0->field_f0, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
        p1 = p0->field_e4;
    }
    Unk_5fe270_Local50 l0;
    l0.field_0 = 0;
    l0.field_8 = self;
    Unk_2773fb8_Data_0_100* p2 = p0->field_100;
    Unk_2773fb8_Data_0_100* p3 = p0->field_108;
    if (p2 < p3) {
        u64 v0 = p0->field_110;
        u32 v1 = Unk_2771620;
        Unk_17e9010_Result* r1 = nn::os::GetTlsValue(nn::os::TlsSlot{v1});
        u64 v2 = r1->field_80;
        if (v2 >= 0x10) {
            abort();
        }
        reinterpret_cast<u64*>(r1)[v2] = v0;
        u64 v3 = r1->field_80;
        r1->field_80 = v3 + 1;
        u64 v4 = l0.field_0;
        Unk_5fe270_Self* p4 = l0.field_8;
        p2->field_0 = v4;
        p2->field_8 = p4;
        u64 v5 = r1->field_80;
        r1->field_80 = v5 - 1;
        Unk_2773fb8_Data_0_100* p5 = p0->field_100;
        p0->field_100 = p5 + 1;
    } else {
        reinterpret_cast<std::__1::vector<Unk_5fe4e0, Unk_2771620_Allocator<Unk_5fe4e0>>*>(
            p0->field_f8)
            ->__push_back_slow_path<const Unk_5fe4e0&>(*reinterpret_cast<Unk_5fe4e0*>(&l0));
    }
    __atomic_exchange_n(&*&p0->field_f0, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(static_cast<nn::os::LightEventType*>(p1));
}

// 0x7100602710
void Unk_602710(void* a0, void* a1) {
    Unk_602710_Self* self = static_cast<Unk_602710_Self*>(a0);
    Unk_602710_Arg1* p1_ = static_cast<Unk_602710_Arg1*>(a1);
    Unk_602710_Local48_0* l1;
    u64 r0;
    u64 c0;
    bool b0;
    u64 c1;
    bool b1;
    Unk_602710_Local48_0* p0;
    Unk_602710_Local48_0** p1;
    Unk_602710_Local48_0** p2;
    u64 v0;
    u32 v1;
    Unk_17e9010_Result* r1;
    u64 v2;
    u64 v3;
    Unk_602710_Local48_0* p3;
    u64 v4;
    Unk_602710_Local48_0** p4;
    Unk_602710_Local48_0* p5;
    Unk_602710_Local48_0* p6;
    u64 v5;
    Unk_602710_Arg1_70* p7;
    u64 r2;
    u64 c2;
    bool b2;
    void* p8;
    u64 c3;
    bool b3;
    Unk_602710_Self_70* p9;
    Unk_602710_Self_70* p10;
    Unk_602710_Self_70* p11;
    u64 v6;
    Unk_602710_Local48_0* p12;
    Unk_602710_Local48_0* p13;
    r0 = nn::os::GetCurrentThread();
    c0 = 0;
    b0 = __atomic_compare_exchange_n(&self->field_120, &c0, r0, false, __ATOMIC_ACQUIRE,
                                     __ATOMIC_ACQUIRE);
    if (!b0) {
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_114));
            c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_120, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_602710_Local48 l0 = p1_->vf2();
    p0 = l0.field_0;
    l0.field_0 = nullptr;
    l1 = p0;
    p1 = self->field_b8;
    p2 = self->field_c0;
    if (p1 < p2) {
        v0 = self->field_c8;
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
        p4 = self->field_b8;
        self->field_b8 = p4 + 1;
        p5 = l1;
        if (p5 == nullptr) {
        label0:;
            p6 = l0.field_0;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_602710_Local48_0_48*>(&p6->field_48)->vf3();
                l0.field_0 = nullptr;
            }
            __atomic_exchange_n(&*&self->field_120, 0, __ATOMIC_RELEASE);
            Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_114));
            v5 = self->field_128;
            p1_->vf8(v5);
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
            p9 = self->field_70;
            p10 = p9->field_120;
            p11 = p9->field_128;
            Unk_5d2010(p7, reinterpret_cast<u64>(p10 == nullptr ? p9 : p10),
                       reinterpret_cast<u64>(p11 == nullptr ? p9 : p11));
            v6 = p7->field_138;
            p7->field_138 = v6 & -2;
            __atomic_exchange_n(&*&p7->field_158, 0, __ATOMIC_RELEASE);
            Unk_5cf8e0(static_cast<nn::os::LightEventType*>(p8));
            return;
        }
        p12 = p5;
    } else {
        reinterpret_cast<std::__1::vector<Unk_239a418_Ref2<Unk_604530>,
                                          Unk_2771620_Allocator<Unk_239a418_Ref2<Unk_604530>>>*>(
            self->field_b0)
            ->__push_back_slow_path<Unk_239a418_Ref2<Unk_604530>>(
                static_cast<Unk_239a418_Ref2<Unk_604530>&&>(
                    *reinterpret_cast<Unk_239a418_Ref2<Unk_604530>*>(&l1)));
        p13 = l1;
        if (p13 == nullptr) {
            goto label0;
        }
        p12 = p13;
    }
    reinterpret_cast<Unk_602710_Local48_0_48*>(&p12->field_48)->vf3();
    l1 = nullptr;
    goto label0;
}

// 0x71006091a0
void Unk_6091a0(void* a0, void* a1) {
    Unk_6091a0_Self* self = static_cast<Unk_6091a0_Self*>(a0);
    Unk_6091a0_Arg1* p1_ = static_cast<Unk_6091a0_Arg1*>(a1);
    Unk_6092b0(self, p1_);
    p1_->vf8(self->field_68);
    Unk_6091a0_Arg1_70* p0 = p1_->field_70;
    if (p0 != nullptr) {
        u64 r0 = nn::os::GetCurrentThread();
        u64 c0 = 0;
        bool b0 = __atomic_compare_exchange_n(&p0->field_158, &c0, r0, false, __ATOMIC_ACQUIRE,
                                              __ATOMIC_ACQUIRE);
        void* p1;
        if (b0) {
            p1 = p0->field_14c;
        } else {
            bool b1;
            do {
                Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p0->field_14c));
                u64 c1 = 0;
                b1 = __atomic_compare_exchange_n(&*&p0->field_158, &c1, r0, false, __ATOMIC_ACQUIRE,
                                                 __ATOMIC_ACQUIRE);
            } while (!b1);
            p1 = p0->field_14c;
        }
        Unk_6091a0_Self_70* p2 = self->field_70;
        Unk_6091a0_Self_70* p3 = p2->field_120;
        Unk_6091a0_Self_70* p4 = p2->field_128;
        Unk_5d2010(p0, reinterpret_cast<u64>(p3 == nullptr ? p2 : p3),
                   reinterpret_cast<u64>(p4 == nullptr ? p2 : p4));
        p0->field_138 &= ~1;
        __atomic_exchange_n(&*&p0->field_158, 0, __ATOMIC_RELEASE);
        Unk_5cf8e0(static_cast<nn::os::LightEventType*>(p1));
    } else {
        Unk_60c0a0(self->field_260, p1_);
    }
    p1_->vf10(self);
}

// 0x7100610a40
void Unk_610a40(void* a0, void* a1) {
    Unk_610a40_Self* self = static_cast<Unk_610a40_Self*>(a0);
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_68, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    void* p0;
    if (b0) {
        p0 = self->field_5c;
    } else {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_5c));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_68, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
        p0 = self->field_5c;
    }
    self->field_8e8 = 1;
    *reinterpret_cast<Unk_Block<0x40>*>(self->field_7b0) = *static_cast<Unk_Block<0x40>*>(a1);
    __atomic_exchange_n(&*&self->field_68, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(static_cast<nn::os::LightEventType*>(p0));
}

// 0x7100618e70
void Unk_618e70(void* a0, f64 a1) {
    Unk_618e70_Self* self = static_cast<Unk_618e70_Self*>(a0);
    void* p0 = self->field_368;
    void* p1 = self->field_370;
    if (p0 == p1) {
        return;
    }
    void* p2 = p0;
    do {
        Unk_61bd20(p2, a1);
        p2 = static_cast<u8*>(p2) + 0x48;
    } while (p1 != p2);
}
