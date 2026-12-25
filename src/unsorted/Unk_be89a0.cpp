// Scope: common
#include <types.h>
#include "gflib3/Unk_SinCos.h"

#include <arm_neon.h>
#include <nn/util.h>
#include "gflib3/Unk_VectorMath.h"
struct Unk_239a418_Handle;
struct Unk_bc7280;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_2771620_Allocator;
namespace std {
inline namespace __1 {
template <typename>
struct equal_to;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename>
struct hash;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename, typename>
struct pair;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename, typename, typename, typename, typename>
struct unordered_map;
}
}  // namespace std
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
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_bc2530_Result_0;
template <>
struct std::__1::unordered_map<
    s32,
    Unk_239a418_Ref<Unk_bc7280>,
    std::__1::hash<s32>,
    std::__1::equal_to<s32>,
    Unk_2771620_Allocator<std::__1::pair<const s32, Unk_239a418_Ref<Unk_bc7280>>>> {
    Unk_bc2530_Result_0** operator[](const s32&);
};
struct Unk_bc2530_Result_0 {
    u64 _0[0x2a];
    float32x4_t field_150;
    u8 _160[0x30];
    float32x4_t field_190;
};
PKMN_OFFSET_ASSERT(Unk_bc2530_Result_0, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_bc2530_Result_0, field_190, 0x190);
struct Unk_be89a0_V {
    float32x4_t v;
};
struct Unk_be89a0_Self_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(float32x4_t a1, float32x4_t a2);
    u8 _8[0x58];
    u8 field_60[0x18];
    s32 field_78;
    u8 _7c[0x14];
    void* field_90;
    u8 _98[0x14];
    s32 field_ac;
    u8 _b0[0x2b0];
    float32x4_t field_360;
    float32x4_t field_370;
    u8 field_380;
};
PKMN_OFFSET_ASSERT(Unk_be89a0_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_be89a0_Self_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_be89a0_Self_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_be89a0_Self_0, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_be89a0_Self_0, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_be89a0_Self_0, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_be89a0_Self_0, field_380, 0x380);
struct Unk_1f07000000_Data {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
    f32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1f07000000_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f07000000_Data, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1f07000000_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1f07000000_Data, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_1f07000000_Data, field_10, 0x10);
struct Unk_1f05000000_Data {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
    f32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1f05000000_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f05000000_Data, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1f05000000_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1f05000000_Data, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_1f05000000_Data, field_10, 0x10);
struct Unk_23d9690 {
    u64 _0[0x1f];
    u8 field_f8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23d9690, field_f8, 0xf8);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
float32x4_t Unk_65d220(const float32x4_t&, const float32x4_t&, f32);
extern u64 Unk_23c1e98;

// 0x7100be89a0
void Unk_be89a0(void* a0) {
    Unk_be89a0_Self_0** self = static_cast<Unk_be89a0_Self_0**>(a0);
    Unk_be89a0_Self_0* p0 = *self;
    Unk_bc2530_Result_0* p1;
    {
        Unk_239a418_Ref<Unk_23d9690> l0 =
            p0->field_90 != nullptr
                ? Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(p0->field_90))
                : Unk_239a418_Ref<Unk_23d9690>();
        p1 = *reinterpret_cast<std::__1::unordered_map<
            s32, Unk_239a418_Ref<Unk_bc7280>, std::__1::hash<s32>, std::__1::equal_to<s32>,
            Unk_2771620_Allocator<std::__1::pair<const s32, Unk_239a418_Ref<Unk_bc7280>>>>*>(
                  l0.m_ptr->field_f8)
                  ->operator[](*reinterpret_cast<s32*>(p0->field_60));
    }
    float32x4_t l1;
    reinterpret_cast<Unk_Vector&>(l1) = reinterpret_cast<Unk_Vector&>(p1->field_150);
    float32x4_t v0 = p0->field_370;
    float32x4_t v1;
    if (p0->field_380 != 0) {
        v1 = v0;
    } else {
        v1 = v0 - p0->field_360;
    }
    s32 v2 = p0->field_ac;
    f32 v4;
    if (v2 >= 0) {
        s32 v3 = p0->field_78;
        if (v3 >= 1) {
            v4 = static_cast<f32>(v2) / static_cast<f32>(v3);
        } else {
            v4 = 1.0f;
        }
    } else {
        v4 = 0.0f;
    }
    float32x4_t v7 = p0->field_360 + v1 * vdupq_n_f32(v4);
    float32x4_t l2 = Unk_RotationOf(Unk_RowsOfAngles(Unk_RadiansOf(v7)));
    float32x4_t r0 = Unk_65d220(l1, l2, reinterpret_cast<f32 (*)(f32)>(Unk_23c1e98)(1.0f) + 0.0f);
    Unk_bc2530_Result_0* p2;
    {
        Unk_239a418_Ref<Unk_23d9690> l3 =
            p0->field_90 != nullptr
                ? Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(p0->field_90))
                : Unk_239a418_Ref<Unk_23d9690>();
        p2 = *reinterpret_cast<std::__1::unordered_map<
            s32, Unk_239a418_Ref<Unk_bc7280>, std::__1::hash<s32>, std::__1::equal_to<s32>,
            Unk_2771620_Allocator<std::__1::pair<const s32, Unk_239a418_Ref<Unk_bc7280>>>>*>(
                  l3.m_ptr->field_f8)
                  ->operator[](*reinterpret_cast<s32*>(p0->field_60));
    }
    p2->field_150 = r0;
    Unk_bc2530_Result_0* p3;
    {
        Unk_239a418_Ref<Unk_23d9690> l4 =
            p0->field_90 != nullptr
                ? Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(p0->field_90))
                : Unk_239a418_Ref<Unk_23d9690>();
        p3 = *reinterpret_cast<std::__1::unordered_map<
            s32, Unk_239a418_Ref<Unk_bc7280>, std::__1::hash<s32>, std::__1::equal_to<s32>,
            Unk_2771620_Allocator<std::__1::pair<const s32, Unk_239a418_Ref<Unk_bc7280>>>>*>(
                  l4.m_ptr->field_f8)
                  ->operator[](*reinterpret_cast<s32*>(p0->field_60));
    }
    p3->field_190 = v7;
    p0->vf9(r0, v7);
}
