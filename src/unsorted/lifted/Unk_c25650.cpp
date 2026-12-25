// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include <new>

struct Unk_b4c070;
struct Unk_c25e80;
struct Unk_c25ec0;
struct Unk_c25ec0_arg1;
struct Unk_c25ef0;
struct Unk_c25ef0_arg1;
template <typename>
struct Unk_239a418_Ref;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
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
inline bool Unk_IsAlive(void* handle) {
    return __atomic_load_n(reinterpret_cast<s32*>(static_cast<u8*>(handle) + 0x54),
                           __ATOMIC_ACQUIRE) != 0;
}
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_LockAs(void* handle) {
    u8* at = static_cast<u8*>(handle);
    s32* references = reinterpret_cast<s32*>(at + 0x54);
    s32 count = __atomic_load_n(references, __ATOMIC_RELAXED);
    if (count == 0)
        return Unk_239a418_Ref<T>();
    do {
        if (!Unk_IsKind(*reinterpret_cast<Unk_239a418_Type**>(at + 0x58), T::Unk_GetType()))
            return Unk_239a418_Ref<T>();
        if (__atomic_compare_exchange_n(references, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            Unk_239a418_Ref<T> result;
            u8* object = *reinterpret_cast<u8**>(at + 0x60);
            result.m_ptr = object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<T>();
}
struct Unk_24ba4e0_Data_0_218;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x43];
    Unk_24ba4e0_Data_0_218* field_218;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_218, 0x218);
struct Unk_24ba5a8_Data_0_78;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xf];
    Unk_24ba5a8_Data_0_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_78, 0x78);
struct Unk_c25650_Self_0_278 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_c25650_Self_0_278, field_58, 0x58);
struct Unk_24ba4e0_Data_0_218 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_218, field_48, 0x48);
struct Unk_24ba5a8_Data_0_78 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_78, field_48, 0x48);
struct Unk_c25650_Self_0 {
    u64 _0[0x4f];
    Unk_c25650_Self_0_278* field_278;
};
PKMN_OFFSET_ASSERT(Unk_c25650_Self_0, field_278, 0x278);
struct Unk_d25bd0_Result {
    u64 _0[0x14];
    u64 field_a0;
    u64 field_a8;
    float32x4_t field_b0;
    u8 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_d25bd0_Result, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d25bd0_Result, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_d25bd0_Result, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d25bd0_Result, field_c0, 0xc0);
struct Unk_27d6178_Data_0_50 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_27d6178_Data_0_50, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_27d6178_Data_0_50, field_54, 0x54);
struct Unk_23df930 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23e9640 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23df930::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23e9640, field_48, 0x48);
struct Unk_1f07bd0_Data {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1f07bd0_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f07bd0_Data, field_8, 0x8);
struct Unk_27d6178_Data_0 {
    u64 _0[0xa];
    Unk_27d6178_Data_0_50* field_50;
};
PKMN_OFFSET_ASSERT(Unk_27d6178_Data_0, field_50, 0x50);
void Unk_c258c0(void*, bool);
void Unk_c25d10(void*, void*) __attribute__((visibility("hidden")));
void Unk_c25e80_call(Unk_c25e80*) __attribute__((visibility("hidden")));
void Unk_c25ec0_call(const Unk_c25ec0*, Unk_c25ec0_arg1*) __attribute__((visibility("hidden")));
void Unk_c25ef0_set(Unk_c25ef0*, Unk_c25ef0_arg1*) __attribute__((visibility("hidden")));
Unk_239a418_Ref<void> Unk_b4c070_call(const Unk_b4c070*);
void Unk_b75230(u64, u8, void*);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
Unk_d25bd0_Result* Unk_d25bd0();
void Unk_ca8570_call(void*);
void Unk_d36930(void*);
extern f32 Unk_1b14d88 __attribute__((visibility("hidden")));
extern Unk_1f07bd0_Data Unk_1f07bd0;
extern Unk_27d6178_Data_0* Unk_27d6178;
template <class T0, class T1>
inline void Unk_c25650_Part(T0& v0, T1& l0) {
    Unk_239a418_Ref<void> l1 = Unk_b4c070_call(reinterpret_cast<const Unk_b4c070*>(
        Unk_239a418_Ref<Unk_24ba5a8_Data_0_78>(
            reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_78>&>(Unk_24ba5a8->field_78))
            .m_ptr));
    Unk_b75230(reinterpret_cast<u64>(l1.m_ptr), v0, &l0);
}

// 0x7100c25650
void Unk_c25650(void* a0) {
    Unk_c25650_Self_0** self = static_cast<Unk_c25650_Self_0**>(a0);
    Unk_239a418_Ref<Unk_24ba4e0_Data_0_218> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_218>&>(Unk_24ba4e0->field_218));
    u8 v0 = (*self)->field_278->field_58;
    Unk_c258c0(self, false);
    {
        Unk_23d4470_Callable l0(
            &Unk_c25d10, &Unk_c25e80_call, &Unk_c25ec0_call, &Unk_c25ef0_set,
            Unk_Captures<Unk_c25650_Self_0**, Unk_239a418_Ref<Unk_24ba4e0_Data_0_218>>{
                self, Unk_239a418_Ref<Unk_24ba4e0_Data_0_218>(p0.m_ptr)});
        Unk_c25650_Part(v0, l0);
    }
}

// 0x7100c27fe0
void Unk_c27fe0() {
    Unk_d25bd0_Result* r0 = Unk_d25bd0();
    if (r0 != nullptr) {
        r0->field_b0 =
            float32x4_t{1.12e+03f, *reinterpret_cast<f32*>(reinterpret_cast<u8*>(r0) + 0xb4),
                        Unk_1b14d88, 0.0f};
        u64 v0 = Unk_1f07bd0.field_0;
        u64 v1 = Unk_1f07bd0.field_8;
        r0->field_a0 = v0;
        r0->field_a8 = v1;
        r0->field_c0 = 1;
    }
    Unk_27d6178_Data_0* p0 = Unk_27d6178;
    if (p0 == nullptr) {
        return;
    }
    const Unk_239a418_Ref<Unk_27d6178_Data_0_50>& w1 =
        reinterpret_cast<const Unk_239a418_Ref<Unk_27d6178_Data_0_50>&>(p0->field_50);
    if (w1.Get() == nullptr) {
        return;
    }
    Unk_239a418_Ref<Unk_27d6178_Data_0_50> p1(w1);
    if (Unk_IsAlive(p1.m_ptr)) {
        Unk_ca8570_call(p0);
        Unk_239a418_Ref<Unk_23e9640> r1 = Unk_LockAs<Unk_23e9640>(p1.m_ptr);
        Unk_d36930(r1.m_ptr);
    }
}
