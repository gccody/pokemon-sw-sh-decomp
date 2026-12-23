// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_115a6e0;
struct Unk_117b920;
struct Unk_117b920_arg1;
struct Unk_117b930;
struct Unk_117b930_arg1;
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
struct Unk_117b750_Self_0 {
    u64 field_0;
    u8 _8[0x8];
    u64 field_10;
    u8 _18[0x8];
    u64 field_20;
    u8 _28[0x8];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_117b750_Self_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_117b750_Self_0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_117b750_Self_0, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_117b750_Self_0, field_30, 0x30);
struct Unk_117b750_Self {
    Unk_117b750_Self_0* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_117b750_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_117b750_Self, field_8, 0x8);
u64 Unk_115a6e0_getField308(const Unk_115a6e0*);
Unk_239a418_Ref<void> Unk_115ab80(Unk_27e9f48*, Unk_23d4470_Callable);
void Unk_117b860(void*, void*) __attribute__((visibility("hidden")));
void Unk_117b910_update() __attribute__((visibility("hidden")));
void Unk_117b920_set(const Unk_117b920*, Unk_117b920_arg1*) __attribute__((visibility("hidden")));
void Unk_117b930_set(const Unk_117b930*, Unk_117b930_arg1*) __attribute__((visibility("hidden")));

// 0x710117b750
void Unk_117b750(void* a0, void* a1) {
    Unk_117b750_Self* self = static_cast<Unk_117b750_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    Unk_117b750_Self_0* p0 = self->field_0;
    void* p1 = *p1_;
    u64 v0 = p0->field_0;
    u64 r0 = Unk_115a6e0_getField308(static_cast<const Unk_115a6e0*>(p1));
    if (v0 != r0 && p0->field_10 != Unk_115a6e0_getField308(static_cast<const Unk_115a6e0*>(p1)) &&
        p0->field_20 != Unk_115a6e0_getField308(static_cast<const Unk_115a6e0*>(p1)) &&
        p0->field_30 != Unk_115a6e0_getField308(static_cast<const Unk_115a6e0*>(p1))) {
        return;
    }
    Unk_115ab80(static_cast<Unk_27e9f48*>(p1),
                Unk_23d4470_Callable(&Unk_117b860, &Unk_117b910_update, &Unk_117b920_set,
                                     &Unk_117b930_set, Unk_Captures<u64>{self->field_8}));
}
