// Scope: common
#include <types.h>
#include <new>
struct Unk_126cb30;
struct Unk_126cb30_arg1;
struct Unk_126cb40;
struct Unk_126cb40_arg1;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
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
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
template <typename T>
inline void Unk_Share(T*& slot, T* const& other) {
    T* ptr = other;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
    T* old = slot;
    slot = ptr;
    if (old != nullptr)
        Unk_CountOf(old)->vf3();
}
struct Unk_1269450_Self_3c0;
struct Unk_1269450_Local38_ {
    Unk_1269450_Local38_() {}
    Unk_1269450_Local38_(const Unk_1269450_Local38_&);
    Unk_1269450_Self_3c0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1269450_Local38_, field_0, 0x0);
struct Unk_1269450_Self_3c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1269450_Self_68;
struct Unk_1269450_Self {
    u64 _0[0xd];
    Unk_1269450_Self_68* field_68;
    u8 _70[0x350];
    Unk_1269450_Self_3c0* field_3c0;
    u8 _3c8[0x6e8];
    u64 field_ab0;
    u8 _ab8[0x18];
    u8 field_ad0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1269450_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1269450_Self, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_1269450_Self, field_ab0, 0xab0);
PKMN_OFFSET_ASSERT(Unk_1269450_Self, field_ad0, 0xad0);
struct Unk_239a418_Type;
struct Unk_1127d00_Owner;
struct Unk_1269450_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x8];
    Unk_1127d00_Owner* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1269450_Self_68_60, field_10, 0x10);
struct Unk_1127d00_Owner {
    void Unk_1127d00(u64, Unk_23d4470_Callable&, bool);
    u32 _0[0x19];
    u8 field_64[0xc];
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_70, 0x70);
struct Unk_1269450_Self_68 {
    u64 _0[0xc];
    Unk_1269450_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1269450_Self_68, field_60, 0x60);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_1269450_Self_3c0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(void*);
    virtual Unk_1269450_Local38_ vf8();
    virtual void vf9();
    u8 _8[0x40];
    u64 field_48;
    u8 _50[0x10];
    u32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_1269450_Self_3c0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1269450_Self_3c0, field_60, 0x60);
struct Unk_2427960 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_1269670(void*);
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

// 0x7101269450
bool Unk_1269450(void* a0) {
    Unk_1269450_Self* self = static_cast<Unk_1269450_Self*>(a0);
    Unk_1269670(self);
    u64 v0 = self->field_ab0;
    if (v0 != 0) {
        reinterpret_cast<void (*)(void*)>(v0)(self->field_ad0);
    }
    Unk_1269450_Self_3c0* p0 = self->field_3c0;
    if (p0 == nullptr) {
        return false;
    }
    {
        Unk_1269450_Local38_ l0 = p0->vf8();
        Unk_1269450_Self_3c0* p1 = l0.field_0;
        Unk_1269450_Self_3c0* p2 = self->field_3c0;
        if (p1 != nullptr) {
            Unk_1269450_Self_3c0* p11;
            if (p1 != p2) {
                p2->vf9();
                Unk_Share(self->field_3c0, l0.field_0);
                self->field_3c0->vf7(self);
                Unk_1269450_Self_68_60* p5 = self->field_68->field_60;
                Unk_239a418_Type* r0 = p5->vf0();
                Unk_239a418_Type* r1 = Unk_2427960::Unk_GetType();
                Unk_239a418_Type* p6 = r0;
                for (;;) {
                    if (p6 == r1) {
                        break;
                    }
                    Unk_239a418_Type* p7 = p6->field_0;
                    p6 = p7;
                }
                Unk_1269450_Self_3c0* p8 = self->field_3c0;
                Unk_1127d00_Owner* p9 = p5->field_10;
                u32 v1 = p8->field_60;
                u64 r2 = nn::os::GetCurrentThread();
                u64 c0 = 0;
                bool b0 = __atomic_compare_exchange_n(&p9->field_70, &c0, r2, false,
                                                      __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
                if (!b0) {
                    bool b1;
                    do {
                        Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p9->field_64));
                        u64 c1 = 0;
                        b1 = __atomic_compare_exchange_n(&*&p9->field_70, &c1, r2, false,
                                                         __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
                    } while (!b1);
                }
                {
                    Unk_23d4470_Callable l1(&Unk_126cb10, &Unk_126cb20_update, &Unk_126cb30_set,
                                            &Unk_126cb40_set, Unk_Captures<u32>{v1});
                    p9->Unk_1127d00(0x9039a9a4cb234802, l1, true);
                }
                __atomic_exchange_n(&*&p9->field_70, 0, __ATOMIC_RELEASE);
                Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p9->field_64));
                Unk_1269450_Self_3c0* p10 = l0.field_0;
                if (p10 == nullptr) {
                    return false;
                }
                p11 = p10;
            } else {
                p11 = p1;
            }
            Unk_Release(l0.field_0);
            return false;
        }
        p2->vf9();
        Unk_Release(l0.field_0);
    }
    return true;
}
