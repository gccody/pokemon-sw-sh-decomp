// Scope: common
#include <types.h>
#include <new>
struct Unk_9a71d0;
struct Unk_a65320;
struct Unk_a65320_arg1;
struct Unk_a65330;
struct Unk_a65330_arg1;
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
struct Unk_23c4ef0_List;
struct Unk_23c4ef0_Owner {
    u32 Unk_952670(u32, s32);
    u64 _0[0x1b];
    void* field_d8;
    u8 _e0[0x450];
    Unk_23c4ef0_List* field_530;
};
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_530, 0x530);
struct Unk_239a418;
struct Unk_New {
    Unk_239a418* Unk_a65340(void*, void*, void*, void*, void*, void*);
};
struct Unk_23c4ef0_List {
    void Unk_142a660(Unk_239a418_Ref<Unk_239a418>, u32);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23c4ef0_List, field_48, 0x48);
struct Unk_239a418 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_48, 0x48);
struct Unk_a3ae20_S0 {
    u64 _0[0xa];
    f32 field_50;
};
PKMN_OFFSET_ASSERT(Unk_a3ae20_S0, field_50, 0x50);
struct Unk_a3ae20_Arg2 {
    u64 _0[0x1];
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_a3ae20_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a3ae20_Arg2, field_c, 0xc);
void Unk_140bc80(void*, void*, u32);
void Unk_140bd40(void*, void*, u32);
void Unk_140b690(u64, void*, u32);
bool Unk_960610(void*, u32, u32);
void Unk_a65300(void*, void*) __attribute__((visibility("hidden")));
void Unk_a65310_update() __attribute__((visibility("hidden")));
void Unk_a65320_set(const Unk_a65320*, Unk_a65320_arg1*) __attribute__((visibility("hidden")));
void Unk_a65330_set(const Unk_a65330*, Unk_a65330_arg1*) __attribute__((visibility("hidden")));
void Unk_9a71d0_set(Unk_9a71d0*, f32);
template <class A0, class A1, class A2, class A3, class A4, class A5>
inline Unk_239a418_Ref<Unk_239a418> Unk_a3ae20_Forward(A0 v0,
                                                       A1 v1,
                                                       A2&& v2,
                                                       A3 v3,
                                                       A4 v4,
                                                       A5&& v5) {
    return Unk_239a418_Ref<Unk_239a418>(Unk_New().Unk_a65340(v0, v1, &v2, v3, v4, &v5));
}

// 0x7100a3ae20
void Unk_a3ae20(void* a0, void* a1, void* a2, u32 a3) {
    Unk_a3ae20_Arg2* p2_ = static_cast<Unk_a3ae20_Arg2*>(a2);
    u32 l0;
    l0 = static_cast<s32>(p2_->field_c - p2_->field_8) / 2;
    f32 l1;
    Unk_140bc80(a0, &l1, 1);
    u8 l3;
    u8 l2;
    Unk_140bd40(a0, &l2, 1);
    Unk_140bd40(a0, &l3, 1);
    u32 l4;
    Unk_140b690(reinterpret_cast<u64>(a0), &l4, 1);
    u32 l5;
    Unk_140b690(reinterpret_cast<u64>(a0), &l5, 1);
    Unk_a3ae20_S0* p0 = reinterpret_cast<Unk_a3ae20_S0*>(
        *reinterpret_cast<u64*>(static_cast<u8*>(a1) + (a3 == 1 ? 0x4c8 : 0x4a8)));
    if (l3 != 0) {
        u32 r0 = static_cast<Unk_23c4ef0_Owner*>(a1)->Unk_952670(l4, 0);
        if (!Unk_960610(a1, r0, r0)) {
            l1 = -l1;
        }
    }
    if (l2 != 0) {
        l1 = p0->field_50 + l1;
    }
    if (l0 != 0) {
        {
            Unk_23d4470_Callable l6(&Unk_a65300, &Unk_a65310_update, &Unk_a65320_set,
                                    &Unk_a65330_set, Unk_Captures<Unk_a3ae20_S0*>{p0});
            Unk_239a418_Ref<Unk_239a418> r1(
                Unk_a3ae20_Forward(static_cast<Unk_23c4ef0_Owner*>(a1)->field_d8, &l6,
                                   static_cast<f32>(p0->field_50), &l1, &l0, static_cast<u32>(l5)));
            Unk_239a418_Ref<Unk_23c4ef0_List> p1(static_cast<Unk_23c4ef0_Owner*>(a1)->field_530);
            p1.m_ptr->Unk_142a660(Unk_239a418_Ref<Unk_239a418>(r1.m_ptr), 0x40);
        }
        return;
    }
    Unk_9a71d0_set(reinterpret_cast<Unk_9a71d0*>(p0), l1);
}
