// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_a68790;
struct Unk_a68790_arg1;
struct Unk_a687a0;
struct Unk_a687a0_arg1;
struct Unk_a6bc70;
struct Unk_a6bc70_arg1;
struct Unk_a6bc80;
struct Unk_a6bc80_arg1;
struct Unk_a6bd00;
struct Unk_a6bd00_arg1;
struct Unk_a6bd10;
struct Unk_a6bd10_arg1;
struct Unk_a6c170;
struct Unk_a6c170_arg1;
struct Unk_a6c180;
struct Unk_a6c180_arg1;
struct Unk_a6c190;
struct Unk_a6c1b0;
struct Unk_a6c1b0_arg1;
struct Unk_a6c1c0;
struct Unk_a6c1c0_arg1;
struct Unk_a6c1d0;
struct Unk_a6c1f0;
struct Unk_a6c1f0_arg1;
struct Unk_a6c200;
struct Unk_a6c200_arg1;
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
struct Unk_23c4ef0_List;
struct Unk_a4ea60_Arg1 {
    u64 _0[0x1b];
    void* field_d8;
    u8 _e0[0x450];
    Unk_23c4ef0_List* field_530;
    u8 _538[0x13b0];
    u8 field_18e8;
    u8 field_18e9;
};
PKMN_OFFSET_ASSERT(Unk_a4ea60_Arg1, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_a4ea60_Arg1, field_530, 0x530);
PKMN_OFFSET_ASSERT(Unk_a4ea60_Arg1, field_18e8, 0x18e8);
PKMN_OFFSET_ASSERT(Unk_a4ea60_Arg1, field_18e9, 0x18e9);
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
struct Unk_a4ea60_Arg2 {
    u64 _0[0x1];
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_a4ea60_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a4ea60_Arg2, field_c, 0xc);
struct Unk_a4ea60_S0 {
    u32 _0[0x1];
};
struct Unk_a5f9c0_Arg1 {
    u64 _0[0x1b];
    void* field_d8;
    u8 _e0[0x450];
    Unk_23c4ef0_List* field_530;
};
PKMN_OFFSET_ASSERT(Unk_a5f9c0_Arg1, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_a5f9c0_Arg1, field_530, 0x530);
struct Unk_a5f9c0_S0 {
    u64 _0[0x2];
};
struct Unk_a5f9c0_S1 {
    u32 _0[0x1];
};
struct Unk_a60230_Arg1 {
    u64 _0[0x1b];
    void* field_d8;
    u8 _e0[0x450];
    Unk_23c4ef0_List* field_530;
    u8 _538[0x1a01];
    u8 field_1f39;
    u8 field_1f3a;
};
PKMN_OFFSET_ASSERT(Unk_a60230_Arg1, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_a60230_Arg1, field_530, 0x530);
PKMN_OFFSET_ASSERT(Unk_a60230_Arg1, field_1f39, 0x1f39);
PKMN_OFFSET_ASSERT(Unk_a60230_Arg1, field_1f3a, 0x1f3a);
struct Unk_a60230_Arg2 {
    u64 _0[0x1];
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_a60230_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a60230_Arg2, field_c, 0xc);
struct Unk_a60230_S0 {
    u32 _0[0x1];
};
struct Unk_23c4ef0_Owner {
    void Unk_965790(bool, u32);
    u64 _0[0x1b];
    void* field_d8;
    u8 _e0[0x450];
    Unk_23c4ef0_List* field_530;
};
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_530, 0x530);
struct Unk_a60cb0_Arg2 {
    u64 _0[0x1];
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_a60cb0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a60cb0_Arg2, field_c, 0xc);
struct Unk_a60cb0_S0 {
    u32 _0[0x1];
};
struct Unk_a60e70_Arg1 {
    u64 _0[0x1b];
    void* field_d8;
    u8 _e0[0x450];
    Unk_23c4ef0_List* field_530;
};
PKMN_OFFSET_ASSERT(Unk_a60e70_Arg1, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_a60e70_Arg1, field_530, 0x530);
struct Unk_a60e70_Arg2 {
    u64 _0[0x1];
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_a60e70_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a60e70_Arg2, field_c, 0xc);
struct Unk_a60e70_S0 {
    u32 _0[0x1];
};
struct Unk_a60fe0_Arg1 {
    u64 _0[0x1b];
    void* field_d8;
    u8 _e0[0x450];
    Unk_23c4ef0_List* field_530;
};
PKMN_OFFSET_ASSERT(Unk_a60fe0_Arg1, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_a60fe0_Arg1, field_530, 0x530);
struct Unk_a60fe0_Arg2 {
    u64 _0[0x1];
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_a60fe0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a60fe0_Arg2, field_c, 0xc);
struct Unk_a60fe0_S0 {
    u32 _0[0x1];
};
void Unk_140bd40(void*, void*, u32);
void Unk_a68760(void*) __attribute__((visibility("hidden")));
void Unk_a68780_update() __attribute__((visibility("hidden")));
void Unk_a68790_set(const Unk_a68790*, Unk_a68790_arg1*) __attribute__((visibility("hidden")));
void Unk_a687a0_set(const Unk_a687a0*, Unk_a687a0_arg1*) __attribute__((visibility("hidden")));
Unk_239a418* Unk_a662c0(void*, void*, void*, void*);
void Unk_140b690(u64, void*, u32);
void Unk_140bca0(void*, void*, bool);
void Unk_946840(void*, u32, void*);
void Unk_a6bc40(void*) __attribute__((visibility("hidden")));
void Unk_a6bc60_update() __attribute__((visibility("hidden")));
void Unk_a6bc70_set(const Unk_a6bc70*, Unk_a6bc70_arg1*) __attribute__((visibility("hidden")));
void Unk_a6bc80_set(const Unk_a6bc80*, Unk_a6bc80_arg1*) __attribute__((visibility("hidden")));
Unk_239a418* Unk_a69460(void*, void*, void*, void*);
void Unk_a6bcd0(void*) __attribute__((visibility("hidden")));
void Unk_a6bcf0_update() __attribute__((visibility("hidden")));
void Unk_a6bd00_set(const Unk_a6bd00*, Unk_a6bd00_arg1*) __attribute__((visibility("hidden")));
void Unk_a6bd10_set(const Unk_a6bd10*, Unk_a6bd10_arg1*) __attribute__((visibility("hidden")));
void Unk_962ec0(u64, bool, u32);
void Unk_963110(void*, bool, u32);
void Unk_a6c110(void*) __attribute__((visibility("hidden")));
void Unk_a6c160_update() __attribute__((visibility("hidden")));
void Unk_a6c170_set(const Unk_a6c170*, Unk_a6c170_arg1*) __attribute__((visibility("hidden")));
void Unk_a6c180_set(const Unk_a6c180*, Unk_a6c180_arg1*) __attribute__((visibility("hidden")));
void Unk_9543d0(void*, u32);
void Unk_a6c190_call(const Unk_a6c190*) __attribute__((visibility("hidden")));
void Unk_a6c1a0_update() __attribute__((visibility("hidden")));
void Unk_a6c1b0_set(const Unk_a6c1b0*, Unk_a6c1b0_arg1*) __attribute__((visibility("hidden")));
void Unk_a6c1c0_set(const Unk_a6c1c0*, Unk_a6c1c0_arg1*) __attribute__((visibility("hidden")));
void Unk_954450(void*);
void Unk_954520(u64, u32, f32);
void Unk_a6c1d0_call(const Unk_a6c1d0*) __attribute__((visibility("hidden")));
void Unk_a6c1e0_update() __attribute__((visibility("hidden")));
void Unk_a6c1f0_set(const Unk_a6c1f0*, Unk_a6c1f0_arg1*) __attribute__((visibility("hidden")));
void Unk_a6c200_set(const Unk_a6c200*, Unk_a6c200_arg1*) __attribute__((visibility("hidden")));

// 0x7100a4ea60
void Unk_a4ea60(void* a0, Unk_23c4ef0_Owner* a1, const u64* a2) {
    Unk_a4ea60_Arg1* p1_ = reinterpret_cast<Unk_a4ea60_Arg1*>(a1);
    Unk_a4ea60_Arg2* p2_ = reinterpret_cast<Unk_a4ea60_Arg2*>(const_cast<u64*>(a2));
    u32 v0 = p2_->field_c - p2_->field_8;
    u32 l0;
    l0 = static_cast<s32>(v0) / 2;
    Unk_a4ea60_S0 l4;
    u8 l1;
    Unk_140bd40(a0, &l1, 1);
    u8 l2;
    Unk_140bd40(a0, &l2, 1);
    if (v0 + 1 < 3) {
        return;
    }
    p1_->field_18e8 = l1;
    p1_->field_18e9 = l2;
    if (static_cast<s32>(v0) < 2) {
        return;
    }
    Unk_23d4470_Callable l3(&Unk_a68760, &Unk_a68780_update, &Unk_a68790_set, &Unk_a687a0_set,
                            Unk_Captures<Unk_a4ea60_Arg1*>{p1_});
    Unk_239a418_Ref<Unk_239a418> r0(Unk_a662c0(&l4, p1_->field_d8, &l3, &l0));
    Unk_239a418_Ref<Unk_23c4ef0_List> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_23c4ef0_List>&>(p1_->field_530));
    p0.m_ptr->Unk_142a660(Unk_239a418_Ref<Unk_239a418>(r0.m_ptr), 0x40);
}

// 0x7100a5f9c0
void Unk_a5f9c0(void* a0, Unk_23c4ef0_Owner* a1, const u64*) {
    Unk_a5f9c0_Arg1* p1_ = reinterpret_cast<Unk_a5f9c0_Arg1*>(a1);
    u32 l0;
    Unk_140b690(reinterpret_cast<u64>(a0), &l0, 1);
    Unk_a5f9c0_S1 l4;
    Unk_a5f9c0_S0 l1;
    Unk_140bca0(a0, &l1, true);
    u32 v0 = l0;
    u32 l2;
    l2 = v0 == 0 ? 0x3c : 0x96;
    Unk_946840(p1_, v0, &l1);
    Unk_23d4470_Callable l3(&Unk_a6bc40, &Unk_a6bc60_update, &Unk_a6bc70_set, &Unk_a6bc80_set,
                            Unk_Captures<Unk_a5f9c0_Arg1*>{p1_});
    Unk_239a418_Ref<Unk_239a418> r0(Unk_a69460(&l4, p1_->field_d8, &l3, &l2));
    Unk_239a418_Ref<Unk_23c4ef0_List> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_23c4ef0_List>&>(p1_->field_530));
    p0.m_ptr->Unk_142a660(Unk_239a418_Ref<Unk_239a418>(r0.m_ptr), 0x40);
}

// 0x7100a60230
void Unk_a60230(void* a0, Unk_23c4ef0_Owner* a1, const u64* a2) {
    Unk_a60230_Arg1* p1_ = reinterpret_cast<Unk_a60230_Arg1*>(a1);
    Unk_a60230_Arg2* p2_ = reinterpret_cast<Unk_a60230_Arg2*>(const_cast<u64*>(a2));
    u32 v0 = p2_->field_c - p2_->field_8;
    u32 l0;
    l0 = static_cast<s32>(v0) / 2;
    Unk_a60230_S0 l4;
    u8 l1;
    Unk_140bd40(a0, &l1, 1);
    u8 l2;
    Unk_140bd40(a0, &l2, 1);
    u8 v1 = l1;
    p1_->field_1f39 = v1;
    u8 v2 = l2;
    p1_->field_1f3a = v2;
    if (static_cast<s32>(v0) < 2) {
        return;
    }
    if (v1 != 0 && v2 != 0) {
        return;
    }
    Unk_23d4470_Callable l3(&Unk_a6bcd0, &Unk_a6bcf0_update, &Unk_a6bd00_set, &Unk_a6bd10_set,
                            Unk_Captures<Unk_a60230_Arg1*>{p1_});
    Unk_239a418_Ref<Unk_239a418> r0(Unk_a69460(&l4, p1_->field_d8, &l3, &l0));
    Unk_239a418_Ref<Unk_23c4ef0_List> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_23c4ef0_List>&>(p1_->field_530));
    p0.m_ptr->Unk_142a660(Unk_239a418_Ref<Unk_239a418>(r0.m_ptr), 0x40);
}

// 0x7100a60cb0
void Unk_a60cb0(void* a0, Unk_23c4ef0_Owner* a1, const u64* a2) {
    Unk_a60cb0_Arg2* p2_ = reinterpret_cast<Unk_a60cb0_Arg2*>(const_cast<u64*>(a2));
    u32 v0 = p2_->field_c - p2_->field_8;
    u32 l0;
    l0 = static_cast<s32>(v0) / 2;
    Unk_a60cb0_S0 l6;
    u32 l1;
    Unk_140b690(reinterpret_cast<u64>(a0), &l1, 1);
    bool l2;
    Unk_140bd40(a0, &l2, 1);
    bool l3;
    Unk_140bd40(a0, &l3, 1);
    bool l4;
    Unk_140bd40(a0, &l4, 1);
    if (v0 + 1 < 3) {
        return;
    }
    a1->Unk_965790(l2, l1);
    Unk_962ec0(reinterpret_cast<u64>(a1), l3, l1);
    Unk_963110(a1, l4, l1);
    Unk_23d4470_Callable l5(&Unk_a6c110, &Unk_a6c160_update, &Unk_a6c170_set, &Unk_a6c180_set,
                            Unk_Captures<Unk_23c4ef0_Owner*>{a1});
    Unk_239a418_Ref<Unk_239a418> r0(Unk_a69460(&l6, a1->field_d8, &l5, &l0));
    Unk_239a418_Ref<Unk_23c4ef0_List> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_23c4ef0_List>&>(a1->field_530));
    p0.m_ptr->Unk_142a660(Unk_239a418_Ref<Unk_239a418>(r0.m_ptr), 0x40);
}

// 0x7100a60e70
void Unk_a60e70(void* a0, Unk_23c4ef0_Owner* a1, const u64* a2) {
    Unk_a60e70_Arg1* p1_ = reinterpret_cast<Unk_a60e70_Arg1*>(a1);
    Unk_a60e70_Arg2* p2_ = reinterpret_cast<Unk_a60e70_Arg2*>(const_cast<u64*>(a2));
    u32 v0 = p2_->field_c - p2_->field_8;
    u32 l0;
    l0 = static_cast<s32>(v0) / 2;
    Unk_a60e70_S0 l3;
    s32 l1;
    Unk_140b690(reinterpret_cast<u64>(a0), &l1, 1);
    s32 v1 = l1;
    if (v1 <= 4) {
        Unk_9543d0(p1_, v1);
        if (static_cast<s32>(v0) < 2) {
            return;
        }
        {
            Unk_23d4470_Callable l2(&Unk_a6c190_call, &Unk_a6c1a0_update, &Unk_a6c1b0_set,
                                    &Unk_a6c1c0_set, Unk_Captures<Unk_a60e70_Arg1*>{p1_});
            Unk_239a418_Ref<Unk_239a418> r0(Unk_a69460(&l3, p1_->field_d8, &l2, &l0));
            Unk_239a418_Ref<Unk_23c4ef0_List> p0(
                reinterpret_cast<const Unk_239a418_Ref<Unk_23c4ef0_List>&>(p1_->field_530));
            p0.m_ptr->Unk_142a660(Unk_239a418_Ref<Unk_239a418>(r0.m_ptr), 0x40);
        }
        return;
    }
    Unk_954450(p1_);
}

// 0x7100a60fe0
void Unk_a60fe0(void* a0, Unk_23c4ef0_Owner* a1, const u64* a2) {
    Unk_a60fe0_Arg1* p1_ = reinterpret_cast<Unk_a60fe0_Arg1*>(a1);
    Unk_a60fe0_Arg2* p2_ = reinterpret_cast<Unk_a60fe0_Arg2*>(const_cast<u64*>(a2));
    u32 v0 = p2_->field_c - p2_->field_8;
    u32 l0;
    l0 = static_cast<s32>(v0) / 2;
    Unk_a60fe0_S0 l3;
    u32 l1;
    Unk_140bd40(a0, &l1, 1);
    if (v0 + 1 < 3) {
        return;
    }
    Unk_954520(reinterpret_cast<u64>(p1_), 2, -1.0f);
    Unk_23d4470_Callable l2(&Unk_a6c1d0_call, &Unk_a6c1e0_update, &Unk_a6c1f0_set, &Unk_a6c200_set,
                            Unk_Captures<Unk_a60fe0_Arg1*>{p1_});
    Unk_239a418_Ref<Unk_239a418> r0(Unk_a69460(&l3, p1_->field_d8, &l2, &l0));
    Unk_239a418_Ref<Unk_23c4ef0_List> p0(
        reinterpret_cast<const Unk_239a418_Ref<Unk_23c4ef0_List>&>(p1_->field_530));
    p0.m_ptr->Unk_142a660(Unk_239a418_Ref<Unk_239a418>(r0.m_ptr), 0x40);
}
