// Scope: common
// Asks a view for its step and moves a pair of numbers (+0x350, +0x354) by it: added or
// multiplied, by the mode at +0x35c. The same code as
// src/unsorted/lifted/Unk_bd98c0.cpp, whose numbers are two vectors. Placeholder names:
// rename once the classes are known.
#include <arm_neon.h>
#include <types.h>
#include <new>

struct Unk_239a498;
struct Unk_23d2018;
struct Unk_bd9dc0;
struct Unk_bd9dc0_arg1;
struct Unk_bd9dd0;
struct Unk_bd9dd0_arg1;
struct Unk_ede1d0;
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
template <typename T>
inline T Unk_Get(const T& member) {
    return member;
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
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f7d18 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23f7d18, field_48, 0x48);
struct Unk_23f7d18_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bdaf10_Local48_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_bdaf10_Local48_0, field_54, 0x54);
struct Unk_bdaf10_Local70;
struct Unk_d0c0_String {
    Unk_bdaf10_Local70 Unk_5cfaf0() const;
};
struct Unk_bdaf10_Local70_18;
struct Unk_bdaf10_Local70 {
    u64 field_0;
    u64 field_8;
    u8 _10[0x8];
    Unk_bdaf10_Local70_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_bdaf10_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_bdaf10_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_bdaf10_Local70, field_18, 0x18);
struct Unk_bdaf10_Local70_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bdaf10_Self_0 {
    u64 _0[0x69];
    u8 field_348[0x8];
    float32x4_t field_350;
    float32x4_t field_360;
    u8 _370[0x10];
    u32 field_380;
};
PKMN_OFFSET_ASSERT(Unk_bdaf10_Self_0, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_bdaf10_Self_0, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_bdaf10_Self_0, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_bdaf10_Self_0, field_380, 0x380);
struct Unk_bdaf10_Local70_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bdaf10_Local70_18, field_48, 0x48);
struct Unk_bdaf10_Local38_0 {
    u64 _0[0xa];
    u8 field_50[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bdaf10_Local38_0, field_50, 0x50);
Unk_239a418_Ref<Unk_bdaf10_Local38_0> Unk_be7240(void*);
template <class T0>
bool Unk_61a530(Unk_239a498*);
Unk_239a418_Ref<Unk_bdaf10_Local48_0> Unk_b8c9e0(void*);
struct Unk_ede180;
void Unk_ede180_call(const Unk_ede180*, u64, u64);
void Unk_bdb3f0(void*);
void Unk_bdb400();
void Unk_bdb410(const Unk_bd9dc0*, Unk_bd9dc0_arg1*);
void Unk_bdb420(const Unk_bd9dd0*, Unk_bd9dd0_arg1*);
bool Unk_ede1d0_call(const Unk_ede1d0*, void*, void*);

struct Unk_bdaf10_Range {
    u8 _0[0x350];
    f32 field_350;
    f32 field_354;
    u8 _358[4];
    u32 field_35c;
};
PKMN_OFFSET_ASSERT(Unk_bdaf10_Range, field_35c, 0x35c);

// 0x7100bdaf10
void Unk_bdaf10(void* a0) {
    Unk_bdaf10_Self_0** self = static_cast<Unk_bdaf10_Self_0**>(a0);
    Unk_bdaf10_Self_0* p0 = Unk_Get(*self);
    Unk_239a418_Ref<Unk_bdaf10_Local38_0> l0 = Unk_be7240(p0);
    Unk_bdaf10_Local38_0* p1 = l0.m_ptr;
    if (p1 == nullptr) {
        return;
    }
    if (Unk_61a530<Unk_23d2018>(reinterpret_cast<Unk_239a498*>(p1->field_50))) {
        {
            Unk_239a418_Ref<Unk_bdaf10_Local48_0> l1 = Unk_b8c9e0(p1);
            Unk_bdaf10_Local48_0* p2 = l1.m_ptr;
            if (p2 != nullptr) {
                Unk_239a418_Ref<Unk_23f7d18> r0 = Unk_LockAs<Unk_23f7d18>(p2);
            }
        }
        Unk_239a418_Ref<Unk_bdaf10_Local48_0> l2 = Unk_b8c9e0(p1);
        Unk_bdaf10_Local48_0* p3 = l2.m_ptr;
        if (p3 != nullptr) {
            if (__atomic_load_n(&p3->field_54, __ATOMIC_ACQUIRE) != 0) {
                Unk_bdaf10_Local48_0* p4 = l2.m_ptr;
                Unk_23f7d18* p5;
                if (p4 != nullptr) {
                    Unk_23f7d18* r1 = Unk_LockAs<Unk_23f7d18>(p4).Release();
                    p5 = r1;
                } else {
                    p5 = nullptr;
                }
                Unk_23f7d18* p6;
                if (p5 == nullptr) {
                    p6 = nullptr;
                } else {
                    p6 = p5;
                }
                {
                    Unk_bdaf10_Local70 l3 =
                        reinterpret_cast<Unk_d0c0_String*>(p0->field_348)->Unk_5cfaf0();
                    Unk_ede180_call(reinterpret_cast<const Unk_ede180*>(p6),
                                    reinterpret_cast<u64>(&l3),
                                    reinterpret_cast<u64>(Unk_Temporary(Unk_23d4470_Callable(
                                        &Unk_bdb3f0, &Unk_bdb400, &Unk_bdb410, &Unk_bdb420,
                                        Unk_Captures<Unk_bdaf10_Self_0*>{p0}))));
                    Unk_bdaf10_Local70_18* p7 = l3.field_18;
                    if (p7 != nullptr) {
                        reinterpret_cast<Unk_bdaf10_Local70_18_48*>(&p7->field_48)->vf3();
                        l3.field_18 = nullptr;
                    }
                    if (p6 != nullptr) {
                        reinterpret_cast<Unk_23f7d18_Object_48*>(&p6->field_48)->vf3();
                    }
                }
                f32 value = 0.0f;
                Unk_bdaf10_Local48_0* p8 = l2.m_ptr;
                Unk_23f7d18* p9;
                if (p8 != nullptr) {
                    Unk_23f7d18* r2 = Unk_LockAs<Unk_23f7d18>(p8).Release();
                    p9 = r2;
                } else {
                    p9 = nullptr;
                }
                Unk_23f7d18* p10;
                if (p9 == nullptr) {
                    p10 = nullptr;
                } else {
                    p10 = p9;
                }
                Unk_bdaf10_Local70 l4 =
                    reinterpret_cast<Unk_d0c0_String*>(p0->field_348)->Unk_5cfaf0();
                bool r3 = Unk_ede1d0_call(reinterpret_cast<const Unk_ede1d0*>(p10), &l4, &value);
                Unk_bdaf10_Local70_18* p11 = l4.field_18;
                if (p11 != nullptr) {
                    reinterpret_cast<Unk_bdaf10_Local70_18_48*>(&p11->field_48)->vf3();
                    l4.field_18 = nullptr;
                }
                if (p10 != nullptr) {
                    reinterpret_cast<Unk_23f7d18_Object_48*>(&p10->field_48)->vf3();
                }
                Unk_bdaf10_Range* range = reinterpret_cast<Unk_bdaf10_Range*>(p0);
                switch (range->field_35c) {
                    case 1:
                        range->field_350 = value + range->field_350;
                        range->field_354 = value + range->field_354;
                        break;
                    case 2:
                        if (!r3)
                            value = 1.0f;
                        range->field_350 = value * range->field_350;
                        range->field_354 = value * range->field_354;
                        break;
                }
            }
        }
    }
}
