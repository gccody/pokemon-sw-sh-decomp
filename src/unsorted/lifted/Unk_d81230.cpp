// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include "unsorted/Unk_13ca950.h"

struct Unk_13bd600_Vector;
struct Unk_239a418_Allocator;
struct Unk_239a498;
struct Unk_23ea168;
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
struct Unk_d81230_S1 {
    u64 _0[0x16];
    float32x4_t field_b0;
    u8 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_d81230_S1, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d81230_S1, field_c0, 0xc0);
struct Unk_New {
    template <class T0, class... T1>
    T0* Create(Unk_239a418_Allocator*, T1&&...);
};
struct Unk_d81230_Local60_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23edd30 {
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
    void* field_70;
    u8 _78[0x8];
    float32x4_t field_80;
    f32 field_90;
    f32 field_94;
    u16 field_98;
    u8 _9a[0x2];
    u32 field_9c;
};
PKMN_OFFSET_ASSERT(Unk_23edd30, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23edd30, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23edd30, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23edd30, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23edd30, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_23edd30, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23edd30, field_9c, 0x9c);
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_d81230_Self {
    u64 _0[0x27];
    u32 field_138;
};
PKMN_OFFSET_ASSERT(Unk_d81230_Self, field_138, 0x138);
struct Unk_d81230_S4 {
    u64 _0[0x3f];
    void* field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_d81230_S4, field_1f8, 0x1f8);
struct Unk_d81230_S5 {
    u64 _0[0x41];
    void* field_208;
};
PKMN_OFFSET_ASSERT(Unk_d81230_S5, field_208, 0x208);
struct Unk_d81230_S3 {
    u64 _0[0x16];
    float32x4_t field_b0;
};
PKMN_OFFSET_ASSERT(Unk_d81230_S3, field_b0, 0xb0);
struct Unk_d81230_S2 {
    u64 _0[0x16];
    float32x4_t field_b0;
};
PKMN_OFFSET_ASSERT(Unk_d81230_S2, field_b0, 0xb0);
struct Unk_d81230_S0 {
    u64 _0[0x16];
    float32x4_t field_b0;
};
PKMN_OFFSET_ASSERT(Unk_d81230_S0, field_b0, 0xb0);
template <class T0>
bool Unk_61a530(Unk_239a498*);
f32 Unk_990590(f32, f32);
float32x4_t Unk_9733f0(const Unk_13bd600_Vector&);
bool Unk_d42e80_call(void*);
extern Unk_27d6158_Data_0* Unk_27d6158;

// 0x7100d81230
void Unk_d81230(void* a0, void* a1, void* a2) {
    Unk_d81230_Self* self = static_cast<Unk_d81230_Self*>(a0);
    float32x4_t* p1_ = static_cast<float32x4_t*>(a1);
    u8* p2_ = static_cast<u8*>(a2);
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    if (p1 == p2) {
        return;
    }
    Unk_27d6158_Data_0_b0_0** p3 = p1;
    void* p4;
    for (;;) {
        p4 = &(*p3)->field_50;
        if (Unk_61a530<Unk_23ea168>(static_cast<Unk_239a498*>(p4))) {
            if (!(*p3)->vf17()) {
                break;
            }
        }
        if (p2 == p3 + 1) {
            return;
        }
        p3 = p3 + 1;
    }
    float32x4_t v0 = *p1_;
    float32x4_t v1 = v0 * vdupq_n_f32(42.0f);
    float32x4_t v2 = reinterpret_cast<Unk_d81230_S0*>(reinterpret_cast<u8*>(p4) - 0x50)->field_b0;
    f32 r0 = Unk_990590(vgetq_lane_f32(v0, 0), vgetq_lane_f32(v0, 2));
    f32 v4;
    float32x4_t v5;
    if (*p2_ != 0) {
        Unk_d81230_S1* p5 = reinterpret_cast<Unk_d81230_S1*>(reinterpret_cast<u8*>(p4) - 0x50);
        float32x4_t v3 = p5->field_b0;
        p5->field_b0 = v3 - v1;
        p5->field_c0 = 1;
        v4 = vgetq_lane_f32(
            Unk_9733f0(*reinterpret_cast<Unk_13bd600_Vector*>(reinterpret_cast<u8*>(p5) + 0xa0)),
            1);
        v5 = v3;
    } else {
        v4 = r0;
        v5 = v2 + v1;
    }
    f32 v7;
    u32 v8;
    float32x4_t v9;
    if (self->field_138 == 6 &&
        Unk_d42e80_call(reinterpret_cast<void*>(reinterpret_cast<u8*>(p4) - 0x50))) {
        float32x4_t v6 =
            reinterpret_cast<Unk_d81230_S2*>(reinterpret_cast<u8*>(p4) - 0x50)->field_b0;
        v7 = 0.0f;
        v8 = 2;
        v9 = v6;
    } else {
        v7 = 6.0f;
        v8 = 0;
        v9 = v5;
    }
    f32 v11;
    u32 v12;
    float32x4_t v13;
    if (*p2_ == 0 && self->field_138 == 4) {
        float32x4_t v10 =
            reinterpret_cast<Unk_d81230_S3*>(reinterpret_cast<u8*>(p4) - 0x50)->field_b0;
        v11 = 0.0f;
        v12 = 2;
        v13 = v10;
    } else {
        v11 = v7;
        v12 = v8;
        v13 = v9;
    }
    void* p6 = reinterpret_cast<Unk_d81230_S4*>(reinterpret_cast<u8*>(p4) - 0x50)->field_1f8;
    Unk_23edd30* p9;
    if (p6 != nullptr) {
        Unk_23edd30* r1 = Unk_New().Create<Unk_23edd30>(static_cast<Unk_239a418_Allocator*>(p6));
        if (r1 != nullptr) {
            reinterpret_cast<Unk_d81230_Local60_0_48*>(&r1->field_48)->vf2();
        }
        r1->field_70 = reinterpret_cast<void*>(reinterpret_cast<u8*>(p4) - 0x50);
        r1->vf7();
        Unk_d81230_S5* p7 = reinterpret_cast<Unk_d81230_S5*>(reinterpret_cast<u8*>(p4) - 0x50);
        void* p8 = p7->field_208;
        {
            Unk_239a418_Ref<Unk_23edd30> l0((r1));
            Unk_13ca950_Insert(reinterpret_cast<u8*>(p7) + 0x208, p8, &l0);
        }
        reinterpret_cast<Unk_d81230_Local60_0_48*>(&r1->field_48)->vf3();
        p9 = r1;
    } else {
        p9 = nullptr;
    }
    p9->field_90 = v4;
    p9->field_94 = v11;
    p9->field_98 = 0x100;
    p9->field_9c = v12;
    p9->field_80 = v13;
}
