// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"

struct Unk_239a418;
struct Unk_239a498;
struct Unk_23c1b18;
struct Unk_23dc940;
struct Unk_5cbe70;
struct Unk_5cbe70_arg1;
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
struct Unk_d10e30_Self_2b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual f32 vf3();
};
struct Unk_d10e30_Self_2b8;
struct Unk_d10e30_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x298];
    u8 field_2a8[0x10];
    Unk_d10e30_Self_2b8* field_2b8;
};
PKMN_OFFSET_ASSERT(Unk_d10e30_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d10e30_Self, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_d10e30_Self, field_2b8, 0x2b8);
struct Unk_d10e30_Self_2b8_80_60;
struct Unk_d10e30_Self_2b8_80 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
    u8 _58[0x8];
    Unk_d10e30_Self_2b8_80_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_d10e30_Self_2b8_80, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d10e30_Self_2b8_80, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_d10e30_Self_2b8_80, field_60, 0x60);
struct Unk_d10e30_Self_2b8_80_60 {
    virtual void* vf0(f32);
};
struct Unk_5cbe20 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_2399268 {
    void vf7();
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }
};
struct Unk_d10e30_Self_2b8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x30];
    Unk_d10e30_Self_2b8_80* field_80;
    u8 _88[0x20];
    u32 field_a8;
};
PKMN_OFFSET_ASSERT(Unk_d10e30_Self_2b8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_d10e30_Self_2b8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_d10e30_Self_2b8, field_a8, 0xa8);
struct Unk_d10e30_S0 {
    u64 _0[0x1];
};
struct Unk_d13100_Self_8a8_f0_0_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x58];
    float32x4_t field_60;
    u8 _70[0x7e2];
    u8 field_852;
    u8 _853[0xd];
    f32 field_860;
};
PKMN_OFFSET_ASSERT(Unk_d13100_Self_8a8_f0_0_60, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_d13100_Self_8a8_f0_0_60, field_852, 0x852);
PKMN_OFFSET_ASSERT(Unk_d13100_Self_8a8_f0_0_60, field_860, 0x860);
struct Unk_d13100_Self_8a8_f0_0;
struct Unk_d13100_Self_8a8 {
    u64 _0[0x1e];
    Unk_d13100_Self_8a8_f0_0** field_f0;
    u64 field_f8;
};
PKMN_OFFSET_ASSERT(Unk_d13100_Self_8a8, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_d13100_Self_8a8, field_f8, 0xf8);
struct Unk_d13100_Self_8a8_f0_0 {
    u64 _0[0xc];
    Unk_d13100_Self_8a8_f0_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_d13100_Self_8a8_f0_0, field_60, 0x60);
struct Unk_d13100_Self {
    u64 _0[0x115];
    Unk_d13100_Self_8a8* field_8a8;
};
PKMN_OFFSET_ASSERT(Unk_d13100_Self, field_8a8, 0x8a8);
Unk_d10e30_Self_2b8* Unk_d0c5d0(void*, void*, void*, void*);
f32 Unk_5d99d0(Unk_239a418*, const Unk_239a418_Ref<Unk_23c1b18>&);
void Unk_5cbe70_update(Unk_5cbe70*, const Unk_5cbe70_arg1*, f32);
void Unk_c74370(void*, u32);
template <class T0>
bool Unk_61a530(Unk_239a498*);
void* Unk_d137f0(void*);

// 0x7100d10e30
bool Unk_d10e30(void* a0, void* a1, u32 a2, f32 a3) {
    Unk_d10e30_Self* self = static_cast<Unk_d10e30_Self*>(a0);
    Unk_d10e30_Self_2b8* p0 = self->field_2b8;
    f32 v1;
    Unk_d10e30_Self_2b8* p2;
    if (p0 == nullptr) {
        Unk_d10e30_S0 l1;
        Unk_d10e30_Self_2b8* l2;
        u32 l0;
        l0 = static_cast<u32>(-1);
        Unk_d10e30_Self_2b8* r0 = Unk_d0c5d0(&l1, self->field_8, self->field_2a8, &l0);
        if (r0 != nullptr) {
            reinterpret_cast<Unk_d10e30_Self_2b8_48*>(&r0->field_48)->vf2();
        }
        l2 = r0;
        f32 r1 = Unk_5d99d0(reinterpret_cast<Unk_239a418*>(self),
                            *reinterpret_cast<Unk_239a418_Ref<Unk_23c1b18>*>(&l2));
        Unk_d10e30_Self_2b8* p1 = l2;
        f32 v0;
        if (p1 != nullptr) {
            f32 r2 = reinterpret_cast<Unk_d10e30_Self_2b8_48*>(&p1->field_48)->vf3();
            l2 = nullptr;
            v0 = r2;
        } else {
            v0 = r1;
        }
        self->field_2b8 = r0;
        v1 = v0;
        p2 = r0;
    } else {
        v1 = a3;
        p2 = p0;
    }
    Unk_d10e30_Self_2b8_80* p3 = p2->field_80;
    if (p3 != nullptr) {
        if (__atomic_load_n(&p3->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_d10e30_Self_2b8_80* p4 = p2->field_80;
            Unk_2399268* p6;
            if (p4 != nullptr) {
                Unk_d10e30_Self_2b8_80_60* p5 = p4->field_60;
                if (p5 != nullptr) {
                    void* r3 = p5->vf0(v1);
                    if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r3),
                                    Unk_2399268::Unk_GetType())) {
                        p6 = nullptr;
                    } else {
                        p6 = reinterpret_cast<Unk_2399268*>(reinterpret_cast<u64>(p5) - 0x50);
                    }
                } else {
                    p6 = nullptr;
                }
            } else {
                p6 = nullptr;
            }
            p6->Unk_2399268::vf7();
            Unk_5cbe70_update(reinterpret_cast<Unk_5cbe70*>(p6),
                              static_cast<const Unk_5cbe70_arg1*>(a1), a3);
            Unk_c74370(p2, p2->field_a8);
        }
    }
    Unk_c74370(self->field_2b8, a2);
    const Unk_239a418_Ref<Unk_d10e30_Self_2b8_80>& w7 =
        reinterpret_cast<const Unk_239a418_Ref<Unk_d10e30_Self_2b8_80>&>(self->field_2b8->field_80);
    if (w7.Get() == nullptr) {
        return false;
    }
    u32 v2 = __atomic_load_n(&Unk_239a418_Ref<Unk_d10e30_Self_2b8_80>(w7).m_ptr->field_54,
                             __ATOMIC_ACQUIRE) != 0;
    return v2 != 0;
}

// 0x7100d13100
float32x4_t Unk_d13100(void* a0, void* a1, u32 a2) {
    Unk_d13100_Self* self = static_cast<Unk_d13100_Self*>(a0);
    float32x4_t* p1_ = static_cast<float32x4_t*>(a1);
    float32x4_t v0 = *p1_;
    if (a2 != 0) {
        float32x4_t v1 = v0;
        u32 v2 = 0;
        do {
            Unk_d13100_Self_8a8* p0 = self->field_8a8;
            float32x4_t v9;
            if (p0->field_f8 != 0) {
                Unk_d13100_Self_8a8_f0_0** p1 = p0->field_f0;
                Unk_d13100_Self_8a8_f0_0** p2 = p1;
                float32x4_t v3 = v1;
                do {
                    Unk_d13100_Self_8a8_f0_0* p3 = *p2;
                    float32x4_t v8;
                    if (p3 != nullptr) {
                        Unk_d13100_Self_8a8_f0_0_60* p4 = p3->field_60;
                        if (p4 != nullptr &&
                            Unk_61a530<Unk_23dc940>(reinterpret_cast<Unk_239a498*>(p4))) {
                            void* r0 = p4->vf0();
                            void* r1 = Unk_d137f0(r0);
                            if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                                           static_cast<Unk_239a418_Type*>(r1)) &&
                                p4->field_852 == 0) {
                                float32x4_t v4 = p4->field_60;
                                float32x4_t v5 = v3 - v4;
                                f32 v6 = Unk_Length(v5);
                                v8 = v3;
                                if (v6 < p4->field_860) {
                                    float32x4_t v7 = Unk_Normalize(v5);
                                    if (Unk_Sum(v5 * v5) != 0.0f) {
                                        v8 = v3 + v7 * vdupq_n_f32(p4->field_860 - v6);
                                    }
                                }
                            } else {
                                v8 = v3;
                            }
                        } else {
                            v8 = v3;
                        }
                    } else {
                        v8 = v3;
                    }
                    p2 = p2 + 1;
                    v3 = v8;
                } while (p2 != &p0->field_f0[p0->field_f8]);
                v9 = v3;
            } else {
                v9 = v1;
            }
            u32 v10 = v2 + 1;
            v1 = v9;
            v2 = v10;
        } while (v2 != a2);
        return v1;
    }
    return v0;
}
