// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"

struct Unk_239a418;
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
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_13c6590_Local40_0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_13c6590_Local40_0, field_54, 0x54);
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
    u8 _50[0x150];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_1a0, 0x1a0);
struct Unk_27d6158_Data_0_b0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23cf990 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23cf990, field_48, 0x48);
struct Unk_23cf990_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13c6590_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_13c6590_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_13c6590_Arg1, field_10, 0x10);
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_13cb120_Self_b0_0_50 {
    virtual void* vf0();
};
struct Unk_13cb120_Self_b0_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void* vf6();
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
PKMN_OFFSET_ASSERT(Unk_13cb120_Self_b0_0, field_50, 0x50);
struct Unk_13cb120_Self {
    u64 _0[0x16];
    Unk_13cb120_Self_b0_0** field_b0;
    Unk_13cb120_Self_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_13cb120_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_13cb120_Self, field_b8, 0xb8);
Unk_239a418_Ref<Unk_13c6590_Local40_0> Unk_d23320(void*);
void Unk_b484d0(void*, void*);
extern Unk_27d6158_Data_0* Unk_27d6158;
f32 Unk_13c9e50(f32);
void* Unk_13cb2a0();

// 0x71013c6590
u64 Unk_13c6590(void*, void* a1) {
    Unk_13c6590_Arg1* p1_ = static_cast<Unk_13c6590_Arg1*>(a1);
    u64 v0 = p1_->field_8;
    u64 v1 = p1_->field_10;
    u64 l0;
    l0 = v0;
    Unk_239a418_Ref<Unk_13c6590_Local40_0> l1 = Unk_d23320(&l0);
    Unk_13c6590_Local40_0* p0 = l1.m_ptr;
    if (p0 != nullptr) {
        u64 v2;
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_27d6158_Data_0* p1 = Unk_27d6158;
            Unk_27d6158_Data_0_b0_0** p2 = p1->field_b0;
            Unk_27d6158_Data_0_b0_0** p3 = p1->field_b8;
            if (p2 != p3) {
                Unk_27d6158_Data_0_b0_0** p4 = p2;
                Unk_27d6158_Data_0_b0_0* p5;
                for (;;) {
                    p5 = *p4;
                    if (p5->field_1a0 == v1 && p5 != nullptr && !p5->vf17()) {
                        break;
                    }
                    if (p3 == p4 + 1) {
                        v2 = 0;
                        return v2;
                    }
                    p4 = p4 + 1;
                }
                reinterpret_cast<Unk_27d6158_Data_0_b0_0_48*>(&p5->field_48)->vf2();
                Unk_13c6590_Local40_0* p6 = l1.m_ptr;
                Unk_23cf990* p7;
                if (p6 != nullptr) {
                    Unk_23cf990* r0 = Unk_LockAs<Unk_23cf990>(p6).Release();
                    p7 = r0;
                } else {
                    p7 = nullptr;
                }
                Unk_23cf990* p8;
                if (p7 == nullptr) {
                    p8 = nullptr;
                } else {
                    p8 = p7;
                }
                Unk_b484d0(p8, Unk_Temporary(Unk_239a418_Ref<Unk_239a418>(p5->vf2())));
                if (p8 != nullptr) {
                    reinterpret_cast<Unk_23cf990_Object_48*>(&p8->field_48)->vf3();
                }
                reinterpret_cast<Unk_27d6158_Data_0_b0_0_48*>(&p5->field_48)->vf3();
                v2 = 1;
            } else {
                v2 = 0;
            }
        } else {
            v2 = 0;
        }
        return v2;
    }
    return 0;
}

// 0x71013c9d90
f32 Unk_13c9d90(void* a0) {
    float32x4_t* self = static_cast<float32x4_t*>(a0);
    float32x4_t v0 = Unk_Normalize(vsetq_lane_f32(0.0f, *self, 1));
    f32 v1 = Unk_Sum(v0 * float32x4_t{0.0f, 0.0f, 1.0f, 0.0f});
    f32 r0 = Unk_13c9e50(v1 < -1.0f ? -1.0f : 1.0f < v1 ? 1.0f : v1);
    return Unk_Sum(v0 * float32x4_t{1.0f, 0.0f, 0.0f, 0.0f}) < 0.0f ? -r0 : r0;
}

// 0x71013cb120
u32 Unk_13cb120(void* a0, bool a1, void* a2) {
    Unk_13cb120_Self* self = static_cast<Unk_13cb120_Self*>(a0);
    Unk_13cb120_Self_b0_0** p0 = self->field_b0;
    Unk_13cb120_Self_b0_0** p1 = self->field_b8;
    if (p0 == p1) {
        return 0;
    }
    if (a1) {
        u32 v0 = 0;
        Unk_13cb120_Self_b0_0** p2 = p0;
        do {
            void* r0 = reinterpret_cast<Unk_13cb120_Self_b0_0_50*>(&(*p2)->field_50)->vf0();
            void* r1 = Unk_13cb2a0();
            u32 v1;
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r0),
                            static_cast<Unk_239a418_Type*>(r1))) {
                v1 = v0;
            } else {
                if (!(*p2)->vf17()) {
                    void* r2 = reinterpret_cast<Unk_13cb120_Self_b0_0_50*>(&(*p2)->field_50)->vf0();
                    void* r3 = Unk_13cb2a0();
                    Unk_IsKind(static_cast<Unk_239a418_Type*>(r2),
                               static_cast<Unk_239a418_Type*>(r3));
                    v1 = v0 + 1;
                } else {
                    v1 = v0;
                }
            }
            v0 = v1;
            p2 = p2 + 1;
        } while (static_cast<void*>(p2) != p1);
        return v0;
    }
    u32 v2 = 0;
    Unk_13cb120_Self_b0_0** p3 = p0;
    do {
        void* r4 = reinterpret_cast<Unk_13cb120_Self_b0_0_50*>(&(*p3)->field_50)->vf0();
        void* r5 = Unk_13cb2a0();
        u32 v3;
        if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r4), static_cast<Unk_239a418_Type*>(r5))) {
            v3 = v2;
        } else {
            if (!(*p3)->vf17()) {
                void* r6 = (*p3)->vf6();
                if (r6 != Unk_13cb2a0()) {
                    v3 = v2;
                } else {
                    void* r7 = reinterpret_cast<Unk_13cb120_Self_b0_0_50*>(&(*p3)->field_50)->vf0();
                    void* r8 = Unk_13cb2a0();
                    Unk_IsKind(static_cast<Unk_239a418_Type*>(r7),
                               static_cast<Unk_239a418_Type*>(r8));
                    v3 = v2 + 1;
                }
            } else {
                v3 = v2;
            }
        }
        v2 = v3;
        p3 = p3 + 1;
    } while (static_cast<void*>(p3) != p1);
    return v2;
}
