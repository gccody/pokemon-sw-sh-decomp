// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_1147550;
struct Unk_1147550_arg1;
struct Unk_11478d0;
struct Unk_11478d0_arg1;
struct Unk_1147c60;
struct Unk_1147c60_arg1;
struct Unk_1147fe0;
struct Unk_1147fe0_arg1;
template <typename>
struct Unk_239a418_Ref;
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
struct Unk_239a418_Held {
    u8 _0[0x54];
    s32 count;
    Unk_239a418_Type* type;
    u8* object;
};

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
template <typename T, auto GetType>
inline T* Unk_LockWith(void* ptr) {
    Unk_239a418_Held* handle = static_cast<Unk_239a418_Held*>(ptr);
    s32 count = __atomic_load_n(&handle->count, __ATOMIC_RELAXED);
    if (count == 0)
        return nullptr;
    do {
        if (!Unk_IsKind(handle->type, GetType()))
            return nullptr;
        if (__atomic_compare_exchange_n(&handle->count, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            u8* object = handle->object;
            return object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
        }
    } while (count != 0);
    return nullptr;
}
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_1143d70_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_241a148 {
    u64 _0[0xc];
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_241a148, field_60, 0x60);
struct Unk_1143d70_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1143d70_S0, field_48, 0x48);
struct Unk_11443c0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11443c0_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11443c0_S0, field_48, 0x48);
struct Unk_1144ce0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1144ce0_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1144ce0_S0, field_48, 0x48);
struct Unk_1144eb0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1144eb0_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1144eb0_S0, field_48, 0x48);
template <class T0>
Unk_239a418_Ref<T0> Unk_113e530();
bool Unk_1144590(void*);
Unk_239a418_Type* Unk_1146270();
void Unk_113f1d0(void*, void*);
void Unk_1147c90(void*) __attribute__((visibility("hidden")));
void Unk_1147f30(void*) __attribute__((visibility("hidden")));
void Unk_1147f80(void*, void*) __attribute__((visibility("hidden")));
void Unk_1147fe0_set(Unk_1147fe0*, Unk_1147fe0_arg1*) __attribute__((visibility("hidden")));
void Unk_1147170(void*) __attribute__((visibility("hidden")));
void Unk_1147420(void*) __attribute__((visibility("hidden")));
void Unk_11474f0(void*, void*) __attribute__((visibility("hidden")));
void Unk_1147550_set(Unk_1147550*, Unk_1147550_arg1*) __attribute__((visibility("hidden")));
void Unk_1147580(void*) __attribute__((visibility("hidden")));
void Unk_1147820(void*) __attribute__((visibility("hidden")));
void Unk_1147870(void*, void*) __attribute__((visibility("hidden")));
void Unk_11478d0_set(Unk_11478d0*, Unk_11478d0_arg1*) __attribute__((visibility("hidden")));
void Unk_1147900(void*) __attribute__((visibility("hidden")));
void Unk_1147bb0(void*) __attribute__((visibility("hidden")));
void Unk_1147c00(void*, void*) __attribute__((visibility("hidden")));
void Unk_1147c60_set(Unk_1147c60*, Unk_1147c60_arg1*) __attribute__((visibility("hidden")));

// 0x7101143d70
bool Unk_1143d70(void* a0, u32 a1) {
    void** self = static_cast<void**>(a0);
    bool v0;
    {
        Unk_239a418_Ref<Unk_241a148> l0 = Unk_113e530<Unk_241a148>();
        Unk_241a148* p0 = l0.m_ptr;
        if (p0 == nullptr) {
            return false;
        }
        if (Unk_1144590(p0)) {
            v0 = false;
        } else {
            void* p1 = l0.m_ptr->field_60;
            Unk_1143d70_S0* p3;
            if (p1 != nullptr) {
                Unk_1143d70_S0* p2 = Unk_LockWith<Unk_1143d70_S0, Unk_1146270>(p1);
                p3 = p2;
            } else {
                p3 = nullptr;
            }
            Unk_113f1d0(
                p3, Unk_Temporary(Unk_23d4470_Callable(
                        &Unk_1147c90, &Unk_1147f30, &Unk_1147f80, &Unk_1147fe0_set,
                        Unk_Captures<u32, Unk_239a418_Ref<void>, Unk_239a418_Ref<void>>{
                            a1, Unk_239a418_Ref<void>(*self), Unk_239a418_Ref<void>(l0.m_ptr)})));
            if (p3 != nullptr) {
                reinterpret_cast<Unk_1143d70_S1*>(&p3->field_48)->vf3();
                v0 = true;
            } else {
                v0 = true;
            }
        }
    }
    return v0;
}

// 0x71011443c0
bool Unk_11443c0(void* a0, u32 a1) {
    void** self = static_cast<void**>(a0);
    bool v0;
    {
        Unk_239a418_Ref<Unk_241a148> l0 = Unk_113e530<Unk_241a148>();
        Unk_241a148* p0 = l0.m_ptr;
        if (p0 == nullptr) {
            return false;
        }
        if (Unk_1144590(p0)) {
            v0 = false;
        } else {
            void* p1 = l0.m_ptr->field_60;
            Unk_11443c0_S0* p3;
            if (p1 != nullptr) {
                Unk_11443c0_S0* p2 = Unk_LockWith<Unk_11443c0_S0, Unk_1146270>(p1);
                p3 = p2;
            } else {
                p3 = nullptr;
            }
            Unk_113f1d0(
                p3, Unk_Temporary(Unk_23d4470_Callable(
                        &Unk_1147170, &Unk_1147420, &Unk_11474f0, &Unk_1147550_set,
                        Unk_Captures<Unk_239a418_Ref<void>, u32, Unk_239a418_Ref<void>>{
                            Unk_239a418_Ref<void>(*self), a1, Unk_239a418_Ref<void>(l0.m_ptr)})));
            if (p3 != nullptr) {
                reinterpret_cast<Unk_11443c0_S1*>(&p3->field_48)->vf3();
                v0 = true;
            } else {
                v0 = true;
            }
        }
    }
    return v0;
}

// 0x7101144ce0
bool Unk_1144ce0(void* a0, u32 a1) {
    void** self = static_cast<void**>(a0);
    bool v0;
    {
        Unk_239a418_Ref<Unk_241a148> l0 = Unk_113e530<Unk_241a148>();
        Unk_241a148* p0 = l0.m_ptr;
        if (p0 == nullptr) {
            return false;
        }
        if (Unk_1144590(p0)) {
            v0 = false;
        } else {
            void* p1 = l0.m_ptr->field_60;
            Unk_1144ce0_S0* p3;
            if (p1 != nullptr) {
                Unk_1144ce0_S0* p2 = Unk_LockWith<Unk_1144ce0_S0, Unk_1146270>(p1);
                p3 = p2;
            } else {
                p3 = nullptr;
            }
            Unk_113f1d0(
                p3, Unk_Temporary(Unk_23d4470_Callable(
                        &Unk_1147580, &Unk_1147820, &Unk_1147870, &Unk_11478d0_set,
                        Unk_Captures<Unk_239a418_Ref<void>, u32, Unk_239a418_Ref<void>>{
                            Unk_239a418_Ref<void>(*self), a1, Unk_239a418_Ref<void>(l0.m_ptr)})));
            if (p3 != nullptr) {
                reinterpret_cast<Unk_1144ce0_S1*>(&p3->field_48)->vf3();
                v0 = true;
            } else {
                v0 = true;
            }
        }
    }
    return v0;
}

// 0x7101144eb0
bool Unk_1144eb0(void* a0, u32 a1) {
    void** self = static_cast<void**>(a0);
    bool v0;
    {
        Unk_239a418_Ref<Unk_241a148> l0 = Unk_113e530<Unk_241a148>();
        Unk_241a148* p0 = l0.m_ptr;
        if (p0 == nullptr) {
            return false;
        }
        if (Unk_1144590(p0)) {
            v0 = false;
        } else {
            void* p1 = l0.m_ptr->field_60;
            Unk_1144eb0_S0* p3;
            if (p1 != nullptr) {
                Unk_1144eb0_S0* p2 = Unk_LockWith<Unk_1144eb0_S0, Unk_1146270>(p1);
                p3 = p2;
            } else {
                p3 = nullptr;
            }
            Unk_113f1d0(
                p3, Unk_Temporary(Unk_23d4470_Callable(
                        &Unk_1147900, &Unk_1147bb0, &Unk_1147c00, &Unk_1147c60_set,
                        Unk_Captures<Unk_239a418_Ref<void>, u32, Unk_239a418_Ref<void>>{
                            Unk_239a418_Ref<void>(*self), a1, Unk_239a418_Ref<void>(l0.m_ptr)})));
            if (p3 != nullptr) {
                reinterpret_cast<Unk_1144eb0_S1*>(&p3->field_48)->vf3();
                v0 = true;
            } else {
                v0 = true;
            }
        }
    }
    return v0;
}
