// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_23f4760;
struct Unk_8ffe50;
struct Unk_8ffe80;
struct Unk_8ffe80_arg1;
struct Unk_8ffe90;
struct Unk_8ffe90_arg1;
struct Unk_e83430;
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
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
};
struct Unk_8ff9a0_Self;
struct Unk_8ff9a0_Local40 {
    Unk_8ff9a0_Self* field_0;
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_8ff9a0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8ff9a0_Local40, field_8, 0x8);
struct Unk_239a418;
struct Unk_8ff9a0_Self {
    u64 _0[0x2];
    void* field_10;
    u8 _18[0xe8];
    void* field_100;
    u64 field_108;
    u8 _110[0x10];
    u32 field_120;
    u8 _124[0x4];
    u8 field_128[0x8];
    u64 field_130;
    u8 field_138[0x8];
    u64 field_140;
    u8 field_148[0x8];
    u8 field_150[0x18];
    Unk_239a418* field_168;
};
PKMN_OFFSET_ASSERT(Unk_8ff9a0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_8ff9a0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_8ff9a0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_8ff9a0_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_8ff9a0_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_8ff9a0_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_8ff9a0_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_8ff9a0_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_8ff9a0_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_8ff9a0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_8ff9a0_Self, field_168, 0x168);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
void Unk_8f19b0(void*, const u64&, Unk_239a418_Ref<Unk_239a418>, const u64&, u32);
void Unk_8ffb40(void*, u64, void*);
void Unk_e83430_call(const Unk_e83430*, void*);
void Unk_e83540(Unk_23f4760*, const u64&, const Unk_23d4470_Callable&);
void Unk_8ffe50_call(const Unk_8ffe50*) __attribute__((visibility("hidden")));
void Unk_8ffe70_update() __attribute__((visibility("hidden")));
void Unk_8ffe80_set(const Unk_8ffe80*, Unk_8ffe80_arg1*) __attribute__((visibility("hidden")));
void Unk_8ffe90_set(const Unk_8ffe90*, Unk_8ffe90_arg1*) __attribute__((visibility("hidden")));

// 0x71008ff9a0
void Unk_8ff9a0(void* a0) {
    Unk_8ff9a0_Self* self = static_cast<Unk_8ff9a0_Self*>(a0);
    u32 v0 = self->field_120;
    void* p0 = self->field_100;
    void* p1 = self->field_10;
    void* p2 = static_cast<Unk_Stride<0x28>*>(p0) + v0;
    Unk_8ff9a0_Local40 l0;
    l0.field_0 = self;
    l0.field_8 = p1;
    Unk_8f19b0(p1, *reinterpret_cast<u64*>(self->field_128),
               Unk_239a418_Ref<Unk_239a418>(self->field_168), *static_cast<u64*>(p2), 0xa);
    Unk_8ffb40(&l0, self->field_130, p2);
    u32 v1 = self->field_120;
    u32 v2 = v1 + 1;
    u64 v3 = self->field_108;
    u64 v4 = static_cast<u64>(v2) - static_cast<u64>(v2) / v3 * v3;
    self->field_120 = static_cast<u32>(v4);
    if (v1 == static_cast<u32>(v4)) {
        Unk_e83430_call(static_cast<const Unk_e83430*>(p1), self->field_148);
        return;
    }
    void* p3 = static_cast<Unk_Stride<0x28>*>(self->field_100) + v4;
    Unk_8f19b0(p1, *reinterpret_cast<u64*>(self->field_138),
               Unk_239a418_Ref<Unk_239a418>(self->field_168), *static_cast<u64*>(p3), 0xa);
    Unk_8ffb40(&l0, self->field_140, p3);
    Unk_e83540(static_cast<Unk_23f4760*>(p1), *reinterpret_cast<u64*>(self->field_150),
               Unk_23d4470_Callable(&Unk_8ffe50_call, &Unk_8ffe70_update, &Unk_8ffe80_set,
                                    &Unk_8ffe90_set, Unk_Captures<Unk_8ff9a0_Self*>{self}));
}
