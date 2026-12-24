// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include <new>

struct Unk_a657a0;
struct Unk_a657a0_arg1;
struct Unk_a657d0;
struct Unk_a657d0_arg1;
struct Unk_a657e0;
struct Unk_a657e0_arg1;
struct Unk_a65c20;
struct Unk_a65c40;
struct Unk_a65c40_arg1;
struct Unk_a65c50;
struct Unk_a65c50_arg1;
struct Unk_a6bff0;
struct Unk_a6c030;
struct Unk_a6c030_arg1;
struct Unk_a6c050;
struct Unk_a6c050_arg1;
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
    u64 _0[0x1b];
    void* field_d8;
    u8 _e0[0x450];
    Unk_23c4ef0_List* field_530;
};
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23c4ef0_Owner, field_530, 0x530);
struct Unk_a3d9b0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a3d9b0_S0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x3a0];
    float32x4_t field_3f0;
};
PKMN_OFFSET_ASSERT(Unk_a3d9b0_S0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_a3d9b0_S0, field_3f0, 0x3f0);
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
struct Unk_a3d9b0_Arg2 {
    u64 _0[0x1];
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_a3d9b0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a3d9b0_Arg2, field_c, 0xc);
struct Unk_a3d9b0_S2 {
    u64 _0[0x1];
};
struct Unk_a40850_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a40850_S2 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a40850_S2, field_48, 0x48);
struct Unk_a40850_Arg2 {
    u64 _0[0x1];
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_a40850_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a40850_Arg2, field_c, 0xc);
struct Unk_a40850_S0 {
    u64 _0[0x3];
};
struct Unk_a40850_S1 {
    u32 _0[0x7];
};
struct Unk_a40850_S4 {
    u64 _0[0x1];
};
struct Unk_a41460_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a41460_S0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x460];
    u8 field_4b0;
};
PKMN_OFFSET_ASSERT(Unk_a41460_S0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_a41460_S0, field_4b0, 0x4b0);
struct Unk_a607d0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a607d0_S0 {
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
    virtual void vf52(u32, u32);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a607d0_S0, field_48, 0x48);
struct Unk_a607d0_Arg2 {
    u64 _0[0x1];
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_a607d0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_a607d0_Arg2, field_c, 0xc);
struct Unk_a607d0_S2 {
    u64 _0[0x1];
};
void Unk_140b690(u64, void*, u32);
void Unk_140bca0(void*, void*, bool);
void Unk_140bd40(void*, void*, u32);
void Unk_a657a0_set(const Unk_a657a0*, const Unk_a657a0_arg1*)
    __attribute__((visibility("hidden")));
void Unk_a657c0_update() __attribute__((visibility("hidden")));
void Unk_a657d0_set(const Unk_a657d0*, Unk_a657d0_arg1*) __attribute__((visibility("hidden")));
void Unk_a657e0_set(const Unk_a657e0*, Unk_a657e0_arg1*) __attribute__((visibility("hidden")));
Unk_239a418* Unk_a654d0(void*, void*, void*, void*, void*, void*, void*);
void Unk_140bc80(void*, void*, u32);
void Unk_a65c20_call(const Unk_a65c20*, void*) __attribute__((visibility("hidden")));
void Unk_a65c30_update() __attribute__((visibility("hidden")));
void Unk_a65c40_set(const Unk_a65c40*, Unk_a65c40_arg1*) __attribute__((visibility("hidden")));
void Unk_a65c50_set(const Unk_a65c50*, Unk_a65c50_arg1*) __attribute__((visibility("hidden")));
Unk_239a418* Unk_a65c60(void*, void*, void*, void*, void*, void*, void*);
void Unk_981350(void*, void*);
void Unk_97f000(void*, u32);
void Unk_97d380(void*, bool, u32);
void Unk_a6bfb0(void*) __attribute__((visibility("hidden")));
void Unk_a6bff0_call(Unk_a6bff0*) __attribute__((visibility("hidden")));
void Unk_a6c030_call(const Unk_a6c030*, Unk_a6c030_arg1*) __attribute__((visibility("hidden")));
void Unk_a6c050_set(Unk_a6c050*, Unk_a6c050_arg1*) __attribute__((visibility("hidden")));
Unk_239a418* Unk_a69460(void*, void*, void*, void*);

// 0x7100a3d9b0
void Unk_a3d9b0(void* a0, Unk_23c4ef0_Owner* a1, const u64* a2) {
    Unk_a3d9b0_Arg2* p2_ = reinterpret_cast<Unk_a3d9b0_Arg2*>(const_cast<u64*>(a2));
    Unk_a3d9b0_S2 l8;
    u32 l0;
    l0 = static_cast<s32>(p2_->field_c - p2_->field_8) / 2;
    u32 l1;
    Unk_140b690(reinterpret_cast<u64>(a0), &l1, 1);
    u32 l4;
    float32x4_t l2;
    Unk_140bca0(a0, &l2, true);
    u8 l3;
    Unk_140bd40(a0, &l3, 1);
    Unk_140b690(reinterpret_cast<u64>(a0), &l4, 1);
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
            Unk_239a418_Ref<Unk_a3d9b0_S0> p0(
                reinterpret_cast<Unk_ItemsAt<Unk_a3d9b0_S0*, 0x548>*>(a1)->Unk_At(r1));
            float32x4_t l5;
            reinterpret_cast<Unk_Vector&>(l5) = reinterpret_cast<Unk_Vector&>(l2);
            if (l3 != 0) {
                float32x4_t v2 = l5;
                float32x4_t v3 = p0.m_ptr->field_3f0;
                l5 = float32x4_t{vgetq_lane_f32(v2, 0) * vgetq_lane_f32(v3, 0),
                                 vgetq_lane_f32(v2, 1) * vgetq_lane_f32(v3, 1),
                                 vgetq_lane_f32(v2, 2) * vgetq_lane_f32(v3, 2), 0.0f};
            }
            if (l0 != 0) {
                {
                    Unk_23d4470_Callable l6(&Unk_a657a0_set, &Unk_a657c0_update, &Unk_a657d0_set,
                                            &Unk_a657e0_set,
                                            Unk_Captures<Unk_a3d9b0_S0*>{p0.m_ptr});
                    void* p1 = &p0.m_ptr->field_3f0;
                    void* p2 = a1->field_d8;
                    u32 l7;
                    l7 = l4;
                    Unk_239a418_Ref<Unk_239a418> r2(Unk_a654d0(&l8, p2, &l6, p1, &l5, &l0, &l7));
                    Unk_239a418_Ref<Unk_23c4ef0_List> p3(
                        reinterpret_cast<const Unk_239a418_Ref<Unk_23c4ef0_List>&>(a1->field_530));
                    p3.m_ptr->Unk_142a660(Unk_239a418_Ref<Unk_239a418>(r2.m_ptr), 0x40);
                }
                if (p0.m_ptr == nullptr) {
                    u32 v4 = v1 + 1;
                    if (v0 == v4) {
                        break;
                    }
                    v1 = v4;
                    continue;
                }
            } else {
                reinterpret_cast<Unk_Vector&>(p0.m_ptr->field_3f0) =
                    reinterpret_cast<Unk_Vector&>(l5);
            }
        }
        u32 v5 = v1 + 1;
        if (v0 == v5) {
            break;
        }
        v1 = v5;
    }
}

// 0x7100a40850
void Unk_a40850(void* a0, Unk_23c4ef0_Owner* a1, const u64* a2) {
    Unk_a40850_Arg2* p2_ = reinterpret_cast<Unk_a40850_Arg2*>(const_cast<u64*>(a2));
    Unk_a40850_S4 l8;
    u32 l0;
    l0 = static_cast<s32>(p2_->field_c - p2_->field_8) / 2;
    u32 l1;
    Unk_140b690(reinterpret_cast<u64>(a0), &l1, 1);
    Unk_a40850_S0 l2;
    Unk_140bca0(a0, &l2, true);
    u32 l3;
    Unk_140bc80(a0, &l3, 1);
    Unk_a40850_S1 l4;
    Unk_140bca0(a0, &l4, true);
    u32 l5;
    Unk_140bc80(a0, &l5, 1);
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
    for (u32 v1 = 0; v1 < v0; ++v1) {
        u32 r1 = a1->Unk_952670(l1, v1);
        if (r1 != 0xff) {
            Unk_239a418_Ref<Unk_a40850_S2> p0(
                reinterpret_cast<Unk_ItemsAt<Unk_a40850_S2*, 0x548>*>(a1)->Unk_At(r1));
            if (l0 != 0) {
                Unk_23d4470_Callable l6(&Unk_a65c20_call, &Unk_a65c30_update, &Unk_a65c40_set,
                                        &Unk_a65c50_set, Unk_Captures<Unk_a40850_S2*>{p0.m_ptr});
                void* p1 = a1->field_d8;
                u32 l7;
                l7 = 0;
                Unk_239a418_Ref<Unk_239a418> r2(Unk_a65c60(&l8, p1, &l6, &l2, &l4, &l0, &l7));
                Unk_239a418_Ref<Unk_23c4ef0_List> p2(
                    reinterpret_cast<const Unk_239a418_Ref<Unk_23c4ef0_List>&>(a1->field_530));
                p2.m_ptr->Unk_142a660(Unk_239a418_Ref<Unk_239a418>(r2.m_ptr), 0x40);
            } else {
                Unk_981350(p0.m_ptr, &l4);
            }
        }
    }
}

// 0x7100a41460
void Unk_a41460(void* a0, Unk_23c4ef0_Owner* a1, const u64*) {
    u32 l0;
    Unk_140b690(reinterpret_cast<u64>(a0), &l0, 1);
    u8 l1;
    Unk_140bd40(a0, &l1, 1);
    u8 l2;
    Unk_140bd40(a0, &l2, 1);
    u32 v0;
    if (l0 == 1) {
        s32 r0 = a1->Unk_9526f0(true);
        if (r0 < 1) {
            return;
        }
        v0 = r0;
    } else {
        v0 = 1;
    }
    u32 v1 = 0;
    do {
        u32 r1 = a1->Unk_952670(l0, v1);
        if (r1 != 0xff) {
            Unk_239a418_Ref<Unk_a41460_S0> p0(
                reinterpret_cast<Unk_ItemsAt<Unk_a41460_S0*, 0x548>*>(a1)->Unk_At(r1));
            u8 v2 = l1;
            p0.m_ptr->field_4b0 = v2;
            if (v2 != 0) {
                u8 v3 = l2;
                Unk_97f000(p0.m_ptr, v3);
            } else {
                Unk_97f000(p0.m_ptr, 0);
            }
        }
        u32 v5 = v1 + 1;
        v1 = v5;
    } while (v0 != v1);
}

// 0x7100a607d0
void Unk_a607d0(void* a0, Unk_23c4ef0_Owner* a1, const u64* a2) {
    Unk_a607d0_Arg2* p2_ = reinterpret_cast<Unk_a607d0_Arg2*>(const_cast<u64*>(a2));
    Unk_a607d0_S2 l6;
    s32 l0;
    l0 = static_cast<s32>(p2_->field_c - p2_->field_8) / 2;
    u32 l1;
    Unk_140b690(reinterpret_cast<u64>(a0), &l1, 1);
    u32 l2;
    Unk_140b690(reinterpret_cast<u64>(a0), &l2, 1);
    u8 l3;
    Unk_140bd40(a0, &l3, 1);
    bool l4;
    Unk_140bd40(a0, &l4, 1);
    u32 v0;
    if (l2 == 1) {
        s32 r0 = a1->Unk_9526f0(true);
        if (r0 < 1) {
            return;
        }
        v0 = r0;
    } else {
        v0 = 1;
    }
    for (u32 v1 = 0; v1 < v0; ++v1) {
        u32 r1 = a1->Unk_952670(l2, v1);
        if (r1 != 0xff) {
            Unk_239a418_Ref<Unk_a607d0_S0> p0(
                reinterpret_cast<Unk_ItemsAt<Unk_a607d0_S0*, 0x548>*>(a1)->Unk_At(r1));
            Unk_97d380(p0.m_ptr, l4, l1);
            p0.m_ptr->vf52(l3, l1);
            if (l0 >= 1 && (l3 == 0 || !l4)) {
                reinterpret_cast<Unk_a607d0_S1*>(&p0.m_ptr->field_48)->vf2();
                Unk_23d4470_Callable l5(&Unk_a6bfb0, &Unk_a6bff0_call, &Unk_a6c030_call,
                                        &Unk_a6c050_set, Unk_Captures<Unk_a607d0_S0*>{p0.m_ptr});
                Unk_239a418_Ref<Unk_239a418> r2(Unk_a69460(&l6, a1->field_d8, &l5, &l0));
                Unk_239a418_Ref<Unk_23c4ef0_List> p1(
                    reinterpret_cast<const Unk_239a418_Ref<Unk_23c4ef0_List>&>(a1->field_530));
                p1.m_ptr->Unk_142a660(Unk_239a418_Ref<Unk_239a418>(r2.m_ptr), 0x40);
            }
        }
    }
}
