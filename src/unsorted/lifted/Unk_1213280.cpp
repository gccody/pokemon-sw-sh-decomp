// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_126cb30;
struct Unk_126cb30_arg1;
struct Unk_126cb40;
struct Unk_126cb40_arg1;
struct Unk_239a418;
struct Unk_23d4470_Callable;
struct Unk_2423d30;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_1213280_S0;
struct Unk_1213280_S1 {
    u64 _0[0xc];
    u8 field_60[0x8];
    Unk_1213280_S0* field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u8 field_90[0x60];
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u64 field_108;
    u8 field_110[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1213280_S1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1213280_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1213280_S1, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1213280_S1, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1213280_S1, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1213280_S1, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1213280_S1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1213280_S1, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_1213280_S1, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_1213280_S1, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1213280_S1, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_1213280_S1, field_110, 0x110);
struct Unk_1213280_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1213280_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1213280_S0, field_48, 0x48);
struct Unk_2423858_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    u8 _8[0x40];
};
struct Unk_2423858_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
};
struct Unk_2423858 : Unk_2423858_0, Unk_2423858_48 {
    void vf0();
    Unk_2423858() {}
};
struct Unk_236d3d8 {
    virtual void vf0();
    virtual void vf1();
    Unk_236d3d8() {}
};
struct Unk_1213350_S0;
struct Unk_1213350_S1 {
    u64 _0[0xc];
    u8 field_60[0x8];
    Unk_1213350_S0* field_68;
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u8 field_90[0x60];
    u64 field_f0;
    u64 field_f8;
    u64 field_100;
    u64 field_108;
    u8 field_110[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1213350_S1, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1213350_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1213350_S1, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1213350_S1, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1213350_S1, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1213350_S1, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1213350_S1, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1213350_S1, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_1213350_S1, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_1213350_S1, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1213350_S1, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_1213350_S1, field_110, 0x110);
struct Unk_1213350_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1213350_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1213350_S0, field_48, 0x48);
struct Unk_12150e0_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12150e0_Self_90;
struct Unk_12150e0_Localc8 {
    Unk_12150e0_Localc8() {}
    Unk_12150e0_Localc8(const Unk_12150e0_Localc8&);
    Unk_12150e0_Self_90* field_0;
};
PKMN_OFFSET_ASSERT(Unk_12150e0_Localc8, field_0, 0x0);
struct Unk_12150e0_Self_68;
struct Unk_12150e0_Self {
    u64 _0[0xd];
    Unk_12150e0_Self_68* field_68;
    u8 _70[0x20];
    Unk_12150e0_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_12150e0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12150e0_Self, field_90, 0x90);
struct Unk_12150e0_Result;
struct Unk_1127d00_Owner;
struct Unk_12150e0_Self_68_60 {
    virtual Unk_12150e0_Result* vf0();
    u8 _8[0x8];
    Unk_1127d00_Owner* field_10;
};
PKMN_OFFSET_ASSERT(Unk_12150e0_Self_68_60, field_10, 0x10);
struct Unk_1127d00_Owner {
    void Unk_1127d00(u64, Unk_23d4470_Callable&, bool);
    u32 _0[0x19];
    u8 field_64[0xc];
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_70, 0x70);
struct Unk_12150e0_Localc0 {
    u32 field_0;
    u8 _4[0x4];
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u32 field_20;
    u8 _24[0x5c];
};
PKMN_OFFSET_ASSERT(Unk_12150e0_Localc0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12150e0_Localc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12150e0_Localc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12150e0_Localc0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_12150e0_Localc0, field_20, 0x20);
struct Unk_12150e0_Self_68 {
    u64 _0[0xc];
    Unk_12150e0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12150e0_Self_68, field_60, 0x60);
struct Unk_12150e0_Self_90 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(void*);
    virtual Unk_12150e0_Localc8 vf8();
    virtual void vf9();
    u8 _8[0x40];
    u64 field_48;
    u8 _50[0x10];
    u32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_12150e0_Self_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_12150e0_Self_90, field_60, 0x60);
struct Unk_12150e0_Result {
    Unk_12150e0_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_12150e0_Result, field_0, 0x0);
struct Unk_241cb78 {
    static Unk_12150e0_Result* Unk_GetType();
};
struct Unk_1215d70_Self_90 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(void*);
    virtual void vf8();
    virtual void vf9();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1215d70_Self_90, field_48, 0x48);
struct Unk_1215d70_Self_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1215d70_Self {
    u64 _0[0x12];
    Unk_1215d70_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_1215d70_Self, field_90, 0x90);
template <>
struct Unk_239a418_Ref<Unk_239a418> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    ~Unk_239a418_Ref();
    Unk_1215d70_Self_90* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_239a418>, field_0, 0x0);
void Unk_5e2bc0(Unk_239a418*, void*);
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_126cb10(void*, void*);
void Unk_126cb20_update();
void Unk_126cb30_set(const Unk_126cb30*, Unk_126cb30_arg1*);
void Unk_126cb40_set(const Unk_126cb40*, Unk_126cb40_arg1*);
void Unk_5cf8e0(nn::os::LightEventType*);
void Unk_127db90(void*, u64, u64);

// 0x7101213280
Unk_1213280_S0* Unk_1213280(void* a0) {
    Unk_1213280_S1* self = reinterpret_cast<Unk_1213280_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_2423858;
    new (reinterpret_cast<u8*>(self) + 0x60) Unk_236d3d8;
    Unk_1213280_S0* p0 = self->field_68;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), self->field_60);
        Unk_1213280_S0* p1 = self->field_68;
        self->field_68 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_1213280_S2*>(&p1->field_48)->vf3();
        }
    } else {
        self->field_68 = nullptr;
    }
    u64 v0 = self->field_f8;
    if (v0 != 0) {
        void* p2 = self->field_110;
        self->field_100 = 0;
        self->field_108 = 0;
        self->field_f0 = 0;
        self->field_f8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p2);
    }
    u64 v1 = self->field_78;
    if (v1 != 0) {
        void* p3 = self->field_90;
        self->field_80 = 0;
        self->field_88 = 0;
        self->field_70 = 0;
        self->field_78 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p3);
    }
    Unk_1213280_S0* p4 = self->field_68;
    if (p4 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_1213280_S2*>(&p4->field_48)->vf3();
        self->field_68 = nullptr;
        return reinterpret_cast<Unk_1213280_S0*>(r0);
    }
    return p4;
}

// 0x7101213350
Unk_1213350_S0* Unk_1213350(void* a0) {
    Unk_1213350_S1* self = reinterpret_cast<Unk_1213350_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_2423858;
    new (reinterpret_cast<u8*>(self) + 0x60) Unk_236d3d8;
    Unk_1213350_S0* p0 = self->field_68;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), self->field_60);
        Unk_1213350_S0* p1 = self->field_68;
        self->field_68 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_1213350_S2*>(&p1->field_48)->vf3();
        }
    } else {
        self->field_68 = nullptr;
    }
    u64 v0 = self->field_f8;
    if (v0 != 0) {
        void* p2 = self->field_110;
        self->field_100 = 0;
        self->field_108 = 0;
        self->field_f0 = 0;
        self->field_f8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p2);
    }
    u64 v1 = self->field_78;
    if (v1 != 0) {
        void* p3 = self->field_90;
        self->field_80 = 0;
        self->field_88 = 0;
        self->field_70 = 0;
        self->field_78 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(p3);
    }
    Unk_1213350_S0* p4 = self->field_68;
    if (p4 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_1213350_S2*>(&p4->field_48)->vf3();
        self->field_68 = nullptr;
        return reinterpret_cast<Unk_1213350_S0*>(r0);
    }
    return p4;
}

// 0x71012150e0
bool Unk_12150e0(void* a0) {
    Unk_12150e0_Self* self = static_cast<Unk_12150e0_Self*>(a0);
    Unk_12150e0_Localc0 l1;
    Unk_12150e0_Self_90* p0;
    Unk_12150e0_Self_90* p1;
    Unk_12150e0_Self_90* p2;
    Unk_12150e0_Self_90* p3;
    Unk_12150e0_Self_90* p4;
    Unk_12150e0_Self_90* p5;
    Unk_12150e0_Self_68_60* p6;
    Unk_12150e0_Result* r0;
    Unk_12150e0_Result* r1;
    Unk_12150e0_Result* p7;
    Unk_12150e0_Result* p8;
    u32 v0;
    Unk_1127d00_Owner* p9;
    u64 r2;
    u64 c0;
    bool b0;
    u64 c1;
    bool b1;
    u64 v1;
    void* p10;
    Unk_12150e0_Self_90* p11;
    Unk_12150e0_Self_90* p12;
    Unk_12150e0_Self_68_60* p13;
    Unk_12150e0_Result* r3;
    Unk_12150e0_Result* r4;
    Unk_12150e0_Result* p14;
    Unk_12150e0_Result* p15;
    p0 = self->field_90;
    if (p0 != nullptr) {
        Unk_12150e0_Localc8 l0 = p0->vf8();
        p1 = l0.field_0;
        p2 = self->field_90;
        if (p1 == nullptr) {
            p2->vf9();
            p3 = l0.field_0;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_12150e0_Self_90_48*>(&p3->field_48)->vf3();
                l0.field_0 = nullptr;
            }
            return true;
        }
        if (p1 != p2) {
            p2->vf9();
            p4 = l0.field_0;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_12150e0_Self_90_48*>(&p4->field_48)->vf2();
            }
            p5 = self->field_90;
            self->field_90 = p4;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_12150e0_Self_90_48*>(&p5->field_48)->vf3();
            }
            self->field_90->vf7(self);
            p6 = self->field_68->field_60;
            r0 = p6->vf0();
            r1 = Unk_241cb78::Unk_GetType();
            p7 = r0;
            for (;;) {
                if (p7 == r1) {
                    break;
                }
                p8 = p7->field_0;
                p7 = p8;
            }
            v0 = self->field_90->field_60;
            p9 = p6->field_10;
            r2 = nn::os::GetCurrentThread();
            c0 = 0;
            b0 = __atomic_compare_exchange_n(&p9->field_70, &c0, r2, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
            if (!b0) {
                do {
                    Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p9->field_64));
                    c1 = 0;
                    b1 = __atomic_compare_exchange_n(&*&p9->field_70, &c1, r2, false,
                                                     __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
                } while (!b1);
            }
            l1.field_20 = v0;
            *reinterpret_cast<u64*>(&l1) =
                reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_126cb10));
            l1.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_126cb20_update));
            l1.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_126cb30_set));
            l1.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_126cb40_set));
            p9->Unk_1127d00(0xdf5cd9f79d34aed5, *reinterpret_cast<Unk_23d4470_Callable*>(&l1),
                            true);
            v1 = l1.field_8;
            if (v1 != 0) {
                p10 = &l1.field_20;
                l1.field_10 = 0;
                l1.field_18 = 0;
                *reinterpret_cast<u64*>(&l1) = 0;
                l1.field_8 = 0;
                reinterpret_cast<void (*)(void*)>(v1)(p10);
            }
            __atomic_exchange_n(&*&p9->field_70, 0, __ATOMIC_RELEASE);
            Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p9->field_64));
            p11 = l0.field_0;
            if (p11 == nullptr) {
                goto label0;
            }
            p12 = p11;
        } else {
            p12 = p1;
        }
        reinterpret_cast<Unk_12150e0_Self_90_48*>(&p12->field_48)->vf3();
        l0.field_0 = nullptr;
    }
label0:;
    l1.field_0 = static_cast<u32>(-1);
    p13 = self->field_68->field_60;
    r3 = p13->vf0();
    r4 = Unk_241cb78::Unk_GetType();
    p14 = r3;
    for (;;) {
        if (p14 == r4) {
            break;
        }
        p15 = p14->field_0;
        p14 = p15;
    }
    Unk_127db90(p13->field_10, 0x9039a9a4cb234802, reinterpret_cast<u64>(&l1));
    return false;
}

// 0x7101215d70
void Unk_1215d70(Unk_2423d30* a0, Unk_239a418_Ref<Unk_239a418> a1) {
    Unk_1215d70_Self* self = reinterpret_cast<Unk_1215d70_Self*>(a0);
    self->field_90->vf9();
    Unk_1215d70_Self_90* p0 = (&a1)->field_0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1215d70_Self_90_48*>(&p0->field_48)->vf2();
    }
    Unk_1215d70_Self_90* p1 = self->field_90;
    self->field_90 = p0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1215d70_Self_90_48*>(&p1->field_48)->vf3();
    }
    self->field_90->vf7(self);
}
