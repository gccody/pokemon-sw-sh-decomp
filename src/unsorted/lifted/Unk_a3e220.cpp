// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include <new>

struct Unk_a658e0;
struct Unk_a658e0_arg1;
struct Unk_a65910;
struct Unk_a65910_arg1;
struct Unk_a65920;
struct Unk_a65920_arg1;
struct Unk_ee3500_Color;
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
template <class T, u64 Offset>
struct Unk_ItemsAt {
    template <class Index>
    T& Unk_At(Index at) {
        return items[at];
    }
    u8 _0[Offset];
    T items[1];
};
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_23c4ef0_List;
struct Unk_23c4ef0_Owner {
    s32 Unk_9526f0(bool);
    u32 Unk_952670(u32, s32);
    u32 Unk_9606c0(u32);
    u64 _0[0x1b];
    void* field_d8;
    u8 _e0[0x450];
    Unk_23c4ef0_List* field_530;
};
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_530, 0x530);
struct Unk_a3e220_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a3e220_S0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x3f0];
    float32x4_t field_440;
};
PKMN_OFFSET_ASSERT(Unk_a3e220_S0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_a3e220_S0, field_440, 0x440);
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
struct Unk_a3e220_Arg2 {
    u64 _0[0x1];
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_a3e220_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a3e220_Arg2, field_c, 0xc);
struct Unk_a3e220_S2 {
    u64 _0[0x1];
};
void Unk_140b690(u64, void*, u32);
void Unk_140bca0(void*, void*, bool);
void Unk_140bd40(void*, void*, u32);
bool Unk_960610(void*, u32, u32);
void Unk_a658e0_set(const Unk_a658e0*, const Unk_a658e0_arg1*)
    __attribute__((visibility("hidden")));
void Unk_a65900_update() __attribute__((visibility("hidden")));
void Unk_a65910_set(const Unk_a65910*, Unk_a65910_arg1*) __attribute__((visibility("hidden")));
void Unk_a65920_set(const Unk_a65920*, Unk_a65920_arg1*) __attribute__((visibility("hidden")));
Unk_239a418* Unk_a654d0(void*, void*, void*, void*, void*, void*, void*);
void Unk_ee3bd0();
void Unk_ee3bb0(const Unk_ee3500_Color*);

// 0x7100a3e220
void Unk_a3e220(void* a0, Unk_23c4ef0_Owner* a1, const u64* a2) {
    Unk_a3e220_Arg2* p2_ = reinterpret_cast<Unk_a3e220_Arg2*>(const_cast<u64*>(a2));
    Unk_a3e220_S2 l9;
    u32 l0;
    l0 = static_cast<s32>(p2_->field_c - p2_->field_8) / 2;
    u32 l1;
    Unk_140b690(reinterpret_cast<u64>(a0), &l1, 1);
    u32 l5;
    float32x4_t l2;
    Unk_140bca0(a0, &l2, true);
    u8 l3;
    Unk_140bd40(a0, &l3, 1);
    u8 l4;
    Unk_140bd40(a0, &l4, 1);
    Unk_140b690(reinterpret_cast<u64>(a0), &l5, 1);
    u32 v0;
    if (l1 == 1) {
        s32 r0 = a1->Unk_9526f0(true);
        if (r0 < 1) {
            return;
        }
        v0 = r0;
    } else {
        v0 = 1;
    }
    u32 v1 = 0;
    for (;;) {
        u32 r1 = a1->Unk_952670(l1, v1);
        if (r1 != 0xff) {
            u32 r2 = a1->Unk_9606c0(l1);
            Unk_239a418_Ref<Unk_a3e220_S0> p0(
                reinterpret_cast<Unk_ItemsAt<Unk_a3e220_S0*, 0x548>*>(a1)->Unk_At(r1));
            float32x4_t l6;
            reinterpret_cast<Unk_Vector&>(l6) = reinterpret_cast<Unk_Vector&>(l2);
            if (l3 != 0) {
                if (l4 != 0 && Unk_960610(a1, r1, r2)) {
                    l6 = -l6;
                }
                l6 = l6 + p0.m_ptr->field_440;
            }
            if (l0 != 0) {
                {
                    Unk_23d4470_Callable l7(&Unk_a658e0_set, &Unk_a65900_update, &Unk_a65910_set,
                                            &Unk_a65920_set,
                                            Unk_Captures<Unk_a3e220_S0*>{p0.m_ptr});
                    void* p1 = &p0.m_ptr->field_440;
                    void* p2 = a1->field_d8;
                    u32 l8;
                    l8 = l5;
                    Unk_239a418_Ref<Unk_239a418> r3(Unk_a654d0(&l9, p2, &l7, p1, &l6, &l0, &l8));
                    Unk_239a418_Ref<Unk_23c4ef0_List> p3(
                        reinterpret_cast<const Unk_239a418_Ref<Unk_23c4ef0_List>&>(a1->field_530));
                    p3.m_ptr->Unk_142a660(Unk_239a418_Ref<Unk_239a418>(r3.m_ptr), 0x40);
                }
                if (p0.m_ptr == nullptr) {
                    u32 v2 = v1 + 1;
                    if (v0 == v2) {
                        break;
                    }
                    v1 = v2;
                    continue;
                }
            } else {
                reinterpret_cast<Unk_Vector&>(p0.m_ptr->field_440) =
                    reinterpret_cast<Unk_Vector&>(l6);
            }
        }
        u32 v3 = v1 + 1;
        if (v0 == v3) {
            break;
        }
        v1 = v3;
    }
}

// 0x7100a47930
void Unk_a47930(void* a0, void* a1) {
    float32x4_t l1;
    u8 l0;
    Unk_140bd40(a0, &l0, 1);
    Unk_140bca0(a0, &l1, true);
    u8 l2;
    Unk_140bd40(a0, &l2, 1);
    u32 l3;
    Unk_140b690(reinterpret_cast<u64>(a0), &l3, 1);
    u8 v0 = l0;
    if (v0 != 0) {
        Unk_ee3bd0();
        return;
    }
    u32 v1 = l3;
    u32 r0 = static_cast<Unk_23c4ef0_Owner*>(a1)->Unk_952670(v1, 0);
    u32 v2 = l3;
    u32 r1 = static_cast<Unk_23c4ef0_Owner*>(a1)->Unk_9606c0(v2);
    u8 v3 = l2;
    if (v3 != 0 && Unk_960610(a1, r0, r1)) {
        float32x4_t v4 = l1;
        l1 = vsetq_lane_f32(-vgetq_lane_f32(v4, 0), v4, 0);
    }
    Unk_ee3bb0(reinterpret_cast<const Unk_ee3500_Color*>(&l1));
}
