// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_bb5770;
struct Unk_bb57b0;
struct Unk_bb57b0_arg1;
struct Unk_bb57e0;
struct Unk_bb57e0_arg1;
struct Unk_bb5840;
struct Unk_bb5880;
struct Unk_bb5880_arg1;
struct Unk_bb58b0;
struct Unk_bb58b0_arg1;
struct Unk_bb5920;
struct Unk_bb5960;
struct Unk_bb5960_arg1;
struct Unk_bb5990;
struct Unk_bb5990_arg1;
struct Unk_bb59f0;
struct Unk_bb5a30;
struct Unk_bb5a30_arg1;
struct Unk_bb5a60;
struct Unk_bb5a60_arg1;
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
struct Unk_bb2f70_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
    u8 _8[0x1d8];
    u64 field_1e0;
};
PKMN_OFFSET_ASSERT(Unk_bb2f70_Self, field_1e0, 0x1e0);
struct Unk_bb3120_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
};
bool Unk_10ad610(u64, void*, void*, bool, bool);
void Unk_bb5730(void*) __attribute__((visibility("hidden")));
void Unk_bb5770_call(Unk_bb5770*) __attribute__((visibility("hidden")));
void Unk_bb57b0_call(const Unk_bb57b0*, Unk_bb57b0_arg1*) __attribute__((visibility("hidden")));
void Unk_bb57e0_call(const Unk_bb57e0*, Unk_bb57e0_arg1*) __attribute__((visibility("hidden")));
void Unk_bb5810(void*) __attribute__((visibility("hidden")));
void Unk_bb5840_call(Unk_bb5840*) __attribute__((visibility("hidden")));
void Unk_bb5880_call(const Unk_bb5880*, Unk_bb5880_arg1*) __attribute__((visibility("hidden")));
void Unk_bb58b0_call(const Unk_bb58b0*, Unk_bb58b0_arg1*) __attribute__((visibility("hidden")));
bool Unk_10ade50(bool, void*, void*);
void Unk_bb58e0(void*) __attribute__((visibility("hidden")));
void Unk_bb5920_call(Unk_bb5920*) __attribute__((visibility("hidden")));
void Unk_bb5960_call(const Unk_bb5960*, Unk_bb5960_arg1*) __attribute__((visibility("hidden")));
void Unk_bb5990_call(const Unk_bb5990*, Unk_bb5990_arg1*) __attribute__((visibility("hidden")));
void Unk_bb59c0(void*) __attribute__((visibility("hidden")));
void Unk_bb59f0_call(Unk_bb59f0*) __attribute__((visibility("hidden")));
void Unk_bb5a30_call(const Unk_bb5a30*, Unk_bb5a30_arg1*) __attribute__((visibility("hidden")));
void Unk_bb5a60_call(const Unk_bb5a60*, Unk_bb5a60_arg1*) __attribute__((visibility("hidden")));

// 0x7100bb2f70
bool Unk_bb2f70(void* a0) {
    Unk_bb2f70_Self* self = static_cast<Unk_bb2f70_Self*>(a0);
    if (self->field_1e0 == 0) {
        self->field_1e0 = 0;
    }
    bool r0;
    {
        Unk_239a418_Ref<void> l0 = self->vf2();
        r0 = Unk_10ad610(0x100000001,
                         Unk_Temporary(Unk_23d4470_Callable(
                             &Unk_bb5730, &Unk_bb5770_call, &Unk_bb57b0_call, &Unk_bb57e0_call,
                             Unk_Captures<Unk_bb2f70_Self*, const Unk_239a418_Ref<void>>{
                                 self, Unk_239a418_Ref<void>(l0.m_ptr)})),
                         Unk_Temporary(Unk_23d4470_Callable(
                             &Unk_bb5810, &Unk_bb5840_call, &Unk_bb5880_call, &Unk_bb58b0_call,
                             Unk_Captures<Unk_bb2f70_Self*, const Unk_239a418_Ref<void>>{
                                 self, Unk_239a418_Ref<void>(l0.m_ptr)})),
                         0, 0);
    }
    return r0;
}

// 0x7100bb3120
bool Unk_bb3120(void* a0) {
    Unk_bb3120_Self* self = static_cast<Unk_bb3120_Self*>(a0);
    bool r0;
    {
        Unk_239a418_Ref<void> l0 = self->vf2();
        r0 = Unk_10ade50(0,
                         Unk_Temporary(Unk_23d4470_Callable(
                             &Unk_bb58e0, &Unk_bb5920_call, &Unk_bb5960_call, &Unk_bb5990_call,
                             Unk_Captures<Unk_bb3120_Self*, const Unk_239a418_Ref<void>>{
                                 self, Unk_239a418_Ref<void>(l0.m_ptr)})),
                         Unk_Temporary(Unk_23d4470_Callable(
                             &Unk_bb59c0, &Unk_bb59f0_call, &Unk_bb5a30_call, &Unk_bb5a60_call,
                             Unk_Captures<Unk_bb3120_Self*, const Unk_239a418_Ref<void>>{
                                 self, Unk_239a418_Ref<void>(l0.m_ptr)})));
    }
    return r0;
}
