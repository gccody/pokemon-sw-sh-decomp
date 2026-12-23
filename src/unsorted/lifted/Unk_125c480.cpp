// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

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
struct Unk_125c480_Localc0_;
struct Unk_125c480_Self_2c8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_125c480_Localc0_ vf2();
};
struct Unk_125c480_Localc0__0_60 {
    virtual void* vf0();
};
struct Unk_125c480_Localc0__0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1127d00_Owner {
    void Unk_1127d00(u64, Unk_23d4470_Callable&, bool);
    u32 _0[0x19];
    u8 field_64[0xc];
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_70, 0x70);
struct Unk_125c480_Self_548;
struct Unk_125c480_Self {
    u64 _0[0x17];
    void* field_b8;
    u8 _c0[0x208];
    Unk_125c480_Self_2c8* field_2c8;
    u8 _2d0[0x278];
    Unk_125c480_Self_548* field_548;
};
PKMN_OFFSET_ASSERT(Unk_125c480_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_125c480_Self, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_125c480_Self, field_548, 0x548);
struct Unk_125c480_Localc0__0;
struct Unk_125c480_Localc0_ {
    Unk_125c480_Localc0__0* field_0;
    u8 _8[0x78];
};
PKMN_OFFSET_ASSERT(Unk_125c480_Localc0_, field_0, 0x0);
struct Unk_125c480_Localc0__0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_125c480_Localc0__0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_125c480_Localc0__0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_125c480_Localc0__0, field_60, 0x60);
struct Unk_125c480_S1;
struct Unk_125c480_S2;
struct Unk_125c480_S3;
struct Unk_125c480_S4;
struct Unk_125c480_S5;
struct Unk_125c480_S0 {
    u64 _0[0x17];
    Unk_125c480_S1* field_b8;
    u8 _c0[0x108];
    Unk_125c480_S2* field_1c8;
    u8 _1d0[0x108];
    Unk_125c480_S3* field_2d8;
    u8 _2e0[0x108];
    Unk_125c480_S4* field_3e8;
    u8 _3f0[0x108];
    Unk_125c480_S5* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_125c480_S0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_125c480_S0, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_125c480_S0, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_125c480_S0, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_125c480_S0, field_4f8, 0x4f8);
struct Unk_125c480_S1 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_125c480_S1, field_170, 0x170);
struct Unk_125c480_S2 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_125c480_S2, field_170, 0x170);
struct Unk_125c480_S3 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_125c480_S3, field_170, 0x170);
struct Unk_125c480_S4 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_125c480_S4, field_170, 0x170);
struct Unk_125c480_Self_548 {
    u64 _0[0x18];
    u8 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_125c480_Self_548, field_c0, 0xc0);
struct Unk_125c480_S6 {
    u64 _0[0xc];
    Unk_1127d00_Owner* field_60;
};
PKMN_OFFSET_ASSERT(Unk_125c480_S6, field_60, 0x60);
struct Unk_125c480_S5 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_125c480_S5, field_170, 0x170);
struct Unk_2427960 {
    static Unk_239a418_Type* Unk_GetType();
};
bool Unk_e7ea20(void*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
bool Unk_e7f200(void*);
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

// 0x710125c480
u32 Unk_125c480(void* a0) {
    Unk_125c480_Self* self = static_cast<Unk_125c480_Self*>(a0);
    u32 r0 = Unk_e7ea20(self->field_b8);
    Unk_125c480_Localc0__0* p0;
    {
        Unk_125c480_Localc0_ l0 = self->field_2c8->vf2();
        p0 = l0.field_0;
    }
    if (p0 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_125c480_Localc0__0_60* p1 = p0->field_60;
    Unk_125c480_S0* p2;
    if (p1 != nullptr) {
        void* r1 = p1->vf0();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1), Unk_2427960::Unk_GetType())) {
            p2 = nullptr;
        } else {
            p2 = reinterpret_cast<Unk_125c480_S0*>(reinterpret_cast<u64>(p1) - 0x50);
        }
    } else {
        p2 = nullptr;
    }
    reinterpret_cast<Unk_125c480_Localc0__0_48*>(&p0->field_48)->vf3();
    if (p2 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_125c480_S1* p3 = p2->field_b8;
    bool v0;
    if (p3 != nullptr && p3->field_170 != 0) {
        Unk_125c480_S2* p4 = p2->field_1c8;
        if (p4 != nullptr && p4->field_170 != 0) {
            Unk_125c480_S3* p5 = p2->field_2d8;
            if (p5 != nullptr && p5->field_170 != 0) {
                Unk_125c480_S4* p6 = p2->field_3e8;
                if (p6 != nullptr && p6->field_170 != 0) {
                    Unk_125c480_S5* p7 = p2->field_4f8;
                    if (p7 != nullptr) {
                        v0 = p7->field_170 != 0;
                    } else {
                        v0 = false;
                    }
                } else {
                    v0 = false;
                }
            } else {
                v0 = false;
            }
        } else {
            v0 = false;
        }
    } else {
        v0 = false;
    }
    u32 v1 = v0 & r0;
    Unk_125c480_Self_548* p8 = self->field_548;
    bool v2;
    if (p8->field_c0 != 0) {
        v2 = true;
    } else {
        u32 v3 = Unk_e7f200(p8);
        v2 = v3 != 0;
    }
    u32 v4 = v2 & v1;
    if ((v2 & v1) != 0) {
        Unk_125c480_Localc0__0* p9;
        {
            Unk_125c480_Localc0_ l1 = self->field_2c8->vf2();
            p9 = l1.field_0;
        }
        if (p9 == nullptr) {
            nn::diag::detail::AbortImpl("", "", "", 0);
        }
        Unk_125c480_Localc0__0_60* p10 = p9->field_60;
        Unk_125c480_S6* p11;
        if (p10 != nullptr) {
            void* r2 = p10->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r2), Unk_2427960::Unk_GetType())) {
                p11 = nullptr;
            } else {
                p11 = reinterpret_cast<Unk_125c480_S6*>(reinterpret_cast<u64>(p10) - 0x50);
            }
        } else {
            p11 = nullptr;
        }
        reinterpret_cast<Unk_125c480_Localc0__0_48*>(&p9->field_48)->vf3();
        if (p11 == nullptr) {
            nn::diag::detail::AbortImpl("", "", "", 0);
        }
        Unk_1127d00_Owner* p12 = p11->field_60;
        u64 r3 = nn::os::GetCurrentThread();
        u64 c0 = 0;
        bool b0 = __atomic_compare_exchange_n(&p12->field_70, &c0, r3, false, __ATOMIC_ACQUIRE,
                                              __ATOMIC_ACQUIRE);
        if (!b0) {
            bool b1;
            do {
                Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p12->field_64));
                u64 c1 = 0;
                b1 = __atomic_compare_exchange_n(&*&p12->field_70, &c1, r3, false, __ATOMIC_ACQUIRE,
                                                 __ATOMIC_ACQUIRE);
            } while (!b1);
        }
        {
            Unk_23d4470_Callable l2(&Unk_1260810_update, &Unk_1260820_update, &Unk_1260830_update,
                                    &Unk_1260840_update, Unk_Captures<>{});
            p12->Unk_1127d00(0x798cca603d6e6730, l2, false);
        }
        __atomic_exchange_n(&*&p12->field_70, 0, __ATOMIC_RELEASE);
        Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p12->field_64));
        return v4;
    }
    return v4;
}
