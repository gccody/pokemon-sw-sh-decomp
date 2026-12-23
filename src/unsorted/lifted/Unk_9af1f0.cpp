// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <functional>
#include <new>

struct Unk_b33500_Self;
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
struct Unk_9af1f0_Self_3b0_528_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9af1f0_Self_3b0_528;
struct Unk_9af1f0_Self_3b0 {
    u64 _0[0xa5];
    Unk_9af1f0_Self_3b0_528* field_528;
};
PKMN_OFFSET_ASSERT(Unk_9af1f0_Self_3b0, field_528, 0x528);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_9af1f0_Self {
    u64 _0[0x76];
    Unk_9af1f0_Self_3b0* field_3b0;
    u8 _3b8[0xf8];
    Unk_239a418* field_4b0;
};
PKMN_OFFSET_ASSERT(Unk_9af1f0_Self, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_9af1f0_Self, field_4b0, 0x4b0);
struct Unk_9af1f0_Self_3b0_528 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9af1f0_Self_3b0_528, field_48, 0x48);
struct __attribute__((visibility("hidden"))) Unk_23c4b08 {
    virtual ~Unk_23c4b08();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_23c4b08() {}
};
void Unk_b33870(const Unk_b33500_Self*, Unk_239a418_Ref<Unk_239a418>, void*);

// 0x71009af1f0
void Unk_9af1f0(void* a0, u32 a1) {
    Unk_9af1f0_Self* self = static_cast<Unk_9af1f0_Self*>(a0);
    bool l0;
    l0 = (a1 & 1) != 0;
    Unk_9af1f0_Self_3b0_528* p0 = self->field_3b0->field_528;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_9af1f0_Self_3b0_528_48*>(&p0->field_48)->vf2();
    }
    Unk_b33870(reinterpret_cast<const Unk_b33500_Self*>(p0),
               Unk_239a418_Ref<Unk_239a418>(self->field_4b0),
               Unk_ByValue(Unk_FunctionOf<Unk_23c4b08, bool*>(&l0)));
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_9af1f0_Self_3b0_528_48*>(&p0->field_48)->vf3();
}
