// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <stdlib.h>
#include <types.h>
#include <new>
struct Unk_239bfa0_Kind {
    u32 field_0;
};

struct Unk_239a418;
struct Unk_23c1b18;
struct Unk_23d4470_Callable;
struct Unk_bc64e0;
template <typename>
struct Unk_239a418_Ref;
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
struct Unk_1227300_Result;
struct Unk_1127d00_Owner;
struct Unk_1227300_Self_68_60 {
    virtual Unk_1227300_Result* vf0();
    u8 _8[0x8];
    Unk_1127d00_Owner* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1227300_Self_68_60, field_10, 0x10);
struct Unk_1227300_Self_68_60_10_980;
struct Unk_1127d00_Owner {
    void Unk_1127d00(u64, Unk_23d4470_Callable&, bool);
    Unk_1227300_Self_68_60_10_980* Unk_1127fc0(u64);
    u32 _0[0x19];
    u8 field_64[0xc];
    u64 field_70;
    u8 _78[0x908];
    u8 field_980[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_980, 0x980);
struct Unk_1227300_Localc0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_1227300_Localc0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1227300_Localc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1227300_Localc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1227300_Localc0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1227300_Localc0, field_20, 0x20);
struct Unk_1227300_Self_68;
struct Unk_1227300_Self_4b0;
struct Unk_1227300_Self {
    u64 _0[0xd];
    Unk_1227300_Self_68* field_68;
    u8 _70[0x440];
    Unk_1227300_Self_4b0* field_4b0;
    u8 _4b8[0xc4];
    u8 field_57c;
    u8 field_57d;
};
PKMN_OFFSET_ASSERT(Unk_1227300_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1227300_Self, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_1227300_Self, field_57c, 0x57c);
PKMN_OFFSET_ASSERT(Unk_1227300_Self, field_57d, 0x57d);
struct Unk_1227300_Self_68_60_10_980 {
    u64 _0[0x2];
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1227300_Self_68_60_10_980, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1227300_Self_68_60_10_980, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1227300_Self_68_60_10_980, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1227300_Self_68_60_10_980, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1227300_Self_68_60_10_980, field_30, 0x30);
struct Unk_1227300_Self_4b0 {
    u64 _0[0xa1];
    void* field_508;
};
PKMN_OFFSET_ASSERT(Unk_1227300_Self_4b0, field_508, 0x508);
struct Unk_1227300_Self_68 {
    u64 _0[0xc];
    Unk_1227300_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1227300_Self_68, field_60, 0x60);
struct Unk_1227300_Result {
    Unk_1227300_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1227300_Result, field_0, 0x0);
struct Unk_241cb78 {
    static Unk_1227300_Result* Unk_GetType();
};
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
struct Unk_241dc38;
struct Unk_12291c0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_241dc38* vf2(u64, u64);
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
struct Unk_241dc38 {
    Unk_241dc38(void*);
    u64 _0[0x1];
    Unk_12291c0_Arg1* field_8;
    Unk_241dc38* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_241dc38, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_241dc38, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_241dc38, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_241dc38, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_241dc38, field_48, 0x48);
struct Unk_12291c0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23dc4a0;
struct Unk_122b8a0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_23dc4a0* vf2(u64, u64);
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
struct Unk_23dc4a0 {
    Unk_23dc4a0(u64);
    u64 _0[0x1];
    Unk_122b8a0_Arg1* field_8;
    Unk_23dc4a0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x20];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23dc4a0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23dc4a0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23dc4a0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23dc4a0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23dc4a0, field_48, 0x48);
struct Unk_122b8a0_Local38_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239dbe0;
struct Unk_122c9b0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239dbe0* vf2(u64, u64);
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
struct Unk_122c9b0_Return_0_58;
struct Unk_239dbe0 {
    Unk_239dbe0(Unk_239bfa0_Kind);
    u64 _0[0x1];
    Unk_122c9b0_Self* field_8;
    Unk_239dbe0* field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x30];
    Unk_122c9b0_Return_0_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_239dbe0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_239dbe0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_239dbe0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_239dbe0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239dbe0, field_58, 0x58);
struct Unk_122c9b0_Return {
    Unk_122c9b0_Return() {}
    Unk_122c9b0_Return(const Unk_122c9b0_Return&);
    Unk_239dbe0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_122c9b0_Return, field_0, 0x0);
struct Unk_122c9b0_Return_0_58_60 {
    virtual u64 vf0();
};
struct Unk_122c9b0_Return_0_58 {
    u32 _0[0x15];
    u32 field_54;
    u64 field_58;
    Unk_122c9b0_Return_0_58_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_122c9b0_Return_0_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_122c9b0_Return_0_58, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_122c9b0_Return_0_58, field_60, 0x60);
bool Unk_bc64e0_call(const Unk_bc64e0*, u64);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_1260810_update();
void Unk_1260820_update();
void Unk_1260830_update();
void Unk_1260840_update();
void Unk_5cf8e0(nn::os::LightEventType*);
void Unk_bc64a0(void*, u64);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
void Unk_5d99d0(Unk_239a418*, const Unk_239a418_Ref<Unk_23c1b18>&);
extern u32 Unk_2771620;

// 0x7101227300
void Unk_1227300(void* a0) {
    Unk_1227300_Self* self = static_cast<Unk_1227300_Self*>(a0);
    u8 v0 = self->field_57c;
    Unk_1227300_Localc0 l0;
    if (v0 == 0 && Unk_bc64e0_call(static_cast<const Unk_bc64e0*>(self->field_4b0->field_508),
                                   0x66d8ab536be3655f)) {
        Unk_1227300_Self_68_60* p0 = self->field_68->field_60;
        Unk_1227300_Result* r0 = p0->vf0();
        Unk_1227300_Result* r1 = Unk_241cb78::Unk_GetType();
        Unk_1227300_Result* p1 = r0;
        for (;;) {
            if (p1 == r1) {
                break;
            }
            Unk_1227300_Result* p2 = p1->field_0;
            p1 = p2;
        }
        Unk_1127d00_Owner* p3 = p0->field_10;
        u64 r2 = nn::os::GetCurrentThread();
        u64 c0 = 0;
        bool b0 = __atomic_compare_exchange_n(&p3->field_70, &c0, r2, false, __ATOMIC_ACQUIRE,
                                              __ATOMIC_ACQUIRE);
        if (!b0) {
            bool b1;
            do {
                Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p3->field_64));
                u64 c1 = 0;
                b1 = __atomic_compare_exchange_n(&*&p3->field_70, &c1, r2, false, __ATOMIC_ACQUIRE,
                                                 __ATOMIC_ACQUIRE);
            } while (!b1);
        }
        l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260810_update));
        l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260820_update));
        l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260830_update));
        l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260840_update));
        p3->Unk_1127d00(0x38198077917f71ee, *reinterpret_cast<Unk_23d4470_Callable*>(&l0), false);
        u64 v1 = l0.field_8;
        if (v1 != 0) {
            void* p4 = l0.field_20;
            l0.field_10 = 0;
            l0.field_18 = 0;
            l0.field_0 = 0;
            l0.field_8 = 0;
            reinterpret_cast<void (*)(void*)>(v1)(p4);
        }
        __atomic_exchange_n(&*&p3->field_70, 0, __ATOMIC_RELEASE);
        Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p3->field_64));
        self->field_57c = 1;
    }
    Unk_1227300_Self_68_60* p5 = self->field_68->field_60;
    Unk_1227300_Result* r3 = p5->vf0();
    Unk_1227300_Result* r4 = Unk_241cb78::Unk_GetType();
    Unk_1227300_Result* p6 = r3;
    for (;;) {
        if (p6 == r4) {
            break;
        }
        Unk_1227300_Result* p7 = p6->field_0;
        p6 = p7;
    }
    Unk_1127d00_Owner* p8 = p5->field_10;
    u64 r5 = nn::os::GetCurrentThread();
    u64 c2 = 0;
    bool b2 = __atomic_compare_exchange_n(&p8->field_70, &c2, r5, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b2) {
        bool b3;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p8->field_64));
            u64 c3 = 0;
            b3 = __atomic_compare_exchange_n(&*&p8->field_70, &c3, r5, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b3);
    }
    Unk_1227300_Self_68_60_10_980* r6 = p8->Unk_1127fc0(0xfc21bd5245bf0608);
    if (r6 != reinterpret_cast<Unk_1227300_Self_68_60_10_980*>(p8->field_980)) {
        u64 v2 = r6->field_18;
        if (v2 != 0) {
            void* p9 = r6->field_30;
            r6->field_20 = 0;
            r6->field_28 = 0;
            r6->field_10 = 0;
            r6->field_18 = 0;
            reinterpret_cast<void (*)(void*)>(v2)(p9);
        }
        __atomic_exchange_n(&*&p8->field_70, 0, __ATOMIC_RELEASE);
        Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p8->field_64));
        Unk_bc64a0(self->field_4b0->field_508, 0x66d8ab536be3655f);
    } else {
        __atomic_exchange_n(&*&p8->field_70, 0, __ATOMIC_RELEASE);
        Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p8->field_64));
    }
    u8 v3 = self->field_57d;
    if (v3 == 0 && Unk_bc64e0_call(static_cast<const Unk_bc64e0*>(self->field_4b0->field_508),
                                   0x3bcbbce43016676)) {
        Unk_1227300_Self_68_60* p10 = self->field_68->field_60;
        Unk_1227300_Result* r7 = p10->vf0();
        Unk_1227300_Result* r8 = Unk_241cb78::Unk_GetType();
        Unk_1227300_Result* p11 = r7;
        for (;;) {
            if (p11 == r8) {
                break;
            }
            Unk_1227300_Result* p12 = p11->field_0;
            p11 = p12;
        }
        Unk_1127d00_Owner* p13 = p10->field_10;
        u64 r9 = nn::os::GetCurrentThread();
        u64 c4 = 0;
        bool b4 = __atomic_compare_exchange_n(&p13->field_70, &c4, r9, false, __ATOMIC_ACQUIRE,
                                              __ATOMIC_ACQUIRE);
        if (!b4) {
            bool b5;
            do {
                Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p13->field_64));
                u64 c5 = 0;
                b5 = __atomic_compare_exchange_n(&*&p13->field_70, &c5, r9, false, __ATOMIC_ACQUIRE,
                                                 __ATOMIC_ACQUIRE);
            } while (!b5);
        }
        l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260810_update));
        l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260820_update));
        l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260830_update));
        l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260840_update));
        p13->Unk_1127d00(0x1b1f79364a922e92, *reinterpret_cast<Unk_23d4470_Callable*>(&l0), false);
        u64 v4 = l0.field_8;
        if (v4 != 0) {
            void* p14 = l0.field_20;
            l0.field_10 = 0;
            l0.field_18 = 0;
            l0.field_0 = 0;
            l0.field_8 = 0;
            reinterpret_cast<void (*)(void*)>(v4)(p14);
        }
        __atomic_exchange_n(&*&p13->field_70, 0, __ATOMIC_RELEASE);
        Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p13->field_64));
        self->field_57d = 1;
    }
    Unk_1227300_Self_68_60* p15 = self->field_68->field_60;
    Unk_1227300_Result* r10 = p15->vf0();
    Unk_1227300_Result* r11 = Unk_241cb78::Unk_GetType();
    Unk_1227300_Result* p16 = r10;
    for (;;) {
        if (p16 == r11) {
            break;
        }
        Unk_1227300_Result* p17 = p16->field_0;
        p16 = p17;
    }
    Unk_1127d00_Owner* p18 = p15->field_10;
    u64 r12 = nn::os::GetCurrentThread();
    u64 c6 = 0;
    bool b6 = __atomic_compare_exchange_n(&p18->field_70, &c6, r12, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b6) {
        bool b7;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p18->field_64));
            u64 c7 = 0;
            b7 = __atomic_compare_exchange_n(&*&p18->field_70, &c7, r12, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b7);
    }
    Unk_1227300_Self_68_60_10_980* r13 = p18->Unk_1127fc0(0x42feeb904a651892);
    if (r13 != reinterpret_cast<Unk_1227300_Self_68_60_10_980*>(p18->field_980)) {
        u64 v5 = r13->field_18;
        if (v5 != 0) {
            void* p19 = r13->field_30;
            r13->field_20 = 0;
            r13->field_28 = 0;
            r13->field_10 = 0;
            r13->field_18 = 0;
            reinterpret_cast<void (*)(void*)>(v5)(p19);
        }
        __atomic_exchange_n(&*&p18->field_70, 0, __ATOMIC_RELEASE);
        Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p18->field_64));
        Unk_bc64a0(self->field_4b0->field_508, 0x3bcbbce43016676);
        return;
    }
    __atomic_exchange_n(&*&p18->field_70, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p18->field_64));
}

// 0x71012291c0
Unk_241dc38* Unk_12291c0(void* a0, void* a1, void* a2) {
    Unk_12291c0_Arg1* p1_ = static_cast<Unk_12291c0_Arg1*>(a1);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_241dc38* r1 = p1_->vf2(0xc8, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_241dc38(a2);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0xc8;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_12291c0_Local38_0_48*>(&r1->field_48)->vf2();
    }
    Unk_241dc38* l0;
    l0 = r1;
    Unk_5d99d0(static_cast<Unk_239a418*>(a0),
               *reinterpret_cast<Unk_239a418_Ref<Unk_23c1b18>*>(&l0));
    Unk_241dc38* p0 = l0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_12291c0_Local38_0_48*>(&p0->field_48)->vf3();
        l0 = nullptr;
        return r1;
    }
    return r1;
}

// 0x710122b8a0
Unk_23dc4a0* Unk_122b8a0(void* a0, void* a1, void* a2) {
    Unk_122b8a0_Arg1* p1_ = static_cast<Unk_122b8a0_Arg1*>(a1);
    u64* p2_ = static_cast<u64*>(a2);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(p1_);
    ++r0->field_80;
    Unk_23dc4a0* r1 = p1_->vf2(0x90, 8);
    if (r1 == nullptr) {
        p1_->vf23();
    }
    new (r1) Unk_23dc4a0(*p2_);
    r1->field_8 = p1_;
    r1->field_10 = r1;
    r1->field_18 = 0x90;
    r1->field_20 = 8;
    --r0->field_80;
    if (r1 != nullptr) {
        reinterpret_cast<Unk_122b8a0_Local38_0_48*>(&r1->field_48)->vf2();
    }
    Unk_23dc4a0* l0;
    l0 = r1;
    Unk_5d99d0(static_cast<Unk_239a418*>(a0),
               *reinterpret_cast<Unk_239a418_Ref<Unk_23c1b18>*>(&l0));
    Unk_23dc4a0* p0 = l0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_122b8a0_Local38_0_48*>(&p0->field_48)->vf3();
        l0 = nullptr;
        return r1;
    }
    return r1;
}

// 0x710122c9b0
Unk_122c9b0_Return Unk_122c9b0(void* a0) {
    Unk_122c9b0_Self* self = static_cast<Unk_122c9b0_Self*>(a0);
    Unk_122c9b0_Return result;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v0 = r0->field_80;
    if (v0 >= 0x10) {
        abort();
    }
    reinterpret_cast<u64*>(r0)[v0] = reinterpret_cast<u64>(self);
    ++r0->field_80;
    Unk_239dbe0* r1 = self->vf2(0x150, 0x10);
    if (r1 == nullptr) {
        self->vf23();
    }
    new (r1) Unk_239dbe0(Unk_239bfa0_Kind{0x7f00});
    r1->field_8 = self;
    r1->field_10 = r1;
    r1->field_18 = 0x150;
    r1->field_20 = 0x10;
    --r0->field_80;
    result.field_0 = r1;
    if (r1 == nullptr) {
        return result;
    }
    Unk_122c9b0_Return_0_58* p0 = r1->field_58;
    if (p0->field_58 == 0) {
        p0->field_58 = p0->field_60->vf0();
    }
    __atomic_fetch_add(&p0->field_54, 1, __ATOMIC_ACQ_REL);
    return result;
}
