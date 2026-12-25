// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"

struct Unk_239a418;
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
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_27d6158_Data_0_b0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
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
    u8 _58[0x148];
    u64 field_1a0;
    u8 _1a8[0x108];
    void* field_2b0;
    void* field_2b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_2b8, 0x2b8);
struct Unk_27d6158_Data_0_b0_0_48 {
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
struct Unk_d280d0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d280d0_S0 {
    u64 _0[0x34];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_d280d0_S0, field_1a0, 0x1a0);
struct Unk_d280d0_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d280d0_S1, field_48, 0x48);
void Unk_c73490(void*, bool);
extern Unk_27d6158_Data_0* Unk_27d6158;
void Unk_d2b100(void*, bool);
bool Unk_d25a40(void*);
void Unk_13c9e50(f32);
template <class T0>
bool Unk_61a530(Unk_239a498*);
void Unk_cf13a0(void*, f32, f32, u32, u32);
bool Unk_d24480(void*);
bool Unk_d29580(void*);

// 0x7100d20520
bool Unk_d20520(void* a0, bool a1) {
    u64* self = static_cast<u64*>(a0);
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    if (p1 == p2) {
        return false;
    }
    Unk_27d6158_Data_0_b0_0** p3 = p1;
    Unk_27d6158_Data_0_b0_0* p4;
    for (;;) {
        p4 = *p3;
        if (p4->field_1a0 == *self && p4 != nullptr && !p4->vf17()) {
            break;
        }
        if (p2 == p3 + 1) {
            return false;
        }
        p3 = p3 + 1;
    }
    reinterpret_cast<Unk_27d6158_Data_0_b0_0_48*>(&p4->field_48)->vf2();
    void* p5 = p4->field_2b8;
    if (p5 != nullptr) {
        Unk_c73490(p5, a1);
    }
    reinterpret_cast<Unk_27d6158_Data_0_b0_0_48*>(&p4->field_48)->vf3();
    return true;
}

// 0x7100d205e0
bool Unk_d205e0(void* a0, bool a1) {
    u64* self = static_cast<u64*>(a0);
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    if (p1 == p2) {
        return false;
    }
    Unk_27d6158_Data_0_b0_0** p3 = p1;
    Unk_27d6158_Data_0_b0_0* p4;
    for (;;) {
        p4 = *p3;
        if (p4->field_1a0 == *self && p4 != nullptr && !p4->vf17()) {
            break;
        }
        if (p2 == p3 + 1) {
            return false;
        }
        p3 = p3 + 1;
    }
    reinterpret_cast<Unk_27d6158_Data_0_b0_0_48*>(&p4->field_48)->vf2();
    void* p5 = p4->field_2b0;
    if (p5 != nullptr) {
        Unk_d2b100(p5, a1);
    }
    reinterpret_cast<Unk_27d6158_Data_0_b0_0_48*>(&p4->field_48)->vf3();
    return true;
}

// 0x7100d25930
bool Unk_d25930(void* a0) {
    u64* self = static_cast<u64*>(a0);
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    bool v0;
    if (p1 != p2) {
        Unk_27d6158_Data_0_b0_0** p3 = p1;
        Unk_27d6158_Data_0_b0_0* p4;
        for (;;) {
            p4 = *p3;
            if (p4->field_1a0 == *self && p4 != nullptr && !p4->vf17()) {
                break;
            }
            if (p2 == p3 + 1) {
                v0 = false;
                return v0;
            }
            p3 = p3 + 1;
        }
        reinterpret_cast<Unk_27d6158_Data_0_b0_0_48*>(&p4->field_48)->vf2();
        bool r0 = Unk_d25a40(Unk_Temporary(Unk_239a418_Ref<Unk_239a418>(p4->vf2())));
        reinterpret_cast<Unk_27d6158_Data_0_b0_0_48*>(&p4->field_48)->vf3();
        v0 = r0;
    } else {
        v0 = false;
    }
    return v0;
}

// 0x7100d27e60
void Unk_d27e60(void* a0, void* a1, void* a2) {
    float32x4_t* self = static_cast<float32x4_t*>(a0);
    float32x4_t* p1_ = static_cast<float32x4_t*>(a1);
    float32x4_t* p2_ = static_cast<float32x4_t*>(a2);
    f32 v0 = Unk_Sum(Unk_Normalize(vsetq_lane_f32(0.0f, *p1_ - *self, 1)) *
                     Unk_Rotate(float32x4_t{0.0f, 0.0f, 1.0f, 0.0f}, *p2_));
    Unk_13c9e50(v0 < -1.0f ? -1.0f : 1.0f < v0 ? 1.0f : v0);
}

// 0x7100d28000
void Unk_d28000(void* a0, void* a1) {
    float32x4_t* self = static_cast<float32x4_t*>(a0);
    float32x4_t* p1_ = static_cast<float32x4_t*>(a1);
    float32x4_t v0 = Unk_Normalize(*p1_ - *self);
    f32 v1 = Unk_Sum(v0 * Unk_Normalize(vcombine_f32(float32x2_t{vgetq_lane_f32(v0, 0), 0.0f},
                                                     float32x2_t{vgetq_lane_f32(v0, 2), 0.0f})));
    Unk_13c9e50(v1 < -1.0f ? -1.0f : 1.0f < v1 ? 1.0f : v1);
}

// 0x7100d280d0
void Unk_d280d0(void* a0, u32 a1) {
    u64* self = static_cast<u64*>(a0);
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    if (p1 != p2) {
        Unk_27d6158_Data_0_b0_0** p3 = p1;
        do {
            void* p4 = &(*p3)->field_50;
            if (Unk_61a530<Unk_23e4758>(static_cast<Unk_239a498*>(p4)) &&
                reinterpret_cast<Unk_d280d0_S0*>(reinterpret_cast<u8*>(p4) - 0x50)->field_1a0 ==
                    *self) {
                if (!(*p3)->vf17()) {
                    Unk_d280d0_S1* p5 =
                        reinterpret_cast<Unk_d280d0_S1*>(reinterpret_cast<u8*>(p4) - 0x50);
                    reinterpret_cast<Unk_d280d0_S2*>(reinterpret_cast<u8*>(p5) + 0x48)->vf2();
                    Unk_cf13a0(p5, 0.0f, 0.0f, a1, 0);
                    reinterpret_cast<Unk_d280d0_S2*>(reinterpret_cast<u8*>(p5) + 0x48)->vf3();
                    return;
                }
            }
            p3 = p3 + 1;
        } while (p2 != p3);
    }
    Unk_cf13a0(nullptr, 0.0f, 0.0f, a1, 0);
}

// 0x7100d281f0
bool Unk_d281f0(void* a0) {
    u64* self = static_cast<u64*>(a0);
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    bool v0;
    if (p1 != p2) {
        Unk_27d6158_Data_0_b0_0** p3 = p1;
        Unk_27d6158_Data_0_b0_0* p4;
        for (;;) {
            p4 = *p3;
            if (p4->field_1a0 == *self && p4 != nullptr && !p4->vf17()) {
                break;
            }
            if (p2 == p3 + 1) {
                v0 = false;
                return v0;
            }
            p3 = p3 + 1;
        }
        reinterpret_cast<Unk_27d6158_Data_0_b0_0_48*>(&p4->field_48)->vf2();
        bool r0 = Unk_d24480(Unk_Temporary(Unk_239a418_Ref<Unk_239a418>(p4->vf2())));
        reinterpret_cast<Unk_27d6158_Data_0_b0_0_48*>(&p4->field_48)->vf3();
        v0 = r0;
    } else {
        v0 = false;
    }
    return v0;
}

// 0x7100d29470
bool Unk_d29470(const s64& a0) {
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    bool v0;
    if (p1 != p2) {
        Unk_27d6158_Data_0_b0_0** p3 = p1;
        Unk_27d6158_Data_0_b0_0* p4;
        for (;;) {
            p4 = *p3;
            if (p4->field_1a0 == *reinterpret_cast<u64*>(const_cast<s64*>(&a0)) && p4 != nullptr &&
                !p4->vf17()) {
                break;
            }
            if (p2 == p3 + 1) {
                v0 = false;
                return v0;
            }
            p3 = p3 + 1;
        }
        reinterpret_cast<Unk_27d6158_Data_0_b0_0_48*>(&p4->field_48)->vf2();
        bool r0 = Unk_d29580(Unk_Temporary(Unk_239a418_Ref<Unk_239a418>(p4->vf2())));
        reinterpret_cast<Unk_27d6158_Data_0_b0_0_48*>(&p4->field_48)->vf3();
        v0 = r0;
    } else {
        v0 = false;
    }
    return v0;
}
