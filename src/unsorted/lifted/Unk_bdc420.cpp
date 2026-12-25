// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a498;
struct Unk_23d2018;
struct Unk_bdc770;
struct Unk_bdc790;
struct Unk_bdc790_arg1;
struct Unk_bdc7a0;
struct Unk_bdc7a0_arg1;
struct Unk_ede190;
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
    T* Get() const { return m_ptr; }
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
struct Unk_5cfaf0_Name {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfaf0_Name(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1), field_18(nullptr) {}
    ~Unk_5cfaf0_Name() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};
template <typename T>
inline void* Unk_AddressOf(const T& name) {
    return const_cast<T*>(&name);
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
template <typename T>
inline Unk_239a418_Ref<T> Unk_LockAs(void* handle) {
    u8* at = static_cast<u8*>(handle);
    s32* references = reinterpret_cast<s32*>(at + 0x54);
    s32 count = __atomic_load_n(references, __ATOMIC_RELAXED);
    if (count == 0)
        return Unk_239a418_Ref<T>();
    do {
        if (!Unk_IsKind(*reinterpret_cast<Unk_239a418_Type**>(at + 0x58), T::Unk_GetType()))
            return Unk_239a418_Ref<T>();
        if (__atomic_compare_exchange_n(references, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            Unk_239a418_Ref<T> result;
            u8* object = *reinterpret_cast<u8**>(at + 0x60);
            result.m_ptr = object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<T>();
}
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f7d18 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23f7d18, field_48, 0x48);
struct Unk_23f7d18_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bdc420_Local38_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_bdc420_Local38_0, field_54, 0x54);
struct Unk_d0c0_String {
    Unk_5cfaf0_Name Unk_5cfaf0() const;
};
struct Unk_bdc420_Local28_0 {
    u64 _0[0xa];
    u8 field_50[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bdc420_Local28_0, field_50, 0x50);
struct Unk_bdc420_Self_0 {
    u64 _0[0x69];
    u8 field_348[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bdc420_Self_0, field_348, 0x348);
Unk_239a418_Ref<Unk_bdc420_Local28_0> Unk_be7240(void*);
template <class T0>
bool Unk_61a530(Unk_239a498*);
Unk_239a418_Ref<Unk_bdc420_Local38_0> Unk_b8c9e0(void*);
void Unk_ede190_call(const Unk_ede190*, u64, u64);
void Unk_bdc770_get(const Unk_bdc770*);
void Unk_bdc780_update();
void Unk_bdc790_set(const Unk_bdc790*, Unk_bdc790_arg1*);
void Unk_bdc7a0_set(const Unk_bdc7a0*, Unk_bdc7a0_arg1*);

// 0x7100bdc420
void Unk_bdc420(void* a0) {
    Unk_bdc420_Self_0** self = static_cast<Unk_bdc420_Self_0**>(a0);
    Unk_bdc420_Self_0* p0 = *self;
    Unk_239a418_Ref<Unk_bdc420_Local28_0> l0 = Unk_be7240(p0);
    Unk_bdc420_Local28_0* p1 = l0.m_ptr;
    if (p1 == nullptr) {
        return;
    }
    if (Unk_61a530<Unk_23d2018>(reinterpret_cast<Unk_239a498*>(p1->field_50))) {
        {
            Unk_239a418_Ref<Unk_bdc420_Local38_0> l1 = Unk_b8c9e0(p1);
            Unk_bdc420_Local38_0* p2 = l1.m_ptr;
            if (p2 != nullptr) {
                Unk_239a418_Ref<Unk_23f7d18> r0 = Unk_LockAs<Unk_23f7d18>(p2);
            }
        }
        Unk_239a418_Ref<Unk_bdc420_Local38_0> l2 = Unk_b8c9e0(p1);
        Unk_bdc420_Local38_0* p3 = l2.m_ptr;
        if (p3 != nullptr) {
            if (__atomic_load_n(&p3->field_54, __ATOMIC_ACQUIRE) != 0) {
                Unk_bdc420_Local38_0* p4 = l2.m_ptr;
                Unk_23f7d18* p5;
                if (p4 != nullptr) {
                    Unk_23f7d18* r1 = Unk_LockAs<Unk_23f7d18>(p4).Release();
                    p5 = r1;
                } else {
                    p5 = nullptr;
                }
                Unk_23f7d18* p6;
                if (p5 == nullptr) {
                    p6 = nullptr;
                } else {
                    p6 = p5;
                }
                Unk_ede190_call(
                    reinterpret_cast<const Unk_ede190*>(p6),
                    reinterpret_cast<u64>(Unk_AddressOf(
                        reinterpret_cast<Unk_d0c0_String*>(p0->field_348)->Unk_5cfaf0())),
                    reinterpret_cast<u64>(Unk_Temporary(Unk_23d4470_Callable(
                        &Unk_bdc770_get, &Unk_bdc780_update, &Unk_bdc790_set, &Unk_bdc7a0_set,
                        Unk_Captures<Unk_bdc420_Self_0*>{p0}))));
                if (p6 != nullptr) {
                    reinterpret_cast<Unk_23f7d18_Object_48*>(&p6->field_48)->vf3();
                }
            }
        }
    }
}
