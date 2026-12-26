// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include <unordered_map>

struct Unk_23c4ef0_Owner;
struct Unk_a6c210;
struct Unk_a6c220;
struct Unk_a6c260;
struct Unk_a6c260_arg1;
struct Unk_a6c280;
struct Unk_a6c280_arg1;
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
template <typename T, typename K>
inline T* Unk_FindNode(void* map, const K& key) {
    auto it = static_cast<std::unordered_map<K, u64>*>(map)->find(key);
    return *reinterpret_cast<T**>(&it);
}
struct Unk_a611a0_S5;
struct Unk_a611a0_S4 {
    u64 _0[0x3];
    Unk_a611a0_S5* field_18;
};
PKMN_OFFSET_ASSERT(Unk_a611a0_S4, field_18, 0x18);
struct Unk_a611a0_S6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_239a418;
struct Unk_23c4ef0_List {
    void Unk_142a660(Unk_239a418_Ref<Unk_239a418>, u32);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23c4ef0_List, field_48, 0x48);
struct Unk_a611a0_S5 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x50];
    void** field_a0;
    u64 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_a611a0_S5, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_a611a0_S5, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_a611a0_S5, field_a8, 0xa8);
struct Unk_a611a0_Arg1_6c8;
struct Unk_a611a0_Arg1 {
    u64 _0[0x1b];
    void* field_d8;
    u8 _e0[0x450];
    Unk_23c4ef0_List* field_530;
    u8 _538[0x190];
    Unk_a611a0_Arg1_6c8* field_6c8;
};
PKMN_OFFSET_ASSERT(Unk_a611a0_Arg1, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_a611a0_Arg1, field_530, 0x530);
PKMN_OFFSET_ASSERT(Unk_a611a0_Arg1, field_6c8, 0x6c8);
struct Unk_239a418 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_48, 0x48);
struct Unk_a611a0_Arg2 {
    u64 _0[0x1];
    u32 field_8;
    u32 field_c;
    s32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_a611a0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a611a0_Arg2, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_a611a0_Arg2, field_10, 0x10);
struct Unk_a611a0_Arg1_6c8 {
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_a611a0_Arg1_6c8, field_8, 0x8);
struct Unk_a611a0_S0 {
    u32 _0[0x1];
};
struct Unk_a611a0_S1 {
    u32 _0[0x1];
};
struct Unk_a611a0_S2 {
    u32 _0[0x1];
};
struct Unk_a611a0_S3 {
    u32 _0[0x1];
};
struct Unk_a611a0_S7 {
    u64 _0[0x1];
};
void Unk_140b690(u64, void*, u32);
void Unk_140bd40(void*, void*, u32);
void Unk_98b660(void*, bool, bool);
void Unk_a6c210_call(const Unk_a6c210*) __attribute__((visibility("hidden")));
void Unk_a6c220_call(Unk_a6c220*) __attribute__((visibility("hidden")));
void Unk_a6c260_call(const Unk_a6c260*, Unk_a6c260_arg1*) __attribute__((visibility("hidden")));
void Unk_a6c280_set(Unk_a6c280*, Unk_a6c280_arg1*) __attribute__((visibility("hidden")));
Unk_239a418* Unk_a662c0(void*, void*, void*, void*);

// 0x7100a611a0
void Unk_a611a0(void* a0, Unk_23c4ef0_Owner* a1, const u64* a2) {
    Unk_a611a0_Arg1* p1_ = reinterpret_cast<Unk_a611a0_Arg1*>(a1);
    Unk_a611a0_Arg2* p2_ = reinterpret_cast<Unk_a611a0_Arg2*>(const_cast<u64*>(a2));
    Unk_a611a0_S7 l9;
    s32 l0;
    l0 = static_cast<s32>(p2_->field_c - p2_->field_8) / 2;
    Unk_a611a0_S0 l1;
    Unk_140b690(reinterpret_cast<u64>(a0), &l1, 1);
    u32 l2;
    Unk_140b690(reinterpret_cast<u64>(a0), &l2, 1);
    Unk_a611a0_S1 l3;
    Unk_140b690(reinterpret_cast<u64>(a0), &l3, 1);
    u32 l4;
    Unk_140b690(reinterpret_cast<u64>(a0), &l4, 1);
    Unk_a611a0_S2 l5;
    Unk_140bd40(a0, &l5, 1);
    u32 l6;
    Unk_140bd40(a0, &l6, 1);
    Unk_a611a0_S3 l7;
    Unk_140b690(reinterpret_cast<u64>(a0), &l7, 1);
    Unk_a611a0_S4* p0 = Unk_FindNode<Unk_a611a0_S4, s32>(p1_->field_6c8->field_8, p2_->field_10);
    Unk_239a418_Ref<Unk_a611a0_S5> p1(
        reinterpret_cast<const Unk_239a418_Ref<Unk_a611a0_S5>&>(p0->field_18));
    u64 v0 = p1.m_ptr->field_a8;
    void** p2 = p1.m_ptr->field_a0;
    void** p3 = &p2[v0];
    void** p4 = p2;
    while (p4 != p3) {
        Unk_98b660(*p4, false, false);
        if (l0 >= 1) {
            Unk_23d4470_Callable l8(
                &Unk_a6c210_call, &Unk_a6c220_call, &Unk_a6c260_call, &Unk_a6c280_set,
                Unk_Captures<Unk_239a418_Ref<void>>{Unk_239a418_Ref<void>(*p4)});
            Unk_239a418_Ref<Unk_239a418> r0(Unk_a662c0(&l9, p1_->field_d8, &l8, &l0));
            Unk_239a418_Ref<Unk_23c4ef0_List> p5(
                reinterpret_cast<const Unk_239a418_Ref<Unk_23c4ef0_List>&>(p1_->field_530));
            p5.m_ptr->Unk_142a660(Unk_239a418_Ref<Unk_239a418>(r0.m_ptr), 0x40);
        }
        p4 = p4 + 1;
    }
}
