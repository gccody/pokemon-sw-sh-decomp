// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_11f7980;
struct Unk_11f7980_arg1;
struct Unk_11f7990;
struct Unk_11f7990_arg1;
struct Unk_23d4470_Callable;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_11f7630_Result;
struct Unk_1127d00_Owner;
struct Unk_11f7630_Self_68_60 {
    virtual Unk_11f7630_Result* vf0();
    u8 _8[0x58];
    Unk_1127d00_Owner* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11f7630_Self_68_60, field_60, 0x60);
struct Unk_11f7630_Self_68_60_60_980;
struct Unk_1127d00_Owner {
    Unk_11f7630_Self_68_60_60_980* Unk_1127fc0(u64);
    void Unk_1127d00(u64, Unk_23d4470_Callable&, bool);
    u32 _0[0x19];
    u8 field_64[0xc];
    u64 field_70;
    u8 _78[0x908];
    u8 field_980[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_980, 0x980);
struct Unk_11f7630_Localc0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u8 _28[0x58];
};
PKMN_OFFSET_ASSERT(Unk_11f7630_Localc0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11f7630_Localc0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11f7630_Localc0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11f7630_Localc0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_11f7630_Localc0, field_20, 0x20);
struct Unk_11f7630_Self_68;
struct Unk_11f7630_Self {
    u64 _0[0xd];
    Unk_11f7630_Self_68* field_68;
    u8 _70[0x8];
    u32 field_78;
    u8 _7c[0x4];
    u8 field_80;
};
PKMN_OFFSET_ASSERT(Unk_11f7630_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11f7630_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_11f7630_Self, field_80, 0x80);
struct Unk_11f7630_Self_68_60_60_980 {
    u64 _0[0x2];
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11f7630_Self_68_60_60_980, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11f7630_Self_68_60_60_980, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_11f7630_Self_68_60_60_980, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_11f7630_Self_68_60_60_980, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_11f7630_Self_68_60_60_980, field_30, 0x30);
struct Unk_11f7630_Self_68 {
    u64 _0[0xc];
    Unk_11f7630_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11f7630_Self_68, field_60, 0x60);
struct Unk_11f7630_Result {
    Unk_11f7630_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_11f7630_Result, field_0, 0x0);
struct Unk_241cb78 {
    static Unk_11f7630_Result* Unk_GetType();
};
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);
bool Unk_11802b0(u64, u32);
void Unk_11f7960(void*, void*);
void Unk_11f7970_update();
void Unk_11f7980_set(const Unk_11f7980*, Unk_11f7980_arg1*);
void Unk_11f7990_set(const Unk_11f7990*, Unk_11f7990_arg1*);
void Unk_11802c0(u64, u32, bool);

// 0x71011f7630
bool Unk_11f7630(void* a0) {
    Unk_11f7630_Self* self = static_cast<Unk_11f7630_Self*>(a0);
    Unk_11f7630_Localc0 l0;
    Unk_11f7630_Self_68* p0;
    Unk_11f7630_Self_68_60* p1;
    Unk_11f7630_Self_68_60* p2;
    Unk_1127d00_Owner* p3;
    u64 r0;
    u64 c0;
    bool b0;
    u64 c1;
    bool b1;
    Unk_11f7630_Self_68_60_60_980* r1;
    u64 v0;
    void* p4;
    u32 v1;
    Unk_1127d00_Owner* p5;
    u64 r2;
    u64 c2;
    bool b2;
    u64 c3;
    bool b3;
    u64 v2;
    void* p6;
    Unk_11f7630_Result* r3;
    Unk_11f7630_Result* r4;
    Unk_11f7630_Result* p7;
    Unk_11f7630_Result* p8;
    Unk_11f7630_Result* p9;
    p0 = self->field_68;
    if (p0 != nullptr) {
        p1 = p0->field_60;
        if (p1 == nullptr) {
            p2 = p1;
        label0:;
            if (self->field_80 != 0) {
                p3 = p2->field_60;
                r0 = nn::os::GetCurrentThread();
                c0 = 0;
                b0 = __atomic_compare_exchange_n(&p3->field_70, &c0, r0, false, __ATOMIC_ACQUIRE,
                                                 __ATOMIC_ACQUIRE);
                if (!b0) {
                    do {
                        Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p3->field_64));
                        c1 = 0;
                        b1 = __atomic_compare_exchange_n(&*&p3->field_70, &c1, r0, false,
                                                         __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
                    } while (!b1);
                }
                r1 = p3->Unk_1127fc0(0xce5749e03d21d06a);
                if (r1 != reinterpret_cast<Unk_11f7630_Self_68_60_60_980*>(p3->field_980)) {
                    v0 = r1->field_18;
                    if (v0 != 0) {
                        p4 = r1->field_30;
                        r1->field_20 = 0;
                        r1->field_28 = 0;
                        r1->field_10 = 0;
                        r1->field_18 = 0;
                        reinterpret_cast<void (*)(void*)>(v0)(p4);
                    }
                    __atomic_exchange_n(&*&p3->field_70, 0, __ATOMIC_RELEASE);
                    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p3->field_64));
                    self->field_80 = 0;
                    return false;
                }
                __atomic_exchange_n(&*&p3->field_70, 0, __ATOMIC_RELEASE);
                Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p3->field_64));
                return false;
            }
            v1 = self->field_78;
            if (v1 != 1) {
                if (v1 == 0) {
                    if (Unk_11802b0(reinterpret_cast<u64>(p2), 0)) {
                        p5 = p2->field_60;
                        r2 = nn::os::GetCurrentThread();
                        c2 = 0;
                        b2 = __atomic_compare_exchange_n(&p5->field_70, &c2, r2, false,
                                                         __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
                        if (!b2) {
                            do {
                                Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p5->field_64));
                                c3 = 0;
                                b3 =
                                    __atomic_compare_exchange_n(&*&p5->field_70, &c3, r2, false,
                                                                __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
                            } while (!b3);
                        }
                        l0.field_20 = 0xb54128403d3bd62e;
                        l0.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11f7960));
                        l0.field_8 =
                            reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11f7970_update));
                        l0.field_10 =
                            reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11f7980_set));
                        l0.field_18 =
                            reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11f7990_set));
                        p5->Unk_1127d00(0xb06b75d7965b5a05,
                                        *reinterpret_cast<Unk_23d4470_Callable*>(&l0), false);
                        v2 = l0.field_8;
                        if (v2 != 0) {
                            p6 = &l0.field_20;
                            l0.field_10 = 0;
                            l0.field_18 = 0;
                            l0.field_0 = 0;
                            l0.field_8 = 0;
                            reinterpret_cast<void (*)(void*)>(v2)(p6);
                        }
                        __atomic_exchange_n(&*&p5->field_70, 0, __ATOMIC_RELEASE);
                        Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p5->field_64));
                        self->field_80 = 1;
                        Unk_11802c0(reinterpret_cast<u64>(p2), 0, 0);
                    }
                    ++*reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x78);
                    return self->field_80 == 0;
                }
                return false;
            }
            return true;
        }
        r3 = p1->vf0();
        r4 = Unk_241cb78::Unk_GetType();
        p7 = r3;
    } else {
        p7 = nullptr;
    }
    if (p7 != nullptr) {
        p8 = p7;
        for (;;) {
            if (p8 == r4) {
                break;
            }
            p9 = p8->field_0;
            if (p9 == nullptr) {
                p2 = nullptr;
                goto label0;
            }
            p8 = p9;
        }
        p2 = reinterpret_cast<Unk_11f7630_Self_68_60*>(reinterpret_cast<u8*>(p1) - 0x50);
    } else {
        p2 = nullptr;
    }
    goto label0;
}
