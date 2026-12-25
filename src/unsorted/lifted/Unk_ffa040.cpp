// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_6ce3d0_Callable;
struct Unk_ffb180;
struct Unk_ffb1c0;
struct Unk_ffb1c0_arg1;
struct Unk_ffb1f0;
struct Unk_ffb1f0_arg1;
struct Unk_ffb3e0;
struct Unk_ffb420;
struct Unk_ffb420_arg1;
struct Unk_ffb450;
struct Unk_ffb450_arg1;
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
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_ffa040_Self_58;
struct Unk_ffa040_Self {
    u64 _0[0xb];
    Unk_ffa040_Self_58* field_58;
    u8 _60[0x10];
    u32 field_70;
};
PKMN_OFFSET_ASSERT(Unk_ffa040_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_ffa040_Self, field_70, 0x70);
struct Unk_ffa040_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ffa040_Self_58, field_48, 0x48);
bool Unk_1101540(const Unk_6ce3d0_Callable&, const Unk_6ce3d0_Callable&);
void Unk_ffb0f0(void*) __attribute__((visibility("hidden")));
void Unk_ffb180_call(Unk_ffb180*) __attribute__((visibility("hidden")));
void Unk_ffb1c0_call(const Unk_ffb1c0*, Unk_ffb1c0_arg1*) __attribute__((visibility("hidden")));
void Unk_ffb1f0_call(const Unk_ffb1f0*, Unk_ffb1f0_arg1*) __attribute__((visibility("hidden")));
void Unk_ffb220(void*, void*) __attribute__((visibility("hidden")));
void Unk_ffb3e0_call(Unk_ffb3e0*) __attribute__((visibility("hidden")));
void Unk_ffb420_call(const Unk_ffb420*, Unk_ffb420_arg1*) __attribute__((visibility("hidden")));
void Unk_ffb450_call(const Unk_ffb450*, Unk_ffb450_arg1*) __attribute__((visibility("hidden")));

// 0x7100ffa040
bool Unk_ffa040(void* a0) {
    Unk_ffa040_Self* self = static_cast<Unk_ffa040_Self*>(a0);
    bool v0;
    if (self->field_70 == 1) {
        bool r0;
        {
            Unk_239a418_Ref<Unk_ffa040_Self_58> p0(
                reinterpret_cast<const Unk_239a418_Ref<Unk_ffa040_Self_58>&>(self->field_58));
            r0 = Unk_1101540(
                *reinterpret_cast<const Unk_6ce3d0_Callable*>(Unk_Temporary(Unk_23d4470_Callable(
                    &Unk_ffb0f0, &Unk_ffb180_call, &Unk_ffb1c0_call, &Unk_ffb1f0_call,
                    Unk_Captures<Unk_ffa040_Self*, const Unk_239a418_Ref<Unk_ffa040_Self_58>>{
                        self, Unk_239a418_Ref<Unk_ffa040_Self_58>(p0.m_ptr)}))),
                *reinterpret_cast<const Unk_6ce3d0_Callable*>(Unk_Temporary(Unk_23d4470_Callable(
                    &Unk_ffb220, &Unk_ffb3e0_call, &Unk_ffb420_call, &Unk_ffb450_call,
                    Unk_Captures<Unk_ffa040_Self*, const Unk_239a418_Ref<Unk_ffa040_Self_58>>{
                        self, Unk_239a418_Ref<Unk_ffa040_Self_58>(p0.m_ptr)}))));
        }
        v0 = r0;
    } else {
        v0 = false;
    }
    return v0;
}

struct Unk_ffaf80;
struct Unk_ffafc0;
struct Unk_ffafc0_arg1;
struct Unk_ffaff0;
struct Unk_ffaff0_arg1;
struct Unk_ffb050;
struct Unk_ffb090;
struct Unk_ffb090_arg1;
struct Unk_ffb0c0;
struct Unk_ffb0c0_arg1;
struct Unk_ffa300_Self_58;
struct Unk_ffa300_Self {
    u64 _0[0xb];
    Unk_ffa300_Self_58* field_58;
};
struct Unk_ffa300_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
bool Unk_10ab170(const Unk_6ce3d0_Callable&, const Unk_6ce3d0_Callable&);
void Unk_ffaf40(void*) __attribute__((visibility("hidden")));
void Unk_ffaf80_call(Unk_ffaf80*) __attribute__((visibility("hidden")));
void Unk_ffafc0_call(const Unk_ffafc0*, Unk_ffafc0_arg1*) __attribute__((visibility("hidden")));
void Unk_ffaff0_call(const Unk_ffaff0*, Unk_ffaff0_arg1*) __attribute__((visibility("hidden")));
void Unk_ffb020(void*) __attribute__((visibility("hidden")));
void Unk_ffb050_call(Unk_ffb050*) __attribute__((visibility("hidden")));
void Unk_ffb090_call(const Unk_ffb090*, Unk_ffb090_arg1*) __attribute__((visibility("hidden")));
void Unk_ffb0c0_call(const Unk_ffb0c0*, Unk_ffb0c0_arg1*) __attribute__((visibility("hidden")));

// 0x7100ffa300
bool Unk_ffa300(void* a0) {
    Unk_ffa300_Self* self = static_cast<Unk_ffa300_Self*>(a0);
    bool r0;
    {
        Unk_239a418_Ref<Unk_ffa300_Self_58> p0(
            reinterpret_cast<const Unk_239a418_Ref<Unk_ffa300_Self_58>&>(self->field_58));
        r0 = Unk_10ab170(
            *reinterpret_cast<const Unk_6ce3d0_Callable*>(Unk_Temporary(Unk_23d4470_Callable(
                &Unk_ffaf40, &Unk_ffaf80_call, &Unk_ffafc0_call, &Unk_ffaff0_call,
                Unk_Captures<Unk_ffa300_Self*, const Unk_239a418_Ref<Unk_ffa300_Self_58>>{
                    self, Unk_239a418_Ref<Unk_ffa300_Self_58>(p0.m_ptr)}))),
            *reinterpret_cast<const Unk_6ce3d0_Callable*>(Unk_Temporary(Unk_23d4470_Callable(
                &Unk_ffb020, &Unk_ffb050_call, &Unk_ffb090_call, &Unk_ffb0c0_call,
                Unk_Captures<Unk_ffa300_Self*, const Unk_239a418_Ref<Unk_ffa300_Self_58>>{
                    self, Unk_239a418_Ref<Unk_ffa300_Self_58>(p0.m_ptr)}))));
    }
    return r0;
}
