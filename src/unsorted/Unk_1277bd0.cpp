// Scope: common
#include <types.h>
#include <new>
struct Unk_126cb30;
struct Unk_126cb30_arg1;
struct Unk_126cb40;
struct Unk_126cb40_arg1;
struct Unk_12786c0;
struct Unk_12786c0_arg1;
struct Unk_12786d0;
struct Unk_12786d0_arg1;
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
struct Unk_1277bd0_Self_68;
struct Unk_1277bd0_Self {
    u64 _0[0xd];
    Unk_1277bd0_Self_68* field_68;
    u8 _70[0x8];
    u32 field_78;
    u8 _7c[0x4];
    void* field_80;
};
PKMN_OFFSET_ASSERT(Unk_1277bd0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1277bd0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1277bd0_Self, field_80, 0x80);
struct Unk_1127d00_Owner {
    void Unk_1127d00(u64, Unk_23d4470_Callable&, bool);
    u32 _0[0x19];
    u8 field_64[0xc];
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_70, 0x70);
struct Unk_1277bd0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x8];
    Unk_1127d00_Owner* field_10;
    u8 _18[0x14];
    bool field_2c;
};
PKMN_OFFSET_ASSERT(Unk_1277bd0_Self_68_60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1277bd0_Self_68_60, field_2c, 0x2c);
struct Unk_1277bd0_Self_68 {
    u64 _0[0xc];
    Unk_1277bd0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1277bd0_Self_68, field_60, 0x60);
struct Unk_1277bd0_S0 {
    u64 _0[0xc];
    Unk_1127d00_Owner* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1277bd0_S0, field_60, 0x60);
struct Unk_2427960 {
    static Unk_239a418_Type* Unk_GetType();
};
bool Unk_e807d0(Unk_23f4660*);
void Unk_e80580(u64, bool, bool);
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
u64 Unk_1278e40(void*);
void Unk_12786a0(void*, void*);
void Unk_12786b0_update();
void Unk_12786c0_set(const Unk_12786c0*, Unk_12786c0_arg1*);
void Unk_12786d0_set(const Unk_12786d0*, Unk_12786d0_arg1*);

template <class T0>
inline void Unk_Part0(T0& p6) {
    Unk_23d4470_Callable l0(&Unk_126cb10, &Unk_126cb20_update, &Unk_126cb30_set, &Unk_126cb40_set,
                            Unk_Captures<u32>{0});
    p6->Unk_1127d00(0x235cabb6df3dbe20, l0, false);
}

// 0x7101277bd0
void Unk_1277bd0(void* a0) {
    Unk_1277bd0_Self* self = static_cast<Unk_1277bd0_Self*>(a0);
    if (!Unk_e807d0(static_cast<Unk_23f4660*>(self->field_80))) {
        return;
    }
    Unk_e80580(reinterpret_cast<u64>(self->field_80), 0, true);
    self->field_78 = 2;
    Unk_1277bd0_Self_68_60* p0 = self->field_68->field_60;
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
    p0->field_2c = false;
    Unk_1277bd0_Self_68_60* p3 = self->field_68->field_60;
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
    bool b0 = __atomic_compare_exchange_n(&p6->field_70, &c0, r4, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p6->field_64));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&p6->field_70, &c1, r4, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_Part0(p6);
    __atomic_exchange_n(&*&p6->field_70, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p6->field_64));
    Unk_1277bd0_Self_68* p7 = self->field_68;
    Unk_1277bd0_S0* p9;
    if (p7 != nullptr) {
        Unk_1277bd0_Self_68_60* p8 = p7->field_60;
        if (p8 == nullptr || !Unk_IsKind(p8->vf0(), Unk_2427960::Unk_GetType())) {
            p9 = nullptr;
        } else {
            p9 = reinterpret_cast<Unk_1277bd0_S0*>(reinterpret_cast<u64>(p8) - 0x50);
        }
    } else {
        p9 = nullptr;
    }
    u64 r5 = Unk_1278e40(self->field_80);
    Unk_1127d00_Owner* p10 = p9->field_60;
    u64 r6 = nn::os::GetCurrentThread();
    u64 c2 = 0;
    bool b2 = __atomic_compare_exchange_n(&p10->field_70, &c2, r6, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b2) {
        bool b3;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p10->field_64));
            u64 c3 = 0;
            b3 = __atomic_compare_exchange_n(&*&p10->field_70, &c3, r6, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b3);
    }
    {
        Unk_23d4470_Callable l1(&Unk_12786a0, &Unk_12786b0_update, &Unk_12786c0_set,
                                &Unk_12786d0_set, Unk_Captures<u64>{r5});
        p10->Unk_1127d00(0xdaef13b63d78cbff, l1, false);
    }
    __atomic_exchange_n(&*&p10->field_70, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p10->field_64));
    Unk_1277bd0_Self_68_60* p11 = self->field_68->field_60;
    Unk_239a418_Type* r7 = p11->vf0();
    Unk_239a418_Type* r8 = Unk_2427960::Unk_GetType();
    Unk_239a418_Type* p12 = r7;
    for (;;) {
        if (p12 == r8) {
            break;
        }
        Unk_239a418_Type* p13 = p12->field_0;
        p12 = p13;
    }
    Unk_1127d00_Owner* p14 = p11->field_10;
    u64 r9 = nn::os::GetCurrentThread();
    u64 c4 = 0;
    bool b4 = __atomic_compare_exchange_n(&p14->field_70, &c4, r9, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b4) {
        bool b5;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p14->field_64));
            u64 c5 = 0;
            b5 = __atomic_compare_exchange_n(&*&p14->field_70, &c5, r9, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b5);
    }
    {
        Unk_23d4470_Callable l2(&Unk_126cb10, &Unk_126cb20_update, &Unk_126cb30_set,
                                &Unk_126cb40_set, Unk_Captures<u32>{0});
        p14->Unk_1127d00(0x9768a06fda32b367, l2, false);
    }
    __atomic_exchange_n(&*&p14->field_70, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p14->field_64));
}
