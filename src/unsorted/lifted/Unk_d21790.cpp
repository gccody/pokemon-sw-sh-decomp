// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <nn/util.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_13ca950.h"

struct Unk_239a418_Allocator;
struct Unk_239a418_Handle;
struct Unk_239a498;
struct Unk_23e4758;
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
struct Unk_d21790_Local80_0_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_d21790_Local80_0_70;
struct Unk_23e0b50 {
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
    Unk_d21790_Local80_0_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_23e0b50, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23e0b50, field_70, 0x70);
struct Unk_d21790_Local80_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d21790_Local80 {
    Unk_23e0b50* field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_d21790_Local80, field_0, 0x0);
struct Unk_d21790_Local80_0_70 {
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
    u8 _8[0x40];
    u64 field_48;
    u64 field_50;
    u8 _58[0x48];
    u8 field_a0[0x10];
    float32x4_t field_b0;
    u8 _c0[0xe0];
    u64 field_1a0;
    u8 _1a8[0x50];
    void* field_1f8;
    u8 _200[0x8];
    void* field_208;
};
PKMN_OFFSET_ASSERT(Unk_d21790_Local80_0_70, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d21790_Local80_0_70, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_d21790_Local80_0_70, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d21790_Local80_0_70, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d21790_Local80_0_70, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_d21790_Local80_0_70, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_d21790_Local80_0_70, field_208, 0x208);
struct Unk_d21790_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_d21790_Local80_0_70** field_b0;
    Unk_d21790_Local80_0_70** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_d21790_S0 {
    u64 _0[0x34];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_d21790_S0, field_1a0, 0x1a0);
struct Unk_d21790_Local68_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d21790_Local68_0, field_48, 0x48);
struct Unk_d29160_Self_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_d29160_Self_0, field_54, 0x54);
struct Unk_d29160_Arg1_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_d29160_Arg1_0, field_54, 0x54);
struct Unk_d29160_Local38_0 {
    u64 _0[0x14];
    float32x4_t field_a0;
    float32x4_t field_b0;
};
PKMN_OFFSET_ASSERT(Unk_d29160_Local38_0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d29160_Local38_0, field_b0, 0xb0);
f32 Unk_990590(f32, f32);
void Unk_ca28b0(void*, void*, u32, bool, bool, bool, f32);
template <class T0>
bool Unk_61a530(Unk_239a498*);
void Unk_d27650(void*, void*, u32, u32, bool, bool);
extern Unk_27d6158_Data_0* Unk_27d6158;
Unk_239a418_Ref<Unk_d29160_Local38_0> Unk_c9dcd0(const Unk_239a418_Ref<Unk_239a418_Handle>&);
extern "C" float acosf(float);

// 0x7100d21790
bool Unk_d21790(const s64& a0, f32 a1, f32 a2, s32 a3, bool a4, bool a5) {
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_d21790_Local80_0_70** p1 = p0->field_b0;
    Unk_d21790_Local80_0_70** p2 = p0->field_b8;
    if (p1 == p2) {
        return false;
    }
    Unk_d21790_Local80_0_70** p3 = p1;
    Unk_d21790_Local80_0_70* p4;
    for (;;) {
        p4 = *p3;
        u64 v0 = p4->field_1a0;
        u64 v1 = *reinterpret_cast<u64*>(const_cast<s64*>(&a0));
        if (v0 == v1 && p4 != nullptr && !p4->vf17()) {
            break;
        }
        if (p2 == p3 + 1) {
            return false;
        }
        p3 = p3 + 1;
    }
    reinterpret_cast<Unk_d21790_Local80_0_70_48*>(&p4->field_48)->vf2();
    float32x4_t v2 = p4->field_b0;
    float32x4_t v3 = vcombine_f32(float32x2_t{a1, 0.0f}, float32x2_t{a2, 0.0f});
    f32 r0 = Unk_990590(a1 - vgetq_lane_f32(v2, 0), a2 - vgetq_lane_f32(v2, 2));
    void* p5 = p4->field_1f8;
    Unk_d21790_Local68_0* l1;
    Unk_d21790_Local80 l0;
    Unk_23e0b50* p9;
    if (p5 != nullptr) {
        Unk_239a418_Ref<Unk_23e0b50> r1(
            Unk_New().Create<Unk_23e0b50>(static_cast<Unk_239a418_Allocator*>(p5)));
        r1.m_ptr->field_70 = p4;
        r1.m_ptr->vf7();
        void* p6 = p4->field_208;
        void* p7 = &p4->field_208;
        l0.field_0 = r1.m_ptr;
        if (r1.m_ptr != nullptr) {
            reinterpret_cast<Unk_d21790_Local80_0_48*>(&r1.m_ptr->field_48)->vf2();
        }
        Unk_13ca950_Insert(p7, p6, &l0);
        Unk_23e0b50* p8 = l0.field_0;
        if (p8 != nullptr) {
            reinterpret_cast<Unk_d21790_Local80_0_48*>(&p8->field_48)->vf3();
            l0.field_0 = nullptr;
        }
        p9 = r1.m_ptr;
    } else {
        p9 = nullptr;
    }
    Unk_ca28b0(p9, p4->field_a0, a3, a4, a5, true, r0);
    Unk_27d6158_Data_0* p10 = Unk_27d6158;
    *reinterpret_cast<float32x4_t*>(&l0) = v3;
    Unk_d21790_Local80_0_70** p11 = p10->field_b0;
    Unk_d21790_Local80_0_70** p12 = p10->field_b8;
    if (p11 != p12) {
        Unk_d21790_Local80_0_70** p13 = p11;
        void* p15;
        for (;;) {
            Unk_d21790_Local80_0_70* p14 = *p13;
            p15 = &p14->field_50;
            if (Unk_61a530<Unk_23e4758>(static_cast<Unk_239a498*>(p15)) &&
                reinterpret_cast<Unk_d21790_S0*>(reinterpret_cast<u64>(p15) - 0x50)->field_1a0 ==
                    *reinterpret_cast<u64*>(const_cast<s64*>(&a0))) {
                Unk_d21790_Local80_0_70* p16 = *p13;
                if (!p16->vf17()) {
                    break;
                }
            }
            if (p12 == p13 + 1) {
                reinterpret_cast<Unk_d21790_Local80_0_70_48*>(&p4->field_48)->vf3();
                return true;
            }
            p13 = p13 + 1;
        }
        Unk_d21790_Local68_0* p17 =
            reinterpret_cast<Unk_d21790_Local68_0*>(reinterpret_cast<u64>(p15) - 0x50);
        reinterpret_cast<Unk_d21790_S1*>(reinterpret_cast<u8*>(p17) + 0x48)->vf2();
        l1 = p17;
        reinterpret_cast<Unk_d21790_S1*>(reinterpret_cast<u8*>(p17) + 0x48)->vf2();
        Unk_d27650(&l1, &l0, 2, 7, false, false);
        reinterpret_cast<Unk_d21790_S1*>(reinterpret_cast<u8*>(p17) + 0x48)->vf3();
        l1 = nullptr;
        reinterpret_cast<Unk_d21790_S1*>(reinterpret_cast<u8*>(p17) + 0x48)->vf3();
    }
    reinterpret_cast<Unk_d21790_Local80_0_70_48*>(&p4->field_48)->vf3();
    return true;
}

// 0x7100d29160
f32 Unk_d29160(void* a0, void* a1) {
    Unk_d29160_Self_0** self = static_cast<Unk_d29160_Self_0**>(a0);
    Unk_d29160_Arg1_0** p1_ = static_cast<Unk_d29160_Arg1_0**>(a1);
    Unk_d29160_Self_0* p0 = *self;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_d29160_Arg1_0* p1 = *p1_;
            if (p1 != nullptr) {
                if (__atomic_load_n(&p1->field_54, __ATOMIC_ACQUIRE) != 0) {
                    float32x4_t v0;
                    {
                        Unk_239a418_Ref<Unk_d29160_Local38_0> l0 = Unk_c9dcd0(
                            *reinterpret_cast<Unk_239a418_Ref<Unk_239a418_Handle>*>(self));
                        v0 = l0.m_ptr->field_b0;
                    }
                    float32x4_t v1;
                    {
                        Unk_239a418_Ref<Unk_d29160_Local38_0> l1 = Unk_c9dcd0(
                            *reinterpret_cast<Unk_239a418_Ref<Unk_239a418_Handle>*>(p1_));
                        v1 = l1.m_ptr->field_b0;
                    }
                    float32x4_t v2 = vsetq_lane_f32(0.0f, v1 - v0, 1);
                    float32x4_t v3 = Unk_Normalize(v2);
                    if (Unk_Sum(v2 * v2) != 0.0f) {
                        float32x4_t v4;
                        {
                            Unk_239a418_Ref<Unk_d29160_Local38_0> l2 = Unk_c9dcd0(
                                *reinterpret_cast<Unk_239a418_Ref<Unk_239a418_Handle>*>(self));
                            v4 =
                                Unk_Rotate(float32x4_t{0.0f, 0.0f, 1.0f, 0.0f}, l2.m_ptr->field_a0);
                        }
                        float32x4_t v5 = Unk_Cross(v4, v3);
                        f32 v6 = Unk_Sum(v3 * v4);
                        f32 r0 = acosf(v6 < -1.0f ? -1.0f : 1.0f < v6 ? 1.0f : v6);
                        f32 v7 = vgetq_lane_f32(v5, 1) > 0.0f ? -r0 : r0;
                        f32 v8 = nn::util::detail::FloatDegree180 / nn::util::detail::FloatPi * v7;
                        return v8;
                    }
                    return 0.0f;
                }
                return 0.0f;
            }
            return 0.0f;
        }
        return 0.0f;
    }
    return 0.0f;
}
