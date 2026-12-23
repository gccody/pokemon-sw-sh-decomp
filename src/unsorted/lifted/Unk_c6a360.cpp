// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <functional>
#include <new>

struct Unk_239a418;
struct Unk_b33500_Self;
struct Unk_b4c060;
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
struct Unk_c6a360_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
    u8 _8[0x4a4];
    bool field_4ac;
};
PKMN_OFFSET_ASSERT(Unk_c6a360_Self, field_4ac, 0x4ac);
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_78, 0x78);
struct __attribute__((visibility("hidden"))) Unk_23dd070 {
    virtual ~Unk_23dd070();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_23dd070() {}
};
Unk_239a418_Ref<void> Unk_b4c060_call(const Unk_b4c060*);
void Unk_b33950(const Unk_b33500_Self*, Unk_239a418_Ref<Unk_239a418>, void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100c6a360
void Unk_c6a360(void* a0) {
    Unk_c6a360_Self* self = static_cast<Unk_c6a360_Self*>(a0);
    u8 l0;
    l0 = 1;
    {
        Unk_239a418_Ref<void> l1 =
            Unk_b4c060_call(static_cast<const Unk_b4c060*>(Unk_24ba5a8->field_78));
        Unk_b33950(static_cast<const Unk_b33500_Self*>(l1.m_ptr),
                   Unk_239a418_Ref<Unk_239a418>(self->vf2()),
                   Unk_ByValue(Unk_FunctionOf<Unk_23dd070, u8*, Unk_c6a360_Self*>(&l0, self)));
    }
    self->field_4ac = false;
}
