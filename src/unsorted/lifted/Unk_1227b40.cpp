// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_122b880;
struct Unk_122b880_arg1;
struct Unk_122b890;
struct Unk_122b890_arg1;
struct Unk_27e9f48;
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
template <typename T, auto IsType>
inline T* Unk_LockIf(void* ptr) {
    Unk_239a418_Held* handle = static_cast<Unk_239a418_Held*>(ptr);
    s32 count = __atomic_load_n(&handle->count, __ATOMIC_RELAXED);
    if (count == 0)
        return nullptr;
    do {
        if (!IsType(handle->type))
            return nullptr;
        if (__atomic_compare_exchange_n(&handle->count, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            u8* object = handle->object;
            return object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
        }
    } while (count != 0);
    return nullptr;
}
struct Unk_1227b40_Self_568;
struct Unk_1227b40_Self {
    u64 _0[0xad];
    Unk_1227b40_Self_568* field_568;
};
PKMN_OFFSET_ASSERT(Unk_1227b40_Self, field_568, 0x568);
struct Unk_1227b40_Self_568_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1227b40_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1227b40_Self_568 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_1227b40_Self_568, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1227b40_Self_568, field_54, 0x54);
struct Unk_1227b40_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1227b40_S0, field_48, 0x48);
template <class T0>
bool Unk_IsKind(const Unk_239a418_Type*);
Unk_239a418_Ref<void> Unk_115ab80(Unk_27e9f48*, Unk_23d4470_Callable);
void Unk_122b7c0(void*, void*) __attribute__((visibility("hidden")));
void Unk_122b870_update() __attribute__((visibility("hidden")));
void Unk_122b880_set(const Unk_122b880*, Unk_122b880_arg1*) __attribute__((visibility("hidden")));
void Unk_122b890_set(const Unk_122b890*, Unk_122b890_arg1*) __attribute__((visibility("hidden")));
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
extern void* Unk_27ea710;

// 0x7101227b40
void Unk_1227b40(void* a0) {
    Unk_1227b40_Self* self = static_cast<Unk_1227b40_Self*>(a0);
    Unk_1227b40_Self_568* p0 = self->field_568;
    self->field_568 = nullptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1227b40_Self_568_48*>(&p0->field_48)->vf3();
    }
    void* p1 = Unk_27ea710;
    Unk_1227b40_S0* p3;
    if (p1 != nullptr) {
        Unk_1227b40_S0* p2 = Unk_LockIf<Unk_1227b40_S0, Unk_IsKind<Unk_27e9f48>>(p1);
        p3 = p2;
    } else {
        p3 = nullptr;
    }
    Unk_115ab80(reinterpret_cast<Unk_27e9f48*>(p3),
                Unk_23d4470_Callable(&Unk_122b7c0, &Unk_122b870_update, &Unk_122b880_set,
                                     &Unk_122b890_set, Unk_Captures<Unk_1227b40_Self*>{self}));
    if (p3 != nullptr) {
        reinterpret_cast<Unk_1227b40_S1*>(&p3->field_48)->vf3();
    }
    Unk_1227b40_Self_568* p4 = self->field_568;
    if (p4 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    if (__atomic_load_n(&p4->field_54, __ATOMIC_ACQUIRE) == 0) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
}
