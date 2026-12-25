// Scope: common
#include <types.h>
#include <new>
struct Unk_1124210;
struct Unk_1124210_arg1;
struct Unk_11246a0;
struct Unk_11246a0_arg1;
struct Unk_11246b0;
struct Unk_11246b0_arg1;
struct Unk_11fd470;
struct Unk_11fd470_arg1;
struct Unk_11fd480;
struct Unk_11fd480_arg1;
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
struct Unk_11fb6c0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_11fb6c0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11fb6c0_Self;
struct Unk_1158640_Owner {
    Unk_239a418_Ref<void> Unk_1158640(const Unk_23d4470_Callable&);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1158640_Owner, field_48, 0x48);
struct Unk_11fb6c0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11fb6c0_S0 {
    u64 _0[0xc];
    void* field_60;
    u8 _68[0x10];
    u32 field_78;
    u8 _7c[0x2dc];
    Unk_1158640_Owner* field_358;
};
PKMN_OFFSET_ASSERT(Unk_11fb6c0_S0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_11fb6c0_S0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_11fb6c0_S0, field_358, 0x358);
struct Unk_11fb6c0_Self_68;
struct Unk_11fb6c0_Self {
    u64 _0[0xd];
    Unk_11fb6c0_Self_68* field_68;
    u8 _70[0x8];
    u64 field_78;
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11fb6c0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11fb6c0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_11fb6c0_Self, field_80, 0x80);
struct Unk_11fb6c0_Self_68 {
    u64 _0[0xc];
    Unk_11fb6c0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11fb6c0_Self_68, field_60, 0x60);
struct Unk_11fb6c0_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11fb6c0_S2, field_48, 0x48);
struct Unk_241cb78 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_11fd410(void*, void*) __attribute__((visibility("hidden")));
void Unk_11fd460_update() __attribute__((visibility("hidden")));
void Unk_11fd470_set(const Unk_11fd470*, Unk_11fd470_arg1*) __attribute__((visibility("hidden")));
void Unk_11fd480_set(const Unk_11fd480*, Unk_11fd480_arg1*) __attribute__((visibility("hidden")));
void Unk_1124210_call(Unk_1124210*, Unk_1124210_arg1*);
void Unk_11243c0_update();
void Unk_11246a0_set(const Unk_11246a0*, Unk_11246a0_arg1*);
void Unk_11246b0_set(const Unk_11246b0*, Unk_11246b0_arg1*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
bool Unk_11fd490(void*, u64, u64);
template <class T0>
bool Unk_IsKind(const Unk_239a418_Type*);
void Unk_115bc10(void*, u32);
extern void* Unk_27ea710;
inline Unk_239a418_Ref<void> Unk_11fb6c0_Call(const Unk_239a418_Ref<Unk_1158640_Owner>& owner,
                                              const Unk_23d4470_Callable& callable) {
    return owner.m_ptr->Unk_1158640(Unk_23d4470_Callable(
        &Unk_1124210_call, &Unk_11243c0_update, &Unk_11246a0_set, &Unk_11246b0_set,
        Unk_Captures<const Unk_23d4470_Callable*>{&callable}));
}

// 0x71011fb6c0
void Unk_11fb6c0(void* a0) {
    Unk_11fb6c0_Self* self = static_cast<Unk_11fb6c0_Self*>(a0);
    Unk_11fb6c0_Self_68* p0 = self->field_68;
    Unk_11fb6c0_S0* p2;
    if (p0 != nullptr) {
        Unk_11fb6c0_Self_68_60* p1 = p0->field_60;
        if (p1 == nullptr ||
            !Unk_IsKind(static_cast<Unk_239a418_Type*>(p1->vf0()), Unk_241cb78::Unk_GetType())) {
            p2 = nullptr;
        } else {
            p2 = reinterpret_cast<Unk_11fb6c0_S0*>(reinterpret_cast<u64>(p1) - 0x50);
        }
    } else {
        p2 = nullptr;
    }
    {
        Unk_239a418_Ref<Unk_1158640_Owner> p3(
            reinterpret_cast<const Unk_239a418_Ref<Unk_1158640_Owner>&>(p2->field_358));
        Unk_11fb6c0_Call(
            p3, Unk_23d4470_Callable(&Unk_11fd410, &Unk_11fd460_update, &Unk_11fd470_set,
                                     &Unk_11fd480_set, Unk_Captures<Unk_11fb6c0_Self*>{self}));
    }
    if (self->field_78 == 0) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    if (!Unk_11fd490(p2->field_60, 0x25a3800fb78610c8, reinterpret_cast<u64>(self->field_80))) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    void* p6 = Unk_27ea710;
    Unk_11fb6c0_S2* p8;
    if (p6 != nullptr) {
        Unk_11fb6c0_S2* p7 = Unk_LockIf<Unk_11fb6c0_S2, Unk_IsKind<Unk_27e9f48>>(p6);
        p8 = p7;
    } else {
        p8 = nullptr;
    }
    Unk_115bc10(p8, 1);
    Unk_11fb6c0_S3* p9 = reinterpret_cast<Unk_11fb6c0_S3*>(&p8->field_48);
    if (p8 != nullptr) {
        p9->vf3();
    }
    p2->field_78 = 3;
}
