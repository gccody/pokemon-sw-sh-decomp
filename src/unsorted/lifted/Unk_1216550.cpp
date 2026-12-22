// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_1216550_Self_78;
struct Unk_1216550_Self_78_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_1216550_Self_78* vf3();
};
struct Unk_2423ec8 {
    Unk_1216550_Self_78* Unk_1216550(Unk_239a418_Ref<Unk_239a418>);
    u64 _0[0xf];
    Unk_1216550_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_2423ec8, field_78, 0x78);
template <>
struct Unk_239a418_Ref<Unk_239a418> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    ~Unk_239a418_Ref();
    Unk_1216550_Self_78* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_239a418>, field_0, 0x0);
struct Unk_1216550_Self_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1216550_Self_78, field_48, 0x48);
struct Unk_12165d0_Result;
struct Unk_1127d00_Owner;
struct Unk_12165d0_Self_68_68_60 {
    virtual Unk_12165d0_Result* vf0();
    u8 _8[0x8];
    Unk_1127d00_Owner* field_10;
};
PKMN_OFFSET_ASSERT(Unk_12165d0_Self_68_68_60, field_10, 0x10);
struct Unk_12165d0_Self_68_68_60_10_980;
struct Unk_1127d00_Owner {
    Unk_12165d0_Self_68_68_60_10_980* Unk_1127fc0(u64);
    u32 _0[0x19];
    u8 field_64[0xc];
    u64 field_70;
    u8 _78[0x908];
    u8 field_980[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_980, 0x980);
struct Unk_12165d0_Self_68_68_60_10_980 {
    u64 _0[0x2];
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_12165d0_Self_68_68_60_10_980, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12165d0_Self_68_68_60_10_980, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_12165d0_Self_68_68_60_10_980, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_12165d0_Self_68_68_60_10_980, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_12165d0_Self_68_68_60_10_980, field_30, 0x30);
struct Unk_12165d0_Self_68;
struct Unk_12165d0_Self_70;
struct Unk_12165d0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(void*);
    u8 _8[0x60];
    Unk_12165d0_Self_68* field_68;
    Unk_12165d0_Self_70* field_70;
    Unk_12165d0_Self_70* field_78;
};
PKMN_OFFSET_ASSERT(Unk_12165d0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12165d0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_12165d0_Self, field_78, 0x78);
struct Unk_12165d0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12165d0_Self_68_68 {
    u64 _0[0xc];
    Unk_12165d0_Self_68_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12165d0_Self_68_68, field_60, 0x60);
struct Unk_12165d0_Self_68 {
    u64 _0[0xd];
    Unk_12165d0_Self_68_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_12165d0_Self_68, field_68, 0x68);
struct Unk_12165d0_Result {
    Unk_12165d0_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_12165d0_Result, field_0, 0x0);
struct Unk_12165d0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12165d0_Self_70, field_48, 0x48);
struct Unk_241cb78 {
    static Unk_12165d0_Result* Unk_GetType();
};
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);

// 0x7101216550
Unk_1216550_Self_78* Unk_2423ec8::Unk_1216550(Unk_239a418_Ref<Unk_239a418> a0) {
    Unk_1216550_Self_78* p0 = (&a0)->field_0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1216550_Self_78_48*>(&p0->field_48)->vf2();
    }
    Unk_1216550_Self_78* p1 = field_78;
    field_78 = p0;
    if (p1 != nullptr) {
        return reinterpret_cast<Unk_1216550_Self_78_48*>(&p1->field_48)->vf3();
    }
    return p1;
}

// 0x71012165d0
bool Unk_12165d0(Unk_2423ec8* a0) {
    Unk_12165d0_Self* self = reinterpret_cast<Unk_12165d0_Self*>(a0);
    Unk_12165d0_Self_68_68_60* p0 = self->field_68->field_68->field_60;
    Unk_12165d0_Result* r0 = p0->vf0();
    Unk_12165d0_Result* r1 = Unk_241cb78::Unk_GetType();
    Unk_12165d0_Result* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_12165d0_Result* p2 = p1->field_0;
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
    Unk_12165d0_Self_68_68_60_10_980* r3 = p3->Unk_1127fc0(0x9cb5fece937e82bf);
    bool v1;
    if (r3 == reinterpret_cast<Unk_12165d0_Self_68_68_60_10_980*>(p3->field_980)) {
        __atomic_exchange_n(&*&p3->field_70, 0, __ATOMIC_RELEASE);
        Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p3->field_64));
        Unk_12165d0_Self_68_68_60* p4 = self->field_68->field_68->field_60;
        Unk_12165d0_Result* r4 = p4->vf0();
        Unk_12165d0_Result* r5 = Unk_241cb78::Unk_GetType();
        Unk_12165d0_Result* p5 = r4;
        for (;;) {
            if (p5 == r5) {
                break;
            }
            Unk_12165d0_Result* p6 = p5->field_0;
            p5 = p6;
        }
        Unk_1127d00_Owner* p7 = p4->field_10;
        u64 r6 = nn::os::GetCurrentThread();
        u64 c2 = 0;
        bool b2 = __atomic_compare_exchange_n(&p7->field_70, &c2, r6, false, __ATOMIC_ACQUIRE,
                                              __ATOMIC_ACQUIRE);
        if (!b2) {
            bool b3;
            do {
                Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p7->field_64));
                u64 c3 = 0;
                b3 = __atomic_compare_exchange_n(&*&p7->field_70, &c3, r6, false, __ATOMIC_ACQUIRE,
                                                 __ATOMIC_ACQUIRE);
            } while (!b3);
        }
        Unk_12165d0_Self_68_68_60_10_980* r7 = p7->Unk_1127fc0(0xad00e0f88cb1d08a);
        if (r7 != reinterpret_cast<Unk_12165d0_Self_68_68_60_10_980*>(p7->field_980)) {
            u64 v0 = r7->field_18;
            if (v0 != 0) {
                void* p8 = r7->field_30;
                r7->field_20 = 0;
                r7->field_28 = 0;
                r7->field_10 = 0;
                r7->field_18 = 0;
                reinterpret_cast<void (*)(void*)>(v0)(p8);
            }
            __atomic_exchange_n(&*&p7->field_70, 0, __ATOMIC_RELEASE);
            Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p7->field_64));
            Unk_12165d0_Self_70* p9 = self->field_78;
            if (p9 != nullptr) {
                reinterpret_cast<Unk_12165d0_Self_70_48*>(&p9->field_48)->vf2();
                Unk_12165d0_Self_70* p10 = self->field_70;
                self->field_70 = p9;
                if (p10 != nullptr) {
                    reinterpret_cast<Unk_12165d0_Self_70_48*>(&p10->field_48)->vf3();
                }
                Unk_12165d0_Self_70* p11 = self->field_78;
                self->field_78 = nullptr;
                if (p11 != nullptr) {
                    reinterpret_cast<Unk_12165d0_Self_70_48*>(&p11->field_48)->vf3();
                    v1 = true;
                } else {
                    v1 = true;
                }
            } else {
                self->vf7(self->field_68);
                v1 = true;
            }
        } else {
            __atomic_exchange_n(&*&p7->field_70, 0, __ATOMIC_RELEASE);
            Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p7->field_64));
            v1 = false;
        }
        return v1;
    }
    u64 v2 = r3->field_18;
    if (v2 != 0) {
        void* p12 = r3->field_30;
        r3->field_20 = 0;
        r3->field_28 = 0;
        r3->field_10 = 0;
        r3->field_18 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p12);
    }
    __atomic_exchange_n(&*&p3->field_70, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p3->field_64));
    Unk_12165d0_Self_70* p13 = self->field_78;
    self->field_78 = nullptr;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_12165d0_Self_70_48*>(&p13->field_48)->vf3();
        v1 = true;
    } else {
        v1 = true;
    }
    return v1;
}
