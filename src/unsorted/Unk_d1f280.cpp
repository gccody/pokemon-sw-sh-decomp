// Scope: common
// What moves or turns the model of a field object that's found by its id (field_1a0) in the list of
// Unk_27d6158, and hands its handle to Unk_d1f3d0. They're one translation unit: the callers of
// Unk_d1f3d0 rely on what clang found out about it (that it doesn't write the reference it's
// given). Lifted from the original's instructions by tools/liftgen.py, then corrected: placeholder
// types and names.
#include <arm_neon.h>
#include <types.h>
#include "gflib3/Unk_SinCos.h"

#include <new>
struct Unk_239a418;
struct Unk_239a498;
struct Unk_23e0920;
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
struct Unk_27d6158_Data_0_b0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_27d6158_Data_0_b0_0_208_0;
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
    u8 _50[0x50];
    float32x4_t field_a0;
    float32x4_t field_b0;
    u8 field_c0;
    u8 _c1[0xdf];
    u64 field_1a0;
    u8 _1a8[0x60];
    Unk_27d6158_Data_0_b0_0_208_0** field_208;
    Unk_27d6158_Data_0_b0_0_208_0** field_210;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_210, 0x210);
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_27d6158_Data_0_b0_0_208_0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0_208_0, field_50, 0x50);
float32x4_t Unk_972c70(f32, f32, f32);
f32 Unk_990590(f32, f32);
template <class T0>
bool Unk_61a530(Unk_239a498*);
void Unk_c9e5f0(void*);
extern Unk_27d6158_Data_0* Unk_27d6158;

struct Unk_b4c060;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_LockAs(void* handle) {
    u8* at = static_cast<u8*>(handle);
    s32* references = reinterpret_cast<s32*>(at + 0x54);
    s32 count = __atomic_load_n(references, __ATOMIC_RELAXED);
    if (count == 0)
        return Unk_239a418_Ref<T>();
    do {
        if (!Unk_IsKind(*reinterpret_cast<Unk_239a418_Type**>(at + 0x58), T::Unk_GetType()))
            return Unk_239a418_Ref<T>();
        if (__atomic_compare_exchange_n(references, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            Unk_239a418_Ref<T> result;
            u8* object = *reinterpret_cast<u8**>(at + 0x60);
            result.m_ptr = object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<T>();
}
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_d1f3d0_Self_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_d1f3d0_Self_0, field_54, 0x54);
struct Unk_d1f3d0_Local30_0;
struct Unk_d1f3d0_Local30 {
    Unk_d1f3d0_Local30() {}
    Unk_d1f3d0_Local30(const Unk_d1f3d0_Local30&);
    Unk_d1f3d0_Local30_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d1f3d0_Local30, field_0, 0x0);
struct Unk_d1f3d0_Local30_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_d1f3d0_Local30_0, field_54, 0x54);
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23cf990 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
};
struct Unk_23d2390 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23cf990::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23d2390, field_48, 0x48);
struct Unk_23d2390_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_78, 0x78);
Unk_239a418_Ref<void> Unk_b4c060_call(const Unk_b4c060*);
Unk_d1f3d0_Local30 Unk_b981b0(void*, void*);
void Unk_b95620(void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_c63670;
void Unk_c63670_set(const Unk_c63670*, bool);
float32x4_t Unk_972c70(f32, f32, f32);
f32 Unk_990590(f32, f32);
void Unk_d1f3d0(void* a0);

// 0x7100d1f280
bool Unk_d1f280(const s64& a0, const float32x4_t& a1, bool a2, bool a3) {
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
        if (p4->field_1a0 == *reinterpret_cast<u64*>(const_cast<s64*>(&a0)) && p4 != nullptr &&
            !p4->vf17()) {
            break;
        }
        if (p2 == p3 + 1) {
            return false;
        }
        p3 = p3 + 1;
    }
    reinterpret_cast<Unk_27d6158_Data_0_b0_0_48*>(&p4->field_48)->vf2();
    reinterpret_cast<Unk_Vector&>(p4->field_b0) =
        reinterpret_cast<Unk_Vector&>(*const_cast<float32x4_t*>(&a1));
    p4->field_c0 = 1;
    Unk_c63670_set(reinterpret_cast<const Unk_c63670*>(p4), a2);
    if (a3) {
        Unk_d1f3d0(Unk_Temporary(Unk_239a418_Ref<Unk_239a418>(p4->vf2())));
    }
    reinterpret_cast<Unk_27d6158_Data_0_b0_0_48*>(&p4->field_48)->vf3();
    return true;
}

// 0x7100d1f3d0
void Unk_d1f3d0(void* a0) {
    Unk_d1f3d0_Self_0** self = static_cast<Unk_d1f3d0_Self_0**>(a0);
    Unk_d1f3d0_Self_0* p0 = *self;
    if (p0 == nullptr) {
        return;
    }
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    Unk_239a418_Ref<void> l0 =
        Unk_b4c060_call(static_cast<const Unk_b4c060*>(Unk_24ba5a8->field_78));
    Unk_d1f3d0_Local30 l3;
    {
        Unk_239a418_Ref<void> l1((l0.m_ptr));
        Unk_239a418_Ref<Unk_d1f3d0_Self_0> l2((*self));
        new (&l3) Unk_d1f3d0_Local30(Unk_b981b0(&l1, &l2));
    }
    Unk_d1f3d0_Local30_0* p1 = l3.field_0;
    if (p1 != nullptr) {
        if (__atomic_load_n(&p1->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_d1f3d0_Local30_0* p2 = l3.field_0;
            Unk_23d2390* p3;
            if (p2 != nullptr) {
                Unk_23d2390* r0 = Unk_LockAs<Unk_23d2390>(p2).Release();
                p3 = r0;
            } else {
                p3 = nullptr;
            }
            Unk_b95620(p3);
            if (p3 != nullptr) {
                reinterpret_cast<Unk_23d2390_Object_48*>(&p3->field_48)->vf3();
            }
        }
        Unk_Release(l3.field_0);
    }
}

// 0x7100d1f640
bool Unk_d1f640(const s64& a0, f32 a1, bool a2) {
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
        if (p4->field_1a0 == *reinterpret_cast<u64*>(const_cast<s64*>(&a0)) && p4 != nullptr &&
            !p4->vf17()) {
            break;
        }
        if (p2 == p3 + 1) {
            return false;
        }
        p3 = p3 + 1;
    }
    reinterpret_cast<Unk_27d6158_Data_0_b0_0_48*>(&p4->field_48)->vf2();
    p4->field_a0 = Unk_RotationAbout(float32x4_t{0.0f, 1.0f, 0.0f, 0.0f}, a1);
    p4->field_c0 = 1;
    Unk_27d6158_Data_0_b0_0_208_0** p5 = p4->field_208;
    Unk_27d6158_Data_0_b0_0_208_0** p6 = p4->field_210;
    for (Unk_27d6158_Data_0_b0_0_208_0** p7 = p5; p7 != p6; ++p7) {
        void* p9 = &(*p7)->field_50;
        if (Unk_61a530<Unk_23e0920>(static_cast<Unk_239a498*>(p9))) {
            Unk_c9e5f0(static_cast<u8*>(p9) - 0x50);
            break;
        }
    }
    if (a2) {
        Unk_d1f3d0(Unk_Temporary(Unk_239a418_Ref<Unk_239a418>(p4->vf2())));
    }
    reinterpret_cast<Unk_27d6158_Data_0_b0_0_48*>(&p4->field_48)->vf3();
    return true;
}

// 0x7100d1f910
bool Unk_d1f910(const s64& a0, const s64& a1, bool a2) {
    Unk_27d6158_Data_0* p0;
    Unk_27d6158_Data_0_b0_0** p1;
    Unk_27d6158_Data_0_b0_0** p2;
    Unk_27d6158_Data_0_b0_0** p3;
    Unk_27d6158_Data_0_b0_0* p4;
    Unk_27d6158_Data_0_b0_0* p5;
    Unk_27d6158_Data_0* p6;
    Unk_27d6158_Data_0_b0_0** p7;
    Unk_27d6158_Data_0_b0_0** p8;
    Unk_27d6158_Data_0_b0_0* p9;
    Unk_27d6158_Data_0_b0_0** p10;
    Unk_27d6158_Data_0_b0_0* p11;
    bool v0;
    bool v1;
    float32x4_t v2;
    float32x4_t v3;
    float32x4_t r0;
    Unk_27d6158_Data_0_b0_0_208_0** p12;
    Unk_27d6158_Data_0_b0_0_208_0** p13;
    Unk_27d6158_Data_0_b0_0_208_0** p14;
    Unk_27d6158_Data_0_b0_0_208_0** p15;
    void* p16;
    p0 = Unk_27d6158;
    p1 = p0->field_b0;
    p2 = p0->field_b8;
    if (p1 != p2) {
        p3 = p1;
        for (;;) {
            p4 = *p3;
            if (p4->field_1a0 == *reinterpret_cast<u64*>(const_cast<s64*>(&a0)) && p4 != nullptr &&
                !p4->vf17()) {
                break;
            }
            if (p2 == p3 + 1) {
                p5 = nullptr;
                goto label0;
            }
            p3 = p3 + 1;
        }
        reinterpret_cast<Unk_27d6158_Data_0_b0_0_48*>(&p4->field_48)->vf2();
        p5 = p4;
    } else {
        p5 = nullptr;
    }
label0:;
    p6 = Unk_27d6158;
    p7 = p6->field_b0;
    p8 = p6->field_b8;
    if (p7 == p8) {
        p9 = nullptr;
    } else {
        p10 = p7;
        for (;;) {
            p11 = *p10;
            if (p11->field_1a0 == *reinterpret_cast<u64*>(const_cast<s64*>(&a1)) &&
                p11 != nullptr && !p11->vf17()) {
                break;
            }
            if (p8 == p10 + 1) {
                p9 = nullptr;
                goto label1;
            }
            p10 = p10 + 1;
        }
        reinterpret_cast<Unk_27d6158_Data_0_b0_0_48*>(&p11->field_48)->vf2();
        p9 = p11;
    }
label1:;
    if (p5 == nullptr) {
        v0 = false;
    } else {
        if (p9 == nullptr) {
            v1 = false;
        label2:;
            reinterpret_cast<Unk_27d6158_Data_0_b0_0_48*>(&p5->field_48)->vf3();
            return v1;
        }
        v2 = p5->field_b0;
        v3 = p9->field_b0;
        r0 = Unk_972c70(Unk_990590(vgetq_lane_f32(v3, 0) - vgetq_lane_f32(v2, 0),
                                   vgetq_lane_f32(v3, 2) - vgetq_lane_f32(v2, 2)),
                        0.0f, 0.0f);
        p5->field_a0 = r0;
        p5->field_c0 = 1;
        p12 = p5->field_208;
        p13 = p5->field_210;
        if (p12 != p13) {
            p14 = p12;
            for (;;) {
                p15 = p14 + 1;
                p16 = &(*p14)->field_50;
                if (Unk_61a530<Unk_23e0920>(static_cast<Unk_239a498*>(p16))) {
                    break;
                }
                if (p13 == p15) {
                    goto label3;
                }
                p14 = p15;
            }
            Unk_c9e5f0(static_cast<u8*>(p16) - 0x50);
        }
    label3:;
        if (!a2) {
            v0 = true;
        } else {
            Unk_d1f3d0(Unk_Temporary(Unk_239a418_Ref<Unk_239a418>(p5->vf2())));
            v0 = true;
        }
    }
    if (p9 != nullptr) {
        reinterpret_cast<Unk_27d6158_Data_0_b0_0_48*>(&p9->field_48)->vf3();
    }
    if (p5 == nullptr) {
        return v0;
    }
    v1 = v0;
    goto label2;
}

// 0x7100d1fb70
bool Unk_d1fb70(const s64& a0, f32 a1, f32 a2, bool a3) {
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
        if (p4->field_1a0 == *reinterpret_cast<u64*>(const_cast<s64*>(&a0)) && p4 != nullptr &&
            !p4->vf17()) {
            break;
        }
        if (p2 == p3 + 1) {
            return false;
        }
        p3 = p3 + 1;
    }
    reinterpret_cast<Unk_27d6158_Data_0_b0_0_48*>(&p4->field_48)->vf2();
    float32x4_t v = p4->field_b0;
    p4->field_a0 =
        Unk_972c70(Unk_990590(a1 - vgetq_lane_f32(v, 0), a2 - vgetq_lane_f32(v, 2)), 0.0f, 0.0f);
    p4->field_c0 = 1;
    Unk_27d6158_Data_0_b0_0_208_0** p5 = p4->field_208;
    Unk_27d6158_Data_0_b0_0_208_0** p6 = p4->field_210;
    for (Unk_27d6158_Data_0_b0_0_208_0** p7 = p5; p7 != p6; ++p7) {
        void* p9 = &(*p7)->field_50;
        if (Unk_61a530<Unk_23e0920>(static_cast<Unk_239a498*>(p9))) {
            Unk_c9e5f0(static_cast<u8*>(p9) - 0x50);
            break;
        }
    }
    if (a3) {
        Unk_d1f3d0(Unk_Temporary(Unk_239a418_Ref<Unk_239a418>(p4->vf2())));
    }
    reinterpret_cast<Unk_27d6158_Data_0_b0_0_48*>(&p4->field_48)->vf3();
    return true;
}

// 0x7100d1fd00
bool Unk_d1fd00(const s64& a0, const float32x4_t& a1, bool a2) {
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
        if (p4->field_1a0 == *reinterpret_cast<u64*>(const_cast<s64*>(&a0)) && p4 != nullptr &&
            !p4->vf17()) {
            break;
        }
        if (p2 == p3 + 1) {
            return false;
        }
        p3 = p3 + 1;
    }
    reinterpret_cast<Unk_27d6158_Data_0_b0_0_48*>(&p4->field_48)->vf2();
    reinterpret_cast<Unk_Vector&>(p4->field_a0) =
        reinterpret_cast<Unk_Vector&>(*const_cast<float32x4_t*>(&a1));
    p4->field_c0 = 1;
    Unk_27d6158_Data_0_b0_0_208_0** p5 = p4->field_208;
    Unk_27d6158_Data_0_b0_0_208_0** p6 = p4->field_210;
    for (Unk_27d6158_Data_0_b0_0_208_0** p7 = p5; p7 != p6; ++p7) {
        void* p9 = &(*p7)->field_50;
        if (Unk_61a530<Unk_23e0920>(static_cast<Unk_239a498*>(p9))) {
            Unk_c9e5f0(static_cast<u8*>(p9) - 0x50);
            break;
        }
    }
    if (a2) {
        Unk_d1f3d0(Unk_Temporary(Unk_239a418_Ref<Unk_239a418>(p4->vf2())));
    }
    reinterpret_cast<Unk_27d6158_Data_0_b0_0_48*>(&p4->field_48)->vf3();
    return true;
}

// 0x7100d2b000
void Unk_d2b000(void* a0) {
    u64* self = static_cast<u64*>(a0);
    Unk_27d6158_Data_0* p0 = Unk_27d6158;
    Unk_27d6158_Data_0_b0_0** p1 = p0->field_b0;
    Unk_27d6158_Data_0_b0_0** p2 = p0->field_b8;
    if (p1 == p2) {
        return;
    }
    Unk_27d6158_Data_0_b0_0** p3 = p1;
    Unk_27d6158_Data_0_b0_0* p4;
    for (;;) {
        p4 = *p3;
        if (p4->field_1a0 == *self && p4 != nullptr && !p4->vf17()) {
            break;
        }
        if (p2 == p3 + 1) {
            return;
        }
        p3 = p3 + 1;
    }
    reinterpret_cast<Unk_27d6158_Data_0_b0_0_48*>(&p4->field_48)->vf2();
    Unk_d1f3d0(Unk_Temporary(Unk_239a418_Ref<Unk_239a418>(p4->vf2())));
    reinterpret_cast<Unk_27d6158_Data_0_b0_0_48*>(&p4->field_48)->vf3();
}
