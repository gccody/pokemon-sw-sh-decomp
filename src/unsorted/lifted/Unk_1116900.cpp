// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include <new>

struct Unk_ee72b0_Owner;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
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
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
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
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_1116900_Local38_0;
struct Unk_1116900_Local38 {
    Unk_1116900_Local38() {}
    Unk_1116900_Local38(const Unk_1116900_Local38&);
    Unk_1116900_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1116900_Local38, field_0, 0x0);
struct Unk_24ba5a8_Data_0_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1116900_Local38_0_58 {
    u32 _0[0x15];
    u32 field_54;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_1116900_Local38_0_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_1116900_Local38_0_58, field_60, 0x60);
struct Unk_1116900_Local38_0_1a8;
struct Unk_1116900_Local38_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(float32x4_t, float32x4_t);
    u8 _8[0x50];
    Unk_1116900_Local38_0_58* field_58;
    u8 _60[0x148];
    Unk_1116900_Local38_0_1a8* field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_1116900_Local38_0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1116900_Local38_0, field_1a8, 0x1a8);
struct Unk_24ba5a8_Data_0_88;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x11];
    Unk_24ba5a8_Data_0_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_88, 0x88);
struct Unk_1116900_Local38_0_1a8 {
    u64 _0[0x1c];
    float32x4_t field_e0;
    float32x4_t field_f0;
};
PKMN_OFFSET_ASSERT(Unk_1116900_Local38_0_1a8, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_1116900_Local38_0_1a8, field_f0, 0xf0);
struct Unk_24ba5a8_Data_0_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_88, field_48, 0x48);
struct Unk_1117330_Self_80 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_1117330_Self_80, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1117330_Self_80, field_54, 0x54);
struct Unk_1117330_Self {
    u64 _0[0xf];
    u32 field_78;
    u8 _7c[0x4];
    Unk_1117330_Self_80* field_80;
    u8 _88[0x4];
    u8 field_8c[0xc];
    u64 field_98;
    void* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_1117330_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1117330_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1117330_Self, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_1117330_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1117330_Self, field_a0, 0xa0);
struct Unk_5cbe20 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23991b0 {
    void vf7();
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23991b0, field_48, 0x48);
struct Unk_23991b0_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1117330_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
Unk_1116900_Local38 Unk_ee7920(const Unk_ee72b0_Owner*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5c8400(void*, void*);
void Unk_5c86e0(void*, void*);
void Unk_5cf8e0(nn::os::LightEventType*);

// 0x7101116900
bool Unk_1116900(void*, void* a1, void* a2) {
    float32x4_t** p1_ = static_cast<float32x4_t**>(a1);
    float32x4_t** p2_ = static_cast<float32x4_t**>(a2);
    float32x4_t* p0 = *p1_;
    Unk_24ba5a8_Data_0* p1 = Unk_24ba5a8;
    float32x4_t* p2 = *p2_;
    Unk_24ba5a8_Data_0_88* p3 = p1->field_88;
    Unk_1116900_Local38 l0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_88_48*>(&p3->field_48)->vf2();
        new (&l0) Unk_1116900_Local38(Unk_ee7920(reinterpret_cast<const Unk_ee72b0_Owner*>(p3)));
        reinterpret_cast<Unk_24ba5a8_Data_0_88_48*>(&p3->field_48)->vf3();
    } else {
        new (&l0) Unk_1116900_Local38(Unk_ee7920(nullptr));
    }
    Unk_1116900_Local38_0* p4 = l0.field_0;
    if (p4 == nullptr) {
        return false;
    }
    reinterpret_cast<Unk_Vector&>(*p0) = reinterpret_cast<Unk_Vector&>(p4->field_1a8->field_f0);
    float32x4_t v0 = p4->field_1a8->field_e0;
    float32x4_t v1 = *p0;
    float32x4_t v2 = v0 - v1;
    *p2 = v2;
    Unk_1116900_Local38_0_58* p5 = p4->field_58;
    if (__atomic_fetch_sub(&p5->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
        p5->field_60 = 0;
        p4->vf3(v2, v1);
    }
    l0.field_0 = nullptr;
    return true;
}

// 0x7101117330
void Unk_1117330(void* a0) {
    Unk_1117330_Self* self = static_cast<Unk_1117330_Self*>(a0);
    Unk_1117330_Self_80** p0 = &self->field_80;
    Unk_1117330_Self_80* p1 = self->field_80;
    if (p1 == nullptr) {
        return;
    }
    if (__atomic_load_n(&p1->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_98, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_8c));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_98, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_1117330_Self_80* p2 = *p0;
    Unk_23991b0* p3;
    if (p2 != nullptr) {
        Unk_23991b0* r1 = Unk_LockAs<Unk_23991b0>(p2).Release();
        p3 = r1;
    } else {
        p3 = nullptr;
    }
    p3->Unk_23991b0::vf7();
    if (p3 != nullptr) {
        reinterpret_cast<Unk_23991b0_Object_48*>(&p3->field_48)->vf3();
    }
    u32 v0 = self->field_78;
    if (v0 == 1) {
        Unk_5c8400(self->field_a0, p0);
    } else {
        if (v0 == 2) {
            Unk_5c86e0(self->field_a0, p0);
        }
    }
    Unk_1117330_Self_80* p4 = *p0;
    *p0 = nullptr;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_1117330_Self_80_48*>(&p4->field_48)->vf3();
    }
    __atomic_exchange_n(&*&self->field_98, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_8c));
}
