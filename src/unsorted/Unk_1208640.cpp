// Scope: common
#include <string.h>
#include <types.h>
#include <new>
struct Unk_120dc00;
struct Unk_120dc00_arg1;
struct Unk_120dc10;
struct Unk_120dc10_arg1;
struct Unk_1278680;
struct Unk_1278680_arg1;
struct Unk_1278690;
struct Unk_1278690_arg1;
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
template <typename T>
struct Unk_239a418_Ref {
    Unk_239a418_Ref() : m_ptr(nullptr) {}
    explicit Unk_239a418_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
    }
    Unk_239a418_Ref(const Unk_239a418_Ref& other) : m_ptr(other.m_ptr) {
        if (other.m_ptr != nullptr)
            Unk_CountOf(other.m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    template <typename U>
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other) : m_ptr(reinterpret_cast<T*>(other.Release())) {}
    T* Release() {
        T* ptr = m_ptr;
        m_ptr = nullptr;
        return ptr;
    }
    ~Unk_239a418_Ref() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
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
template <class... T>
struct Unk_Holds;
template <class A>
struct Unk_Holds<A> {
    A a;
};
template <class A, class B>
struct Unk_Holds<A, B> {
    A a;
    B b;
};
template <class A, class B, class C>
struct Unk_Holds<A, B, C> {
    A a;
    B b;
    C c;
};
template <class... T>
inline void Unk_Hold(Unk_Callable* self,
                     void* call,
                     void* dispose,
                     void* copy,
                     void* move,
                     T... held) {
    self->~Unk_Callable();
    new (self->field_20) Unk_Holds<T...>{held...};
    self->field_0 = reinterpret_cast<u64>(call);
    self->field_8 = reinterpret_cast<void (*)(void*)>(dispose);
    self->field_10 = reinterpret_cast<u64>(copy);
    self->field_18 = reinterpret_cast<u64>(move);
}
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
struct Unk_1208640_Self_68_60_370;
struct Unk_1208640_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x20];
    u32 field_28;
    u8 _2c[0x344];
    Unk_1208640_Self_68_60_370* field_370;
};
PKMN_OFFSET_ASSERT(Unk_1208640_Self_68_60, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_1208640_Self_68_60, field_370, 0x370);
struct Unk_1127d00_Owner {
    void Unk_1127d00(u64, Unk_23d4470_Callable&, bool);
    u32 _0[0x19];
    u8 field_64[0xc];
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_1127d00_Owner, field_70, 0x70);
struct Unk_1208640_Self_68;
struct Unk_1208640_Self {
    u64 _0[0xd];
    Unk_1208640_Self_68* field_68;
    u8 _70[0xe0];
    Unk_Callable field_150;
    u8 field_1d0[0x2b0];
    u8 field_480;
};
PKMN_OFFSET_ASSERT(Unk_1208640_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1208640_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_1208640_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_1208640_Self, field_480, 0x480);
struct Unk_1208640_Self_68 {
    u64 _0[0xc];
    Unk_1208640_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1208640_Self_68, field_60, 0x60);
struct Unk_1208640_S0 {
    u64 _0[0xc];
    Unk_1127d00_Owner* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1208640_S0, field_60, 0x60);
struct Unk_1208640_Self_68_60_370 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1208640_Self_68_60_370, field_48, 0x48);
struct Unk_241cb78 {
    static Unk_239a418_Type* Unk_GetType();
};
bool Unk_1211280(void*);
s32 Unk_117a6c0(void*);
void Unk_120db20(void*) __attribute__((visibility("hidden")));
void Unk_120dbf0_update() __attribute__((visibility("hidden")));
void Unk_120dc00_set(const Unk_120dc00*, Unk_120dc00_arg1*) __attribute__((visibility("hidden")));
void Unk_120dc10_set(const Unk_120dc10*, Unk_120dc10_arg1*) __attribute__((visibility("hidden")));
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_1278660(const bool*, bool**);
void Unk_1278670_update();
void Unk_1278680_set(const Unk_1278680*, Unk_1278680_arg1*);
void Unk_1278690_set(const Unk_1278690*, Unk_1278690_arg1*);
void Unk_5cf8e0(nn::os::LightEventType*);

template <typename T>
struct Unk_239a418_Held {
    explicit Unk_239a418_Held(T* ptr) : m_ptr(nullptr) {
        if (ptr != nullptr) {
            m_ptr = ptr;
            Unk_CountOf(ptr)->vf2();
        }
    }
    ~Unk_239a418_Held() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
};

template <typename T>
inline void Unk_SetCallable(Unk_Callable& self,
                            void* call,
                            void* dispose,
                            void* copy,
                            void* move,
                            const T& held) {
    self.~Unk_Callable();
    new (self.field_20) T(held);
    self.field_0 = reinterpret_cast<u64>(call);
    self.field_8 = reinterpret_cast<void (*)(void*)>(dispose);
    self.field_10 = reinterpret_cast<u64>(copy);
    self.field_18 = reinterpret_cast<u64>(move);
}

// 0x7101208640
bool Unk_1208640(void* a0) {
    Unk_1208640_Self* self = static_cast<Unk_1208640_Self*>(a0);
    if (self->field_480 != 0) {
        Unk_1208640_Self_68_60* p0 = self->field_68->field_60;
        Unk_239a418_Type* r0 = p0->vf0();
        Unk_239a418_Type* r1 = Unk_241cb78::Unk_GetType();
        Unk_239a418_Type* p1 = r0;
        for (;;) {
            if (p1 == r1) {
                break;
            }
            Unk_239a418_Type* p2 = p1->field_0;
            p1 = p2;
        }
        if (p0->field_28 == 8) {
            Unk_1208640_Self_68_60* p3 = self->field_68->field_60;
            Unk_239a418_Type* r2 = p3->vf0();
            Unk_239a418_Type* r3 = Unk_241cb78::Unk_GetType();
            Unk_239a418_Type* p4 = r2;
            for (;;) {
                if (p4 == r3) {
                    break;
                }
                Unk_239a418_Type* p5 = p4->field_0;
                p4 = p5;
            }
            if (Unk_1211280(Unk_239a418_Held<Unk_1208640_Self_68_60_370>(p3->field_370).m_ptr)) {
                return false;
            }
        }
        if (Unk_117a6c0(self->field_1d0) >= 2) {
            Unk_Holds<Unk_1208640_Self*> held{self};
            Unk_SetCallable(self->field_150, reinterpret_cast<void*>(&Unk_120db20),
                            reinterpret_cast<void*>(&Unk_120dbf0_update),
                            reinterpret_cast<void*>(&Unk_120dc00_set),
                            reinterpret_cast<void*>(&Unk_120dc10_set), held);
        } else {
            self->field_150.~Unk_Callable();
            Unk_1208640_Self_68_60* p9 = self->field_68->field_60;
            Unk_1208640_S0* p10;
            if (p9 != nullptr) {
                Unk_239a418_Type* r5 = p9->vf0();
                if (!Unk_IsKind(r5, Unk_241cb78::Unk_GetType())) {
                    p10 = nullptr;
                } else {
                    p10 = reinterpret_cast<Unk_1208640_S0*>(reinterpret_cast<u64>(p9) - 0x50);
                }
            } else {
                p10 = nullptr;
            }
            Unk_1208640_Self_68_60* p11 = self->field_68->field_60;
            Unk_239a418_Type* r6 = p11->vf0();
            Unk_239a418_Type* r7 = Unk_241cb78::Unk_GetType();
            Unk_239a418_Type* p12 = r6;
            for (;;) {
                if (p12 == r7) {
                    break;
                }
                Unk_239a418_Type* p13 = p12->field_0;
                p12 = p13;
            }
            u32 v2 = p11->field_28;
            Unk_1127d00_Owner* p14 = p10->field_60;
            u8 v3 = v2 == 8;
            u64 r8 = nn::os::GetCurrentThread();
            u64 c0 = 0;
            bool b0 = __atomic_compare_exchange_n(&p14->field_70, &c0, r8, false, __ATOMIC_ACQUIRE,
                                                  __ATOMIC_ACQUIRE);
            if (!b0) {
                bool b1;
                do {
                    Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(p14->field_64));
                    u64 c1 = 0;
                    b1 = __atomic_compare_exchange_n(&*&p14->field_70, &c1, r8, false,
                                                     __ATOMIC_ACQUIRE, __ATOMIC_ACQUIRE);
                } while (!b1);
            }
            {
                Unk_23d4470_Callable l0(&Unk_1278660, &Unk_1278670_update, &Unk_1278680_set,
                                        &Unk_1278690_set, Unk_Captures<u8>{v3});
                p14->Unk_1127d00(0xeea441f4357efc94, l0, false);
            }
            __atomic_exchange_n(&*&p14->field_70, 0, __ATOMIC_RELEASE);
            Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(p14->field_64));
            return true;
        }
    }
    return false;
}
