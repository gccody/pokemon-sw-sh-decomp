// Scope: common
#include <string.h>
#include <types.h>
#include <new>
struct Unk_1179ed0;
struct Unk_125a0f0;
struct Unk_12637d0;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
struct Unk_23d4470_Callable {
    struct alignas(16) Functions {
        u64 words[4];
    };
    Unk_23d4470_Callable(const Unk_23d4470_Callable&);
    template <typename Call, typename Destroy, typename Copy, typename Move, typename T>
    Unk_23d4470_Callable(Call call, Destroy destroy, Copy copy, Move move, T&& captures)
        : field_0(0), field_8(nullptr), field_10(0), field_18(0) {
        new (storage) T(static_cast<T&&>(captures));
        u64* words = reinterpret_cast<Functions*>(this)->words;
        words[0] = reinterpret_cast<u64>(call);
        words[1] = reinterpret_cast<u64>(destroy);
        words[2] = reinterpret_cast<u64>(copy);
        words[3] = reinterpret_cast<u64>(move);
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
struct Unk_Callable {
    ~Unk_Callable() {
        if (void (*dispose)(void*) = field_8) {
            Clear();
            dispose(field_20);
        }
    }
    void Clear() {
        field_18 = 0;
        field_10 = 0;
        field_8 = nullptr;
        field_0 = 0;
    }
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 field_20[0x60];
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
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_1264d30_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_1264d30_Self_68;
struct Unk_1264d30_Self_78;
struct Unk_1264d30_Self {
    u64 _0[0xd];
    Unk_1264d30_Self_68* field_68;
    u8 _70[0x8];
    Unk_1264d30_Self_78* field_78;
    u32 field_80;
    u8 _84[0x4];
    void* field_88;
    u8 _90[0x28];
    u8 field_b8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1264d30_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1264d30_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1264d30_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1264d30_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1264d30_Self, field_b8, 0xb8);
struct Unk_1264d30_Localc0 {
    void* field_0;
    u8 _8[0x78];
};
PKMN_OFFSET_ASSERT(Unk_1264d30_Localc0, field_0, 0x0);
struct Unk_1127fc0_Result;
struct Unk_1127d00_Owner {
    void Unk_1127d00(u64, Unk_23d4470_Callable&, bool);
    Unk_1127fc0_Result* Unk_1127fc0(u64);
    u32 _0[0x19];
    u8 field_64[0xc];
    u64 field_70;
    u8 _78[0x908];
    u8 field_980[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_980, 0x980);
struct Unk_2427f68 {
    void Unk_1263930(bool);
    void Unk_1263790();
};
struct Unk_1264d30_Self_68 {
    u64 _0[0xc];
    Unk_1264d30_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1264d30_Self_68, field_60, 0x60);
struct Unk_1264d30_S0 {
    u64 _0[0xc];
    Unk_1127d00_Owner* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1264d30_S0, field_60, 0x60);
struct Unk_1264d30_Self_78 {
    u64 _0[0x3];
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1264d30_Self_78, field_18, 0x18);
struct Unk_1127fc0_Result {
    u64 _0[0x2];
    Unk_Callable field_10;
};
PKMN_OFFSET_ASSERT(Unk_1127fc0_Result, field_10, 0x10);
struct Unk_2427960 {
    static Unk_239a418_Type* Unk_GetType();
};
Unk_2427f68* Unk_125a0f0_getField90(const Unk_125a0f0*);
bool Unk_1266800(void*, u64, u64);
void Unk_1265130(void*);
void Unk_1266a40(void*);
bool Unk_1128340(u64);
void Unk_1265890(void*);
Unk_1264d30_Localc0 Unk_125b840(void*);
bool Unk_1179ed0_getField59(const Unk_1179ed0*);
void Unk_1266a80(void*);
void Unk_1265b20(void*, u32);
struct Unk_eaa040_Return;
bool Unk_1047180(void*, const Unk_eaa040_Return&);
bool Unk_12637d0_getField8c(const Unk_12637d0*);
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
bool Unk_1266170();

// 0x7101264d30
bool Unk_1264d30(void* a0) {
    Unk_1264d30_Self* self = static_cast<Unk_1264d30_Self*>(a0);
    Unk_1264d30_Self_68* p0 = self->field_68;
    Unk_1264d30_S0* p2;
    if (p0 != nullptr) {
        Unk_1264d30_Self_68_60* p1 = p0->field_60;
        if (p1 == nullptr ||
            !Unk_IsKind(static_cast<Unk_239a418_Type*>(p1->vf0()), Unk_2427960::Unk_GetType())) {
            p2 = nullptr;
        } else {
            p2 = reinterpret_cast<Unk_1264d30_S0*>(reinterpret_cast<u64>(p1) - 0x50);
        }
    } else {
        p2 = nullptr;
    }
    Unk_2427f68* r0 = Unk_125a0f0_getField90(reinterpret_cast<const Unk_125a0f0*>(p2));
    u32 v0 = self->field_80;
    switch (v0) {
        case 0:
            if (!Unk_1266800(p2->field_60, 0x3f4f10bf56a83454,
                             reinterpret_cast<u64>(&self->field_78))) {
                return false;
            }
            ++*reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x80);
            return false;
        case 1:
            Unk_1265130(self);
            if (self->field_78->field_18 == 0) {
                ++*reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x80);
                return false;
            }
            Unk_1266a40(self->field_88);
            ++*reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x80);
            return false;
        case 2: {
            if (self->field_78->field_18 != 0 && Unk_1128340(8)) {
                Unk_1265890(self);
                r0->Unk_1263930(true);
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x80) = 3;
                return false;
            }
            {
                Unk_1264d30_Localc0 l0 = Unk_125b840(p2);
                if (Unk_1179ed0_getField59(static_cast<const Unk_1179ed0*>(l0.field_0))) {
                    bool r1 = Unk_1128340(0x400);
                    Unk_Release(l0.field_0);
                    if (r1) {
                        r0->Unk_1263790();
                        Unk_1266a80(self->field_88);
                        Unk_1265b20(
                            self,
                            Unk_1047180(self->field_b8,
                                        *reinterpret_cast<const Unk_eaa040_Return*>(self->field_78))
                                ? 3
                                : 0);
                        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x80) = 4;
                        return false;
                    }
                } else {
                    Unk_Release(l0.field_0);
                }
            }
            Unk_1264d30_Self_68* p3 = self->field_68;
            void* p5;
            if (p3 != nullptr) {
                Unk_1264d30_Self_68_60* p4 = p3->field_60;
                if (p4 == nullptr || !Unk_IsKind(static_cast<Unk_239a418_Type*>(p4->vf0()),
                                                 Unk_2427960::Unk_GetType())) {
                    p5 = nullptr;
                } else {
                    p5 = reinterpret_cast<void*>(reinterpret_cast<u64>(p4) - 0x50);
                }
            } else {
                p5 = nullptr;
            }
            if (!Unk_12637d0_getField8c(reinterpret_cast<const Unk_12637d0*>(
                    Unk_125a0f0_getField90(static_cast<const Unk_125a0f0*>(p5))))) {
                return false;
            }
            Unk_1127d00_Owner* p6 = p2->field_60;
            u64 r2 = nn::os::GetCurrentThread();
            u64 c0 = 0;
            bool b0 = __atomic_compare_exchange_n(&p6->field_70, &c0, r2, false, __ATOMIC_ACQUIRE,
                                                  __ATOMIC_ACQUIRE);
            if (!b0) {
                bool b1;
                do {
                    Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p6->field_64));
                    u64 c1 = 0;
                    b1 = __atomic_compare_exchange_n(&*&p6->field_70, &c1, r2, false,
                                                     __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
                } while (!b1);
            }
            {
                Unk_23d4470_Callable l1(&Unk_1260810_update, &Unk_1260820_update,
                                        &Unk_1260830_update, &Unk_1260840_update, Unk_Captures<>{});
                p6->Unk_1127d00(0x73b910247371b33c, l1, false);
            }
            __atomic_exchange_n(&*&p6->field_70, 0, __ATOMIC_RELEASE);
            Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p6->field_64));
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x80) = 5;
            return false;
        }
        case 3:
            if (!Unk_1266170()) {
                return false;
            }
            r0->Unk_1263930(false);
            *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x80) = 2;
            return false;
        case 5:
            Unk_1266a80(self->field_88);
            ++*reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x80);
            return false;
        case 6: {
            Unk_1127d00_Owner* p7 = p2->field_60;
            u64 r3 = nn::os::GetCurrentThread();
            u64 c2 = 0;
            bool b2 = __atomic_compare_exchange_n(&p7->field_70, &c2, r3, false, __ATOMIC_ACQUIRE,
                                                  __ATOMIC_ACQUIRE);
            if (!b2) {
                bool b3;
                do {
                    Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p7->field_64));
                    u64 c3 = 0;
                    b3 = __atomic_compare_exchange_n(&*&p7->field_70, &c3, r3, false,
                                                     __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
                } while (!b3);
            }
            Unk_1127fc0_Result* r4 = p7->Unk_1127fc0(0x7a51d021ddb8a040);
            if (r4 != reinterpret_cast<Unk_1127fc0_Result*>(p7->field_980)) {
                r4->field_10.~Unk_Callable();
                __atomic_exchange_n(&*&p7->field_70, 0, __ATOMIC_RELEASE);
                Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p7->field_64));
                return true;
            }
            __atomic_exchange_n(&*&p7->field_70, 0, __ATOMIC_RELEASE);
            Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p7->field_64));
            return false;
        }
        default:
            return false;
    }
    return false;
}
