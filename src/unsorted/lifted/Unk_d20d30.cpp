// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include "unsorted/Unk_13ca950.h"

struct Unk_239a418_Allocator;
struct Unk_d20d30_Request;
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
inline void Unk_Share(T*& slot, T* const& other) {
    T* ptr = other;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
    T* old = slot;
    slot = ptr;
    if (old != nullptr)
        Unk_CountOf(old)->vf3();
}
struct Unk_27d6158_Data_0_b0_0_50 {
    virtual void* vf0();
};
struct Unk_27d6158_Data_0_b0_0 {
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
    virtual bool vf17();
    u8 _8[0x48];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_50, 0x50);
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_d20d30_Local50_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d20d30_Arg1_38;
struct Unk_23e9080 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    u8 _8[0x40];
    u64 field_48;
    u8 _50[0x20];
    u64 field_70;
    u8 _78[0x8];
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    Unk_d20d30_Arg1_38* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_23e9080, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23e9080, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23e9080, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23e9080, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23e9080, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23e9080, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23e9080, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23e9080, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23e9080, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23e9080, field_b8, 0xb8);
struct Unk_d20d30_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_d20d30_S0 {
    u64 _0[0x34];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_d20d30_S0, field_1a0, 0x1a0);
struct Unk_d20d30_S1 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_d20d30_S1, field_10, 0x10);
struct Unk_d20d30_S3 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x1a8];
    void* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_d20d30_S3, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d20d30_S3, field_1f8, 0x1f8);
struct Unk_d20d30_S4 {
    u64 _0[0x41];
    void* field_208;
};
PKMN_OFFSET_ASSERT(Unk_d20d30_S4, field_208, 0x208);
struct Unk_d20d30_Arg1 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    Unk_d20d30_Arg1_38* field_38;
};
PKMN_OFFSET_ASSERT(Unk_d20d30_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d20d30_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d20d30_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d20d30_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_d20d30_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_d20d30_Arg1, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_d20d30_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_d20d30_Arg1, field_38, 0x38);
struct Unk_d20d30_S2 {
    u64 _0[0x9];
    Unk_d20d30_S1* field_48;
};
PKMN_OFFSET_ASSERT(Unk_d20d30_S2, field_48, 0x48);
struct Unk_d20d30_Arg1_38 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d20d30_Arg1_38, field_48, 0x48);
struct Unk_23dcdd0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_d245e0_Local58_0;
struct Unk_d245e0_Local58 {
    Unk_d245e0_Local58() {}
    Unk_d245e0_Local58(const Unk_d245e0_Local58&);
    Unk_d245e0_Local58_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d245e0_Local58, field_0, 0x0);
struct Unk_d245e0_Local58_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d245e0_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d245e0_S0 {
    u64 _0[0x34];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_d245e0_S0, field_1a0, 0x1a0);
struct Unk_d245e0_S1 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_d245e0_S1, field_10, 0x10);
struct Unk_d245e0_S3 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_d245e0_S3, field_10, 0x10);
struct Unk_d245e0_S2 {
    u64 _0[0x9];
    Unk_d245e0_S1* field_48;
};
PKMN_OFFSET_ASSERT(Unk_d245e0_S2, field_48, 0x48);
struct Unk_d245e0_Local58_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d245e0_Local58_0, field_48, 0x48);
struct Unk_d245e0_S5 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d245e0_S5, field_48, 0x48);
extern Unk_27d6158_Data_0* Unk_27d6158;
f32 Unk_d24730(void*, u64);

// 0x7100d20d30
bool Unk_d20d30(const s64& a0, const Unk_d20d30_Request& a1) {
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    Unk_27d6158_Data_0_b0_0** p3 = p1;
    Unk_27d6158_Data_0_b0_0_50* p5;
    for (;;) {
        if (p3 == p2) {
            return false;
        }
        Unk_27d6158_Data_0_b0_0* p4 = *p3;
        p5 = reinterpret_cast<Unk_27d6158_Data_0_b0_0_50*>(&p4->field_50);
        void* r0 = p5->vf0();
        Unk_239a418_Type* r1 = Unk_23dcdd0::Unk_GetType();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1) &&
            reinterpret_cast<Unk_d20d30_S0*>(reinterpret_cast<u64>(p5) - 0x50)->field_1a0 ==
                *reinterpret_cast<u64*>(const_cast<s64*>(&a0))) {
            Unk_27d6158_Data_0_b0_0* p6 = *p3;
            if (!p6->vf17()) {
                break;
            }
            p3 = p3 + 1;
        } else {
            p3 = p3 + 1;
        }
    }
    Unk_d20d30_S1* p7 =
        reinterpret_cast<Unk_d20d30_S2*>(reinterpret_cast<u64>(p5) - 0x50)->field_48;
    u64 v0 = p7->field_10;
    reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<u8*>(reinterpret_cast<u64>(p5) - 0x50) +
                                          0x48);
    void* p8 = reinterpret_cast<Unk_d20d30_S3*>(reinterpret_cast<u64>(p5) - 0x50)->field_1f8;
    Unk_23e9080* p12;
    if (p8 != nullptr) {
        Unk_239a418_Ref<Unk_23e9080> r2(
            Unk_New().Create<Unk_23e9080>(static_cast<Unk_239a418_Allocator*>(p8)));
        r2.m_ptr->field_70 = reinterpret_cast<u64>(p5) - 0x50;
        r2.m_ptr->vf7();
        void* p9 = reinterpret_cast<void*>(reinterpret_cast<u64>(p5) - 0x50 + 0x208);
        void* p10 = reinterpret_cast<Unk_d20d30_S4*>(reinterpret_cast<u64>(p5) - 0x50)->field_208;
        Unk_23e9080* l0;
        l0 = r2.m_ptr;
        if (r2.m_ptr != nullptr) {
            reinterpret_cast<Unk_d20d30_Local50_0_48*>(&r2.m_ptr->field_48)->vf2();
        }
        Unk_13ca950_Insert(p9, p10, &l0);
        Unk_23e9080* p11 = l0;
        if (p11 != nullptr) {
            reinterpret_cast<Unk_d20d30_Local50_0_48*>(&p11->field_48)->vf3();
            l0 = nullptr;
        }
        p12 = r2.m_ptr;
    } else {
        p12 = nullptr;
    }
    u64 v1 = reinterpret_cast<Unk_d20d30_Arg1*>(const_cast<Unk_d20d30_Request*>(&a1))->field_8;
    u64 v2 = reinterpret_cast<Unk_d20d30_Arg1*>(const_cast<Unk_d20d30_Request*>(&a1))->field_18;
    p12->field_98 = v2;
    u64 v3 = reinterpret_cast<Unk_d20d30_Arg1*>(const_cast<Unk_d20d30_Request*>(&a1))->field_0;
    u64 v4 = reinterpret_cast<Unk_d20d30_Arg1*>(const_cast<Unk_d20d30_Request*>(&a1))->field_10;
    p12->field_80 = v3;
    p12->field_90 = v4;
    p12->field_88 = v1;
    u64 v5 =
        Unk_Get(reinterpret_cast<Unk_d20d30_Arg1*>(const_cast<Unk_d20d30_Request*>(&a1))->field_20);
    p12->field_a0 = v5;
    u64 v6 = reinterpret_cast<Unk_d20d30_Arg1*>(const_cast<Unk_d20d30_Request*>(&a1))->field_28;
    p12->field_a8 = v6;
    u64 v7 = reinterpret_cast<Unk_d20d30_Arg1*>(const_cast<Unk_d20d30_Request*>(&a1))->field_30;
    p12->field_b0 = v7;
    Unk_Share<Unk_d20d30_Arg1_38>(
        p12->field_b8,
        reinterpret_cast<Unk_d20d30_Arg1*>(const_cast<Unk_d20d30_Request*>(&a1))->field_38);
    reinterpret_cast<Unk_d20d30_S5*>(reinterpret_cast<u8*>(reinterpret_cast<u64>(p5) - 0x50) + 0x48)
        ->vf3();
    return true;
}

// 0x7100d245e0
f32 Unk_d245e0(void* a0, u64 a1) {
    u64* self = static_cast<u64*>(a0);
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    Unk_27d6158_Data_0_b0_0** p3 = p1;
    Unk_27d6158_Data_0_b0_0_50* p5;
    for (;;) {
        if (p3 == p2) {
            return 1.0f;
        }
        Unk_27d6158_Data_0_b0_0* p4 = *p3;
        p5 = reinterpret_cast<Unk_27d6158_Data_0_b0_0_50*>(&p4->field_50);
        void* r0 = p5->vf0();
        Unk_239a418_Type* r1 = Unk_23dcdd0::Unk_GetType();
        if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0), r1) &&
            reinterpret_cast<Unk_d245e0_S0*>(reinterpret_cast<u64>(p5) - 0x50)->field_1a0 ==
                *self) {
            Unk_27d6158_Data_0_b0_0* p6 = *p3;
            if (!p6->vf17()) {
                break;
            }
            p3 = p3 + 1;
        } else {
            p3 = p3 + 1;
        }
    }
    Unk_d245e0_S1* p7 =
        reinterpret_cast<Unk_d245e0_S2*>(reinterpret_cast<u64>(p5) - 0x50)->field_48;
    u64 v0 = p7->field_10;
    reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<u8*>(reinterpret_cast<u64>(p5) - 0x50) +
                                          0x48);
    Unk_d245e0_S3* p8 = *reinterpret_cast<Unk_d245e0_S3**>(reinterpret_cast<u64>(p5) - 0x50);
    u64 v1 = p8->field_10;
    Unk_d245e0_Local58_0* l1;
    Unk_d245e0_Local58 l0 =
        reinterpret_cast<Unk_d245e0_Local58 (*)(u64)>(v1)(reinterpret_cast<u64>(p5) - 0x50);
    Unk_d245e0_Local58_0* p9 = l0.field_0;
    l0.field_0 = nullptr;
    l1 = p9;
    f32 r2 = Unk_d24730(&l1, a1);
    if (p9 != nullptr) {
        reinterpret_cast<Unk_d245e0_Local58_0_48*>(&p9->field_48)->vf3();
        l1 = nullptr;
    }
    Unk_d245e0_Local58_0* p10 = l0.field_0;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_d245e0_Local58_0_48*>(&p10->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    reinterpret_cast<Unk_d245e0_S4*>(reinterpret_cast<u8*>(reinterpret_cast<u64>(p5) - 0x50) + 0x48)
        ->vf3();
    return r2;
}
