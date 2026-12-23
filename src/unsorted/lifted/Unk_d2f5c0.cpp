// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_239a418;
struct Unk_b33500_Self;
struct Unk_b4c060;
struct Unk_c63670;
struct Unk_c63690;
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
template <typename T, typename U>
inline void Unk_Assign(T*& slot, Unk_239a418_Ref<U>&& value) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
    slot = reinterpret_cast<T*>(value.Release());
}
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
struct Unk_d2f5c0_Self_70;
struct Unk_d2f5c0_Self {
    u64 _0[0xe];
    Unk_d2f5c0_Self_70* field_70;
    u8 _78[0x18];
    float32x4_t field_90;
    u8 _a0[0x14];
    bool field_b4;
    u8 _b5[0xb];
    void* field_c0;
    u8 _c8[0x58];
    bool field_120;
};
PKMN_OFFSET_ASSERT(Unk_d2f5c0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_d2f5c0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_d2f5c0_Self, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_d2f5c0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_d2f5c0_Self, field_120, 0x120);
struct Unk_d2f5c0_Self_70_2b8_80 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_d2f5c0_Self_70_2b8_80, field_54, 0x54);
struct Unk_2399268 {
    static Unk_239a418_Type* Unk_GetType();
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    bool field_60;
};
PKMN_OFFSET_ASSERT(Unk_2399268, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2399268, field_60, 0x60);
struct Unk_2399268_Object_48 {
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
struct Unk_d2f5c0_Self_70_2b8;
struct Unk_d2f5c0_Self_70 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
    u8 _8[0xa8];
    float32x4_t field_b0;
    u8 _c0[0x1f8];
    Unk_d2f5c0_Self_70_2b8* field_2b8;
};
PKMN_OFFSET_ASSERT(Unk_d2f5c0_Self_70, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d2f5c0_Self_70, field_2b8, 0x2b8);
struct Unk_d2f5c0_Self_70_2b8 {
    u64 _0[0x10];
    Unk_d2f5c0_Self_70_2b8_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_d2f5c0_Self_70_2b8, field_80, 0x80);
Unk_239a418_Ref<void> Unk_b4c060_call(const Unk_b4c060*);
Unk_239a418_Ref<void> Unk_b33a30(const Unk_b33500_Self*, Unk_239a418_Ref<Unk_239a418>);
bool Unk_c63690_check(const Unk_c63690*);
void Unk_c63670_set(const Unk_c63670*, bool);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

// 0x7100d2f5c0
bool Unk_d2f5c0(void* a0) {
    Unk_d2f5c0_Self* self = static_cast<Unk_d2f5c0_Self*>(a0);
    Unk_d2f5c0_Self_70* p0 = self->field_70;
    float32x4_t v0 = vsetq_lane_f32(0.0f, self->field_90 - p0->field_b0, 1);
    float32x4_t v1 = v0 * v0;
    float32x2_t v2 = vget_high_f32(v1) + vget_low_f32(v1);
    float32x2_t v3 = vpadd_f32(v2, v2);
    if (vgetq_lane_f32(vsqrtq_f32(vcombine_f32(v3, v3)), 0) <= 1.0f) {
        return false;
    }
    Unk_239a418_Ref<void> l0 =
        Unk_b4c060_call(static_cast<const Unk_b4c060*>(Unk_24ba5a8->field_78));
    Unk_Assign(self->field_c0, Unk_b33a30(static_cast<const Unk_b33500_Self*>(l0.m_ptr),
                                          Unk_239a418_Ref<Unk_239a418>(self->field_70->vf2())));
    Unk_d2f5c0_Self_70_2b8* p1 = p0->field_2b8;
    if (p1 != nullptr) {
        Unk_d2f5c0_Self_70_2b8_80* p2 = p1->field_80;
        if (p2 != nullptr) {
            if (__atomic_load_n(&p2->field_54, __ATOMIC_ACQUIRE) != 0) {
                Unk_d2f5c0_Self_70_2b8_80* p3 = p1->field_80;
                Unk_2399268* p4;
                if (p3 != nullptr) {
                    Unk_2399268* r0 = Unk_LockAs<Unk_2399268>(p3).Release();
                    p4 = r0;
                } else {
                    p4 = nullptr;
                }
                p4->field_60 = false;
                if (p4 != nullptr) {
                    reinterpret_cast<Unk_2399268_Object_48*>(&p4->field_48)->vf3();
                }
            }
        }
    }
    self->field_120 = Unk_c63690_check(reinterpret_cast<const Unk_c63690*>(p0));
    Unk_c63670_set(reinterpret_cast<const Unk_c63670*>(p0), self->field_b4);
    return true;
}
