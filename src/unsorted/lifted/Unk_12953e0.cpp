// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23d4470_Callable;
struct Unk_23f4660;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_12953e0_Result;
struct Unk_1127d00_Owner;
struct Unk_12953e0_Self_68_60 {
    virtual Unk_12953e0_Result* vf0();
    u8 _8[0x8];
    Unk_1127d00_Owner* field_10;
    u8 _18[0x8];
    u32 field_20;
};
PKMN_OFFSET_ASSERT(Unk_12953e0_Self_68_60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12953e0_Self_68_60, field_20, 0x20);
struct Unk_1127d00_Owner {
    void Unk_1127d00(u64, Unk_23d4470_Callable&, bool);
    u32 _0[0x19];
    u8 field_64[0xc];
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_70, 0x70);
struct Unk_12953e0_Localc0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u8 field_20[0x60];
};
PKMN_OFFSET_ASSERT(Unk_12953e0_Localc0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12953e0_Localc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12953e0_Localc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12953e0_Localc0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_12953e0_Localc0, field_20, 0x20);
struct Unk_12953e0_Self_68;
struct Unk_12953e0_Self {
    u64 _0[0xd];
    Unk_12953e0_Self_68* field_68;
    u8 _70[0x10];
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_12953e0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12953e0_Self, field_80, 0x80);
struct Unk_12953e0_Self_68 {
    u64 _0[0xc];
    Unk_12953e0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12953e0_Self_68, field_60, 0x60);
struct Unk_12953e0_Result {
    Unk_12953e0_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_12953e0_Result, field_0, 0x0);
struct Unk_2427960 {
    static Unk_12953e0_Result* Unk_GetType();
};
bool Unk_e807d0(Unk_23f4660*);
void Unk_e80580(u64, bool, bool);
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
void Unk_126f050(void*);

// 0x71012953e0
void Unk_12953e0(u64 a0, u64, u64 a2) {
    if (!Unk_e807d0(static_cast<Unk_23f4660*>(reinterpret_cast<Unk_12953e0_Self*>(a0)->field_80))) {
        return;
    }
    Unk_e80580(reinterpret_cast<u64>(reinterpret_cast<Unk_12953e0_Self*>(a0)->field_80), 0, 1);
    Unk_12953e0_Localc0 l0;
    if (a2 != 0x4e03765042541674) {
        if (a2 != 0x4e03795042541b8d) {
            if (a2 != 0x4e037850425419da) {
                return;
            }
            Unk_12953e0_Self_68_60* p0 =
                reinterpret_cast<Unk_12953e0_Self*>(a0)->field_68->field_60;
            Unk_12953e0_Result* r0 = p0->vf0();
            Unk_12953e0_Result* r1 = Unk_2427960::Unk_GetType();
            Unk_12953e0_Result* p1 = r0;
            for (;;) {
                if (p1 == r1) {
                    break;
                }
                Unk_12953e0_Result* p2 = p1->field_0;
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
                    b1 = __atomic_compare_exchange_n(&*&p3->field_70, &c1, r2, false,
                                                     __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
                } while (!b1);
            }
            l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260810_update));
            l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260820_update));
            l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260830_update));
            l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260840_update));
            p3->Unk_1127d00(0xd40a0665179ccbea, *reinterpret_cast<Unk_23d4470_Callable*>(&l0),
                            false);
            u64 v0 = l0.field_8;
            if (v0 != 0) {
                void* p4 = l0.field_20;
                l0.field_10 = 0;
                l0.field_18 = 0;
                l0.field_0 = 0;
                l0.field_8 = 0;
                reinterpret_cast<void (*)(void*)>(v0)(p4);
            }
            __atomic_exchange_n(&*&p3->field_70, 0, __ATOMIC_RELEASE);
            Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p3->field_64));
            Unk_12953e0_Self_68_60* p5 =
                reinterpret_cast<Unk_12953e0_Self*>(a0)->field_68->field_60;
            Unk_12953e0_Result* r3 = p5->vf0();
            Unk_12953e0_Result* r4 = Unk_2427960::Unk_GetType();
            Unk_12953e0_Result* p6 = r3;
            for (;;) {
                if (p6 == r4) {
                    break;
                }
                Unk_12953e0_Result* p7 = p6->field_0;
                p6 = p7;
            }
            p5->field_20 = 3;
            return;
        }
        Unk_12953e0_Self_68_60* p8 = reinterpret_cast<Unk_12953e0_Self*>(a0)->field_68->field_60;
        Unk_12953e0_Result* r5 = p8->vf0();
        Unk_12953e0_Result* r6 = Unk_2427960::Unk_GetType();
        Unk_12953e0_Result* p9 = r5;
        for (;;) {
            if (p9 == r6) {
                break;
            }
            Unk_12953e0_Result* p10 = p9->field_0;
            p9 = p10;
        }
        Unk_1127d00_Owner* p11 = p8->field_10;
        u64 r7 = nn::os::GetCurrentThread();
        u64 c2 = 0;
        bool b2 = __atomic_compare_exchange_n(&p11->field_70, &c2, r7, false, __ATOMIC_ACQUIRE,
                                              __ATOMIC_ACQUIRE);
        if (!b2) {
            bool b3;
            do {
                Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p11->field_64));
                u64 c3 = 0;
                b3 = __atomic_compare_exchange_n(&*&p11->field_70, &c3, r7, false, __ATOMIC_ACQUIRE,
                                                 __ATOMIC_ACQUIRE);
            } while (!b3);
        }
        l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260810_update));
        l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260820_update));
        l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260830_update));
        l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260840_update));
        p11->Unk_1127d00(0x3f22e9684f19a6e6, *reinterpret_cast<Unk_23d4470_Callable*>(&l0), false);
        u64 v1 = l0.field_8;
        if (v1 != 0) {
            void* p12 = l0.field_20;
            l0.field_10 = 0;
            l0.field_18 = 0;
            l0.field_0 = 0;
            l0.field_8 = 0;
            reinterpret_cast<void (*)(void*)>(v1)(p12);
        }
        __atomic_exchange_n(&*&p11->field_70, 0, __ATOMIC_RELEASE);
        Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p11->field_64));
        Unk_126f050(reinterpret_cast<Unk_12953e0_Self*>(a0)->field_80);
        return;
    }
    Unk_12953e0_Self_68_60* p13 = reinterpret_cast<Unk_12953e0_Self*>(a0)->field_68->field_60;
    Unk_12953e0_Result* r8 = p13->vf0();
    Unk_12953e0_Result* r9 = Unk_2427960::Unk_GetType();
    Unk_12953e0_Result* p14 = r8;
    for (;;) {
        if (p14 == r9) {
            break;
        }
        Unk_12953e0_Result* p15 = p14->field_0;
        p14 = p15;
    }
    Unk_1127d00_Owner* p16 = p13->field_10;
    u64 r10 = nn::os::GetCurrentThread();
    u64 c4 = 0;
    bool b4 = __atomic_compare_exchange_n(&p16->field_70, &c4, r10, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b4) {
        bool b5;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p16->field_64));
            u64 c5 = 0;
            b5 = __atomic_compare_exchange_n(&*&p16->field_70, &c5, r10, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b5);
    }
    l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260810_update));
    l0.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260820_update));
    l0.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260830_update));
    l0.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1260840_update));
    p16->Unk_1127d00(0x2fb7596e1116446a, *reinterpret_cast<Unk_23d4470_Callable*>(&l0), false);
    u64 v2 = l0.field_8;
    if (v2 != 0) {
        void* p17 = l0.field_20;
        l0.field_10 = 0;
        l0.field_18 = 0;
        l0.field_0 = 0;
        l0.field_8 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(p17);
    }
    __atomic_exchange_n(&*&p16->field_70, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p16->field_64));
}
