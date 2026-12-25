// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include <new>
#include "gflib3/Unk_VectorMath.h"

struct Unk_1139f10_Self;
struct Unk_1165dc0;
struct Unk_1167c30;
struct Unk_1167c40;
struct Unk_119ba10;
struct Unk_119ba10_arg1;
struct Unk_119ba20;
struct Unk_119ba20_arg1;
struct Unk_241b640;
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
    T* Get() const { return m_ptr; }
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
struct Unk_1199fd0_Localb0 {
    u64 field_0;
    u64 field_8;
    u8 _10[0x70];
};
PKMN_OFFSET_ASSERT(Unk_1199fd0_Localb0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1199fd0_Localb0, field_8, 0x8);
struct Unk_1199fd0_Self {
    u64 _0[0x16];
    float32x4_t field_b0;
    float32x4_t field_c0;
    u8 _d0[0x1];
    bool field_d1;
};
PKMN_OFFSET_ASSERT(Unk_1199fd0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1199fd0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_1199fd0_Self, field_d1, 0xd1);
struct Unk_1199fd0_Localb8_0 {
    u64 _0[0xb];
    void* field_58;
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_1199fd0_Localb8_0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1199fd0_Localb8_0, field_60, 0x60);
struct Unk_1167c30_Result {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1167c30_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1167c30_Result, field_8, 0x8);
struct Unk_1199fd0_Return {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1199fd0_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1199fd0_Return, field_8, 0x8);
void Unk_11611d0(u64, bool);
void* Unk_1197110(Unk_241b640*);
Unk_239a418_Ref<Unk_1199fd0_Localb8_0> Unk_113a4d0(const Unk_1139f10_Self*);
void Unk_1167780(void*, u64, void*);
void Unk_119b9f0(const u32*, u32**) __attribute__((visibility("hidden")));
void Unk_119ba00_update() __attribute__((visibility("hidden")));
void Unk_119ba10_set(const Unk_119ba10*, Unk_119ba10_arg1*) __attribute__((visibility("hidden")));
void Unk_119ba20_set(const Unk_119ba20*, Unk_119ba20_arg1*) __attribute__((visibility("hidden")));
Unk_1167c30_Result* Unk_1167c30_get(const Unk_1167c30*);
void Unk_1166030(void*, void*, void*);
u64 Unk_1165dc0_get(const Unk_1165dc0*);
u64 Unk_1167c40_getField60(const Unk_1167c40*);
template <class T0>
inline void Unk_1199fd0_Part(T0& p0) {
    Unk_1167780(
        p0->field_58, p0->field_60,
        Unk_Temporary(Unk_23d4470_Callable(&Unk_119b9f0, &Unk_119ba00_update, &Unk_119ba10_set,
                                           &Unk_119ba20_set, Unk_Captures<u32>{0})));
}

// 0x7101199fd0
Unk_1199fd0_Return Unk_1199fd0(void* a0) {
    Unk_1199fd0_Self* self = static_cast<Unk_1199fd0_Self*>(a0);
    Unk_11611d0(reinterpret_cast<u64>(Unk_1197110(reinterpret_cast<Unk_241b640*>(self))), true);
    Unk_1199fd0_Localb0 l1;
    Unk_239a418_Ref<Unk_1199fd0_Localb8_0> l0 = Unk_113a4d0(
        static_cast<const Unk_1139f10_Self*>(Unk_1197110(reinterpret_cast<Unk_241b640*>(self))));
    Unk_1199fd0_Localb8_0* p0 = l0.m_ptr;
    if (p0 != nullptr) {
        Unk_1199fd0_Part(p0);
        Unk_1167c30_Result* r0 = Unk_1167c30_get(reinterpret_cast<const Unk_1167c30*>(l0.m_ptr));
        u64 v0 = r0->field_0;
        u64 v1 = r0->field_8;
        l1.field_0 = v0;
        l1.field_8 = v1;
        float32x4_t l2;
        float32x4_t l3;
        Unk_1166030(&l2, &l3, &l1);
        float32x4_t v2 = Unk_Normalize(Unk_Cross(l3 - l2, float32x4_t{0.0f, 1.0f, 0.0f, 0.0f}));
        f32 v3 =
            static_cast<f32>(Unk_1165dc0_get(reinterpret_cast<const Unk_1165dc0*>(l0.m_ptr)) - 1) *
            1.5e+02f;
        f32 v4 = static_cast<f32>(
                     Unk_1167c40_getField60(reinterpret_cast<const Unk_1167c40*>(l0.m_ptr))) *
                 1.5e+02f;
        float32x4_t v5 = v2 * vdupq_n_f32(v4 + v4 - v3);
        self->field_b0 = l2 + v5;
        float32x4_t v6 = l3;
        self->field_d1 = false;
        self->field_c0 = v6 + v5;
        return {0x1867ad424ae2cffa, 0};
    }
    return {0x2e9553e24ac8ffca, 0};
}
