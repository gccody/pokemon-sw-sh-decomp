// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_f48ad0;
struct Unk_f48af0;
struct Unk_f48b30;
struct Unk_f48b30_arg1;
struct Unk_f48b60;
struct Unk_f48b60_arg1;
struct Unk_f48b90;
struct Unk_f48bd0;
struct Unk_f48c10;
struct Unk_f48c10_arg1;
struct Unk_f48c40;
struct Unk_f48c40_arg1;
struct Unk_f48e70;
struct Unk_f48e90;
struct Unk_f48ed0;
struct Unk_f48ed0_arg1;
struct Unk_f48f00;
struct Unk_f48f00_arg1;
struct Unk_f48f30;
struct Unk_f48f70;
struct Unk_f48fb0;
struct Unk_f48fb0_arg1;
struct Unk_f48fe0;
struct Unk_f48fe0_arg1;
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
struct Unk_f46e90_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
};
struct Unk_f471e0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
};
bool Unk_10ade50(bool, void*, void*);
void Unk_f48e70_call(const Unk_f48e70*) __attribute__((visibility("hidden")));
void Unk_f48e90_call(Unk_f48e90*) __attribute__((visibility("hidden")));
void Unk_f48ed0_call(const Unk_f48ed0*, Unk_f48ed0_arg1*) __attribute__((visibility("hidden")));
void Unk_f48f00_call(const Unk_f48f00*, Unk_f48f00_arg1*) __attribute__((visibility("hidden")));
void Unk_f48f30_call(const Unk_f48f30*) __attribute__((visibility("hidden")));
void Unk_f48f70_call(Unk_f48f70*) __attribute__((visibility("hidden")));
void Unk_f48fb0_call(const Unk_f48fb0*, Unk_f48fb0_arg1*) __attribute__((visibility("hidden")));
void Unk_f48fe0_call(const Unk_f48fe0*, Unk_f48fe0_arg1*) __attribute__((visibility("hidden")));
bool Unk_10ad610(u64, void*, void*, bool, bool);
void Unk_f48ad0_call(const Unk_f48ad0*) __attribute__((visibility("hidden")));
void Unk_f48af0_call(Unk_f48af0*) __attribute__((visibility("hidden")));
void Unk_f48b30_call(const Unk_f48b30*, Unk_f48b30_arg1*) __attribute__((visibility("hidden")));
void Unk_f48b60_call(const Unk_f48b60*, Unk_f48b60_arg1*) __attribute__((visibility("hidden")));
void Unk_f48b90_call(const Unk_f48b90*) __attribute__((visibility("hidden")));
void Unk_f48bd0_call(Unk_f48bd0*) __attribute__((visibility("hidden")));
void Unk_f48c10_call(const Unk_f48c10*, Unk_f48c10_arg1*) __attribute__((visibility("hidden")));
void Unk_f48c40_call(const Unk_f48c40*, Unk_f48c40_arg1*) __attribute__((visibility("hidden")));

// 0x7100f46e90
bool Unk_f46e90(void* a0) {
    Unk_f46e90_Self* self = static_cast<Unk_f46e90_Self*>(a0);
    bool r0;
    {
        Unk_239a418_Ref<void> l0 = self->vf2();
        r0 = Unk_10ade50(0,
                         Unk_Temporary(Unk_23d4470_Callable(
                             &Unk_f48e70_call, &Unk_f48e90_call, &Unk_f48ed0_call, &Unk_f48f00_call,
                             Unk_Captures<Unk_f46e90_Self*, const Unk_239a418_Ref<void>>{
                                 self, Unk_239a418_Ref<void>(l0.m_ptr)})),
                         Unk_Temporary(Unk_23d4470_Callable(
                             &Unk_f48f30_call, &Unk_f48f70_call, &Unk_f48fb0_call, &Unk_f48fe0_call,
                             Unk_Captures<Unk_f46e90_Self*, const Unk_239a418_Ref<void>>{
                                 self, Unk_239a418_Ref<void>(l0.m_ptr)})));
    }
    return r0;
}

// 0x7100f471e0
bool Unk_f471e0(void* a0) {
    Unk_f471e0_Self* self = static_cast<Unk_f471e0_Self*>(a0);
    bool r0;
    {
        Unk_239a418_Ref<void> l0 = self->vf2();
        r0 = Unk_10ad610(0x200000001,
                         Unk_Temporary(Unk_23d4470_Callable(
                             &Unk_f48ad0_call, &Unk_f48af0_call, &Unk_f48b30_call, &Unk_f48b60_call,
                             Unk_Captures<Unk_f471e0_Self*, const Unk_239a418_Ref<void>>{
                                 self, Unk_239a418_Ref<void>(l0.m_ptr)})),
                         Unk_Temporary(Unk_23d4470_Callable(
                             &Unk_f48b90_call, &Unk_f48bd0_call, &Unk_f48c10_call, &Unk_f48c40_call,
                             Unk_Captures<Unk_f471e0_Self*, const Unk_239a418_Ref<void>>{
                                 self, Unk_239a418_Ref<void>(l0.m_ptr)})),
                         0, 0);
    }
    return r0;
}
