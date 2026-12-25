// Scope: common
#include <arm_neon.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"
struct Unk_239a418;
struct Unk_239a498;
struct Unk_23dc940;
template <typename>
struct Unk_239a418_Ref;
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_dbfc30_Result_8a8;
struct Unk_dbfc30_Result {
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
    virtual bool vf14();
    u8 _8[0xa8];
    float32x4_t field_b0;
    u8 _c0[0x7e2];
    u8 field_8a2;
    u8 _8a3[0x5];
    Unk_dbfc30_Result_8a8* field_8a8;
    u8 _8b0[0xc];
    f32 field_8bc;
};
PKMN_OFFSET_ASSERT(Unk_dbfc30_Result, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_dbfc30_Result, field_8a2, 0x8a2);
PKMN_OFFSET_ASSERT(Unk_dbfc30_Result, field_8a8, 0x8a8);
PKMN_OFFSET_ASSERT(Unk_dbfc30_Result, field_8bc, 0x8bc);
struct Unk_dddae0_Self_e0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dddae0_Self_e0_0;
struct Unk_dddae0_Self {
    u64 _0[0x14];
    u8 field_a0[0x40];
    Unk_dddae0_Self_e0_0** field_e0;
    u64 field_e8;
    u8 _f0[0xb0];
    float32x4_t field_1a0;
    float32x4_t field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_dddae0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_dddae0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_dddae0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_dddae0_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_dddae0_Self, field_1b0, 0x1b0);
struct Unk_dddae0_Local48;
struct Unk_dbfc30_Result_8a8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_dddae0_Local48 vf2();
};
struct Unk_dddae0_Local48_0_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_dddae0_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_dddae0_Local48_0;
struct Unk_dddae0_Local48 {
    Unk_dddae0_Local48() {}
    Unk_dddae0_Local48(const Unk_dddae0_Local48&);
    Unk_dddae0_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_dddae0_Local48, field_0, 0x0);
struct Unk_dddae0_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_dddae0_Local48_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_dddae0_Local48_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_dddae0_Local48_0, field_60, 0x60);
struct Unk_dddae0_S1;
struct Unk_dddae0_S0 {
    u64 _0[0x1e];
    Unk_dddae0_S1** field_f0;
    u64 field_f8;
};
PKMN_OFFSET_ASSERT(Unk_dddae0_S0, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_dddae0_S0, field_f8, 0xf8);
struct Unk_dddae0_S1 {
    u64 _0[0xc];
    void* field_60;
};
PKMN_OFFSET_ASSERT(Unk_dddae0_S1, field_60, 0x60);
struct Unk_dddae0_Self_e0_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_dddae0_Self_e0_0, field_48, 0x48);
struct Unk_dddae0_Arg1 {
    u64 _0[0xa];
    u8 field_50[0x8];
};
PKMN_OFFSET_ASSERT(Unk_dddae0_Arg1, field_50, 0x50);
Unk_dbfc30_Result* Unk_dbfc30(void*);
void* Unk_d152d0();
void Unk_dde780(void*, void*);
template <class T0>
bool Unk_61a530(Unk_239a498*);

inline float32x4_t Unk_dddae0_Point(f32 x, f32 y, f32 z) {
    return vcombine_f32(float32x2_t{x, y}, float32x2_t{z, 1.0f});
}

// 0x7100dddae0
void Unk_dddae0(void* a0, u64 a1) {
    Unk_dddae0_Self* self = static_cast<Unk_dddae0_Self*>(a0);
    Unk_dbfc30_Result* r0 = Unk_dbfc30(reinterpret_cast<Unk_dddae0_Arg1*>(a1)->field_50);
    if (!r0->vf14()) {
        return;
    }
    u64 v0 = self->field_e8;
    if (v0 != 0) {
        Unk_dddae0_Self_e0_0** p0 = self->field_e0;
        Unk_dddae0_Self_e0_0** p1 = p0;
        u64 v1 = v0;
        do {
            Unk_dddae0_Self_e0_0* p2 = *p1;
            u64 v2 = v1 - 1;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_dddae0_Self_e0_0_48*>(&p2->field_48)->vf3();
                *p1 = nullptr;
            }
            p1 = p1 + 1;
            v1 = v2;
        } while (v1 != 0);
    }
    self->field_e8 = 0;
    self->field_1a0 = float32x4_t{0.0f, 0.0f, 0.0f, 1.0f};
    self->field_1b0 = float32x4_t{0.0f, 0.0f, 0.0f, 1.0f};
    Unk_dddae0_Local48_0* p3;
    {
        Unk_dddae0_Local48 l0 = r0->field_8a8->vf2();
        p3 = l0.field_0;
    }
    if (p3 == nullptr) {
        return;
    }
    Unk_dddae0_Local48_0_60* p4 = p3->field_60;
    Unk_dddae0_S0* p5;
    if (p4 != nullptr) {
        void* r1 = p4->vf0();
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1),
                        static_cast<Unk_239a418_Type*>(Unk_d152d0()))) {
            p5 = nullptr;
        } else {
            p5 = reinterpret_cast<Unk_dddae0_S0*>(reinterpret_cast<u64>(p4) - 0x50);
        }
    } else {
        p5 = nullptr;
    }
    reinterpret_cast<Unk_dddae0_Local48_0_48*>(&p3->field_48)->vf3();
    if (p5 == nullptr) {
        return;
    }
    float32x4_t v3 = r0->field_b0;
    f32 v4 = r0->field_8bc;
    Unk_dde780(self->field_a0, Unk_Temporary(Unk_239a418_Ref<Unk_239a418>(r0->vf2())));
    self->field_1a0 = Unk_dddae0_Point(vgetq_lane_f32(v3, 0) - v4, vgetq_lane_f32(v3, 1) - v4,
                                       vgetq_lane_f32(v3, 2) - v4);
    self->field_1b0 = Unk_dddae0_Point(vgetq_lane_f32(v3, 0) + v4, vgetq_lane_f32(v3, 1) + v4,
                                       vgetq_lane_f32(v3, 2) + v4);
    if (p5->field_f8 == 0) {
        return;
    }
    f32 v8 = v4 * v4;
    Unk_dddae0_S1** p6 = p5->field_f0;
    Unk_dddae0_S1** p7 = p6;
    do {
        Unk_dddae0_S1* p8 = *p7;
        if (p8 != nullptr) {
            void* p9 = p8->field_60;
            if (p9 != nullptr && Unk_61a530<Unk_23dc940>(static_cast<Unk_239a498*>(p9))) {
                Unk_dbfc30_Result* r2 = Unk_dbfc30(p9);
                float32x4_t v9 = r2->field_b0 - v3;
                f32 v10 = Unk_Sum(v9 * v9);
                if (r2 != nullptr && r2->field_8a2 == 0 && !(v10 > v8)) {
                    Unk_dde780(self->field_a0,
                               Unk_Temporary(Unk_239a418_Ref<Unk_239a418>(r2->vf2())));
                }
            }
        }
        p7 = p7 + 1;
    } while (p7 != &p5->field_f0[p5->field_f8]);
}
