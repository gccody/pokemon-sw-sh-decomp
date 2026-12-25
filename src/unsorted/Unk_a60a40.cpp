// Scope: common
#include <types.h>
#include <new>
struct Unk_a6c0a0;
struct Unk_a6c0e0;
struct Unk_a6c0e0_arg1;
struct Unk_a6c100;
struct Unk_a6c100_arg1;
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
struct Unk_a60a40_Local90_0;
struct Unk_23c4ef0_List;
struct Unk_23c4ef0_Owner {
    s32 Unk_9526f0(bool);
    void Unk_95bc30(bool);
    Unk_239a418_Ref<Unk_a60a40_Local90_0> Unk_961f10(u32, s32);
    u64 _0[0x1b];
    void* field_d8;
    u8 _e0[0x450];
    Unk_23c4ef0_List* field_530;
};
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_530, 0x530);
struct Unk_a60a40_Local90_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52(bool, u32);
};
struct Unk_239a418;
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
struct Unk_a60a40_Arg2 {
    u64 _0[0x1];
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_a60a40_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a60a40_Arg2, field_c, 0xc);
struct Unk_a60a40_S0 {
    u64 _0[0x1];
};
void Unk_140b690(u64, void*, u32);
void Unk_140bd40(void*, void*, u32);
void Unk_97d380(void*, bool, u32);
void Unk_a6c060(void*) __attribute__((visibility("hidden")));
void Unk_a6c0a0_call(Unk_a6c0a0*) __attribute__((visibility("hidden")));
void Unk_a6c0e0_call(const Unk_a6c0e0*, Unk_a6c0e0_arg1*) __attribute__((visibility("hidden")));
void Unk_a6c100_set(Unk_a6c100*, Unk_a6c100_arg1*) __attribute__((visibility("hidden")));
Unk_239a418* Unk_a69460(void*, void*, void*, void*);

// 0x7100a60a40
void Unk_a60a40(void* a0, Unk_23c4ef0_Owner* a1, const u64* a2) {
    Unk_a60a40_Arg2* p2_ = reinterpret_cast<Unk_a60a40_Arg2*>(const_cast<u64*>(a2));
    Unk_a60a40_S0 l7;
    s32 l0;
    l0 = static_cast<s32>(p2_->field_c - p2_->field_8) / 2;
    u32 l1;
    Unk_140b690(reinterpret_cast<u64>(a0), &l1, 1);
    u32 l2;
    Unk_140b690(reinterpret_cast<u64>(a0), &l2, 1);
    bool l3;
    Unk_140bd40(a0, &l3, 1);
    bool l4;
    Unk_140bd40(a0, &l4, 1);
    s32 v0;
    if (l2 == 0xa) {
        v0 = a1->Unk_9526f0(true);
    } else {
        v0 = 1;
    }
    for (s32 v1 = 0; v1 < v0; ++v1) {
        {
            Unk_239a418_Ref<Unk_a60a40_Local90_0> l5 = a1->Unk_961f10(l2, v1);
            Unk_a60a40_Local90_0* p0 = l5.m_ptr;
            if (p0 != nullptr) {
                Unk_97d380(p0, l4, l1);
                l5.m_ptr->vf52(l3, l1);
                if (l0 >= 1 && (l3 == 0 || !l4)) {
                    Unk_23d4470_Callable l6(&Unk_a6c060, &Unk_a6c0a0_call, &Unk_a6c0e0_call,
                                            &Unk_a6c100_set,
                                            Unk_Captures<Unk_239a418_Ref<Unk_a60a40_Local90_0>>{
                                                Unk_239a418_Ref<Unk_a60a40_Local90_0>(l5.m_ptr)});
                    Unk_239a418_Ref<Unk_239a418> r1(Unk_a69460(&l7, a1->field_d8, &l6, &l0));
                    Unk_239a418_Ref<Unk_23c4ef0_List> p1(
                        reinterpret_cast<const Unk_239a418_Ref<Unk_23c4ef0_List>&>(a1->field_530));
                    p1.m_ptr->Unk_142a660(Unk_239a418_Ref<Unk_239a418>(r1.m_ptr), 0x40);
                }
            }
        }
    }
    a1->Unk_95bc30(l3);
}
