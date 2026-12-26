// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
struct Unk_a65f30;
struct Unk_a65f30_arg1;
struct Unk_a65f60;
struct Unk_a65f60_arg1;
struct Unk_a65f70;
struct Unk_a65f70_arg1;
struct Unk_a65fa0;
struct Unk_a65fa0_arg1;
struct Unk_a65fb0;
struct Unk_a65fb0_arg1;
struct Unk_a65fe0;
struct Unk_a65fe0_arg1;
struct Unk_a65ff0;
struct Unk_a65ff0_arg1;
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
    u32 Unk_9606c0(u32);
    s32 Unk_9526f0(bool);
    u64 _0[0x1b];
    void* field_d8;
    u8 _e0[0x450];
    Unk_23c4ef0_List* field_530;
};
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_530, 0x530);
struct Unk_a40fd0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239a418;
struct Unk_New {
    Unk_239a418*
    Unk_a66000(void*, void*, void*, void*, void*, void*, void*, u64, u64, u64, u64, u64);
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
struct Unk_a40fd0_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a40fd0_S1, field_48, 0x48);
struct Unk_a40fd0_Arg2 {
    u64 _0[0x1];
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_a40fd0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a40fd0_Arg2, field_c, 0xc);
struct Unk_a40fd0_S0 {
    u32 _0[0x1];
};
void Unk_140b690(u64, void*, u32);
void Unk_140bc80(void*, void*, u32);
void Unk_140bd40(void*, void*, u32);
bool Unk_960610(void*, u32, u32);
void Unk_a65f30_set(const Unk_a65f30*, const Unk_a65f30_arg1*)
    __attribute__((visibility("hidden")));
void Unk_a65f50_update() __attribute__((visibility("hidden")));
void Unk_a65f60_set(const Unk_a65f60*, Unk_a65f60_arg1*) __attribute__((visibility("hidden")));
void Unk_a65f70_set(const Unk_a65f70*, Unk_a65f70_arg1*) __attribute__((visibility("hidden")));
void Unk_a65f80(void*) __attribute__((visibility("hidden")));
void Unk_a65f90_update() __attribute__((visibility("hidden")));
void Unk_a65fa0_set(const Unk_a65fa0*, Unk_a65fa0_arg1*) __attribute__((visibility("hidden")));
void Unk_a65fb0_set(const Unk_a65fb0*, Unk_a65fb0_arg1*) __attribute__((visibility("hidden")));
void Unk_a65fc0(void*) __attribute__((visibility("hidden")));
void Unk_a65fd0_update() __attribute__((visibility("hidden")));
void Unk_a65fe0_set(const Unk_a65fe0*, Unk_a65fe0_arg1*) __attribute__((visibility("hidden")));
void Unk_a65ff0_set(const Unk_a65ff0*, Unk_a65ff0_arg1*) __attribute__((visibility("hidden")));
template <class A0,
          class A1,
          class A2,
          class A3,
          class A4,
          class A5,
          class A6,
          class A7,
          class A8,
          class A9,
          class A10,
          class A11>
inline Unk_239a418_Ref<Unk_239a418> Unk_a40fd0_Forward(A0 v0,
                                                       A1 v1,
                                                       A2&& v2,
                                                       A3 v3,
                                                       A4 v4,
                                                       A5 v5,
                                                       A6 v6,
                                                       A7 v7,
                                                       A8 v8,
                                                       A9 v9,
                                                       A10 v10,
                                                       A11 v11) {
    return Unk_239a418_Ref<Unk_239a418>(
        Unk_New().Unk_a66000(v0, v1, &v2, v3, v4, v5, v6, v7, v8, v9, v10, v11));
}

// 0x7100a40fd0
void Unk_a40fd0(void* a0, Unk_23c4ef0_Owner* a1, const u64* a2) {
    Unk_a40fd0_Arg2* p2_ = reinterpret_cast<Unk_a40fd0_Arg2*>(const_cast<u64*>(a2));
    Unk_23c4ef0_Owner* l0;
    l0 = a1;
    u32 v0 = p2_->field_8;
    u32 v1 = p2_->field_c;
    u32 l1;
    l1 = static_cast<s32>(v1 - v0) / 2;
    u32 l2;
    Unk_140b690(reinterpret_cast<u64>(a0), &l2, 1);
    u32 l3;
    Unk_140bc80(a0, &l3, 1);
    Unk_a40fd0_S0 l4;
    Unk_140bc80(a0, &l4, 1);
    f32 l5;
    Unk_140bc80(a0, &l5, 1);
    f32 l6;
    Unk_140bc80(a0, &l6, 1);
    u32 l7;
    Unk_140b690(reinterpret_cast<u64>(a0), &l7, 1);
    u8 l8;
    Unk_140bd40(a0, &l8, 1);
    u32 v2 = l2;
    u32 r0 = a1->Unk_952670(v2, 0);
    u32 v3 = l2;
    u32 r1 = a1->Unk_9606c0(v3);
    u8 v4 = l8;
    if (v4 != 0 && Unk_960610(a1, r0, r1)) {
        u32 v5 = l7;
        if (v5 == 3 || v5 == 0) {
            f32 v6 = l5;
            l5 = v6 + 0.5f;
            f32 v7 = l6;
            l6 = v7 + 0.5f;
        }
    }
    u32 v8 = l2;
    u32 v9;
    if (v8 == 1) {
        Unk_23c4ef0_Owner* p0 = l0;
        s32 r2 = p0->Unk_9526f0(true);
        if (r2 < 1) {
            return;
        }
        v9 = r2;
    } else {
        v9 = 1;
    }
    u32 v10 = 0;
    do {
        Unk_23c4ef0_Owner* p1 = l0;
        u32 v11 = l2;
        u32 r3 = p1->Unk_952670(v11, v10);
        if (r3 != 0xff) {
            Unk_23c4ef0_Owner* p2 = l0;
            Unk_239a418_Ref<Unk_a40fd0_S1> p3(
                reinterpret_cast<Unk_a40fd0_S1**>(reinterpret_cast<u8*>(p2) + 0x548)[r3]);
            Unk_23c4ef0_Owner* p4 = l0;
            {
                Unk_23d4470_Callable l9(&Unk_a65f30_set, &Unk_a65f50_update, &Unk_a65f60_set,
                                        &Unk_a65f70_set, Unk_Captures<Unk_a40fd0_S1*>{p3.m_ptr});
                Unk_23d4470_Callable l10(&Unk_a65f80, &Unk_a65f90_update, &Unk_a65fa0_set,
                                         &Unk_a65fb0_set, Unk_Captures<Unk_a40fd0_S1*>{p3.m_ptr});
                Unk_23d4470_Callable l11(&Unk_a65fc0, &Unk_a65fd0_update, &Unk_a65fe0_set,
                                         &Unk_a65ff0_set, Unk_Captures<Unk_a40fd0_S1*>{p3.m_ptr});
                void* p5 = p4->field_d8;
                Unk_239a418_Ref<Unk_239a418> r4(
                    Unk_a40fd0_Forward(p5, &l0, static_cast<void*>(p5), &l9, &l10, &l11, &l3,
                                       reinterpret_cast<u64>(&l4), reinterpret_cast<u64>(&l5),
                                       reinterpret_cast<u64>(&l6), reinterpret_cast<u64>(&l1),
                                       reinterpret_cast<u64>(&l7)));
                Unk_23c4ef0_Owner* p6 = l0;
                Unk_239a418_Ref<Unk_23c4ef0_List> p7(
                    reinterpret_cast<const Unk_239a418_Ref<Unk_23c4ef0_List>&>(p6->field_530));
                p7.m_ptr->Unk_142a660(Unk_239a418_Ref<Unk_239a418>(r4.m_ptr), 0x40);
            }
        }
        u32 v12 = v10 + 1;
        v10 = v12;
    } while (v9 != v10);
}
