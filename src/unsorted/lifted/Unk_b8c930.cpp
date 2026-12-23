// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include <functional>
#include <new>

struct Unk_23d2018;
struct Unk_b33500_Self;
struct Unk_b4c060;
struct Unk_b9a3d0;
struct Unk_b9a3e0;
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
template <typename T, typename U>
inline void Unk_Assign(T*& slot, Unk_239a418_Ref<U>&& value) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
    slot = reinterpret_cast<T*>(value.Release());
}
template <typename T>
inline void* Unk_ByValue(T value) {
    return &value;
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
// a std::function that holds an F, a class with nothing but a vptr here, and what it captures
template <typename F, typename... T>
struct alignas(16) Unk_FunctionOf {
    u8 buffer[0x20];
    void* held;

    explicit Unk_FunctionOf(T... captures) {
        new (buffer) F;
        new (buffer + 8) Unk_Captures<T...>{captures...};
        held = buffer;
    }
    ~Unk_FunctionOf() { reinterpret_cast<std::function<void()>*>(this)->~function(); }
};
template <typename R, typename... Args>
inline R Unk_Invoke(void* callable, Args... args) {
    void** f = static_cast<void**>(callable);
    return reinterpret_cast<R (*)(void*, Args*...)>(f[0])(f + 4, &args...);
}
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_b8c930_Return {
    Unk_b8c930_Return() {}
    Unk_b8c930_Return(const Unk_b8c930_Return&);
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_b8c930_Return, field_0, 0x0);
struct Unk_239a418 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_239a418, field_54, 0x54);
struct Unk_b8c930_Self {
    u64 _0[0xf];
    void* field_78;
    Unk_239a418* field_80;
};
PKMN_OFFSET_ASSERT(Unk_b8c930_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_b8c930_Self, field_80, 0x80);
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_78, 0x78);
struct Unk_b967e0_S0 {
    u64 _0[0x20];
};
struct __attribute__((visibility("hidden"))) Unk_23d2618 {
    virtual ~Unk_23d2618();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_23d2618() {}
};
struct Unk_23f43c8_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    u8 _8[0x40];
};
struct Unk_23f43c8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f43c8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f43c8 : Unk_23f43c8_0, Unk_23f43c8_48, Unk_23f43c8_50 {
    void vf0();
    Unk_23f43c8(Unk_239a418_Ref<Unk_239a418>, Unk_239a418_Ref<Unk_239a418>);
    u8 _58[0x20];
};
struct Unk_23d3e88 : Unk_23f43c8 {
    void vf0();
    Unk_23d3e88(Unk_239a418_Ref<Unk_239a418>, Unk_239a418_Ref<Unk_239a418>);
    u32 field_78;
    u8 _7c[0x4];
    u8 field_80[0x90];
    u8 field_110[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23d3e88, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23d3e88, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23d3e88, field_110, 0x110);
struct Unk_23d3f58 : Unk_23d3e88 {
    void vf0();
    Unk_23d3f58(Unk_239a418_Ref<Unk_239a418>, Unk_239a418_Ref<Unk_239a418>);
    u8 _118[0x78];
    u32 field_190;
    u8 _194[0x4];
    u8 field_198[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23d3f58, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_23d3f58, field_198, 0x198);
struct Unk_ba5930_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23d4028 : Unk_23d3e88 {
    void vf0();
    Unk_23d4028(Unk_239a418_Ref<Unk_239a418>, Unk_239a418_Ref<Unk_239a418>);
    u8 _118[0x78];
    u32 field_190;
    u8 _194[0x4];
    u8 field_198[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23d4028, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_23d4028, field_198, 0x198);
struct Unk_ba5bb0_Arg1_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
Unk_239a418_Ref<void> Unk_b33b10(const Unk_b33500_Self*, Unk_239a418_Ref<Unk_239a418>);
Unk_239a418_Ref<void> Unk_b4c060_call(const Unk_b4c060*);
void Unk_b338e0(const Unk_b33500_Self*, Unk_239a418_Ref<Unk_239a418>, void*);
void Unk_b9a390(void*, void*) __attribute__((visibility("hidden")));
void Unk_b9a3c0_update() __attribute__((visibility("hidden")));
void Unk_b9a3d0_set(const Unk_b9a3d0*, Unk_b9a3d0*) __attribute__((visibility("hidden")));
void Unk_b9a3e0_set(const Unk_b9a3e0*, Unk_b9a3e0*) __attribute__((visibility("hidden")));
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
void Unk_b33870(const Unk_b33500_Self*, Unk_239a418_Ref<Unk_239a418>, void*);
inline Unk_23d3e88::Unk_23d3e88(Unk_239a418_Ref<Unk_239a418> a0, Unk_239a418_Ref<Unk_239a418> a1)
    : Unk_23f43c8(a0, a1) {
    field_78 = 0;
    memset(field_110, 0, 0x20);
    memset(field_80, 0, 0x30);
}

// 0x7100b8c930
Unk_b8c930_Return Unk_b8c930(Unk_23d2018* a0) {
    Unk_b8c930_Self* self = reinterpret_cast<Unk_b8c930_Self*>(a0);
    Unk_b8c930_Return result;
    result.field_0 = nullptr;
    if (self->field_78 == nullptr) {
        return result;
    }
    Unk_239a418* p0 = self->field_80;
    if (p0 == nullptr) {
        return result;
    }
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return result;
    }
    Unk_Assign(result.field_0, Unk_b33b10(static_cast<const Unk_b33500_Self*>(self->field_78),
                                          Unk_239a418_Ref<Unk_239a418>(self->field_80)));
    return result;
}

// 0x7100b967e0
void Unk_b967e0(void* a0, void* a1) {
    Unk_239a418** self = static_cast<Unk_239a418**>(a0);
    s32 l0;
    l0 = 0;
    Unk_b967e0_S0 l2;
    Unk_239a418_Ref<void> l1 =
        Unk_b4c060_call(static_cast<const Unk_b4c060*>(Unk_24ba5a8->field_78));
    Unk_b338e0(static_cast<const Unk_b33500_Self*>(l1.m_ptr), Unk_239a418_Ref<Unk_239a418>(*self),
               Unk_Temporary(Unk_23d4470_Callable(&Unk_b9a390, &Unk_b9a3c0_update, &Unk_b9a3d0_set,
                                                  &Unk_b9a3e0_set,
                                                  Unk_Captures<s32*, Unk_b967e0_S0*>{&l0, &l2})));
    s32 v0 = l0;
    if (v0 >= 1) {
        s64 v1 = 0;
        s32 v2 = v0;
        do {
            u64 v3 = reinterpret_cast<u64*>(&l2)[v1];
            s32 v5;
            if (v3 != 0) {
                Unk_Invoke<void>(a1, v3);
                s32 v4 = l0;
                v5 = v4;
            } else {
                v5 = v2;
            }
            v1 = v1 + 1;
            v2 = v5;
        } while (v1 < static_cast<s64>(v2));
    }
}

// 0x7100b98d80
void Unk_b98d80(void* a0, u64 a1) {
    Unk_239a418** self = static_cast<Unk_239a418**>(a0);
    Unk_239a418_Ref<void> l0 =
        Unk_b4c060_call(static_cast<const Unk_b4c060*>(Unk_24ba5a8->field_78));
    Unk_b33870(static_cast<const Unk_b33500_Self*>(l0.m_ptr), Unk_239a418_Ref<Unk_239a418>(*self),
               Unk_ByValue(Unk_FunctionOf<Unk_23d2618, u64>(a1)));
}

// 0x7100ba5930
Unk_23d3f58::Unk_23d3f58(Unk_239a418_Ref<Unk_239a418> a0, Unk_239a418_Ref<Unk_239a418> a1)
    : Unk_23d3e88(a0, a1) {
    field_190 = 0;
    memset(field_198, 0, 0x20);
}

// 0x7100ba5bb0
Unk_23d4028::Unk_23d4028(Unk_239a418_Ref<Unk_239a418> a0, Unk_239a418_Ref<Unk_239a418> a1)
    : Unk_23d3e88(a0, a1) {
    field_190 = 0;
    memset(field_198, 0, 0x20);
}
