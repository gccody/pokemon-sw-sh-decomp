// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
struct Unk_fa9340;
struct Unk_fb1c10;
struct Unk_fb1c10_arg1;
struct Unk_fb1c20;
struct Unk_fb1c20_arg1;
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
struct Unk_fb08e0_Self {
    u32 _0[0x1f];
    u32 field_7c;
    u8 _80[0x10];
    void* field_90;
    u8 _98[0x28];
    u8 field_c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_fb08e0_Self, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_fb08e0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_fb08e0_Self, field_c0, 0xc0);
struct Unk_2401d00 {
    Unk_2401d00() {}
    Unk_2401d00(const Unk_2401d00&);
};
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
bool Unk_f9df70(u64, u32);
void Unk_fa98b0(void*);
void Unk_fa9340_update(Unk_fa9340*, u32, void*, void*, void*);
void Unk_fb1b80(void*) __attribute__((visibility("hidden")));
void Unk_fb1c00_update() __attribute__((visibility("hidden")));
void Unk_fb1c10_set(const Unk_fb1c10*, Unk_fb1c10_arg1*) __attribute__((visibility("hidden")));
void Unk_fb1c20_set(const Unk_fb1c20*, Unk_fb1c20_arg1*) __attribute__((visibility("hidden")));
void Unk_fb1c30_update() __attribute__((visibility("hidden")));
void Unk_fb1c40_update() __attribute__((visibility("hidden")));
void Unk_fb1c50_update() __attribute__((visibility("hidden")));
void Unk_fb1c60_update() __attribute__((visibility("hidden")));

// 0x7100fb08e0
void Unk_fb08e0(void* a0) {
    Unk_fb08e0_Self* self = static_cast<Unk_fb08e0_Self*>(a0);
    u64 l2;
    bool r0;
    {
        Unk_239a418_Ref<Unk_2401d00> l0 =
            self->field_90 != nullptr
                ? Unk_Lock<Unk_2401d00>(static_cast<Unk_239a418_Handle*>(self->field_90))
                : Unk_239a418_Ref<Unk_2401d00>();
        r0 = Unk_f9df70(reinterpret_cast<u64>(l0.m_ptr), 0);
    }
    if (r0) {
        Unk_fa98b0(self->field_c0);
        return;
    }
    bool r1;
    {
        Unk_239a418_Ref<Unk_2401d00> l1 =
            self->field_90 != nullptr
                ? Unk_Lock<Unk_2401d00>(static_cast<Unk_239a418_Handle*>(self->field_90))
                : Unk_239a418_Ref<Unk_2401d00>();
        r1 = Unk_f9df70(reinterpret_cast<u64>(l1.m_ptr), 2);
    }
    if (!r1) {
        return;
    }
    l2 = 0x6b23fa5e5a9a208b;
    Unk_fa9340_update(
        reinterpret_cast<Unk_fa9340*>(self->field_c0), 0, &l2,
        Unk_Temporary(Unk_23d4470_Callable(&Unk_fb1b80, &Unk_fb1c00_update, &Unk_fb1c10_set,
                                           &Unk_fb1c20_set, Unk_Captures<Unk_fb08e0_Self*>{self})),
        Unk_Temporary(Unk_23d4470_Callable(&Unk_fb1c30_update, &Unk_fb1c40_update,
                                           &Unk_fb1c50_update, &Unk_fb1c60_update,
                                           Unk_Captures<>{})));
    self->field_7c = 3;
}
