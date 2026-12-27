// Scope: common
#include <types.h>
#include <new>
struct Unk_126cb30;
struct Unk_126cb30_arg1;
struct Unk_126cb40;
struct Unk_126cb40_arg1;
struct Unk_1278680;
struct Unk_1278680_arg1;
struct Unk_1278690;
struct Unk_1278690_arg1;
struct Unk_23f4660;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_23d4470_Callable {
    struct alignas(16) Functions {
        u64 words[4];
    };
    Unk_23d4470_Callable(const Unk_23d4470_Callable&);
    template <typename Call, typename Destroy, typename Copy, typename Move, typename T>
    Unk_23d4470_Callable(Call call, Destroy destroy, Copy copy, Move move, T&& captures)
        : field_0(0), field_8(nullptr), field_10(0), field_18(0) {
        new (storage) T(static_cast<T&&>(captures));
        field_0 = reinterpret_cast<u64>(call);
        field_8 = reinterpret_cast<void (*)(void*)>(destroy);
        field_10 = reinterpret_cast<u64>(copy);
        field_18 = reinterpret_cast<u64>(move);
    }
    Unk_23d4470_Callable& operator=(const Unk_23d4470_Callable& other) {
        if (void (*destroy)(void*) = field_8) {
            field_18 = 0;
            field_10 = 0;
            field_8 = nullptr;
            field_0 = 0;
            destroy(storage);
        }
        if (void (*copy)(const void*, void*) =
                reinterpret_cast<void (*)(const void*, void*)>(other.field_10)) {
            copy(other.storage, storage);
            *reinterpret_cast<Functions*>(this) = *reinterpret_cast<const Functions*>(&other);
        }
        return *this;
    }
    ~Unk_23d4470_Callable() {
        if (void (*destroy)(void*) = field_8) {
            field_18 = 0;
            field_10 = 0;
            field_8 = nullptr;
            field_0 = 0;
            destroy(storage);
        }
    }
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 storage[0x60];
};
template <typename... T>
struct Unk_Captures {};
template <typename A>
struct Unk_Captures<A> {
    A a;
};
template <typename A, typename B>
struct Unk_Captures<A, B> {
    A a;
    B b;
};
template <typename A, typename B, typename C>
struct Unk_Captures<A, B, C> {
    A a;
    B b;
    C c;
};
template <typename A, typename B, typename C, typename D>
struct Unk_Captures<A, B, C, D> {
    A a;
    B b;
    C c;
    D d;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_1277650_Localc8 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_1277650_Localc8, field_0, 0x0);
struct Unk_1127d00_Owner {
    void Unk_1127d00(u64, Unk_23d4470_Callable&, bool);
    u32 _0[0x19];
    u8 field_64[0xc];
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_70, 0x70);
struct Unk_1277650_Self_68;
struct Unk_1277650_Self {
    u64 _0[0xd];
    Unk_1277650_Self_68* field_68;
    u8 _70[0x8];
    u32 field_78;
    u8 _7c[0x4];
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_1277650_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1277650_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1277650_Self, field_80, 0x80);
struct Unk_1277650_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x8];
    Unk_1127d00_Owner* field_10;
    u8 _18[0x8];
    u32 field_20;
    u8 _24[0x8];
    bool field_2c;
};
PKMN_OFFSET_ASSERT(Unk_1277650_Self_68_60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1277650_Self_68_60, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1277650_Self_68_60, field_2c, 0x2c);
struct Unk_1277650_Self_68 {
    u64 _0[0xc];
    Unk_1277650_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1277650_Self_68, field_60, 0x60);
struct Unk_2427960 {
    static Unk_239a418_Type* Unk_GetType();
};
bool Unk_12783a0(void*, u64, u64);
void Unk_1278950(void*, u64);
void Unk_1278ce0(void*);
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
struct Unk_125a100_Self;
void Unk_125b350(Unk_125a100_Self*, u32);
bool Unk_1128340(u64);
bool Unk_e807d0(Unk_23f4660*);
void Unk_e80580(u64, bool, bool);
bool Unk_1278500(void*, u64, u64);
void Unk_1278660(const bool*, bool**);
void Unk_1278670_update();
void Unk_1278680_set(const Unk_1278680*, Unk_1278680_arg1*);
void Unk_1278690_set(const Unk_1278690*, Unk_1278690_arg1*);

template <class T0>
inline void Unk_Part0(T0& p6) {
    Unk_23d4470_Callable l1(&Unk_126cb10, &Unk_126cb20_update, &Unk_126cb30_set, &Unk_126cb40_set,
                            Unk_Captures<u32>{1});
    p6->Unk_1127d00(0x9768a06fda32b367, l1, false);
}

// 0x7101277650
bool Unk_1277650(void* a0) {
    Unk_1277650_Self* self = static_cast<Unk_1277650_Self*>(a0);
    u32 v0 = self->field_78;
    if (v0 != 2) {
        if (v0 == 0) {
            u64 l0;
            l0 = static_cast<u64>(-1);
            Unk_1277650_Self_68_60* p0 = self->field_68->field_60;
            Unk_239a418_Type* r0 = p0->vf0();
            Unk_239a418_Type* r1 = Unk_2427960::Unk_GetType();
            Unk_239a418_Type* p1 = r0;
            for (;;) {
                if (p1 == r1) {
                    break;
                }
                Unk_239a418_Type* p2 = p1->field_0;
                p1 = p2;
            }
            if (Unk_12783a0(p0->field_10, 0xf375a38867c05bae, reinterpret_cast<u64>(&l0))) {
                Unk_1278950(self->field_80, l0);
                Unk_1278ce0(self->field_80);
                Unk_1277650_Self_68_60* p3 = self->field_68->field_60;
                Unk_239a418_Type* r2 = p3->vf0();
                Unk_239a418_Type* r3 = Unk_2427960::Unk_GetType();
                Unk_239a418_Type* p4 = r2;
                for (;;) {
                    if (p4 == r3) {
                        break;
                    }
                    Unk_239a418_Type* p5 = p4->field_0;
                    p4 = p5;
                }
                Unk_1127d00_Owner* p6 = p3->field_10;
                u64 r4 = nn::os::GetCurrentThread();
                u64 c0 = 0;
                bool b0 = __atomic_compare_exchange_n(&p6->field_70, &c0, r4, false,
                                                      __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
                if (!b0) {
                    bool b1;
                    do {
                        Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p6->field_64));
                        u64 c1 = 0;
                        b1 = __atomic_compare_exchange_n(&*&p6->field_70, &c1, r4, false,
                                                         __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
                    } while (!b1);
                }
                Unk_Part0(p6);
                __atomic_exchange_n(&*&p6->field_70, 0, __ATOMIC_RELEASE);
                Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p6->field_64));
                self->field_78 = 1;
                Unk_1277650_Self_68* p7 = self->field_68;
                void* p9;
                if (p7 != nullptr) {
                    Unk_1277650_Self_68_60* p8 = p7->field_60;
                    if (p8 == nullptr || !Unk_IsKind(p8->vf0(), Unk_2427960::Unk_GetType())) {
                        p9 = nullptr;
                    } else {
                        p9 = reinterpret_cast<void*>(reinterpret_cast<u64>(p8) - 0x50);
                    }
                } else {
                    p9 = nullptr;
                }
                Unk_125b350(reinterpret_cast<Unk_125a100_Self*>(p9), 2);
            }
        } else {
            if (v0 == 1 && Unk_1128340(2) &&
                Unk_e807d0(static_cast<Unk_23f4660*>(self->field_80))) {
                Unk_e80580(reinterpret_cast<u64>(self->field_80), 0, true);
                self->field_78 = 2;
                Unk_1277650_Self_68_60* p10 = self->field_68->field_60;
                Unk_239a418_Type* r5 = p10->vf0();
                Unk_239a418_Type* r6 = Unk_2427960::Unk_GetType();
                Unk_239a418_Type* p11 = r5;
                for (;;) {
                    if (p11 == r6) {
                        break;
                    }
                    Unk_239a418_Type* p12 = p11->field_0;
                    p11 = p12;
                }
                Unk_1127d00_Owner* p13 = p10->field_10;
                u64 r7 = nn::os::GetCurrentThread();
                u64 c2 = 0;
                bool b2 = __atomic_compare_exchange_n(&p13->field_70, &c2, r7, false,
                                                      __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
                if (!b2) {
                    bool b3;
                    do {
                        Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p13->field_64));
                        u64 c3 = 0;
                        b3 = __atomic_compare_exchange_n(&*&p13->field_70, &c3, r7, false,
                                                         __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
                    } while (!b3);
                }
                {
                    Unk_23d4470_Callable l2(&Unk_126cb10, &Unk_126cb20_update, &Unk_126cb30_set,
                                            &Unk_126cb40_set, Unk_Captures<u32>{0});
                    p13->Unk_1127d00(0x9768a06fda32b367, l2, false);
                }
                __atomic_exchange_n(&*&p13->field_70, 0, __ATOMIC_RELEASE);
                Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p13->field_64));
            }
        }
        return false;
    }
    Unk_1277650_Self_68_60* p14 = self->field_68->field_60;
    Unk_239a418_Type* r8 = p14->vf0();
    Unk_239a418_Type* r9 = Unk_2427960::Unk_GetType();
    Unk_239a418_Type* p15 = r8;
    for (;;) {
        if (p15 == r9) {
            break;
        }
        Unk_239a418_Type* p16 = p15->field_0;
        p15 = p16;
    }
    p14->field_20 = 2;
    Unk_1277650_Localc8 l3;
    l3.field_0 = 0;
    Unk_1277650_Self_68_60* p17 = self->field_68->field_60;
    Unk_239a418_Type* r10 = p17->vf0();
    Unk_239a418_Type* r11 = Unk_2427960::Unk_GetType();
    Unk_239a418_Type* p18 = r10;
    for (;;) {
        if (p18 == r11) {
            break;
        }
        Unk_239a418_Type* p19 = p18->field_0;
        p18 = p19;
    }
    if (Unk_1278500(p17->field_10, 0x44e1b352d137d75c, reinterpret_cast<u64>(&l3))) {
        Unk_1277650_Self_68_60* p20 = self->field_68->field_60;
        Unk_239a418_Type* r12 = p20->vf0();
        Unk_239a418_Type* r13 = Unk_2427960::Unk_GetType();
        Unk_239a418_Type* p21 = r12;
        for (;;) {
            if (p21 == r13) {
                break;
            }
            Unk_239a418_Type* p22 = p21->field_0;
            p21 = p22;
        }
        Unk_1127d00_Owner* p23 = p20->field_10;
        u64 r14 = nn::os::GetCurrentThread();
        u64 c4 = 0;
        bool b4 = __atomic_compare_exchange_n(&p23->field_70, &c4, r14, false, __ATOMIC_ACQUIRE,
                                              __ATOMIC_ACQUIRE);
        if (!b4) {
            bool b5;
            do {
                Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p23->field_64));
                u64 c5 = 0;
                b5 = __atomic_compare_exchange_n(&*&p23->field_70, &c5, r14, false,
                                                 __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
            } while (!b5);
        }
        {
            Unk_23d4470_Callable l4(&Unk_1278660, &Unk_1278670_update, &Unk_1278680_set,
                                    &Unk_1278690_set, Unk_Captures<u8>{l3.field_0});
            p23->Unk_1127d00(0x44e1b352d137d75c, l4, false);
        }
        __atomic_exchange_n(&*&p23->field_70, 0, __ATOMIC_RELEASE);
        Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p23->field_64));
        if (l3.field_0 == 0) {
            Unk_1277650_Self_68_60* p24 = self->field_68->field_60;
            Unk_239a418_Type* r15 = p24->vf0();
            Unk_239a418_Type* r16 = Unk_2427960::Unk_GetType();
            Unk_239a418_Type* p25 = r15;
            for (;;) {
                if (p25 == r16) {
                    break;
                }
                Unk_239a418_Type* p26 = p25->field_0;
                p25 = p26;
            }
            p24->field_2c = false;
        }
    }
    return true;
}
