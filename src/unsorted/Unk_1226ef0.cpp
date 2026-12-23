// Scope: common
#include <types.h>
#include <new>
struct Unk_1124940;
struct Unk_1124940_arg1;
struct Unk_1124950;
struct Unk_1124950_arg1;
struct Unk_122b670;
struct Unk_122b670_arg1;
struct Unk_122b6c0;
struct Unk_122b6c0_arg1;
struct Unk_122b6d0;
struct Unk_122b6d0_arg1;
struct Unk_122b7a0;
struct Unk_122b7a0_arg1;
struct Unk_122b7b0;
struct Unk_122b7b0_arg1;
struct Unk_27e9f48;
template <typename>
struct Unk_239a418_Ref;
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
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_1226ef0_Self_68;
struct Unk_1226ef0_Self_568;
struct Unk_1226ef0_Self {
    u64 _0[0xd];
    Unk_1226ef0_Self_68* field_68;
    u8 _70[0x4f8];
    Unk_1226ef0_Self_568* field_568;
};
PKMN_OFFSET_ASSERT(Unk_1226ef0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1226ef0_Self, field_568, 0x568);
struct Unk_1226ef0_Self_568_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239a418_Type;
struct Unk_1226ef0_Self_68_60_308;
struct Unk_1226ef0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x300];
    Unk_1226ef0_Self_68_60_308* field_308;
};
PKMN_OFFSET_ASSERT(Unk_1226ef0_Self_68_60, field_308, 0x308);
struct Unk_1226ef0_Self_68_60_308_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1226ef0_Self_568 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_1226ef0_Self_568, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1226ef0_Self_568, field_54, 0x54);
struct Unk_1226ef0_Self_68 {
    u64 _0[0xc];
    Unk_1226ef0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1226ef0_Self_68, field_60, 0x60);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_1226ef0_Self_68_60_308 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1226ef0_Self_68_60_308, field_48, 0x48);
struct Unk_241cb78 {
    static Unk_239a418_Type* Unk_GetType();
};
void Unk_122b670_call(const Unk_122b670*, const Unk_122b670_arg1*)
    __attribute__((visibility("hidden")));
void Unk_122b6b0_update() __attribute__((visibility("hidden")));
void Unk_122b6c0_set(const Unk_122b6c0*, Unk_122b6c0_arg1*) __attribute__((visibility("hidden")));
void Unk_122b6d0_set(const Unk_122b6d0*, Unk_122b6d0_arg1*) __attribute__((visibility("hidden")));
void Unk_1157ef0(void*, void*);
void Unk_1124740(void*, void*);
void Unk_11248d0_update();
void Unk_1124940_set(const Unk_1124940*, Unk_1124940_arg1*);
void Unk_1124950_set(const Unk_1124950*, Unk_1124950_arg1*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
Unk_239a418_Ref<void> Unk_115ab80(Unk_27e9f48*, Unk_23d4470_Callable);
void Unk_122b6e0(void*, void*) __attribute__((visibility("hidden")));
void Unk_122b790_update() __attribute__((visibility("hidden")));
void Unk_122b7a0_set(const Unk_122b7a0*, Unk_122b7a0_arg1*) __attribute__((visibility("hidden")));
void Unk_122b7b0_set(const Unk_122b7b0*, Unk_122b7b0_arg1*) __attribute__((visibility("hidden")));

template <class T0, class T1>
inline void Unk_Part0(T0& p4, T1& l1) {
    Unk_1157ef0(p4, Unk_Temporary(Unk_23d4470_Callable(&Unk_1124740, &Unk_11248d0_update,
                                                       &Unk_1124940_set, &Unk_1124950_set,
                                                       Unk_Captures<Unk_23d4470_Callable*>{&l1})));
}

// 0x7101226ef0
void Unk_1226ef0(void* a0) {
    Unk_1226ef0_Self* self = static_cast<Unk_1226ef0_Self*>(a0);
    Unk_1226ef0_Self_568* p0 = self->field_568;
    self->field_568 = nullptr;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1226ef0_Self_568_48*>(&p0->field_48)->vf3();
    }
    Unk_1226ef0_Self_68_60* p1 = self->field_68->field_60;
    Unk_239a418_Type* r0 = p1->vf0();
    Unk_239a418_Type* r1 = Unk_241cb78::Unk_GetType();
    Unk_239a418_Type* p2 = r0;
    for (;;) {
        if (p2 == r1) {
            break;
        }
        Unk_239a418_Type* p3 = p2->field_0;
        p2 = p3;
    }
    Unk_1226ef0_Self_68_60_308* p4 = p1->field_308;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_1226ef0_Self_68_60_308_48*>(&p4->field_48)->vf2();
    }
    void* l0;
    l0 = nullptr;
    {
        Unk_23d4470_Callable l1(&Unk_122b670_call, &Unk_122b6b0_update, &Unk_122b6c0_set,
                                &Unk_122b6d0_set, Unk_Captures<void**>{&l0});
        Unk_Part0(p4, l1);
    }
    void* p5 = l0;
    if (p5 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    Unk_115ab80(static_cast<Unk_27e9f48*>(p5),
                Unk_23d4470_Callable(&Unk_122b6e0, &Unk_122b790_update, &Unk_122b7a0_set,
                                     &Unk_122b7b0_set, Unk_Captures<Unk_1226ef0_Self*>{self}));
    Unk_1226ef0_Self_568* p6 = self->field_568;
    if (p6 == nullptr) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    if (__atomic_load_n(&p6->field_54, __ATOMIC_ACQUIRE) == 0) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    if (p4 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1226ef0_Self_68_60_308_48*>(&p4->field_48)->vf3();
}
